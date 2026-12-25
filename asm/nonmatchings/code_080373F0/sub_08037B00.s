	thumb_func_start sub_08037B00
sub_08037B00:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	ldr r3, _08037B74
	ldr r1, [r5, #76]
	lsl r1, r1, #2
	add r1, r1, r3
	lsl r2, r2, #24
	asr r2, r2, #24
	ldr r0, [r1, #0]
	add r0, r0, r2
	str r0, [r1, #0]
	ldr r0, [r5, #76]
	lsl r0, r0, #2
	add r1, r0, r3
	ldr r0, [r1, #0]
	cmp r0, #0
	bgt _08037B26
	mov r0, #1
	str r0, [r1, #0]
_08037B26:
	ldr r0, _08037B78
	ldr r4, _08037B7C
	mov r1, #0
	ldrsh r2, [r4, r1]
	ldr r3, [r5, #76]
	lsl r1, r3, #2
	add r1, r1, r3
	lsl r1, r1, #1
	add r2, r2, r1
	mov r1, #35
	bl sub_0804EA00
	mov r6, #0
	add r7, r4, #0
	mov r5, #0
_08037B44:
	mov r0, #0
	ldrsh r2, [r7, r0]
	lsl r4, r6, #2
	add r2, r2, r5
	ldr r0, _08037B80
	mov r1, #60
	bl sub_0804EA00
	ldr r0, _08037B74
	add r4, r4, r0
	ldr r0, [r4, #0]
	mov r1, #0
	ldrsh r2, [r7, r1]
	add r2, r2, r5
	mov r1, #140
	bl sub_0804EA10
	add r5, #10
	add r6, #1
	cmp r6, #11
	ble _08037B44
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08037B74:
	.4byte gUnk_030030C0
_08037B78:
	.4byte gUnk_0806914C
_08037B7C:
	.4byte gUnk_082516D0
_08037B80:
	.4byte gUnk_080694BC
