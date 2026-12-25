	thumb_func_start Entity7C_State2
Entity7C_State2:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r4, r1, #0
	mov r1, #80
	bl sub_08006590
	cmp r0, #0
	beq _08001F7A
	add r0, r6, #0
	bl sub_080066B8
	add r1, r0, #0
	cmp r1, #0
	bne _08001F4E
	ldrh r1, [r4, #20]
	add r0, r1, #1
	strh r0, [r4, #20]
	mov r0, #1
	and r0, r1
	mov r1, #7
	cmp r0, #0
	beq _08001F4E
	mov r1, #1
_08001F4E:
	sub r0, r1, #1
	cmp r0, #1
	bhi _08001F64
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	beq _08001F7A
	mov r0, #4
	b _08001F78
_08001F64:
	sub r0, r1, #6
	cmp r0, #1
	bhi _08001F7A
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	beq _08001F7A
	mov r0, #8
_08001F78:
	strb r0, [r4, #7]
_08001F7A:
	mov r5, #7
	ldrsb r5, [r4, r5]
	cmp r5, #0
	bne _08001FA0
	bl sub_08054DF8
	mov r1, #6
	bl __modsi3
	cmp r0, #0
	beq _08001F98
	cmp r0, #1
	beq _08001F9C
	strb r5, [r4, #7]
	b _08001FA0
_08001F98:
	mov r0, #1
	b _08001F9E
_08001F9C:
	mov r0, #2
_08001F9E:
	strb r0, [r4, #7]
_08001FA0:
	ldr r0, [r4, #40]
	cmp r0, #0
	bne _08001FB0
	ldrb r1, [r4, #7]
	mov r0, #2
	neg r0, r0
	and r0, r1
	strb r0, [r4, #7]
_08001FB0:
	ldr r0, [r4, #44]
	cmp r0, #0
	bne _08001FC0
	ldrb r1, [r4, #7]
	mov r0, #3
	neg r0, r0
	and r0, r1
	strb r0, [r4, #7]
_08001FC0:
	ldr r0, [r4, #64]
	cmp r0, #0
	bne _08001FD0
	ldrb r1, [r4, #7]
	mov r0, #5
	neg r0, r0
	and r0, r1
	strb r0, [r4, #7]
_08001FD0:
	ldr r0, [r4, #68]
	cmp r0, #0
	bne _08001FE0
	ldrb r1, [r4, #7]
	mov r0, #9
	neg r0, r0
	and r0, r1
	strb r0, [r4, #7]
_08001FE0:
	ldrb r1, [r4, #7]
	mov r0, #4
	and r0, r1
	lsl r0, r0, #24
	asr r5, r0, #24
	cmp r5, #0
	beq _08002000
	add r0, r6, #0
	mov r1, #2
	bl sub_08001D74
	add r1, r6, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	b _08002016
_08002000:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08002016
	add r0, r6, #0
	mov r1, #3
	bl sub_08001D74
	add r0, r6, #0
	add r0, #47
	strb r5, [r0, #0]
_08002016:
	mov r0, #7
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _08002022
	mov r0, #6
	b _08002024
_08002022:
	mov r0, #3
_08002024:
	strb r0, [r6, #2]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
