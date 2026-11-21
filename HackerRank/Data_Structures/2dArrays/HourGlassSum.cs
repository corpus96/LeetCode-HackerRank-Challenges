using System.CodeDom.Compiler;
using System.Collections.Generic;
using System.Collections;
using System.ComponentModel;
using System.Diagnostics.CodeAnalysis;
using System.Globalization;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Runtime.Serialization;
using System.Text.RegularExpressions;
using System.Text;
using System;

class Result
{

    /*
     * Complete the 'hourglassSum' function below.
     *
     * The function is expected to return an INTEGER.
     * The function accepts 2D_INTEGER_ARRAY arr as parameter.
     */

    public static int hourglassSum(List<List<int>> arr)
    {
        int sum = 0;
        int max_sum = -999999;

        for (int row = 0; row <= 3; row++)
        {
            for (int column = 0; column <= 3; column++)
            {
                Console.WriteLine("First row: " + arr[row][column] + " Second row: " + arr[row][column + 1] + " Third row: " + arr[row][column + 2]);

                sum =
                    /* Top row*/
                    arr[row][column] +
                    arr[row][column + 1] +
                    arr[row][column + 2] +

                    /*Middle row*/
                    arr[row + 1][column + 1] +

                    /*Low row*/
                    arr[row + 2][column] +
                    arr[row + 2][column + 1] +
                    arr[row + 2][column + 2];

                if (sum > max_sum)
                {
                    max_sum = sum;
                }

            }

        }

        return max_sum;
    }

}

class Solution
{
    public static void Main(string[] args)
    {
        TextWriter textWriter = new StreamWriter(@System.Environment.GetEnvironmentVariable("OUTPUT_PATH"), true);

        List<List<int>> arr = new List<List<int>>();

        for (int i = 0; i < 6; i++)
        {
            arr.Add(Console.ReadLine().TrimEnd().Split(' ').ToList().Select(arrTemp => Convert.ToInt32(arrTemp)).ToList());
        }

        int result = Result.hourglassSum(arr);

        textWriter.WriteLine(result);

        textWriter.Flush();
        textWriter.Close();
    }
}
