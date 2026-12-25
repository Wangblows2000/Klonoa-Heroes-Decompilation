	thumb_func_start sub_08056554
sub_08056554:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	mov r6, #202
	mov r5, #0
	add r4, r1, #0
_0805655E:
	mov r1, #0
	cmp r1, r6
	bge _08056578
	add r3, r7, r5
	add r2, r6, #0
_08056568:
	ldrb r0, [r3, #0]
	add r0, r1, r0
	lsl r0, r0, #24
	lsr r1, r0, #24
	add r3, #16
	sub r2, #1
	cmp r2, #0
	bne _08056568
_08056578:
	ldrb r0, [r4, #0]
	cmp r0, r1
	beq _08056582
	mov r0, #0
	b _0805658C
_08056582:
	add r4, #1
	add r5, #1
	cmp r5, #15
	ble _0805655E
	mov r0, #1
_0805658C:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
