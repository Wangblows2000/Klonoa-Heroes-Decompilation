	thumb_func_start sub_0800A7D0
sub_0800A7D0:
	push {r4, lr}
	ldr r0, _0800A804
	ldr r1, _0800A808
	ldr r0, [r0, #0]
	str r0, [r1, #8]
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	ldr r1, _0800A80C
	and r1, r0
	add r0, r4, #0
	bl sub_080550D8
	ldr r0, _0800A810
	ldr r1, _0800A814
	bl sub_080550D8
	ldr r0, _0800A818
	mov r1, #0
	bl sub_080550D8
	pop {r4}
	pop {r0}
	bx r0
_0800A804:
	.4byte gUnk_020316C0
_0800A808:
	.4byte gUnk_0300367C
_0800A80C:
	.4byte 0xDBFF
_0800A810:
	.4byte 0x4000052
_0800A814:
	.4byte 0x808
_0800A818:
	.4byte 0x4000050
