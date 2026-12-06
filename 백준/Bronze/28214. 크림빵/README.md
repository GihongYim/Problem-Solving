# [Bronze III] 크림빵 - 28214 

[문제 링크](https://acmicpc.net/problem/28214) 

### 성능 요약

메모리: 2224 KB, 시간: 1 ms, 언어: C++17, 점수: 100점

### 분류

구현

### 제출 일자

2026년 12월 06일 22:12:01

### 문제 설명

<p>KOI 빵집에서는 크림을 넣은 빵을 판다. KOI 빵집은 총 $N \times K$개의 빵을 만들었다. KOI 빵집은 일렬로 놓여 있는 빵을 앞에서부터 순서대로 $K$개씩 묶어서 한 묶음으로 판매할 것이다. 즉, 총 $N$개의 빵 묶음이 있다.</p>

<p>하지만 빵을 급하게 만드는 바람에, 빵 중 일부에는 크림이 들어있지 않다. 만약 크림이 없는 빵이 한 묶음에 $P$개 이상 있다면 그 묶음은 팔 수 없다. 다시 말해, 빵 묶음은 $K$개의 빵 중 크림이 없는 빵이 $P$개 미만이어야 팔 수 있다.</p>

<p>각 빵에 크림이 들어 있는지에 대한 정보가 주어진다. 이 때 팔 수 있는 빵 묶음의 수를 출력하여라.</p>

### 입력 

 <p>첫 번째 줄에 $N$, $K$, $P$가 공백을 하나 사이에 두고 주어진다.</p>

<p>두 번째 줄에는 앞쪽에 놓여있는 빵부터 순서대로 빵에 크림이 들어 있는지를 나타내는 정수가 공백을 사이에 두고 주어진다.</p>

<p>만약 $0$이 주어진다면 빵에 크림이 없는 것이고, $1$이 주어진다면 빵에 크림이 있는 것이다.</p>

### 출력 

 <p>첫 번째 줄에 팔 수 있는 빵 묶음의 수를 출력한다.</p>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>5</td><td class="subtask-body"><p>$N = 1$</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>5</td><td class="subtask-body"><p>$K = 1$</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>5</td><td class="subtask-body"><p>모든 빵에 크림이 들어있거나, 모든 빵에 크림이 들어있지 않다.</p>
</td></tr><tr data-subtask-id="4"><td>4</td><td>10</td><td class="subtask-body"><p>같은 묶음에 속하는 빵들은 모두 크림이 들어있거나, 모두 크림이 들어있지 않다.</p>
</td></tr><tr data-subtask-id="5"><td>5</td><td>10</td><td class="subtask-body"><p>$P = 1$</p>
</td></tr><tr data-subtask-id="6"><td>6</td><td>65</td><td class="subtask-body"><p>추가 제한 없음.</p>
</td></tr></tbody></table></div>

