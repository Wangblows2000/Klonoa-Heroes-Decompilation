	thumb_func_start Entity06_State4
Entity06_State4:
	push {lr}
	add r2, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801439C
	mov r0, #1
	b _080143CE
_0801439C:
	ldrh r1, [r1, #2]
	mov r3, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _080143B8
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _080143BC
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _080143D0
_080143B8:
	strb r3, [r2, #2]
	b _080143D0
_080143BC:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _080143D0
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _080143D0
	mov r0, #5
_080143CE:
	strb r0, [r2, #2]
_080143D0:
	pop {r0}
	bx r0
