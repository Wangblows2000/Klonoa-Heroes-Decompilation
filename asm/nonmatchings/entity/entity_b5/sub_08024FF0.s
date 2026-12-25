	thumb_func_start sub_08024FF0
sub_08024FF0:
	push {r4, r5, lr}
	sub sp, #4
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #56]
	add r0, #48
	ldrb r1, [r0, #0]
	mov r0, #2
	and r0, r1
	lsl r0, r0, #24
	asr r0, r0, #24
	neg r0, r0
	asr r1, r0, #31
	mov r0, #128
	lsl r0, r0, #18
	and r1, r0
	mov r0, #1
	and r0, r4
	cmp r0, #0
	beq _08025022
	mov r0, #128
	lsl r0, r0, #17
	orr r1, r0
	mov r2, #20
	b _08025024
_08025022:
	mov r2, #1
_08025024:
	mov r3, #10
	mov r0, #2
	and r0, r4
	cmp r0, #0
	beq _08025032
	mov r3, #20
	mov r2, #1
_08025032:
	add r0, r3, #0
	str r5, [sp, #0]
	mov r3, #16
	bl sub_0804178C
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
