	thumb_func_start sub_08031E64
sub_08031E64:
	push {lr}
	mov r3, #0
	mov r2, #128
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r2, [r0, #0]
_08031E70:
	add r0, r2, #0
	add r0, #176
	ldr r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _08031E80
	add r0, r2, #0
	b _08031E8A
_08031E80:
	add r3, #1
	add r2, #228
	cmp r3, #15
	ble _08031E70
	mov r0, #0
_08031E8A:
	pop {r1}
	bx r1
