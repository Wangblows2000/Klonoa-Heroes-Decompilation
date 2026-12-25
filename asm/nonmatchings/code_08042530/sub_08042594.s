	thumb_func_start sub_08042594
sub_08042594:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, _080425F8
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080425F2
	mov r0, #62
	mov r1, #0
	bl sub_08042068
	add r1, r0, #0
	ldr r0, [r4, #80]
	mov r2, #0
	bl sub_08042090
	add r1, r0, #0
	mov r0, #63
	mov r2, #0
	bl sub_08042078
	add r1, r0, #0
	mov r0, #64
	mov r2, #0
	bl sub_08042078
	mov r0, #1
	mov r1, #3
	mov r2, #1
	mov r3, #1
	bl sub_08041E94
	add r1, r0, #0
	add r1, #3
	mov r0, #2
	mov r2, #1
	mov r3, #1
	bl sub_08041E94
	add r1, r4, #0
	add r1, #45
	mov r0, #1
	strb r0, [r1, #0]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_080425F2:
	pop {r4}
	pop {r0}
	bx r0
_080425F8:
	.4byte gUnk_03005F60
