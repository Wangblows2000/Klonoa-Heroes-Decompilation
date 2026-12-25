	thumb_func_start sub_080510DC
sub_080510DC:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	add r5, r1, #0
	add r6, r2, #0
	cmp r4, #31
	bls _08051116
	ldr r1, [r5, #48]
	mov r0, #128
	lsl r0, r0, #20
	and r0, r1
	cmp r0, #0
	beq _08051104
	ldr r0, [r5, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	beq _08051112
_08051100:
	mov r0, #0
	b _08051130
_08051104:
	mov r0, #156
	lsl r0, r0, #19
	and r1, r0
	cmp r1, #0
	beq _08051100
	cmp r4, #32
	bne _08051100
_08051112:
	mov r0, #1
	b _08051130
_08051116:
	ldr r0, _08051138
	lsl r1, r4, #2
	add r1, r1, r0
	lsl r2, r3, #5
	ldr r3, [sp, #20]
	lsl r3, r3, #5
	mov r0, #0
	str r0, [sp, #0]
	ldr r4, [r1, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r4
_08051130:
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_08051138:
	.4byte gUnk_08252870
