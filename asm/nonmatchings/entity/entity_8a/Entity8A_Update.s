	thumb_func_start Entity8A_Update
Entity8A_Update:
	push {r4, lr}
	add r4, r0, #0
	ldrb r0, [r4, #2]
	cmp r0, #1
	beq _08007C14
	cmp r0, #1
	ble _08007C58
	cmp r0, #2
	beq _08007C2E
	b _08007C58
_08007C14:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	b _08007C58
_08007C2E:
	ldr r0, [r4, #4]
	ldr r3, [r4, #16]
	add r0, r0, r3
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r2, [r4, #20]
	add r0, r0, r2
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #28]
	add r3, r3, r0
	str r3, [r4, #16]
	ldr r0, [r4, #32]
	add r2, r2, r0
	str r2, [r4, #20]
	ldr r0, [r4, #36]
	add r1, r1, r0
	str r1, [r4, #24]
_08007C58:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08007C7C
	ldr r0, [r4, #56]
	cmp r0, #0
	beq _08007C6C
	bl sub_080526B4
_08007C6C:
	ldr r0, [r4, #52]
	cmp r0, #0
	beq _08007C76
	bl sub_080344B0
_08007C76:
	add r0, r4, #0
	bl sub_08052FE0
_08007C7C:
	pop {r4}
	pop {r0}
	bx r0
