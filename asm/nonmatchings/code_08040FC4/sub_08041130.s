	thumb_func_start sub_08041130
sub_08041130:
	push {r4, r5, r6, r7, lr}
	ldr r1, _08041188
	ldrh r0, [r1, #0]
	cmp r0, #0
	beq _08041182
	ldr r2, _0804118C
	lsl r0, r0, #1
	add r7, r0, r2
	cmp r2, r7
	bcs _08041182
	ldr r0, _08041190
	mov r12, r0
	ldr r5, _08041194
_0804114A:
	ldrh r0, [r2, #0]
	mov r1, #192
	lsl r1, r1, #19
	add r6, r0, r1
	add r2, #2
	add r4, r2, #0
	mov r1, #0
	ldrh r0, [r2, #0]
	cmp r0, r12
	beq _0804116A
	ldr r3, _08041190
_08041160:
	add r2, #2
	add r1, #1
	ldrh r0, [r2, #0]
	cmp r0, r3
	bne _08041160
_0804116A:
	add r2, #2
	lsl r1, r1, #1
	str r4, [r5, #0]
	str r6, [r5, #4]
	lsr r0, r1, #1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #8]
	cmp r2, r7
	bcc _0804114A
_08041182:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08041188:
	.4byte gUnk_03003654
_0804118C:
	.4byte gUnk_03003250
_08041190:
	.4byte 0xFFFF
_08041194:
	.4byte 0x40000D4
