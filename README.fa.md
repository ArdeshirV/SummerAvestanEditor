# ویرایشگر اوستایی

[English](README.md)

<table style="border: none; border-collapse: collapse;"  border="0" cellspacing="0" cellpadding="0">
  <tr>
    <td style="border: none; padding: 0;"><img src="https://github.com/ArdeshirV/SummerAvestanEditor/blob/main/img/Icon.png" width="256"></td>
    <td style="border: none; padding: 0 0 0 8px;">ویرایشگر اوستایی یک ویرایشگر متن یونیکد چندسکویی برای خط‌های باستانی و دیگر
نظام‌های نوشتاریست. صفحه‌کلید نرم‌افزاری آن با
اوستایی، پهلوی، پارتی و فارسی باستان آغاز می‌شود و سپس خط‌های تاریخی دیگر، همانند سغدی، خوارزمی، مانوی، هیروگیلیف مصر باستان و
خط‌های دیگر یونیکد، نمادهای عمومی و صفحه‌کلید همهٔ نویسه‌های چاپ‌پذیر یونیکد
را ارائه می‌کند.
</td>
  </tr>
</table>

این برنامه روی لینوکس، ویندوز و اندروید اجرا می‌شود. می‌توانید پرونده‌های متنی
یونیکد را با کدگذاری UTF-8 (با یا بدون BOM)، UTF-16 LE/BE یا UTF-32 LE/BE دارای
BOM باز کنید، ویرایش کنید و ذخیره کنید. داده‌های UTF نامعتبر رد می‌شوند و بی‌سروصدا
جایگزین نخواهند شد. تنظیمات، داده‌های زبان، آوانویسی‌ها، نام‌های نویسه‌های یونیکد
و رشته‌های قابل‌مشاهده برای کاربر از پوشهٔ `assets/` و از طریق منابع Qt در برنامه
جاسازی شده‌اند.

### ویرایش‌گر اوستایی در محیط لینوکس در حال اجرا:
<div dir="rtl">
  <img alt="Summer Avestan Editor V 1.2.0 on Linux Desktop" src="img/SummerAvestanEditor.png">
</div>


## اجرا و ساخت

به یک محیط توسعهٔ Qt 6 با Qt Widgets و Qt Test نیاز است (`qmake6`). در Debian و
Ubuntu بسته‌های `qt6-base-dev` و `qt6-base-dev-tools` را نصب کنید.

پروندهٔ `Makefile` هدف‌های بومی و چندسکویی را می‌سازد. نام فایل خروجی به شکل
`<نام‌برنامه>-<سیستم‌عامل>-<معماری>` است؛ برای نمونه
`SummerAvestanEditor-Linux-amd64`، `SummerAvestanEditor-Termux-arm64`،
`SummerAvestanEditor-Windows-amd64.exe` و `SummerAvestanEditor-Android-arm64.apk`.

```sh
make                 # ساخت بومی (لینوکس روی میزکار، Termux در Termux)
make linux           # فایل اجرایی لینوکس میزکار
make termux          # فایل اجرایی Termux (اندروید/bionic)
make windows         # فایل exe ویندوز
make android         # بستهٔ apk اندروید
make test            # اجرای آزمون‌های رگرسیون Qt Test
make run             # اجرای ساخت بومی
make clean           # پاک‌سازی dist/ و ساخت‌های آزمون
```

هدف‌های ویژهٔ معماری عبارت‌اند از `linux-amd64 linux-arm64 linux-386`,
`termux-arm64 termux-arm arm termux-amd64`, `windows-amd64 windows-arm64
windows-386` و `android-arm64 android-arm android-amd64`. ساخت‌های متقابل به یک
کیت Qt برای سیستم مقصد نیاز دارند؛ بنابراین متغیر مربوطه را به qmake آن کیت
اشاره دهید:

```sh
python3 scripts/create-windows-icon.py
make windows WINDOWS_QMAKE=/opt/Qt/6.8.0/mingw_64/bin/qmake
make android ANDROID_QMAKE=$HOME/Qt/6.8.0/android_arm64_v8a/bin/qmake \
             ANDROID_NDK_ROOT=$HOME/Android/Sdk/ndk/27.0.12077973
```

پروژهٔ qmake ویندوز، `img/Icon.ico` را به‌عنوان نقشک فایل اجرایی جاسازی می‌کند.
برای ساخت دوبارهٔ آن از `img/Icon.png`، اسکریپت بالا را اجرا کنید؛ این کار به libpng
نیاز دارد.

