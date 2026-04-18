/* Included first via nvcc -include on Windows.
 * rpcndr.h defines `small` as `char`, which breaks torch's `bool small` in c10/cuda headers under cudafe.
 */
#ifdef small
#undef small
#endif
