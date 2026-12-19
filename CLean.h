//CLean compiler header
#ifndef INCLUDE_CLEAN_H
#define INCLUDE_CLEAN_H
typedef enum FLAG
{
    NOLNK=1,//No linking to standard headers
    OPLVL,//Optimisation level
    OPUTF,//Output file

}FLAG;
/*
* Function:ArrLenNum
* Parameters:*arr,BoxBSize,Num
* returns:length of array or error code
* info stops when it reaches specified number
*/
int ArrLenNum(unsigned int*arr,unsigned int BoxBSize,int Num)
{
	if(arr=0)
	{
		return -1;
	}
	for(unsigned int i=0;i<BoxBSize;i++)
	{
		if(arr[i]==Num)
		{
			return i-1;
		}
	}
	return 0;
}
/*
* Function:ArrLenSpc
* Parameters:*arr,BoxBSize
* returns: length of array or error code
* info: stops when it finds a space
*/
int ArrLenSpc(unsigned int*arr,unsigned int BoxBSize)
{
	if(arr=0)
	{
		return -1;
	}
	for(unsigned int i=0;i<BoxBSize;i++)
	{
		if(arr[i]==32)
		{
			return i-1;
		}
	}
	return 0;
}

/*
* Function:ArrLenSym
* Parameters:*arr,BoxBSize,Sym
* returns: length of array or error code
* info: stops when it finds the symbol reference to te start
*/
int ArrLenSym(unsigned int*arr,unsigned int BoxBSize,unsigned int Sym)
{
	if(arr=0)
	{
		return -1;
	}
	for(unsigned int i=0;i<BoxBSize;i++)
	{
		if(arr[i]==Sym)
		{
			return i-1;
		}
	}
	return 0;
}

/*
* Function:ArrLenZer
* Parameters:*arr,BoxBSize
* returns: length of array
* info: stops when it finds a zero
*/
int ArrLenZer(unsigned int*arr,unsigned int BoxBSize)
{
	for(unsigned int i=0;i<BoxBSize;i++)
	{
		if(arr[i]==0)
		{
			return i-1;
		}
	}
	return 0;
}
int CLean(int flags[])
{
	int status=1;
	for(int i=0;i<ArrLenZer(&flags);i++;)
	{
		switch(flags[i])
		{
            case(NOLNK)
            {
                //Pass no standard linking to file linker
				break;
            }
            case(OPLVL)
            {
				//implement code optimisation
				break;
			}
			case(OPUTF)
			{
				//implement Output files
				break;
			}
			default:
			{
                //TODO: implement compilation pipeline
				break;
			}
		}
	}
	return status;
}
#endif //CLEAN_H
