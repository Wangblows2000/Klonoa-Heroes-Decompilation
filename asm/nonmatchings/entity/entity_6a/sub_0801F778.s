	thumb_func_start sub_0801F778
sub_0801F778:
	push {r4, r5, lr}
	ldr r4, _0801F7F0
	mov r5, #128
	lsl r5, r5, #19
	add r0, r5, #0
	bl sub_080550FC
	strh r0, [r4, #4]
	ldr r0, _0801F7F4
	bl sub_080550FC
	strh r0, [r4, #6]
	ldr r0, _0801F7F8
	bl sub_080550FC
	strh r0, [r4, #8]
	ldr r0, _0801F7FC
	bl sub_080550FC
	strh r0, [r4, #10]
	ldr r0, _0801F800
	bl sub_080550FC
	strh r0, [r4, #12]
	ldr r0, _0801F804
	bl sub_080550FC
	strh r0, [r4, #14]
	ldr r0, _0801F808
	bl sub_080550FC
	strh r0, [r4, #16]
	ldr r0, _0801F80C
	bl sub_080550FC
	strh r0, [r4, #18]
	ldr r0, _0801F810
	bl sub_080550FC
	strh r0, [r4, #20]
	ldr r0, _0801F814
	bl sub_080550FC
	strh r0, [r4, #22]
	mov r0, #1
	mov r1, #0
	bl sub_0804EAD0
	str r0, [r4, #0]
	add r0, r5, #0
	bl sub_080550FC
	ldr r1, _0801F818
	and r1, r0
	add r0, r5, #0
	bl sub_080550D8
	pop {r4, r5}
	pop {r0}
	bx r0
_0801F7F0:
	.4byte gUnk_020316C0
_0801F7F4:
	.4byte 0x4000050
_0801F7F8:
	.4byte 0x4000052
_0801F7FC:
	.4byte 0x400000C
_0801F800:
	.4byte 0x4000040
_0801F804:
	.4byte 0x4000044
_0801F808:
	.4byte 0x4000018
_0801F80C:
	.4byte 0x400001A
_0801F810:
	.4byte 0x4000048
_0801F814:
	.4byte 0x400004A
_0801F818:
	.4byte 0xFDFF
