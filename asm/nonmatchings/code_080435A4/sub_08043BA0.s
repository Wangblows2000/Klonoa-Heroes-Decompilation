	thumb_func_start sub_08043BA0
sub_08043BA0:
	push {r4, lr}
	add r4, r0, #0
	ldr r3, [r4, #80]
	ldr r2, [r4, #56]
	ldr r0, [r2, #8]
	add r0, r0, r1
	str r0, [r2, #8]
	ldr r1, [r4, #76]
	cmp r0, r1
	bge _08043BBA
	cmp r0, #0
	blt _08043BBE
	b _08043BCE
_08043BBA:
	cmp r0, #0
	bge _08043BC6
_08043BBE:
	ldr r0, [r2, #8]
	ldr r1, [r4, #76]
	add r0, r0, r1
	b _08043BCC
_08043BC6:
	cmp r0, r1
	blt _08043BD8
	sub r0, r0, r1
_08043BCC:
	str r0, [r2, #8]
_08043BCE:
	lsl r0, r0, #1
	add r0, r0, r3
	mov r1, #0
	ldrsh r0, [r0, r1]
	str r0, [r2, #12]
_08043BD8:
	ldr r0, [r2, #4]
	cmp r0, #1
	bne _08043BE6
	add r0, r4, #0
	mov r1, #0
	bl sub_08043B44
_08043BE6:
	pop {r4}
	pop {r0}
	bx r0
