	thumb_func_start sub_0802BE7C
sub_0802BE7C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	ldr r0, _0802BED8
	ldr r2, [r0, #0]
	ldr r1, _0802BEDC
	add r0, r2, r1
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	sub r1, #4
	lsl r1, r1, #16
	ldr r3, _0802BEE0
	add r0, r2, r3
	mov r4, #0
	ldrsh r0, [r0, r4]
	sub r0, #2
	asr r0, r0, #3
	sub r0, #14
	lsl r0, r0, #16
	lsr r4, r0, #16
	lsr r5, r1, #16
	cmp r1, #0
	bge _0802BEB4
	mov r5, #0
_0802BEB4:
	lsl r0, r4, #16
	cmp r0, #0
	bge _0802BEBC
	mov r4, #0
_0802BEBC:
	ldr r6, _0802BEE4
	add r0, r2, r6
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0802BEF4
	ldr r0, _0802BEE8
	add r0, r0, r2
	mov r8, r0
	ldr r1, _0802BEEC
	mov r9, r1
	ldr r3, _0802BEF0
	str r3, [sp, #4]
	add r6, #55
	b _0802BF08
_0802BED8:
	.4byte gUnk_03000004
_0802BEDC:
	.4byte 0x1032
_0802BEE0:
	.4byte 0x1034
_0802BEE4:
	.4byte 0x1029
_0802BEE8:
	.4byte 0x1084
_0802BEEC:
	.4byte 0x600F000
_0802BEF0:
	.4byte 0x6004000
_0802BEF4:
	ldr r0, _0802C02C
	add r0, r0, r2
	mov r8, r0
	ldr r1, _0802C030
	mov r9, r1
	mov r3, #192
	lsl r3, r3, #19
	str r3, [sp, #4]
	mov r6, #131
	lsl r6, r6, #5
_0802BF08:
	add r0, r2, r6
	ldr r0, [r0, #0]
	str r0, [sp, #8]
	mov r0, #0
	str r0, [sp, #0]
	ldr r2, _0802C034
	mov r0, sp
	mov r1, r9
	bl CpuFastSet
	lsl r1, r4, #16
	lsr r3, r1, #16
	asr r2, r1, #16
	add r0, r2, #0
	add r4, r0, #0
	add r4, #15
	lsl r5, r5, #16
	mov r10, r5
	str r1, [sp, #24]
	cmp r2, r4
	bge _0802BF7A
	cmp r2, #63
	bgt _0802BF7A
	asr r0, r5, #16
	add r0, #9
	mov r12, r0
	add r6, r4, #0
_0802BF3E:
	add r1, r5, #0
	asr r0, r1, #16
	lsl r7, r3, #16
	cmp r0, r12
	bge _0802BF68
	asr r3, r7, #11
	asr r0, r5, #16
	add r2, r0, #0
	add r2, #9
	ldr r0, _0802C038
	add r4, r0, #0
_0802BF54:
	asr r0, r1, #16
	add r1, r3, r0
	lsl r1, r1, #1
	add r1, r9
	strh r4, [r1, #0]
	add r0, #1
	lsl r1, r0, #16
	asr r0, r1, #16
	cmp r0, r2
	blt _0802BF54
_0802BF68:
	mov r1, #128
	lsl r1, r1, #9
	add r0, r7, r1
	lsr r3, r0, #16
	asr r0, r0, #16
	cmp r0, r6
	bge _0802BF7A
	cmp r0, #63
	ble _0802BF3E
_0802BF7A:
	mov r2, r10
	asr r1, r2, #16
	mov r2, #128
	lsl r2, r2, #10
	add r2, r10
	asr r0, r2, #16
	add r1, #7
	cmp r0, r1
	bge _0802BFAE
	ldr r3, [sp, #24]
	asr r0, r3, #11
	add r4, r0, #0
	sub r4, #32
	add r3, r1, #0
	ldr r6, _0802C038
	add r5, r6, #0
_0802BF9A:
	asr r0, r2, #16
	add r1, r4, r0
	lsl r1, r1, #1
	add r1, r9
	strh r5, [r1, #0]
	add r0, #1
	lsl r2, r0, #16
	asr r0, r2, #16
	cmp r0, r3
	blt _0802BF9A
_0802BFAE:
	ldr r1, [sp, #24]
	asr r0, r1, #16
	mov r2, #144
	lsl r2, r2, #12
	add r1, r1, r2
	asr r2, r1, #16
	add r0, #15
	cmp r2, r0
	bge _0802BFE8
	cmp r2, #63
	bgt _0802BFE8
	mov r3, r10
	asr r4, r3, #16
	mov r2, #0
	add r3, r0, #0
_0802BFCC:
	asr r1, r1, #16
	lsl r0, r1, #5
	add r0, r0, r4
	lsl r0, r0, #1
	add r0, r9
	strh r2, [r0, #16]
	strh r2, [r0, #0]
	add r1, #1
	lsl r1, r1, #16
	asr r0, r1, #16
	cmp r0, r3
	bge _0802BFE8
	cmp r0, #63
	ble _0802BFCC
_0802BFE8:
	mov r6, #0
	ldr r5, _0802C03C
_0802BFEC:
	lsl r1, r6, #16
	asr r0, r1, #15
	add r0, r8
	ldrh r2, [r0, #0]
	mov r4, #0
	ldrsh r0, [r0, r4]
	add r4, r1, #0
	cmp r0, #0
	blt _0802C00C
	lsl r0, r0, #1
	add r0, r9
	ldrh r0, [r0, #0]
	lsr r1, r5, #16
	cmp r0, r1
	beq _0802C00C
	add r2, r1, #0
_0802C00C:
	lsl r0, r2, #16
	asr r0, r0, #16
	cmp r0, #0
	blt _0802C040
	lsl r3, r0, #1
	add r3, r9
	asr r0, r4, #16
	lsl r2, r0, #1
	lsl r0, r0, #9
	mov r6, #128
	lsl r6, r6, #1
	add r1, r6, #0
	add r0, r0, r1
	add r2, r2, r0
	strh r2, [r3, #0]
	b _0802C04C
_0802C02C:
	.4byte 0x1184
_0802C030:
	.4byte 0x600E000
_0802C034:
	.4byte 0x1000400
_0802C038:
	.4byte 0xFFFF
_0802C03C:
	.4byte 0xFFFF0000
_0802C040:
	asr r0, r4, #15
	add r0, r8
	mov r2, #1
	neg r2, r2
	add r1, r2, #0
	strh r1, [r0, #0]
_0802C04C:
	mov r3, #128
	lsl r3, r3, #9
	add r0, r4, r3
	lsr r6, r0, #16
	asr r0, r0, #16
	cmp r0, #127
	ble _0802BFEC
	mov r6, #0
	ldr r4, [sp, #24]
	lsr r3, r4, #16
	asr r1, r4, #16
	add r0, r1, #0
	add r0, #15
	cmp r1, r0
	bge _0802C14E
	cmp r1, #63
	bgt _0802C14E
	mov r0, r10
	str r0, [sp, #12]
	asr r0, r0, #16
	add r0, #9
	str r0, [sp, #20]
_0802C078:
	ldr r1, [sp, #12]
	lsr r5, r1, #16
	lsl r2, r5, #16
	asr r0, r2, #16
	lsl r7, r3, #16
	ldr r3, [sp, #20]
	cmp r0, r3
	bge _0802C136
	asr r1, r7, #16
	lsl r4, r1, #5
	str r4, [sp, #16]
	mov r0, #22
	add r3, r1, #0
	mul r3, r0
	mov r10, r3
	ldr r4, _0802C160
	mov r12, r4
_0802C09A:
	asr r0, r2, #16
	ldr r1, [sp, #16]
	add r0, r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	asr r0, r0, #15
	add r0, r9
	ldrh r0, [r0, #0]
	ldr r3, _0802C164
	cmp r0, r3
	bne _0802C122
	lsl r1, r6, #16
	asr r0, r1, #16
	cmp r0, #127
	bgt _0802C136
	lsl r0, r0, #1
	add r0, r8
	mov r4, #0
	ldrsh r0, [r0, r4]
	cmp r0, #0
	blt _0802C0E0
_0802C0C4:
	mov r6, #128
	lsl r6, r6, #9
	add r0, r1, r6
	lsr r6, r0, #16
	lsl r1, r6, #16
	asr r0, r1, #16
	cmp r0, #127
	bgt _0802C136
	lsl r0, r0, #1
	add r0, r8
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bge _0802C0C4
_0802C0E0:
	lsl r0, r6, #16
	asr r4, r0, #16
	cmp r4, #127
	bgt _0802C136
	lsl r0, r5, #16
	asr r0, r0, #16
	add r0, r10
	lsl r0, r0, #7
	ldr r1, [sp, #8]
	add r0, r1, r0
	lsl r1, r4, #7
	ldr r3, [sp, #4]
	add r1, r3, r1
	mov r3, r12
	str r0, [r3, #0]
	str r1, [r3, #4]
	ldr r0, _0802C168
	str r0, [r3, #8]
	ldr r0, [r3, #8]
	lsl r3, r4, #1
	mov r1, r8
	add r0, r3, r1
	strh r2, [r0, #0]
	lsl r2, r2, #16
	asr r2, r2, #15
	add r2, r9
	lsl r0, r4, #9
	mov r4, #128
	lsl r4, r4, #1
	add r1, r4, #0
	add r0, r0, r1
	add r3, r3, r0
	strh r3, [r2, #0]
_0802C122:
	lsl r0, r5, #16
	mov r1, #128
	lsl r1, r1, #9
	add r0, r0, r1
	lsr r5, r0, #16
	lsl r2, r5, #16
	asr r0, r2, #16
	ldr r3, [sp, #20]
	cmp r0, r3
	blt _0802C09A
_0802C136:
	mov r4, #128
	lsl r4, r4, #9
	add r0, r7, r4
	lsr r3, r0, #16
	asr r1, r0, #16
	ldr r2, [sp, #24]
	asr r0, r2, #16
	add r0, #15
	cmp r1, r0
	bge _0802C14E
	cmp r1, #63
	ble _0802C078
_0802C14E:
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802C160:
	.4byte 0x40000D4
_0802C164:
	.4byte 0xFFFF
_0802C168:
	.4byte 0x84000020
