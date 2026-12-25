	thumb_func_start sub_0803A0FC
sub_0803A0FC:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, _0803A144
	mov r12, r0
	mov r0, #154
	lsl r0, r0, #1
	add r0, r12
	ldr r2, [r0, #0]
	ldr r1, [r2, #4]
	ldr r0, [r4, #4]
	sub r3, r1, r0
	ldr r1, [r2, #12]
	ldr r0, [r4, #12]
	sub r1, r1, r0
	cmp r3, #0
	bge _0803A11E
	neg r3, r3
_0803A11E:
	cmp r1, #0
	bge _0803A124
	neg r1, r1
_0803A124:
	add r1, r3, r1
	ldr r0, [r4, #68]
	cmp r1, r0
	bge _0803A166
	ldr r0, _0803A148
	ldrh r1, [r0, #10]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _0803A166
	ldr r0, [r4, #72]
	cmp r0, #0
	beq _0803A14C
	cmp r0, #1
	beq _0803A152
	b _0803A166
_0803A144:
	.4byte gUnk_03003670
_0803A148:
	.4byte gUnk_03005F60
_0803A14C:
	mov r1, #180
	lsl r1, r1, #1
	b _0803A154
_0803A152:
	ldr r1, _0803A16C
_0803A154:
	add r1, r12
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _0803A166
	sub r0, #1
	strb r0, [r1, #0]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0803A166:
	pop {r4}
	pop {r0}
	bx r0
_0803A16C:
	.4byte 0x169
