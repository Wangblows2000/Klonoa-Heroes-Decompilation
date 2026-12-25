	thumb_func_start sub_08036008
sub_08036008:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r0, _0803601C
	add r0, #200
	ldr r2, [r0, #0]
	cmp r2, #0
	bne _08036024
	mov r0, #0
	b _08036054
	.align 2, 0
_0803601C:
	.4byte gUnk_03003670
_08036020:
	add r0, r4, #0
	b _08036054
_08036024:
	mov r4, #0
	ldr r0, [r2, #12]
	add r1, r2, r0
	mov r3, #0
	mov r6, #2
	ldrsh r0, [r2, r6]
	cmp r3, r0
	bge _08036050
	add r2, r0, #0
_08036036:
	ldrb r0, [r1, #24]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08036048
	cmp r1, r5
	beq _08036020
	add r4, #1
_08036048:
	add r3, #1
	add r1, #32
	cmp r3, r2
	blt _08036036
_08036050:
	mov r0, #1
	neg r0, r0
_08036054:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
