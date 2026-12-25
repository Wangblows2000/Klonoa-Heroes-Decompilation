	thumb_func_start sub_0803F76C
sub_0803F76C:
	push {r4, r5, lr}
	ldr r4, [r0, #56]
	cmp r1, #100
	ble _0803F778
	mov r1, #100
	b _0803F782
_0803F778:
	mov r0, #100
	neg r0, r0
	cmp r1, r0
	bge _0803F782
	add r1, r0, #0
_0803F782:
	mov r0, #2
	ldrsh r5, [r4, r0]
	add r0, r5, #0
	mul r0, r1
	mov r1, #100
	bl __divsi3
	add r2, r0, #0
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r1, r0, r2
	cmp r1, r5
	ble _0803F7A2
	sub r2, r5, r0
	ldrh r0, [r4, #2]
	b _0803F7B0
_0803F7A2:
	cmp r1, #0
	bge _0803F7AC
	add r2, r0, #0
	mov r0, #0
	b _0803F7B0
_0803F7AC:
	ldrh r0, [r4, #0]
	add r0, r0, r2
_0803F7B0:
	strh r0, [r4, #0]
	add r0, r2, #0
	pop {r4, r5}
	pop {r1}
	bx r1
