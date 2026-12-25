	thumb_func_start sub_0805E9FC
sub_0805E9FC:
	push {r4, r5, r6, lr}
	mov r6, r9
	mov r5, r8
	push {r5, r6}
	sub sp, #20
	ldr r0, _0805EC68
	mov r9, r0
	ldr r1, [r0, #4]
	mov r0, #164
	add r6, r1, #0
	mul r6, r0
	mov r0, r9
	add r0, #20
	add r6, r6, r0
	add r0, r6, #0
	bl sub_0805E7D8
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #155
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _0805EC6C
	ldr r1, _0805EC70
	bl sub_080550D8
	ldr r0, _0805EC74
	ldr r1, _0805EC78
	bl sub_080550D8
	ldr r0, _0805EC7C
	mov r1, #208
	lsl r1, r1, #2
	bl sub_080550D8
	ldr r0, _0805EC80
	ldr r1, _0805EC84
	bl sub_080550D8
	ldr r0, _0805EC88
	mov r1, #8
	bl sub_080550D8
	mov r1, #0
	mov r8, r1
	str r1, [sp, #8]
	ldr r1, _0805EC8C
	ldr r4, _0805EC90
	add r0, sp, #8
	add r2, r4, #0
	bl CpuSet
	mov r2, r8
	str r2, [sp, #12]
	add r0, sp, #12
	ldr r1, _0805EC94
	add r2, r4, #0
	bl CpuSet
	mov r0, r8
	str r0, [sp, #16]
	add r0, sp, #16
	ldr r1, _0805EC98
	ldr r2, _0805EC9C
	bl CpuSet
	ldr r0, _0805ECA0
	ldr r0, [r0, #0]
	ldr r5, _0805ECA4
	add r4, r0, r5
	add r0, r4, #0
	mov r1, #14
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	add r0, r4, #0
	mov r1, #15
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r1, _0805ECA8
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	mov r1, r8
	str r1, [sp, #0]
	str r1, [sp, #4]
	add r0, r4, #0
	mov r1, #1
	mov r2, #14
	mov r3, #6
	bl sub_0804E760
	ldr r0, _0805ECAC
	ldr r0, [r0, #0]
	add r0, r0, r5
	mov r1, #11
	mov r2, #4
	mov r3, #1
	bl sub_080564CC
	mov r0, #253
	lsl r0, r0, #6
	add r1, r6, #0
	add r1, #160
	mov r2, #0
	ldrsh r1, [r1, r2]
	mov r2, #9
	bl sub_08055834
	mov r0, #255
	lsl r0, r0, #6
	add r6, #162
	mov r2, #0
	ldrsh r1, [r6, r2]
	mov r2, #10
	bl sub_08055834
	ldr r4, _0805ECB0
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #12
	mov r2, #1
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #227
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	add r4, #4
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #13
	mov r2, #4
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #228
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, _0805ECB4
	ldr r0, [r0, #0]
	add r4, r0, r5
	ldr r1, _0805ECB8
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805ECBC
	ldr r0, [r0, #0]
	add r4, r0, r5
	mov r1, #238
	lsl r1, r1, #7
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805ECC0
	ldr r0, [r0, #0]
	add r4, r0, r5
	ldr r1, _0805ECC4
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805ECC8
	ldr r0, [r0, #0]
	add r4, r0, r5
	mov r1, #247
	lsl r1, r1, #7
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	add r0, r4, #0
	mov r1, #4
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r4, _0805ECCC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #10
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #11
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #12
	mov r2, #4
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #13
	mov r2, #4
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	ldr r1, _0805ECD0
	mov r2, #1
	bl sub_0804E594
	sub r4, #32
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #1
	mov r2, #2
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #2
	mov r2, #3
	mov r3, #0
	bl sub_080564CC
	ldr r0, _0805ECD4
	ldr r0, [r0, #0]
	add r0, r0, r5
	mov r1, #5
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	add r4, #24
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #6
	mov r2, #3
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #7
	mov r2, #4
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #8
	mov r2, #5
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #3
	mov r2, #6
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r4, #0]
	add r0, r0, r5
	mov r1, #9
	mov r2, #7
	mov r3, #0
	bl sub_080564CC
	bl sub_08055E50
	bl sub_08057020
	mov r1, r8
	mov r0, r9
	strh r1, [r0, #8]
	mov r0, #3
	mov r2, r9
	str r0, [r2, #0]
	add sp, #20
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0805EC68:
	.4byte gUnk_030069D0
_0805EC6C:
	.4byte 0x4000008
_0805EC70:
	.4byte 0x704
_0805EC74:
	.4byte 0x400000A
_0805EC78:
	.4byte 0x605
_0805EC7C:
	.4byte 0x4000050
_0805EC80:
	.4byte 0x4000052
_0805EC84:
	.4byte 0x808
_0805EC88:
	.4byte 0x4000054
_0805EC8C:
	.4byte 0x6003800
_0805EC90:
	.4byte 0x5000200
_0805EC94:
	.4byte 0x6003000
_0805EC98:
	.4byte 0x6004000
_0805EC9C:
	.4byte 0x5000008
_0805ECA0:
	.4byte gUnk_0828FD28
_0805ECA4:
	.4byte gUnk_0828FD20
_0805ECA8:
	.4byte 0x4020
_0805ECAC:
	.4byte gUnk_0828FDB4
_0805ECB0:
	.4byte gUnk_0828FDC4
_0805ECB4:
	.4byte gUnk_0828FD38
_0805ECB8:
	.4byte 0x7340
_0805ECBC:
	.4byte gUnk_0828FD3C
_0805ECC0:
	.4byte gUnk_0828FD58
_0805ECC4:
	.4byte 0x7AC0
_0805ECC8:
	.4byte gUnk_0828FD5C
_0805ECCC:
	.4byte gUnk_0828FD80
_0805ECD0:
	.4byte 0x6840
_0805ECD4:
	.4byte gUnk_0828FD74
