	thumb_func_start sub_08027C28
sub_08027C28:
	push {lr}
	add r3, r0, #0
	ldr r0, [r3, #48]
	mov r1, #128
	and r0, r1
	cmp r0, #0
	bne _08027C4A
	ldr r2, _08027C58
	ldrb r1, [r3, #1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r2
	ldr r1, [r0, #0]
	add r0, r3, #0
	bl _call_via_r1
_08027C4A:
	ldr r1, _08027C5C
	add r1, #240
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	pop {r0}
	bx r0
_08027C58:
	.4byte gUnk_08068720
_08027C5C:
	.4byte gUnk_03003670