ساخت تک‌پرونده‌ای با qmake همچنان در دسترس است:
`qmake6 AvestanEditor.pro && make` (یا `make build`)؛ و
`bash tests/run-tests.sh` آزمون‌ها را اجرا می‌کند. یک پروندهٔ CMake نیز برای
انتقال‌پذیری فراهم شده است. برخی بسته‌های Qt در Termux فرادادهٔ ناقص افزونه‌های
Qt را همراه دارند (یک هدف GTK3 آویزان)، و همین باعث می‌شود `find_package(Qt6)`
پیش از کامپایل شکست بخورد؛ مسیر ساخت معتبر و کارآمد همان پروژهٔ qmake است.
بسته‌بندی اندروید از روند معمول Qt for Android
(`androiddeployqt` همراه با Android SDK/NDK) پیروی می‌کند.

### ساخت بومی در ویندوز

از کیت MinGW خود Qt استفاده کنید، نه MinGW سیستم: کتابخانه‌های ثابت Qt 6.12.1 با
زنجیره‌ابزار متناظر `Qt\Tools\mingw1510_64` پیوند می‌خورند. زنجیره‌ابزار MinGW
14.2 سیستم در زمان پیوند با خطای `undefined reference to __imp___argc` از
`libQt6EntryPoint.a` شکست می‌خورد.

```powershell
$env:PATH = "D:\Documents\Apps\Qt\Tools\mingw1510_64\bin;D:\Documents\Apps\Qt\6.12.1\mingw_64\bin;$env:PATH"
New-Item -ItemType Directory -Force build-qmake | Out-Null
Set-Location build-qmake
qmake6 ..\AvestanEditor.pro
mingw32-make -f Makefile.Release -j4
.\release\avestan-editor.exe
```

فایل اجرایی به `Qt6Core.dll`، `Qt6Gui.dll`، `Qt6Widgets.dll` و افزونه‌های Qt روی
`PATH` نیاز دارد (یا از `windeployqt` استفاده کنید). برای اجرای آزمون‌ها در نشست
بدون نمایشگر، `QT_QPA_PLATFORM=offscreen` را تنظیم کنید.

آزمایش محلی در 2026-12-27 (ویندوز x64، Qt 6.12.1، MinGW GCC 15.10): ساخت
انتشار موفق بود، پنجرهٔ ویرایشگر اجرا شد و هر چهار مجموعهٔ آزمون Qt Test قبول
شدند (`test_document` 11، `test_config` 10، `test_keyboard` 10، `test_editor` 5؛
36 قبول، 0 رد).


## چیدمان بستهٔ توزیع

پس از `make all`، هر سیستم مقصد در زیرپوشهٔ جداگانه‌ای در `dist/` قرار می‌گیرد و
وابستگی‌های زمان اجرا را همراه خود دارد:

```text
dist/
├── Linux-amd64/
│   ├── SummerAvestanEditor-Linux-amd64
│   ├── libQt6Core.so.6
│   ├── libQt6Gui.so.6
│   ├── libQt6Widgets.so.6
│   ├── libQt6DBus.so.6
│   └── run.sh
├── Windows-amd64/
│   ├── SummerAvestanEditor-Windows-amd64.exe
│   ├── Qt6*.dll
│   ├── libstdc++-6.dll
│   ├── libwinpthread-1.dll
│   ├── opengl32sw.dll
│   └── platforms/ imageformats/ iconengines/ styles/ tls/ ...
├── Termux-arm64/
│   └── SummerAvestanEditor-Termux-arm64
└── Android-arm64/
    └── SummerAvestanEditor-Android-arm64.apk
```

وابستگی‌های ویندوز به‌صورت خودکار با `windeployqt` (در لینوکس زیر Wine) بسته‌بندی
می‌شوند. وابستگی‌های لینوکس به‌صورت کتابخانه‌های اشتراکی همراه با یک راه‌انداز
`run.sh` بسته‌بندی می‌شوند که `LD_LIBRARY_PATH` را تنظیم می‌کند.

## لطفاً کمک مالی کنید!

از هرگونه کمک مالی‌ای که بتوانید به پروژهٔ ما اهدا کنید، صمیمانه سپاسگزاریم.

![Ethereum donation QR code](https://github.com/ArdeshirV/SummerAvestanEditor/raw/main/assets/ethereum-donation.png)

Ethereum `0x6E6465394D14975956cd1BD37ab4E35F2C60300E`

Copyright&copy; 2026 [ArdeshirV](mailto:ArdeshirV@protonmail.com), Licensed under GPL<sup>v3+</sup>
