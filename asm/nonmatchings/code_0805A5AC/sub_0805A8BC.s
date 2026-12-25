	thumb_func_start sub_0805A8BC
sub_0805A8BC:
	push {r4, r5, r6, lr}
	sub sp, #20
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #155
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _0805AA5C
	ldr r1, _0805AA60
	bl sub_080550D8
	ldr r0, _0805AA64
	ldr r1, _0805AA68
	bl sub_080550D8
	mov r6, #0
	str r6, [sp, #8]
	ldr r1, _0805AA6C
	ldr r4, _0805AA70
	add r0, sp, #8
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #12]
	add r0, sp, #12
	ldr r1, _0805AA74
	add r2, r4, #0
	bl CpuSet
	str r6, [sp, #16]
	add r0, sp, #16
	ldr r1, _0805AA78
	ldr r2, _0805AA7C
	bl CpuSet
	ldr r0, _0805AA80
	ldr r0, [r0, #0]
	ldr r4, _0805AA84
	add r5, r0, r4
	add r0, r5, #0
	mov r1, #14
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	add r0, r5, #0
	mov r1, #15
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r1, _0805AA88
	add r0, r5, #0
	mov r2, #1
	bl sub_0804E594
	str r6, [sp, #0]
	str r6, [sp, #4]
	add r0, r5, #0
	mov r1, #1
	mov r2, #14
	mov r3, #6
	bl sub_0804E760
	ldr r0, _0805AA8C
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r1, _0805AA90
	add r0, r5, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805AA94
	ldr r0, [r0, #0]
	add r5, r0, r4
	mov r1, #238
	lsl r1, r1, #7
	add r0, r5, #0
	mov r2, #1
	bl sub_0804E594
	ldr r0, _0805AA98
	ldr r0, [r0, #0]
	add r0, r0, r4
	mov r1, #10
	mov r2, #3
	mov r3, #1
	bl sub_080564CC
	ldr r0, _0805AA9C
	ldr r0, [r0, #0]
	add r5, r0, r4
	add r0, r5, #0
	mov r1, #6
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r1, _0805AAA0
	add r0, r5, #0
	bl sub_080564F4
	ldr r0, _0805AAA4
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r1, _0805AAA8
	add r0, r5, #0
	bl sub_080564F4
	ldr r0, _0805AAAC
	ldr r0, [r0, #0]
	add r5, r0, r4
	add r0, r5, #0
	mov r1, #7
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r1, _0805AAB0
	add r0, r5, #0
	bl sub_080564F4
	ldr r0, _0805AAB4
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r1, _0805AAB8
	add r0, r5, #0
	bl sub_080564F4
	bl sub_08055E50
	bl sub_08057020
	ldr r5, _0805AABC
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
	add r5, #20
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
	add r5, #4
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #6
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #7
	mov r2, #1
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #8
	mov r2, #2
	mov r3, #0
	bl sub_080564CC
	ldr r0, [r5, #0]
	add r0, r0, r4
	mov r1, #2
	mov r2, #7
	mov r3, #0
	bl sub_080564CC
	ldr r1, _0805AAC0
	strh r6, [r1, #8]
	mov r2, #161
	lsl r2, r2, #2
	add r0, r1, r2
	strh r6, [r0, #0]
	sub r2, #2
	add r0, r1, r2
	strh r6, [r0, #0]
	mov r0, #5
	str r0, [r1, #0]
	add sp, #20
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0805AA5C:
	.4byte 0x4000008
_0805AA60:
	.4byte 0x704
_0805AA64:
	.4byte 0x400000A
_0805AA68:
	.4byte 0x605
_0805AA6C:
	.4byte 0x6003800
_0805AA70:
	.4byte 0x5000200
_0805AA74:
	.4byte 0x6003000
_0805AA78:
	.4byte 0x6004000
_0805AA7C:
	.4byte 0x5000008
_0805AA80:
	.4byte gUnk_0828FD34
_0805AA84:
	.4byte gUnk_0828FD20
_0805AA88:
	.4byte 0x4020
_0805AA8C:
	.4byte gUnk_0828FD40
_0805AA90:
	.4byte 0x7340
_0805AA94:
	.4byte gUnk_0828FD44
_0805AA98:
	.4byte gUnk_0828FDB4
_0805AA9C:
	.4byte gUnk_0828FDA4
_0805AAA0:
	.4byte 0x14240
_0805AAA4:
	.4byte gUnk_0828FDA8
_0805AAA8:
	.4byte 0x14340
_0805AAAC:
	.4byte gUnk_0828FDAC
_0805AAB0:
	.4byte 0x14440
_0805AAB4:
	.4byte gUnk_0828FDB0
_0805AAB8:
	.4byte 0x14540
_0805AABC:
	.4byte gUnk_0828FD60
_0805AAC0:
	.4byte gUnk_030069D0
