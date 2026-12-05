char** fizzBuzz(int n, int* returnSize) {
    char **answer;
    *returnSize=n;
    answer=(char**)malloc (*returnSize * sizeof(char*));
    for (int i=0;i<n;i++)
    {
        answer[i] = (char*)malloc(20 * sizeof(char));
        if((i+1)%3==0 && ((i+1)%5)==0)
        {
        sprintf(answer[i],"FizzBuzz");
        }
        else if((i+1)%3==0)
        {
            sprintf(answer[i],"Fizz");
        }
        else if((i+1)%5==0)
        {
            sprintf(answer[i],"Buzz");
        }
        else
        {
            sprintf(answer[i],"%d",i+1);
        }
    }
    return answer;
}