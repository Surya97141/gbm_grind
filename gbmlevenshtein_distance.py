def levenshteinDistance(str1, str2):
    ed = [[x for x in range(len(str1) + 1)] for y in range(len(str2) + 1)]
    for i in range(1, len(str2) + 1):
        ed[i][0] = ed[i-1][0] + 1
        
    for i in range(1, len(str2) + 1):
        for j in range (1, len(str1) + 1):
            if str2[i-1] == str1[j-1]:
                ed[i][j] = ed[i-1][j-1]
            else:
                ed[i][j] = 1 + min(ed[i-1][j-1], ed[i][j-1], ed[i-1][j])
                
    return ed[-1][-1]               
    
