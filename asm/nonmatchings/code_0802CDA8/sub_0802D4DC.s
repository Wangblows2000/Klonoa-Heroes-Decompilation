	thumb_func_start sub_0802D4DC
sub_0802D4DC:
	push {r4, r5, lr}
	sub sp, #8
	add r5, r1, #0
	cmp r0, #0
	beq _0802D504
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	lsl r0, r0, #16
	ldr r2, _0802D5F0
	and r2, r0
	mov r1, #136
	lsl r1, r1, #21
	orr r1, r2
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080550D8
_0802D504:
	bl sub_0802D4AC
	ldr r0, _0802D5F4
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802D5F8
	mov r1, #0
	bl sub_080550D8
	bl sub_0802D47C
	mov r0, #240
	lsl r0, r0, #8
	ldr r1, _0802D5FC
	bl sub_0802D460
	ldr r0, _0802D600
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802D604
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802D608
	ldr r1, _0802D60C
	bl sub_080550D8
	ldr r0, _0802D610
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802D614
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802D618
	ldr r1, _0802D61C
	bl sub_080550D8
	ldr r0, _0802D620
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802D624
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0802D628
	mov r1, #240
	bl sub_080550D8
	ldr r0, _0802D62C
	mov r1, #240
	bl sub_080550D8
	bl sub_0802CC30
	add r2, r0, #0
	mov r4, #1
	str r4, [sp, #0]
	str r4, [sp, #4]
	mov r1, #14
	mov r2, #1
	mov r3, #1
	bl sub_0804E9AC
	mov r0, #0
	bl sub_0802E178
	add r2, r0, #0
	str r4, [sp, #0]
	str r4, [sp, #4]
	mov r1, #13
	mov r2, #0
	mov r3, #1
	bl sub_0804E9AC
	ldr r4, _0802D630
	add r0, r4, #0
	mov r1, #5
	bl sub_0802D3D4
	add r2, r0, #0
	cmp r2, #0
	beq _0802D5C6
	mov r1, #199
	lsl r1, r1, #8
	mov r0, #6
	str r0, [sp, #0]
	str r5, [sp, #4]
	add r0, r2, #0
	mov r2, #56
	mov r3, #28
	bl sub_0802DF48
_0802D5C6:
	add r0, r4, #0
	mov r1, #8
	bl sub_0802D3D4
	add r2, r0, #0
	cmp r2, #0
	beq _0802D5E0
	mov r1, #176
	lsl r1, r1, #7
	mov r2, #12
	add r3, r5, #0
	bl sub_0802DFAC
_0802D5E0:
	ldr r0, _0802D634
	bl sub_0802E578
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802D5F0:
	.4byte 0xE0F80000
_0802D5F4:
	.4byte 0x4000010
_0802D5F8:
	.4byte 0x4000012
_0802D5FC:
	.4byte 0x4A004A
_0802D600:
	.4byte 0x4000018
_0802D604:
	.4byte 0x400001A
_0802D608:
	.4byte 0x400000A
_0802D60C:
	.4byte 0x5D85
_0802D610:
	.4byte 0x4000014
_0802D614:
	.4byte 0x4000016
_0802D618:
	.4byte 0x400000E
_0802D61C:
	.4byte 0x1C0C
_0802D620:
	.4byte 0x400001C
_0802D624:
	.4byte 0x400001E
_0802D628:
	.4byte 0x4000042
_0802D62C:
	.4byte 0x4000040
_0802D630:
	.4byte gUnk_0873D350
_0802D634:
	.4byte 0x5E40
