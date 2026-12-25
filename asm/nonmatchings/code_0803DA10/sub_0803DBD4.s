	thumb_func_start sub_0803DBD4
sub_0803DBD4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	add r5, r1, #0
	mov r8, r2
	ldr r1, [r4, #48]
	mov r0, #192
	lsl r0, r0, #20
	and r0, r1
	cmp r0, #0
	bne _0803DBEE
	b _0803DE68
_0803DBEE:
	mov r0, #128
	lsl r0, r0, #20
	and r1, r0
	cmp r1, #0
	beq _0803DBFC
	ldr r0, [r4, #56]
	b _0803DC08
_0803DBFC:
	ldr r0, _0803DC70
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	ldr r0, [r0, #56]
_0803DC08:
	ldr r7, [r0, #32]
	mov r0, #1
	lsl r0, r5
	ldr r1, [r7, #56]
	and r0, r1
	cmp r0, #0
	bne _0803DC18
	b _0803DE68
_0803DC18:
	add r4, r7, #0
	add r4, #64
	mov r2, #10
	ldrsh r0, [r4, r2]
	cmp r0, #0
	bge _0803DC2E
	mov r6, #22
	ldrsh r0, [r4, r6]
	cmp r0, #0
	bge _0803DC2E
	b _0803DE68
_0803DC2E:
	mov r2, #1
	lsl r2, r5
	and r2, r1
	mov r0, #2
	and r0, r2
	cmp r0, #0
	beq _0803DCC0
	mov r5, #0
_0803DC3E:
	lsl r0, r5, #1
	add r1, r0, r5
	lsl r1, r1, #2
	add r2, r1, r4
	mov r6, #10
	ldrsh r1, [r2, r6]
	add r6, r0, #0
	cmp r1, #0
	blt _0803DCB8
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, r8
	bne _0803DCB8
	ldrh r0, [r2, #0]
	sub r0, #1
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #4
	bhi _0803DCB8
	lsl r0, r0, #2
	ldr r1, _0803DC74
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803DC70:
	.4byte gUnk_03003670
_0803DC74:
	.4byte _0803DC78
_0803DC78:
	.4byte _0803DCB6
	.4byte _0803DC8C
	.4byte _0803DCB6
	.4byte _0803DCA0
	.4byte _0803DCB6
_0803DC8C:
	mov r2, #2
	ldrsh r1, [r7, r2]
	add r0, r6, r5
	lsl r0, r0, #2
	add r0, r0, r4
	mov r6, #2
	ldrsh r0, [r0, r6]
	mul r0, r1
	mov r1, #100
	b _0803DCAE
_0803DCA0:
	add r0, r6, r5
	lsl r0, r0, #2
	add r0, r0, r4
	mov r1, #2
	ldrsh r0, [r0, r1]
	mul r0, r3
	mov r1, #10
_0803DCAE:
	bl __divsi3
	add r3, r0, #0
	b _0803DCB8
_0803DCB6:
	mov r3, #1
_0803DCB8:
	add r5, #1
	cmp r5, #1
	ble _0803DC3E
	b _0803DE68
_0803DCC0:
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _0803DCF8
	mov r5, #1
_0803DCCA:
	mov r2, #10
	ldrsh r0, [r4, r2]
	cmp r0, #2
	bne _0803DCEE
	mov r6, #0
	ldrsh r0, [r4, r6]
	cmp r0, r8
	bne _0803DCEE
	mov r1, #2
	ldrsh r0, [r4, r1]
	mov r1, #100
	sub r1, r1, r0
	add r0, r3, #0
	mul r0, r1
	mov r1, #100
	bl __divsi3
	add r3, r0, #0
_0803DCEE:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DCCA
	b _0803DE68
_0803DCF8:
	mov r0, #8
	and r0, r2
	cmp r0, #0
	beq _0803DD24
	add r4, #2
	mov r5, #1
_0803DD04:
	mov r2, #8
	ldrsh r0, [r4, r2]
	cmp r0, #3
	bne _0803DD1A
	mov r6, #0
	ldrsh r0, [r4, r6]
	mul r0, r3
	mov r1, #10
	bl __divsi3
	add r3, r0, #0
_0803DD1A:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DD04
	b _0803DE68
_0803DD24:
	mov r0, #16
	and r0, r2
	cmp r0, #0
	beq _0803DD50
	add r4, #2
	mov r5, #1
_0803DD30:
	mov r1, #8
	ldrsh r0, [r4, r1]
	cmp r0, #4
	bne _0803DD46
	mov r2, #0
	ldrsh r0, [r4, r2]
	mul r0, r3
	mov r1, #10
	bl __divsi3
	add r3, r0, #0
_0803DD46:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DD30
	b _0803DE68
_0803DD50:
	mov r0, #32
	and r0, r2
	cmp r0, #0
	beq _0803DD7C
	add r4, #2
	mov r5, #1
_0803DD5C:
	mov r6, #8
	ldrsh r0, [r4, r6]
	cmp r0, #5
	bne _0803DD72
	mov r1, #0
	ldrsh r0, [r4, r1]
	mul r0, r3
	mov r1, #10
	bl __divsi3
	add r3, r0, #0
_0803DD72:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DD5C
	b _0803DE68
_0803DD7C:
	mov r0, #64
	and r0, r2
	cmp r0, #0
	beq _0803DDAE
	add r4, #2
	mov r5, #1
_0803DD88:
	mov r2, #8
	ldrsh r0, [r4, r2]
	cmp r0, #6
	bne _0803DDA4
	mov r6, #0
	ldrsh r0, [r4, r6]
	mov r1, #100
	sub r1, r1, r0
	add r0, r3, #0
	mul r0, r1
	mov r1, #100
	bl __divsi3
	add r3, r0, #0
_0803DDA4:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DD88
	b _0803DE68
_0803DDAE:
	mov r0, #128
	and r0, r2
	cmp r0, #0
	beq _0803DDDA
	add r4, #2
	mov r5, #1
_0803DDBA:
	mov r1, #8
	ldrsh r0, [r4, r1]
	cmp r0, #7
	bne _0803DDD0
	mov r2, #0
	ldrsh r0, [r4, r2]
	mul r0, r3
	mov r1, #10
	bl __divsi3
	add r3, r0, #0
_0803DDD0:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DDBA
	b _0803DE68
_0803DDDA:
	mov r0, #128
	lsl r0, r0, #1
	and r0, r2
	cmp r0, #0
	beq _0803DE08
	add r4, #2
	mov r5, #1
_0803DDE8:
	mov r6, #8
	ldrsh r0, [r4, r6]
	cmp r0, #8
	bne _0803DDFE
	mov r1, #0
	ldrsh r0, [r4, r1]
	mul r0, r3
	mov r1, #10
	bl __divsi3
	add r3, r0, #0
_0803DDFE:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DDE8
	b _0803DE68
_0803DE08:
	mov r0, #128
	lsl r0, r0, #2
	and r0, r2
	cmp r0, #0
	beq _0803DE36
	add r4, #2
	mov r5, #1
_0803DE16:
	mov r2, #8
	ldrsh r0, [r4, r2]
	cmp r0, #9
	bne _0803DE2C
	mov r6, #0
	ldrsh r0, [r4, r6]
	mul r0, r3
	mov r1, #10
	bl __divsi3
	add r3, r0, #0
_0803DE2C:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DE16
	b _0803DE68
_0803DE36:
	mov r0, #128
	lsl r0, r0, #3
	and r2, r0
	cmp r2, #0
	beq _0803DE68
	add r4, #2
	mov r5, #1
_0803DE44:
	mov r1, #8
	ldrsh r0, [r4, r1]
	cmp r0, #10
	bne _0803DE60
	mov r2, #0
	ldrsh r0, [r4, r2]
	mov r1, #100
	sub r1, r1, r0
	add r0, r3, #0
	mul r0, r1
	mov r1, #100
	bl __divsi3
	add r3, r0, #0
_0803DE60:
	add r4, #12
	sub r5, #1
	cmp r5, #0
	bge _0803DE44
_0803DE68:
	add r0, r3, #0
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
