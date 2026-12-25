	thumb_func_start sub_08025FA8
sub_08025FA8:
	push {r4, lr}
	add r3, r0, #0
	add r4, r2, #0
	neg r1, r1
	ldr r0, _08025FD8
	and r1, r0
	neg r4, r4
	and r4, r0
	cmp r3, #1
	beq _08025FE4
	cmp r3, #1
	ble _08025FC8
	cmp r3, #2
	beq _08025FFC
	cmp r3, #3
	beq _0802601C
_08025FC8:
	ldr r0, _08025FDC
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _08025FE0
	b _08026008
	.align 2, 0
_08025FD8:
	.4byte 0x1FFF
_08025FDC:
	.4byte 0x4000010
_08025FE0:
	.4byte 0x4000012
_08025FE4:
	ldr r0, _08025FF4
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _08025FF8
	b _08026008
	.align 2, 0
_08025FF4:
	.4byte 0x4000014
_08025FF8:
	.4byte 0x4000016
_08025FFC:
	ldr r0, _08026014
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _08026018
_08026008:
	lsl r1, r4, #16
	lsr r1, r1, #16
	bl sub_080550D8
	b _08026030
	.align 2, 0
_08026014:
	.4byte 0x4000018
_08026018:
	.4byte 0x400001A
_0802601C:
	ldr r0, _08026038
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0802603C
	lsl r1, r4, #16
	lsr r1, r1, #16
	bl sub_080550D8
_08026030:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08026038:
	.4byte 0x400001C
_0802603C:
	.4byte 0x400001E
