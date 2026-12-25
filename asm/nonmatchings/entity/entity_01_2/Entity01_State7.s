	thumb_func_start Entity01_State7
Entity01_State7:
	push {r4, lr}
	add r4, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801939C
	mov r0, #1
	b _080193CA
_0801939C:
	ldrh r2, [r1, #2]
	mov r0, #1
	and r0, r2
	cmp r0, #0
	beq _080193AA
	mov r0, #4
	b _080193CA
_080193AA:
	mov r0, #2
	and r0, r2
	cmp r0, #0
	beq _080193BE
	mov r0, #16
	and r0, r2
	cmp r0, #0
	bne _080193CC
	mov r0, #4
	b _080193CA
_080193BE:
	add r0, r4, #0
	bl sub_08019084
	cmp r0, #0
	beq _080193CC
	mov r0, #8
_080193CA:
	strb r0, [r4, #2]
_080193CC:
	pop {r4}
	pop {r0}
	bx r0
