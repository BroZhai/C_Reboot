// 在Windows平台: 取得指定范围内的随机值 [min, max];
// 注: Windows中编译时需要带上 '-lbcrypt' 参数
int win_get_random(int min, int max); 

// 在UNIX平台: 取得指定范围内的随机值 [min, max];
// int unix_get_random(int min, int max);