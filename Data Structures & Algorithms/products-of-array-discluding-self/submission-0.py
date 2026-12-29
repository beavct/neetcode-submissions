class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        n = len(nums)
        ans = [1] * n

        # 1ª passada (esquerda -> direita): guarda o produto de tudo à ESQUERDA de i
        prefix = 1
        for i in range(n):
            ans[i] = prefix
            prefix *= nums[i]

        # 2ª passada (direita -> esquerda): multiplica pelo produto de tudo à DIREITA de i
        suffix = 1
        # range: (início, fim exclusivo, passo)
        for i in range(n - 1, -1, -1):
            ans[i] *= suffix
            suffix *= nums[i]

        return ans