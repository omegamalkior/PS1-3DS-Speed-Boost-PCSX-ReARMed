#ifndef __GPU_UNAI_GPU_ARM_H__
#define __GPU_UNAI_GPU_ARM_H__

#ifdef __cplusplus
extern "C" {
#endif

struct gpu_unai_inner_t;

struct PolyScanSeg {
	u32 lx_lo;        // 0x00
	u32 rx_lo;        // 0x04
	u32 ldx_lo;       // 0x08
	s32 ldx_hi;       // 0x0c
	u32 rdx_lo;       // 0x10
	s32 rdx_hi;       // 0x14
	s32 lx_hi;        // 0x18
	s32 rx_hi;        // 0x1c
	s32 xmin;         // 0x20
	s32 xmax;         // 0x24
	const void *gpu;  // 0x28
	void *inn;        // 0x2c
	void *driver;     // 0x30
	void *pixel_base; // 0x34
	s32 y;            // 0x38
	s32 ye;           // 0x3c
	u32 g_row[5];     // 0x40..0x50
	s32 g_dx[5];      // 0x54..0x64
	s32 g_dy[5];      // 0x68..0x78
};

void gpu_fill_asm(void *d, u32 rgbx2, u32 w, u32 h);

void tile_driver_st0_asm(void *d, u16 c, u32 cnt, const struct gpu_unai_inner_t *inn);
void tile_driver_st1_asm(void *d, u16 c, u32 cnt, const struct gpu_unai_inner_t *inn);
void tile_driver_st3_asm(void *d, u16 c, u32 cnt, const struct gpu_unai_inner_t *inn);

void sprite_driver_4bpp_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_8bpp_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_16bpp_asm(void *pPixel, const void *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_4bpp_x16_asm(void *d, const void *s, void *pal, int lines);

void sprite_driver_4bpp_l0_std_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_4bpp_l0_st0_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_8bpp_l0_std_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_8bpp_l0_st0_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);

void poly_utx_l0d0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_l0d0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_l0d0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_l0d0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l0d0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l0d0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l0d0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l0d0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);

#ifdef HAVE_ARMV6

void tile_driver_st2_asm(void *d, u16 c, u32 cnt, const struct gpu_unai_inner_t *inn);

void sprite_driver_4bpp_l1_std_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_4bpp_l1_st0_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_4bpp_l1_st1_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_8bpp_l1_std_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_8bpp_l1_st0_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);
void sprite_driver_8bpp_l1_st1_asm(void *pPixel, const u8 *pTxt_base,
	u32 count, const struct gpu_unai_inner_t *inn);

void poly_utx_l0d0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_g1d0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_g1d0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_g1d0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_g1d0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_g1d0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_utx_g1d1m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_utx_g1d1m1std_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_l1d0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l1d0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l1d1m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_l1d1m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_lgd0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lgd0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lgd0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lgd0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lgd1m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_lgd1m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_lgd1m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_lgd1m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_lgd0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lgd0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lgd0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lgd0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lgd1m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_lgd1m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_lgd1m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_lgd1m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_l1d0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l1d0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l1d1m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_l1d1m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_l0d0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l0d0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l0d0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l1d0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l1d0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l1d0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_l1d1m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_l1d1m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_l1d1m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_l0d0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l0d0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l0d0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l1d0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l1d0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l1d0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_l1d1m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_l1d1m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_8bp_l1d1m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count, u32 dv);
void poly_4bp_lcd0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lcd0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lcd0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lcd0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_4bp_lcd0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lcd0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lcd0m0st0_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lcd0m0st1_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lcd0m0st2_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_8bp_lcd0m0st3_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_16bp_l0d0m0std_asm(void *d, const struct gpu_unai_inner_t *inn, int count);
void poly_light_clut_asm(u32 *d, const void *clut, int count, u32 bgr0888);
void poly_light_clut_st2_asm(u32 *d, const void *clut, int count, u32 bgr0888);
void poly_scan_f_asm(struct PolyScanSeg *st);
void poly_scan_ft_asm(struct PolyScanSeg *st);
void poly_scan_g_asm(struct PolyScanSeg *st);
void poly_scan_gt_asm(struct PolyScanSeg *st);
void poly_scan_f_asm3(struct PolyScanSeg *st);
void poly_scan_ft_asm3(struct PolyScanSeg *st);
void poly_scan_g_asm3(struct PolyScanSeg *st);
void poly_scan_gt_asm3(struct PolyScanSeg *st);

#endif // HAVE_ARMV6

#ifdef __cplusplus
}
#endif

#endif /* __GPU_UNAI_GPU_ARM_H__ */
