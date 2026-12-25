	thumb_func_start sub_08031C0C
sub_08031C0C:
	push {lr}
	add r1, r0, #0
	mov r2, #0
_08031C12:
	ldrb r0, [r1, #2]
	cmp r0, #0
	bne _08031C1C
	add r0, r1, #0
	b _08031C26
_08031C1C:
	add r2, #1
	add r1, #4
	cmp r2, #1
	ble _08031C12
	mov r0, #0
_08031C26:
	pop {r1}
	bx r1
