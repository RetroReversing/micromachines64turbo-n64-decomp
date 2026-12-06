inline static int inline_fn(u32 cellX)
{
  return cellX >= 0x160U;
}

/* Returns the linear index of a cell in the 352-wide track grid, or -1 when the cell lies outside it. */
s32 getTrackTileIndex(u32 cellX, u32 cellY)
{
  u32 temp;
  temp = inline_fn(cellX) | (cellY >> 0x1F);
  if (temp == 0)
  {
    s32 index;
    if (((s32) cellY) >= 0x160)
    {
      __shared_return_1n:
    return -1;
    }
    index = (cellY * 0x160) + cellX;
    return index;
  }
  goto __shared_return_1n;
}
