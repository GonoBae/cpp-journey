# 00 · 구성, 빌드, 실행

| 과정 | 일어나는 일 |
| --- | --- |
| 구성 | CMake가 `LESSON`에 지정한 폴더를 읽고 해당 PC의 빌드 시스템용 파일을 만든다. |
| 빌드 | 컴파일러가 소스를 번역하고 링커가 실행 파일을 만든다. |
| 실행 | 운영체제가 실행 파일을 시작하고 프로그램이 `main`에서 메시지를 출력한다. |

Windows의 Visual Studio 생성기는 빌드 시 `--config Debug`로 구성을 고른다. macOS 예제의 Unix Makefiles 생성기는 구성 시 `CMAKE_BUILD_TYPE=Debug`를 받는다.
