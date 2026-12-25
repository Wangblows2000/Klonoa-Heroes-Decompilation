	thumb_func_start sub_0804F668
sub_0804F668:
	push {r4, r5, r6, lr}
	bl sub_08054AA4
	bl sub_080550B0
	bl sub_08053000
	bl sub_0805265C
	bl sub_08041124
	bl sub_08034410
	ldr r6, _0804F75C
	add r0, r6, #0
	add r0, #86
	ldrh r0, [r0, #0]
	bl sub_08054DCC
	bl sub_08052DCC
	ldr r0, _0804F760
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F764
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F768
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F76C
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F770
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F774
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F778
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F77C
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F780
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F784
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F788
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F78C
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F790
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804F794
	mov r1, #0
	bl sub_080550D8
	add r0, r6, #0
	add r0, #98
	mov r5, #0
	mov r4, #0
	strh r4, [r0, #0]
	add r0, #2
	strh r4, [r0, #0]
	ldr r6, _0804F798
	mov r1, #150
	lsl r1, r1, #1
	add r0, r6, r1
	strh r4, [r0, #0]
	add r1, #2
	add r0, r6, r1
	strh r4, [r0, #0]
	bl sub_08055028
	bl sub_0804E9FC
	mov r1, #196
	lsl r1, r1, #1
	add r0, r6, r1
	strb r5, [r0, #0]
	add r1, #4
	add r0, r6, r1
	str r4, [r0, #0]
	add r0, r6, #0
	add r0, #251
	strb r5, [r0, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_0804EA78
	mov r0, #0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804EA78
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0804F75C:
	.4byte gUnk_03005F60
_0804F760:
	.4byte 0x4000008
_0804F764:
	.4byte 0x400000A
_0804F768:
	.4byte 0x400000C
_0804F76C:
	.4byte 0x400000E
_0804F770:
	.4byte 0x4000010
_0804F774:
	.4byte 0x4000012
_0804F778:
	.4byte 0x4000014
_0804F77C:
	.4byte 0x4000016
_0804F780:
	.4byte 0x4000018
_0804F784:
	.4byte 0x400001A
_0804F788:
	.4byte 0x400001C
_0804F78C:
	.4byte 0x400001E
_0804F790:
	.4byte 0x4000050
_0804F794:
	.4byte 0x4000052
_0804F798:
	.4byte gUnk_03003670
