	thumb_func_start Entity14_State5
Entity14_State5:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800DBEA
	mov r0, #1
	b _0800DC20
_0800DBEA:
	ldrh r1, [r4, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800DBF8
	mov r0, #2
	b _0800DC20
_0800DBF8:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0800DC0E
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	bne _0800DC22
	mov r0, #2
	b _0800DC20
_0800DC0E:
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0800DC22
	add r0, r5, #0
	bl sub_080066B8
	strb r0, [r4, #10]
	mov r0, #6
_0800DC20:
	strb r0, [r5, #2]
_0800DC22:
	pop {r4, r5}
	pop {r0}
	bx r0
