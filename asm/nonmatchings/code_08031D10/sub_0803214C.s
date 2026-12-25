	thumb_func_start sub_0803214C
sub_0803214C:
	push {lr}
	add r1, r0, #0
	mov r2, #128
	lsl r2, r2, #2
	ldr r0, [r1, #0]
	cmp r0, r2
	ble _0803215E
	str r2, [r1, #0]
	b _08032166
_0803215E:
	cmp r0, #0
	bge _08032166
	mov r0, #0
	str r0, [r1, #0]
_08032166:
	ldr r0, [r1, #4]
	cmp r0, r2
	ble _08032170
	str r2, [r1, #4]
	b _08032178
_08032170:
	cmp r0, #0
	bge _08032178
	mov r0, #0
	str r0, [r1, #4]
_08032178:
	pop {r0}
	bx r0
