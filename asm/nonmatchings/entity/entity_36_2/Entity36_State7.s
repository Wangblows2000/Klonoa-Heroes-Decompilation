	thumb_func_start Entity36_State7
Entity36_State7:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r6, r1, #0
	ldr r0, [r4, #52]
	mov r5, #12
	ldrsb r5, [r0, r5]
	cmp r5, #1
	bne _08022486
	ldr r0, [r4, #56]
	mov r2, #20
	ldrsh r1, [r0, r2]
	mov r3, #26
	ldrsh r2, [r0, r3]
	add r0, r4, #0
	bl sub_08022644
	str r0, [r6, #8]
	cmp r0, #0
	beq _0802247C
	mov r0, #40
	strh r0, [r6, #0]
	mov r0, #8
	strb r0, [r4, #2]
	b _0802247E
_0802247C:
	strb r5, [r4, #2]
_0802247E:
	add r0, r4, #0
	mov r1, #183
	bl sub_08024B10
_08022486:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
