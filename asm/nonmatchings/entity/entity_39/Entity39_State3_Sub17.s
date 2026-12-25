	thumb_func_start Entity39_State3_Sub17
Entity39_State3_Sub17:
	push {r4, lr}
	add r4, r0, #0
	ldrh r1, [r1, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08009CA6
	mov r0, #0
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	mov r0, #18
	strb r0, [r4, #3]
_08009CA6:
	ldr r1, _08009CE0
	add r0, r4, #0
	bl sub_08006604
	cmp r0, #0
	beq _08009CEC
	ldr r0, [r0, #4]
	ldr r1, _08009CE4
	and r0, r1
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	ldr r1, [r4, #12]
	mov r2, #2
	bl sub_08009C14
	ldr r1, [r4, #4]
	sub r0, r0, r1
	str r0, [r4, #16]
	ldr r1, _08009CE8
	cmp r0, r1
	blt _08009CDA
	mov r1, #128
	lsl r1, r1, #1
	cmp r0, r1
	ble _08009CEE
_08009CDA:
	str r1, [r4, #16]
	b _08009CEE
	.align 2, 0
_08009CE0:
	.4byte 0xB504
_08009CE4:
	.4byte 0xFFFFE000
_08009CE8:
	.4byte 0xFFFFFF00
_08009CEC:
	str r0, [r4, #16]
_08009CEE:
	pop {r4}
	pop {r0}
	bx r0
