int maxArea(int *height, int heightSize)
{
    int i = 0;
    int j = heightSize - 1;
    int result = 0;

    while (i < j)
    {
        int minHeight = height[i] < height[j] ? height[i] : height[j];
        int area = (j - i) * minHeight;
        if (area > result)
            result = area;

        if (height[i] < height[j])
            i++;
        else
            j--;
    }

    return result;
}