# Windows와 macOS에서 빌드하기

저장소 루트에서 실행한다. 두 운영체제 모두 CMake 3.20 이상과 C++20 컴파일러를 사용한다. 아래 예제는 포인터 실습을 선택한다.

## Windows · PowerShell

Visual Studio 2022의 **C++를 사용한 데스크톱 개발** 워크로드와 CMake를 설치한다.

```powershell
cmake -S . -B build/windows/01-pointers-and-lifetime -G "Visual Studio 17 2022" -A x64 -DLESSON=01-pointers-and-lifetime
cmake --build build/windows/01-pointers-and-lifetime --config Debug
.\build\windows\01-pointers-and-lifetime\Debug\cpp-journey.exe
```

## macOS · 터미널

Xcode Command Line Tools와 CMake를 설치한다.

```sh
cmake -S . -B build/macos/01-pointers-and-lifetime -G "Unix Makefiles" -DCMAKE_BUILD_TYPE=Debug -DLESSON=01-pointers-and-lifetime
cmake --build build/macos/01-pointers-and-lifetime
./build/macos/01-pointers-and-lifetime/cpp-journey
```

## 레슨을 변경할 때

세 명령의 폴더명과 첫 명령의 `-DLESSON` 값을 함께 바꾼다. 현재 선택 가능한 값은 `00-setup`과 `01-pointers-and-lifetime`이다. 새 빌드 폴더에서 옵션을 생략하면 `00-setup`을 선택한다. 이후 소스만 편집했다면 빌드와 실행만 반복한다.

다른 PC에서 이어서 작업할 때는 Git으로 소스와 CMake 파일을 동기화하고, 해당 운영체제의 명령으로 빌드한다. `build/`는 Git에서 제외된다.
