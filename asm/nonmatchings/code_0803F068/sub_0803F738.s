	thumb_func_start sub_0803F738
sub_0803F738:
	push {r4, r5, lr}
	add r4, r1, #0
	ldr r2, [r0, #56]
	mov r1, #0
	ldrsh r0, [r2, r1]
	add r1, r0, r4
	mov r5, #2
	ldrsh r3, [r2, r5]
	cmp r1, r3
	ble _0803F752
	sub r4, r3, r0
	ldrh r0, [r2, #2]
	b _0803F760
_0803F752:
	cmp r1, #0
	bge _0803F75C
	add r4, r0, #0
	mov r0, #0
	b _0803F760
_0803F75C:
	ldrh r0, [r2, #0]
	add r0, r0, r4
_0803F760:
	strh r0, [r2, #0]
	add r0, r4, #0
	pop {r4, r5}
	pop {r1}
	bx r1
