# Postfix Expression Evaluator

## Description
This program evaluates postfix (Reverse Polish Notation) expressions using:

- ArrayStack
- ArrayQueue

It reads a postfix expression from the user and computes the result.

## Supported Operators

+  
-  
*  
/  
^

## Example Inputs

2 1 + 3 *  
4 13 5 / +  
5 1 2 + 4 * + 3 -  
-2 -3 * 4 +  
42  

## Example Outputs

2 1 + 3 *  -> 9  
4 13 5 / + -> 6  
5 1 2 + 4 * + 3 - -> 14  
-2 -3 * 4 + -> 10  
42 -> 42  

## Error Cases

3 0 /  -> division by zero  
2 + -> insufficient operands  
1 2 3 + -> leftover operands  
5 a + -> invalid token  

## Complexity

Time Complexity: O(n)

Space Complexity: O(n)

Where n is the number of tokens in the expression.