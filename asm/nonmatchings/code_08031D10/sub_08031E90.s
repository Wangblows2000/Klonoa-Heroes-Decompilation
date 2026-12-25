	thumb_func_start sub_08031E90
sub_08031E90:
	push {r4, r5, lr}
	add r2, r0, #0
	add r3, r1, #0
	add r1, r2, #0
	add r1, #252
	mov r0, #0
	str r0, [r1, #0]
	mov r1, #128
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _08031ECE
	cmp r3, #0
	beq _08031EB6
	mov r4, #15
_08031EB0:
	sub r4, #1
	cmp r4, #0
	bge _08031EB0
_08031EB6:
	mov r1, #128
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r5, [r0, #0]
	mov r4, #15
_08031EC0:
	add r0, r5, #0
	add r5, #228
	bl sub_08031D5C
	sub r4, #1
	cmp r4, #0
	bge _08031EC0
_08031ECE:
	pop {r4, r5}
	pop {r0}
	bx r0
