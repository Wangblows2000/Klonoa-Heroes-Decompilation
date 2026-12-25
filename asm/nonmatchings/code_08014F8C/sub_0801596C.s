	thumb_func_start sub_0801596C
sub_0801596C:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r5, r0, #0
	ldr r0, _0801598C
	add r6, r5, r0
	mov r1, #139
	lsl r1, r1, #3
	add r0, r5, r1
	mov r1, #0
	ldrsb r1, [r0, r1]
	cmp r1, #9
	bgt _08015990
	add r0, r1, #0
	mov r1, #1
	b _0801599C
	.align 2, 0
_0801598C:
	.4byte 0x19C4
_08015990:
	cmp r1, #99
	bgt _080159A4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #2
_0801599C:
	mov r2, sp
	bl sub_080257F4
	b _080159B2
_080159A4:
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #3
	mov r2, sp
	bl sub_080257F4
_080159B2:
	ldr r0, [r5, #4]
	mov r1, #3
	bl sub_08006538
	mov r2, #140
	lsl r2, r2, #3
	add r1, r5, r2
	ldrh r1, [r1, #0]
	mov r2, sp
	add r3, r6, #0
	bl sub_08025A30
	mov r0, #141
	lsl r0, r0, #3
	add r4, r5, r0
	add r0, r4, #0
	add r1, r6, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	ldr r2, _080159F4
	add r1, r5, r2
	mov r0, #15
	strb r0, [r1, #0]
	mov r0, #4
	strb r0, [r5, #8]
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080159F4:
	.4byte 0x45C
