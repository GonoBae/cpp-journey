# C++ 학습 커리큘럼

회원 조회, 설정 편집, 작업 대기열처럼 일반적인 프로그램 기능에서 포인터와 참조의 쓰임을 익힌다. 후속 단계에서는 자원 관리, 클래스 설계와 디자인 패턴을 공부한다. 각 단계는 이전에 배운 내용을 사용하면서 독립적으로 빌드할 수 있게 구성한다.

## 학습 순서

| 단계와 실습 폴더 | 세부 실습 순서 | 직접 만들어 볼 결과물 |
| --- | --- | --- |
| 00 · [환경과 빌드](../lessons/00-setup/README.md) · `00-setup` | ① CMake 구성 ② 컴파일과 링크 ③ 실행 경로 확인 | 터미널에서 준비 메시지를 확인한다. |
| 01 · [포인터와 수명](../lessons/01-pointers-and-lifetime/README.md) · `01-pointers-and-lifetime` | ① 회원 조회와 닉네임 변경 ② 설정 미리보기·적용·취소 ③ 내보내기 예약과 취소 | 조회 실패, 원본 수정, 입력 창이 닫힌 뒤의 작업 실행을 각각 검증한다. |
| 02 · [자원과 소유권](../lessons/02-resource-ownership/README.md) · `02-resource-ownership` | ① `new`와 `delete` 짝짓기 ② 조기 반환에서 누수가 생기는 경로 찾기 ③ 각 경로에 해제 추가 ④ 소멸자로 해제하는 RAII ⑤ 값으로 보관하거나 `unique_ptr`로 소유권 이전 ⑥ 공유 소유와 `weak_ptr` | 센서 연결과 해제 횟수를 기록한다. 연결 도중 실패해도 자원이 정리되는지 확인하고 직접 해제하던 코드와 비교한다. |
| 03 · [클래스와 값 의미](../lessons/03-classes-and-value-semantics/README.md) · `03-classes-and-value-semantics` | ① 구조체로 측정값 묶기 ② 생성자로 유효한 상태 만들기 ③ 캡슐화와 `const` 멤버 함수 ④ 복사와 이동 ⑤ 표준 타입에 자원 관리를 맡기는 Rule of Zero | 측정 기록을 복사한 뒤 한쪽에만 값을 추가한다. 두 기록이 독립적이어야 하는 이유를 설명한다. |
| 04 · [STL과 알고리즘](../lessons/04-stl-and-algorithms/README.md) · `04-stl-and-algorithms` | ① `vector`로 순차 저장 ② 반복자와 무효화 ③ `find_if`와 람다 ④ 정렬과 최댓값 ⑤ `unordered_map`으로 ID 조회 | 센서별 최댓값을 출력하고, ID를 순차 탐색할 때와 해시로 조회할 때의 비용을 비교한다. |
| 05 · [다형성과 코드 구조](../lessons/05-polymorphism-and-structure/README.md) · `05-polymorphism-and-structure` | ① 측정·저장·출력 책임 나누기 ② 헤더와 구현 분리 ③ 순수 가상 함수와 `override` ④ 가상 소멸자 ⑤ 외부에서 의존 객체 전달 | 온도 센서와 모의 센서에 같은 수집 함수를 사용한다. 모의 센서로 수집 코드를 검증한다. |
| 06 · [디자인 패턴 구현](../lessons/06-design-patterns/README.md) · `06-design-patterns` | ① Strategy로 경고 기준 교체 ② Observer로 여러 구독자에게 측정 알림 ③ Command로 보정 작업 실행·취소 | 패턴별로 변경 요구를 하나씩 추가한다. 도입 전후에 어떤 클래스가 바뀌었는지 기록한다. |
| 07 · [통합 프로젝트](../lessons/07-sensor-monitor/README.md) · `07-sensor-monitor` | ① 앞선 구성 요소 조합 ② 잘못된 입력과 빈 기록 처리 ③ 수집·보정·경고 시나리오 검증 ④ 새 센서 추가 | 콘솔에서 센서를 선택하고 측정 이력과 경고를 확인한다. 프로그램 시작부터 종료까지 누가 각 객체를 소유하는지 설명한다. |

[학습 방식](learning-method.md) · [프로젝트 구조](project-structure.md)
