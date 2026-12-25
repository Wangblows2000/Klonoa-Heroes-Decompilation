	thumb_func_start sub_0805BC90
sub_0805BC90:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	ldr r0, _0805BEA0
	mov r6, #0
	str r6, [r0, #0]
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #155
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _0805BEA4
	ldr r1, _0805BEA8
	bl sub_080550D8
	ldr r0, _0805BEAC
	ldr r1, _0805BEB0
	bl sub_080550D8
	str r6, [sp, #0]
	ldr r1, _0805BEB4
	ldr r4, _0805BEB8
	mov r0, sp
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #4]
	add r0, sp, #4
	ldr r1, _0805BEBC
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #8]
	add r0, sp, #8
	ldr r1, _0805BEC0
	ldr r2, _0805BEC4
	bl CpuSet
	ldr r0, _0805BEC8
	ldr r0, [r0, #0]
	ldr r4, _0805BECC
	add r7, r0, r4
	add r0, r7, #0
	mov r1, #14
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	add r0, r7, #0
	mov r1, #15
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r1, _0805BED0
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805BED4
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BED8
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805BEDC
	ldr r0, [r0, #0]
	add r7, r0, r4
	mov r1, #238
	lsl r1, r1, #7
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805BEE0
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BEE4
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E594
	bl sub_08055E50
	ldr r5, _0805BEE8
	ldr r0, [r5, #0]
	add r7, r0, r4
	ldr r0, [r7, #4]
	add r0, r7, r0
	mov r1, #7
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r7, #4]
	add r0, r7, r0
	mov r1, #8
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, _0805BEEC
	ldr r0, [r0, #0]
	add r0, r0, r4
	ldr r1, _0805BEF0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805BEF4
	ldr r0, [r0, #0]
	add r0, r0, r4
	ldr r1, _0805BEF8
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805BEFC
	ldr r0, [r0, #0]
	add r0, r0, r4
	ldr r1, _0805BF00
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805BF04
	ldr r0, [r0, #0]
	add r0, r0, r4
	ldr r1, _0805BF08
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805BF0C
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BF10
	add r0, r7, #0
	bl sub_080564F4
	ldr r0, _0805BF14
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BF18
	add r0, r7, #0
	bl sub_080564F4
	ldr r0, _0805BF1C
	ldr r0, [r0, #0]
	add r0, r0, r4
	mov r1, #9
	mov r2, #2
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r7, r0, r4
	mov r1, #253
	lsl r1, r1, #6
	add r0, r7, #0
	bl sub_0805B8FC
	ldr r0, _0805BF20
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BF24
	add r0, r7, #0
	bl sub_0805B8FC
	ldr r0, _0805BF28
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BF2C
	add r0, r7, #0
	bl sub_0805B8FC
	ldr r0, _0805BF30
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BF34
	add r0, r7, #0
	bl sub_0805B8FC
	ldr r0, _0805BF38
	ldr r0, [r0, #0]
	add r7, r0, r4
	ldr r1, _0805BF3C
	add r0, r7, #0
	bl sub_0805B8FC
	bl sub_08057020
	ldr r0, _0805BF40
	ldr r0, [r0, #0]
	ldr r2, _0805BF44
	add r1, r0, r2
	ldr r1, [r1, #0]
	add r1, r1, r4
	add r0, r0, r1
	mov r1, #9
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	sub r5, #112
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #1
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, _0805BF48
	ldr r0, [r0, #0]
	add r0, r0, r4
	mov r1, #2
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	add r5, #24
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #3
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #4
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #5
	mov r2, #6
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #6
	mov r2, #7
	mov r3, #0
	bl sub_080564CC
	ldr r0, _0805BF4C
	strh r6, [r0, #8]
	strh r6, [r0, #16]
	mov r1, #7
	str r1, [r0, #0]
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805BEA0:
	.4byte gUnk_03002F94
_0805BEA4:
	.4byte 0x4000008
_0805BEA8:
	.4byte 0x704
_0805BEAC:
	.4byte 0x400000A
_0805BEB0:
	.4byte 0x605
_0805BEB4:
	.4byte 0x6003800
_0805BEB8:
	.4byte 0x5000200
_0805BEBC:
	.4byte 0x6003000
_0805BEC0:
	.4byte 0x6004000
_0805BEC4:
	.4byte 0x5000008
_0805BEC8:
	.4byte gUnk_0828FD2C
_0805BECC:
	.4byte gUnk_0828FD20
_0805BED0:
	.4byte 0x4020
_0805BED4:
	.4byte gUnk_0828FD48
_0805BED8:
	.4byte 0x7340
_0805BEDC:
	.4byte gUnk_0828FD4C
_0805BEE0:
	.4byte gUnk_0828FD30
_0805BEE4:
	.4byte 0x6940
_0805BEE8:
	.4byte gUnk_0828FDD0
_0805BEEC:
	.4byte gUnk_0828FDE4
_0805BEF0:
	.4byte 0x7CC0
_0805BEF4:
	.4byte gUnk_0828FDE8
_0805BEF8:
	.4byte 0x7E40
_0805BEFC:
	.4byte gUnk_0828FDEC
_0805BF00:
	.4byte 0x7FC0
_0805BF04:
	.4byte gUnk_0828FDF0
_0805BF08:
	.4byte 0x8140
_0805BF0C:
	.4byte gUnk_0828FDA4
_0805BF10:
	.4byte 0x14BC0
_0805BF14:
	.4byte gUnk_0828FDA8
_0805BF18:
	.4byte 0x14CC0
_0805BF1C:
	.4byte gUnk_0828FDB4
_0805BF20:
	.4byte gUnk_0828FDD4
_0805BF24:
	.4byte 0x41C0
_0805BF28:
	.4byte gUnk_0828FDD8
_0805BF2C:
	.4byte 0x4440
_0805BF30:
	.4byte gUnk_0828FDDC
_0805BF34:
	.4byte 0x46C0
_0805BF38:
	.4byte gUnk_0828FDE0
_0805BF3C:
	.4byte 0x4940
_0805BF40:
	.4byte gUnk_0828FD7C
_0805BF44:
	.4byte gUnk_0828FD24
_0805BF48:
	.4byte gUnk_0828FD74
_0805BF4C:
	.4byte gUnk_030069D0
