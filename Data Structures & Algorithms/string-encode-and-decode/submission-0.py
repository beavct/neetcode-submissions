class Solution:

    def encode(self, strs: List[str]) -> str:
    # strings em Python são imutáveis: fazer ans += ... em loop realoca e copia tudo a cada iteração -> O(n^2)
    # solução: acumular numa lista (append é O(1) amortizado) e converter para string no final com "".join() -> O(n)
        res = []
        for word in strs:
            res.append(f"{len(word)}#{word}")
        return "".join(res)

    def decode(self, s: str) -> List[str]:
        ans = []
        i = 0

        while i < len(s):
            j = i
            # Encontra o '#' (tudo entre i e j é o número do tamanho)
            while s[j] != "#":
                j += 1

            num = int(s[i:j])
            start = j + 1
            end = start + num

            ans.append(s[start:end])

            # Pula direto para o início do próximo tamanho da próxima palavra
            i = end

        return ans