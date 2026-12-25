	thumb_func_start sub_08023908
sub_08023908:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #20
	add r4, r0, #0
	ldr r0, _08023AE8
	mov r1, #8
	bl sub_08006538
	str r0, [r4, #0]
	ldr r1, _08023AEC
	str r1, [r4, #4]
	mov r1, #6
	bl sub_08006538
	ldr r1, [r4, #4]
	bl sub_0804E428
	ldr r0, [r4, #0]
	mov r1, #5
	bl sub_08006538
	ldr r0, [r0, #0]
	mov r1, #0
	mov r9, r1
	strb r0, [r4, #17]
	add r1, r4, #0
	add r1, #40
	mov r0, #0
	bl sub_0802301C
	str r0, [r4, #56]
	ldr r0, [r4, #0]
	bl sub_080230BC
	mov r0, #195
	lsl r0, r0, #5
	add r5, r4, r0
	str r5, [sp, #0]
	mov r0, #3
	mov r1, #32
	mov r2, #31
	mov r3, #7
	bl sub_08023144
	mov r7, #32
	ldr r0, [r4, #0]
	mov r1, #2
	bl sub_08006538
	mov r1, #3
	str r1, [sp, #0]
	mov r1, #1
	mov r8, r1
	str r1, [sp, #4]
	str r7, [sp, #8]
	ldr r6, _08023AF0
	str r6, [sp, #12]
	mov r1, r9
	str r1, [sp, #16]
	add r1, r5, #0
	mov r2, #0
	mov r3, #0
	bl sub_08025D6C
	add r7, r0, #0
	add r7, #32
	ldr r0, [r4, #0]
	mov r1, #1
	bl sub_08006538
	mov r1, #4
	str r1, [sp, #0]
	mov r1, r8
	str r1, [sp, #4]
	str r7, [sp, #8]
	str r6, [sp, #12]
	mov r1, r9
	str r1, [sp, #16]
	add r1, r5, #0
	mov r2, #16
	mov r3, #10
	bl sub_08025D6C
	ldr r0, [r4, #0]
	mov r1, #4
	bl sub_08006538
	mov r1, #8
	str r1, [sp, #0]
	mov r6, #2
	str r6, [sp, #4]
	mov r1, #192
	lsl r1, r1, #2
	str r1, [sp, #8]
	ldr r1, _08023AF4
	str r1, [sp, #12]
	mov r1, r9
	str r1, [sp, #16]
	add r1, r5, #0
	mov r2, #10
	mov r3, #19
	bl sub_08025D6C
	mov r0, #240
	lsl r0, r0, #8
	str r0, [r4, #32]
	mov r0, #128
	lsl r0, r0, #4
	str r0, [r4, #36]
	mov r0, #240
	mov r8, r0
	add r0, r4, #0
	mov r1, #240
	mov r2, #8
	bl sub_080238A0
	add r0, r4, #0
	bl sub_08023190
	mov r2, #32
	str r2, [r4, #60]
	mov r1, #131
	lsl r1, r1, #5
	add r0, r4, r1
	mov r1, #5
	str r1, [sp, #0]
	str r6, [sp, #4]
	str r2, [sp, #8]
	add r1, r4, #0
	add r1, #64
	str r1, [sp, #12]
	str r5, [sp, #16]
	add r1, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_08025D6C
	bl sub_08023858
	mov r0, r8
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #160
	mov r3, #0
	bl sub_08025F14
	ldr r0, _08023AF8
	ldr r1, _08023AFC
	bl sub_080550D8
	ldr r0, _08023B00
	ldr r1, _08023B04
	bl sub_080550D8
	mov r0, #16
	strb r0, [r4, #11]
	bl sub_08023678
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _08023B08
	bl sub_080550D8
	ldr r0, [r4, #56]
	sub r0, #1
	strb r0, [r4, #9]
	strb r0, [r4, #10]
	strb r0, [r4, #12]
	mov r1, #9
	ldrsb r1, [r4, r1]
	mov r2, #10
	ldrsb r2, [r4, r2]
	add r0, r4, #0
	bl sub_080232B8
	strb r0, [r4, #10]
	mov r1, #9
	ldrsb r1, [r4, r1]
	mov r2, #10
	ldrsb r2, [r4, r2]
	add r0, r4, #0
	bl sub_08023448
	bl sub_08034460
	ldr r1, _08023B0C
	add r5, r4, r1
	str r0, [r5, #0]
	mov r1, #143
	bl sub_08034CB0
	ldr r0, [r5, #0]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	ldr r0, _08023B10
	add r1, r4, r0
	mov r0, #130
	lsl r0, r0, #9
	str r0, [r1, #0]
	ldr r1, _08023B14
	add r0, r4, r1
	mov r1, r9
	str r1, [r0, #0]
	ldr r0, _08023B18
	add r1, r4, r0
	mov r0, #224
	lsl r0, r0, #5
	str r0, [r1, #0]
	ldr r1, _08023B1C
	add r0, r4, r1
	mov r1, r9
	str r1, [r0, #0]
	mov r0, #128
	lsl r0, r0, #1
	mov r1, #14
	bl sub_080260FC
	ldr r1, _08023B20
	add r0, r4, r1
	mov r1, r9
	strb r1, [r0, #0]
	ldr r1, _08023B24
	add r0, r4, r1
	mov r1, r9
	strb r1, [r0, #0]
	ldrb r0, [r4, #8]
	add r0, #1
	strb r0, [r4, #8]
	add sp, #20
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08023AE8:
	.4byte gUnk_08267940
_08023AEC:
	.4byte gUnk_02000000
_08023AF0:
	.4byte 0x6007800
_08023AF4:
	.4byte 0x600B800
_08023AF8:
	.4byte 0x4000048
_08023AFC:
	.4byte 0x3F3F
_08023B00:
	.4byte 0x400004A
_08023B04:
	.4byte 0x3F3C
_08023B08:
	.4byte 0x5F60
_08023B0C:
	.4byte 0x1048
_08023B10:
	.4byte 0x104C
_08023B14:
	.4byte 0x1050
_08023B18:
	.4byte 0x1054
_08023B1C:
	.4byte 0x1058
_08023B20:
	.4byte 0x105C
_08023B24:
	.4byte 0x105D
