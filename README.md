# cpp-journey

Windows와 macOS에서 같은 C++20 소스로 작은 프로그램을 만들며 객체의 수명, 소유권, 코드 설계와 디자인 패턴을 공부한다.

| 단계 | 과정 | 직접 해볼 일 | 개념 |
| --- | --- | --- | --- |
| 00 | [환경과 빌드](lessons/00-setup/README.md) | CMake로 첫 실행 파일 만들기 | [개념](lessons/00-setup/concepts.md) |
| 01 | [포인터와 수명](lessons/01-pointers-and-lifetime/README.md) | 회원 조회와 변경, 설정 적용·취소, 작업 예약 | [개념](lessons/01-pointers-and-lifetime/concepts.md) |
| 02 | [자원과 소유권](lessons/02-resource-ownership/README.md) | 센서 연결을 열고 닫기 | [개념](lessons/02-resource-ownership/concepts.md) |
| 03 | [클래스와 값 의미](lessons/03-classes-and-value-semantics/README.md) | 측정 기록 복사하기 | [개념](lessons/03-classes-and-value-semantics/concepts.md) |
| 04 | [STL과 알고리즘](lessons/04-stl-and-algorithms/README.md) | 센서 ID로 측정값 찾기 | [개념](lessons/04-stl-and-algorithms/concepts.md) |
| 05 | [다형성과 코드 구조](lessons/05-polymorphism-and-structure/README.md) | 같은 코드로 두 센서 읽기 | [개념](lessons/05-polymorphism-and-structure/concepts.md) |
| 06 | [디자인 패턴](lessons/06-design-patterns/README.md) | 경고 기준 교체와 보정 취소 | [개념](lessons/06-design-patterns/concepts.md) |
| 07 | [통합 프로젝트](lessons/07-sensor-monitor/README.md) | 센서 모니터 완성하기 | [개념](lessons/07-sensor-monitor/concepts.md) |

00의 환경 확인과 01의 기초 문법 예제는 실행할 수 있다. 01의 실무 과제와 02~07은 직접 구현하는 실습이다.

[세부 커리큘럼](docs/curriculum.md) · [학습 방식](docs/learning-method.md) · [빌드와 실행](docs/build.md) · [폴더 구조](docs/project-structure.md)
