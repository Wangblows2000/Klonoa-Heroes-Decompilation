	thumb_func_start sub_08037B84
sub_08037B84:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	mov r6, #10
	mov r3, #1
	ldr r0, [r4, #68]
	cmp r0, #1
	beq _08037BA8
	cmp r0, #1
	bgt _08037B9C
	cmp r0, #0
	beq _08037BA2
	b _08037BB0
_08037B9C:
	cmp r0, #2
	beq _08037BAE
	b _08037BB0
_08037BA2:
	mov r3, #3
	mov r6, #11
	b _08037BB0
_08037BA8:
	mov r3, #4
	mov r6, #4
	b _08037BB0
_08037BAE:
	mov r6, #12
_08037BB0:
	ldr r0, _08037BF4
	ldrh r1, [r0, #10]
	mov r2, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	beq _08037BD2
	ldr r0, [r4, #68]
	add r0, #1
	str r0, [r4, #68]
	cmp r0, #1
	ble _08037BCC
	mov r0, #0
	str r0, [r4, #68]
_08037BCC:
	mov r0, #0
	str r0, [r4, #72]
	str r2, [r4, #76]
_08037BD2:
	ldr r2, _08037BF4
	ldrh r1, [r2, #10]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	cmp r0, #0
	beq _08037BF8
	mov r0, #1
	str r0, [r4, #76]
	ldr r0, [r4, #72]
	add r0, #1
	str r0, [r4, #72]
	cmp r0, r3
	bne _08037C08
	mov r0, #0
	str r0, [r4, #72]
	b _08037C08
_08037BF4:
	.4byte gUnk_03005F60
_08037BF8:
	ldrh r1, [r2, #10]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08037C08
	bl sub_08037AD0
_08037C08:
	ldr r2, _08037C28
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	beq _08037C2C
	ldr r0, [r4, #76]
	sub r0, #1
	str r0, [r4, #76]
	cmp r0, #0
	bge _08037C42
	sub r0, r6, #1
	str r0, [r4, #76]
	b _08037C42
_08037C28:
	.4byte gUnk_03005F60
_08037C2C:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08037C42
	ldr r0, [r4, #76]
	add r0, #1
	str r0, [r4, #76]
	cmp r0, r6
	bne _08037C42
	str r3, [r4, #76]
_08037C42:
	mov r5, #0
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08037C52
	mov r5, #1
	b _08037C5E
_08037C52:
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08037C5E
	mov r5, #255
_08037C5E:
	ldr r0, [r4, #68]
	cmp r0, #0
	beq _08037C6A
	cmp r0, #1
	beq _08037CB4
	b _08037CDC
_08037C6A:
	ldr r0, [r4, #72]
	cmp r0, #1
	beq _08037C88
	cmp r0, #1
	bgt _08037C7A
	cmp r0, #0
	beq _08037C80
	b _08037CA2
_08037C7A:
	cmp r0, #2
	beq _08037C98
	b _08037CA2
_08037C80:
	ldr r0, _08037C84
	b _08037C8A
_08037C84:
	.4byte gUnk_080694C4
_08037C88:
	ldr r0, _08037C94
_08037C8A:
	mov r1, #116
	mov r2, #20
	bl sub_0804EA00
	b _08037CA2
_08037C94:
	.4byte gUnk_080694CC
_08037C98:
	ldr r0, _08037CB0
	mov r1, #116
	mov r2, #20
	bl sub_0804EA00
_08037CA2:
	add r1, r6, #0
	lsl r2, r5, #24
	asr r2, r2, #24
	add r0, r4, #0
	bl sub_080376DC
	b _08037CDC
_08037CB0:
	.4byte gUnk_080694D4
_08037CB4:
	ldr r0, _08037CE4
	mov r1, #76
	mov r2, #20
	bl sub_0804EA00
	add r1, r6, #0
	lsl r2, r5, #24
	asr r2, r2, #24
	add r0, r4, #0
	bl sub_08037B00
	ldr r0, _08037CE8
	ldrh r1, [r0, #10]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08037CDC
	bl sub_080375E0
_08037CDC:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08037CE4:
	.4byte gUnk_080694DC
_08037CE8:
	.4byte gUnk_03005F60
