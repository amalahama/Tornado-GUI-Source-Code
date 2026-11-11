// ============================================================================
// Tornado AMP GUI - Decompiled Subsystem Module: gameplay_ipc.c
// Total Functions: 112
// Target: 16-bit x86 Real Mode / Zortech C++ 3.0r1 Runtime
// ============================================================================

#include "../include/tornado_types.h"
#include "../include/tornado_symbols.h"
#include "../include/tornado_ipc.h"

/**
 * @brief Flush pending IPC command packets and acknowledge receipt (near at 277e:000b)
 *
 * Calls low-level DOS I/O flusher to acknowledge pending inter-process command messages.
 *
 * @param void
 * @return void
 */

void ipc_flush_command_queue(void)

{
  dos_io_0070();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Allocate shared memory IPC packet slot for inter-process messaging (near at 277e:0014)
 *
 * Locates available slot in circular shared memory packet buffer and returns pointer.
 *
 * @param slot_flags: Packet allocation control flags
 * @param packet_type: IPC packet command type identifier
 * @param payload_size: Payload byte size
 * @return Pointer to allocated packet slot header in shared memory
 */

undefined2 * ipc_alloc_packet_slot(undefined2 arg_1,uint arg_2,uint arg_3)

{
  undefined2 *p_uint_buf_1;
  ulong word_val_2;
  uint word_val_3;
  int idx_val_4;
  int saved_bp;
  undefined2 *p_uint_buf_5;
  undefined2 *p_uint_buf_6;
  
  if ((arg_3 != 1) &&
     (word_val_2 = (ulong)arg_2, arg_2 = (uint)(word_val_2 * arg_3), (int)(word_val_2 * arg_3 >> 0x10) != 0
     )) {
    return (undefined2 *)0x0;
  }
  p_uint_buf_6 = (undefined2 *)ipc_enqueue_outbound_packet(0x277e,arg_2,saved_bp + 1);
  idx_val_4 = (int)((ulong)p_uint_buf_6 >> 0x10);
  p_uint_buf_5 = (undefined2 *)p_uint_buf_6;
  if (idx_val_4 != 0) {
    word_val_3 = (uint)p_uint_buf_5[-1] >> 1;
    while (word_val_3 = word_val_3 - 1, word_val_3 != 0) {
      p_uint_buf_1 = p_uint_buf_5;
      p_uint_buf_5 = p_uint_buf_5 + 1;
      *p_uint_buf_1 = 0;
    }
  }
  return p_uint_buf_6;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Alternate packet slot allocator for asynchronous flight events (near at 277e:0015)
 *
 * Allocates high-priority packet slot for asynchronous events from flight simulator.
 *
 * @param slot_flags: Allocation flags
 * @param packet_type: Command type identifier
 * @param payload_size: Payload size
 * @return Pointer to allocated packet slot header
 */

undefined2 * ipc_alloc_packet_slot_alt(undefined2 arg_1,uint arg_2,uint arg_3)

{
  undefined2 *p_uint_buf_1;
  ulong word_val_2;
  uint word_val_3;
  int idx_val_4;
  undefined2 *p_uint_buf_5;
  undefined2 *p_uint_buf_6;
  
  if ((arg_3 != 1) &&
     (word_val_2 = (ulong)arg_2, arg_2 = (uint)(word_val_2 * arg_3), (int)(word_val_2 * arg_3 >> 0x10) != 0
     )) {
    return (undefined2 *)0x0;
  }
  p_uint_buf_6 = (undefined2 *)ipc_enqueue_outbound_packet(0x277e,arg_2);
  idx_val_4 = (int)((ulong)p_uint_buf_6 >> 0x10);
  p_uint_buf_5 = (undefined2 *)p_uint_buf_6;
  if (idx_val_4 != 0) {
    word_val_3 = (uint)p_uint_buf_5[-1] >> 1;
    while (word_val_3 = word_val_3 - 1, word_val_3 != 0) {
      p_uint_buf_1 = p_uint_buf_5;
      p_uint_buf_5 = p_uint_buf_5 + 1;
      *p_uint_buf_1 = 0;
    }
  }
  return p_uint_buf_6;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Enqueue outbound gameplay state packet into transmission ring (near at 277e:007c)
 *
 * Enqueues serialized mission state packet into shared memory queue and updates head pointer.
 *
 * @param packet_flags: Packet routing flags
 * @param packet_id: Unique packet sequence number
 * @return Pointer to queued packet buffer
 */

uint * ipc_enqueue_outbound_packet(undefined2 arg_1,int arg_2)

{
  uint word_val_1;
  int idx_val_2;
  uint *p_uint_buf_3;
  uint word_val_4;
  uint word_val_5;
  uint *p_uint_buf_6;
  uint *p_uint_buf_7;
  undefined2 word_val_8;
  undefined2 saved_ds;
  uint word_val_9;
  undefined4 word_val_10;
  
  word_val_8 = 0x277e;
  while (*(int *)0xc26e == -1) {
    word_val_1 = *(uint *)0xc268 & 0xf;
    idx_val_2 = *(int *)0xc26a + (*(uint *)0xc268 >> 4);
    *(int *)0xc26a = idx_val_2;
    *(uint *)0xc268 = word_val_1;
    *(int *)0xc270 = idx_val_2;
    *(uint *)0xc26e = word_val_1;
  }
  do {
    while( true ) {
      word_val_1 = arg_2 + 3U & 0xfffe;
      if (word_val_1 < 4) goto LAB_277e_00e9;
      if (word_val_1 < 6) {
        word_val_1 = 6;
      }
      p_uint_buf_6 = (uint *)*(int *)0xc268;
      word_val_9 = *(uint *)0xc26a;
      do {
        p_uint_buf_3 = (uint *)*p_uint_buf_6;
        word_val_4 = p_uint_buf_6[1];
        if (word_val_1 <= p_uint_buf_3[2]) {
          if ((word_val_1 < 0xfffa) && (word_val_1 + 6 <= p_uint_buf_3[2])) {
            p_uint_buf_7 = (uint *)((int)p_uint_buf_3 + word_val_1 & 0xf);
            word_val_5 = word_val_4 + ((int)p_uint_buf_3 + word_val_1 >> 4);
            p_uint_buf_7[2] = p_uint_buf_3[2] - word_val_1;
            *p_uint_buf_7 = *p_uint_buf_3;
            p_uint_buf_7[1] = p_uint_buf_3[1];
            p_uint_buf_6[1] = word_val_5;
            *p_uint_buf_6 = (uint)p_uint_buf_7;
            *p_uint_buf_3 = word_val_1;
          }
          else {
            word_val_1 = *p_uint_buf_3;
            p_uint_buf_6[1] = p_uint_buf_3[1];
            *p_uint_buf_6 = word_val_1;
            *p_uint_buf_3 = p_uint_buf_3[2];
          }
          p_uint_buf_3 = p_uint_buf_3 + 1;
          *(uint *)0xc270 = word_val_9;
          *(undefined2 *)0xc26e = p_uint_buf_6;
          goto LAB_277e_0159;
        }
        p_uint_buf_6 = p_uint_buf_3;
        word_val_9 = word_val_4;
      } while ((word_val_4 != *(uint *)0xc26a) || (p_uint_buf_3 != (uint *)*(int *)0xc268));
      if ((byte)(word_val_1 >> 8) < 2) {
        word_val_1 = 0x200;
      }
      word_val_10 = serial_comm_000c(word_val_8,word_val_1);
      if ((int)word_val_10 == -1) break;
      ipc_release_packet_slot(0x2e73,(int)word_val_10 + 2,(int)((ulong)word_val_10 >> 0x10));
      word_val_8 = 0x277e;
    }
    idx_val_2 = (*(code *)*(undefined2 *)0xc288)(0x2e73);
    word_val_8 = 0x2e73;
  } while (idx_val_2 != 0);
LAB_277e_00e9:
  p_uint_buf_3 = (uint *)0x0;
  word_val_4 = 0;
LAB_277e_0159:
  return (uint *)CONCAT22(word_val_4,p_uint_buf_3);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Enqueue flight simulator control command packet (near at 277e:0083)
 *
 * Enqueues flight control command into simulator IPC buffer.
 *
 * @param command_flags: Command priority flags
 * @param command_id: Simulator command code
 * @return Pointer to queued command packet
 */

uint * ipc_enqueue_flight_command(undefined2 arg_1,int arg_2)

{
  uint word_val_1;
  int idx_val_2;
  uint *p_uint_buf_3;
  uint word_val_4;
  uint word_val_5;
  uint *p_uint_buf_6;
  uint *p_uint_buf_7;
  undefined2 word_val_8;
  undefined2 saved_ds;
  uint word_val_9;
  undefined4 word_val_10;
  
  word_val_8 = 0x277e;
  do {
    while( true ) {
      word_val_1 = arg_2 + 3U & 0xfffe;
      if (word_val_1 < 4) goto LAB_277e_00e9;
      if (word_val_1 < 6) {
        word_val_1 = 6;
      }
      p_uint_buf_6 = (uint *)*(int *)0xc268;
      word_val_9 = *(uint *)0xc26a;
      do {
        p_uint_buf_3 = (uint *)*p_uint_buf_6;
        word_val_4 = p_uint_buf_6[1];
        if (word_val_1 <= p_uint_buf_3[2]) {
          if ((word_val_1 < 0xfffa) && (word_val_1 + 6 <= p_uint_buf_3[2])) {
            p_uint_buf_7 = (uint *)((int)p_uint_buf_3 + word_val_1 & 0xf);
            word_val_5 = word_val_4 + ((int)p_uint_buf_3 + word_val_1 >> 4);
            p_uint_buf_7[2] = p_uint_buf_3[2] - word_val_1;
            *p_uint_buf_7 = *p_uint_buf_3;
            p_uint_buf_7[1] = p_uint_buf_3[1];
            p_uint_buf_6[1] = word_val_5;
            *p_uint_buf_6 = (uint)p_uint_buf_7;
            *p_uint_buf_3 = word_val_1;
          }
          else {
            word_val_1 = *p_uint_buf_3;
            p_uint_buf_6[1] = p_uint_buf_3[1];
            *p_uint_buf_6 = word_val_1;
            *p_uint_buf_3 = p_uint_buf_3[2];
          }
          p_uint_buf_3 = p_uint_buf_3 + 1;
          *(uint *)0xc270 = word_val_9;
          *(undefined2 *)0xc26e = p_uint_buf_6;
          goto LAB_277e_0159;
        }
        p_uint_buf_6 = p_uint_buf_3;
        word_val_9 = word_val_4;
      } while ((word_val_4 != *(uint *)0xc26a) || (p_uint_buf_3 != (uint *)*(int *)0xc268));
      if ((byte)(word_val_1 >> 8) < 2) {
        word_val_1 = 0x200;
      }
      word_val_10 = serial_comm_000c(word_val_8,word_val_1);
      if ((int)word_val_10 == -1) break;
      ipc_release_packet_slot(0x2e73,(int)word_val_10 + 2,(int)((ulong)word_val_10 >> 0x10));
      word_val_8 = 0x277e;
    }
    idx_val_2 = (*(code *)*(undefined2 *)0xc288)(0x2e73);
    word_val_8 = 0x2e73;
  } while (idx_val_2 != 0);
LAB_277e_00e9:
  p_uint_buf_3 = (uint *)0x0;
  word_val_4 = 0;
LAB_277e_0159:
  return (uint *)CONCAT22(word_val_4,p_uint_buf_3);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Enqueue real-time telemetry update packet for 3D flight engine (near at 277e:0084)
 *
 * Enqueues telemetry packet with aircraft position, orientation, and engine parameters.
 *
 * @param telemetry_flags: Telemetry flags
 * @param telemetry_id: Telemetry update ID
 * @return Pointer to queued telemetry packet
 */

uint * ipc_enqueue_telemetry_packet(undefined2 arg_1,int arg_2)

{
  uint word_val_1;
  int idx_val_2;
  uint *p_uint_buf_3;
  uint word_val_4;
  uint word_val_5;
  uint *p_uint_buf_6;
  uint *p_uint_buf_7;
  undefined2 word_val_8;
  undefined2 saved_ds;
  uint word_val_9;
  undefined4 word_val_10;
  
  word_val_8 = 0x277e;
  do {
    while( true ) {
      word_val_1 = arg_2 + 3U & 0xfffe;
      if (word_val_1 < 4) goto LAB_277e_00e9;
      if (word_val_1 < 6) {
        word_val_1 = 6;
      }
      p_uint_buf_6 = (uint *)*(int *)0xc268;
      word_val_9 = *(uint *)0xc26a;
      do {
        p_uint_buf_3 = (uint *)*p_uint_buf_6;
        word_val_4 = p_uint_buf_6[1];
        if (word_val_1 <= p_uint_buf_3[2]) {
          if ((word_val_1 < 0xfffa) && (word_val_1 + 6 <= p_uint_buf_3[2])) {
            p_uint_buf_7 = (uint *)((int)p_uint_buf_3 + word_val_1 & 0xf);
            word_val_5 = word_val_4 + ((int)p_uint_buf_3 + word_val_1 >> 4);
            p_uint_buf_7[2] = p_uint_buf_3[2] - word_val_1;
            *p_uint_buf_7 = *p_uint_buf_3;
            p_uint_buf_7[1] = p_uint_buf_3[1];
            p_uint_buf_6[1] = word_val_5;
            *p_uint_buf_6 = (uint)p_uint_buf_7;
            *p_uint_buf_3 = word_val_1;
          }
          else {
            word_val_1 = *p_uint_buf_3;
            p_uint_buf_6[1] = p_uint_buf_3[1];
            *p_uint_buf_6 = word_val_1;
            *p_uint_buf_3 = p_uint_buf_3[2];
          }
          p_uint_buf_3 = p_uint_buf_3 + 1;
          *(uint *)0xc270 = word_val_9;
          *(undefined2 *)0xc26e = p_uint_buf_6;
          goto LAB_277e_0159;
        }
        p_uint_buf_6 = p_uint_buf_3;
        word_val_9 = word_val_4;
      } while ((word_val_4 != *(uint *)0xc26a) || (p_uint_buf_3 != (uint *)*(int *)0xc268));
      if ((byte)(word_val_1 >> 8) < 2) {
        word_val_1 = 0x200;
      }
      word_val_10 = serial_comm_000c(word_val_8,word_val_1);
      if ((int)word_val_10 == -1) break;
      ipc_release_packet_slot(0x2e73,(int)word_val_10 + 2,(int)((ulong)word_val_10 >> 0x10));
      word_val_8 = 0x277e;
    }
    idx_val_2 = (*(code *)*(undefined2 *)0xc288)(0x2e73);
    word_val_8 = 0x2e73;
  } while (idx_val_2 != 0);
LAB_277e_00e9:
  p_uint_buf_3 = (uint *)0x0;
  word_val_4 = 0;
LAB_277e_0159:
  return (uint *)CONCAT22(word_val_4,p_uint_buf_3);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Dispatch inbound IPC packet to registered subsystem handlers (near at 277e:0163)
 *
 * Decodes packet command header and dispatches payload to appropriate subsystem handler.
 *
 * @param dispatch_flags: Dispatch control flags
 * @param p_packet_buf: Pointer to packet buffer in shared memory
 * @param packet_len: Packet length in bytes
 * @return Pointer to dispatch result or response packet
 */

uint * ipc_dispatch_inbound_packet(undefined2 arg_1,uint *arg_2,uint arg_3)

{
  uint *p_uint_buf_1;
  uint word_val_2;
  uint *p_uint_buf_3;
  uint word_val_4;
  uint word_val_5;
  uint word_val_6;
  int idx_val_7;
  int saved_bp;
  uint word_val_8;
  uint *p_uint_buf_9;
  uint *p_uint_buf_10;
  uint saved_ds;
  bool flag_b_11;
  uint *p_uint_buf_12;
  
  if (arg_3 != 0) {
    if (arg_2._2_2_ == 0 && (uint *)arg_2 == (uint *)0x0) {
      p_uint_buf_3 = (uint *)ipc_enqueue_outbound_packet(0x277e,arg_3,saved_bp + 1);
      return p_uint_buf_3;
    }
    p_uint_buf_3 = (uint *)arg_2 + -1;
    if (arg_3 < 0xfffd) {
      word_val_6 = arg_3 + 3 & 0xfffe;
      if (word_val_6 < 6) {
        word_val_6 = CONCAT11((char)(word_val_6 >> 8),6);
      }
      word_val_5 = *p_uint_buf_3 - word_val_6;
      if (word_val_6 <= *p_uint_buf_3) {
        if (word_val_5 < 6) {
          return (uint *)arg_2;
        }
        p_uint_buf_10 = (uint *)((int)p_uint_buf_3 + word_val_6);
        *p_uint_buf_10 = word_val_5;
        *p_uint_buf_3 = word_val_6;
        ipc_release_packet_slot(0x277e,((uint)p_uint_buf_10 & 0xf) + 2,arg_2._2_2_ + ((uint)p_uint_buf_10 >> 4));
        return (uint *)arg_2;
      }
      p_uint_buf_12 = (uint *)ipc_enqueue_outbound_packet(0x277e,arg_3,saved_bp + 1);
      idx_val_7 = (int)((ulong)p_uint_buf_12 >> 0x10);
      p_uint_buf_3 = (uint *)p_uint_buf_12;
      if (idx_val_7 != 0) {
        word_val_6 = ((uint *)arg_2)[-1];
        if (p_uint_buf_3[-1] < word_val_6) {
          word_val_6 = p_uint_buf_3[-1];
        }
        word_val_6 = word_val_6 >> 1;
        p_uint_buf_10 = (uint *)arg_2;
        p_uint_buf_9 = p_uint_buf_3;
        while (word_val_6 = word_val_6 - 1, word_val_6 != 0) {
          p_uint_buf_1 = p_uint_buf_9;
          p_uint_buf_9 = p_uint_buf_9 + 1;
          p_uint_buf_12 = p_uint_buf_10;
          p_uint_buf_10 = p_uint_buf_10 + 1;
          *p_uint_buf_1 = *p_uint_buf_12;
        }
        ipc_release_packet_slot(0x277e,(uint *)arg_2,arg_2._2_2_,idx_val_7);
        return p_uint_buf_3;
      }
    }
    return (uint *)0x0;
  }
  if (arg_2._2_2_ != 0 || (uint *)arg_2 != (uint *)0x0) {
    if (((ulong)arg_2 & 1) != 0) {
      p_uint_buf_3 = (uint *)ipc_flush_command_queue();
      return p_uint_buf_3;
    }
    p_uint_buf_3 = (uint *)arg_2 + -1;
    word_val_6 = *(uint *)0xc270;
    flag_b_11 = word_val_6 < arg_2._2_2_;
    if (word_val_6 == arg_2._2_2_) {
      flag_b_11 = (uint *)*(undefined2 *)0xc26e < p_uint_buf_3;
    }
    p_uint_buf_10 = (uint *)*(undefined2 *)0xc26e;
    if (!flag_b_11) {
      word_val_6 = saved_ds;
      p_uint_buf_10 = (uint *)0xc268;
    }
    do {
      p_uint_buf_9 = p_uint_buf_10;
      word_val_5 = word_val_6;
      word_val_6 = p_uint_buf_9[1];
      p_uint_buf_10 = (uint *)*p_uint_buf_9;
      if ((arg_2._2_2_ <= word_val_6) && ((word_val_6 != arg_2._2_2_ || (p_uint_buf_3 < p_uint_buf_10)))) break;
      flag_b_11 = word_val_6 < word_val_5;
      if (word_val_6 == word_val_5) {
        flag_b_11 = p_uint_buf_10 < p_uint_buf_9;
      }
    } while (!flag_b_11 && (word_val_6 != word_val_5 || p_uint_buf_10 != p_uint_buf_9));
    *(uint *)0xc270 = word_val_5;
    *(undefined2 *)0xc26e = p_uint_buf_9;
    ((uint *)arg_2)[1] = *p_uint_buf_3;
    *arg_2 = word_val_6;
    *p_uint_buf_3 = (uint)p_uint_buf_10;
    p_uint_buf_9[1] = arg_2._2_2_;
    *p_uint_buf_9 = (uint)p_uint_buf_3;
    if (word_val_5 + ((int)p_uint_buf_9 + p_uint_buf_9[2] >> 4) != arg_2._2_2_ ||
        (uint *)((int)p_uint_buf_9 + p_uint_buf_9[2] & 0xf) != p_uint_buf_3) {
      word_val_5 = arg_2._2_2_;
      p_uint_buf_9 = p_uint_buf_3;
    }
    while( true ) {
      word_val_6 = p_uint_buf_9[1];
      p_uint_buf_3 = (uint *)*p_uint_buf_9;
      if (word_val_5 + ((int)p_uint_buf_9 + p_uint_buf_9[2] >> 4) != word_val_6 ||
          (uint *)((int)p_uint_buf_9 + p_uint_buf_9[2] & 0xf) != p_uint_buf_3) break;
      word_val_8 = p_uint_buf_9[2] + p_uint_buf_3[2];
      if (CARRY2(p_uint_buf_9[2],p_uint_buf_3[2])) {
        word_val_4 = word_val_5 + 0xfff;
        word_val_2 = *p_uint_buf_3;
        p_uint_buf_9[1] = p_uint_buf_3[1];
        *p_uint_buf_9 = word_val_2;
        p_uint_buf_9[2] = word_val_8 + 0x10;
        p_uint_buf_9[1] = word_val_4;
        *p_uint_buf_9 = (uint)p_uint_buf_9;
        p_uint_buf_9[2] = 0xfff0;
        word_val_5 = word_val_4;
      }
      else {
        p_uint_buf_9[2] = word_val_8;
        *p_uint_buf_9 = *p_uint_buf_3;
        p_uint_buf_9[1] = p_uint_buf_3[1];
      }
    }
  }
  return (uint *)0x0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Process all pending inbound packets in shared memory ring buffer (near at 277e:0164)
 *
 * Iterates through ring buffer, dispatching all pending packets until queue is empty.
 *
 * @param queue_flags: Queue processing control flags
 * @param p_queue_buf: Pointer to ring buffer
 * @param max_packets: Maximum packets to process
 * @return Pointer to last processed packet buffer
 */

uint * ipc_process_packet_queue(undefined2 arg_1,uint *arg_2,uint arg_3)

{
  uint *p_uint_buf_1;
  uint word_val_2;
  uint *p_uint_buf_3;
  uint word_val_4;
  uint word_val_5;
  uint word_val_6;
  int idx_val_7;
  uint word_val_8;
  uint *p_uint_buf_9;
  uint *p_uint_buf_10;
  uint saved_ds;
  bool flag_b_11;
  uint *p_uint_buf_12;
  
  if (arg_3 != 0) {
    if (arg_2._2_2_ == 0 && (uint *)arg_2 == (uint *)0x0) {
      p_uint_buf_3 = (uint *)ipc_enqueue_outbound_packet(0x277e,arg_3);
      return p_uint_buf_3;
    }
    p_uint_buf_3 = (uint *)arg_2 + -1;
    if (arg_3 < 0xfffd) {
      word_val_6 = arg_3 + 3 & 0xfffe;
      if (word_val_6 < 6) {
        word_val_6 = CONCAT11((char)(word_val_6 >> 8),6);
      }
      word_val_5 = *p_uint_buf_3 - word_val_6;
      if (word_val_6 <= *p_uint_buf_3) {
        if (word_val_5 < 6) {
          return (uint *)arg_2;
        }
        p_uint_buf_10 = (uint *)((int)p_uint_buf_3 + word_val_6);
        *p_uint_buf_10 = word_val_5;
        *p_uint_buf_3 = word_val_6;
        ipc_release_packet_slot(0x277e,((uint)p_uint_buf_10 & 0xf) + 2,arg_2._2_2_ + ((uint)p_uint_buf_10 >> 4));
        return (uint *)arg_2;
      }
      p_uint_buf_12 = (uint *)ipc_enqueue_outbound_packet(0x277e,arg_3);
      idx_val_7 = (int)((ulong)p_uint_buf_12 >> 0x10);
      p_uint_buf_3 = (uint *)p_uint_buf_12;
      if (idx_val_7 != 0) {
        word_val_6 = ((uint *)arg_2)[-1];
        if (p_uint_buf_3[-1] < word_val_6) {
          word_val_6 = p_uint_buf_3[-1];
        }
        word_val_6 = word_val_6 >> 1;
        p_uint_buf_10 = (uint *)arg_2;
        p_uint_buf_9 = p_uint_buf_3;
        while (word_val_6 = word_val_6 - 1, word_val_6 != 0) {
          p_uint_buf_1 = p_uint_buf_9;
          p_uint_buf_9 = p_uint_buf_9 + 1;
          p_uint_buf_12 = p_uint_buf_10;
          p_uint_buf_10 = p_uint_buf_10 + 1;
          *p_uint_buf_1 = *p_uint_buf_12;
        }
        ipc_release_packet_slot(0x277e,(uint *)arg_2,arg_2._2_2_,idx_val_7);
        return p_uint_buf_3;
      }
    }
    return (uint *)0x0;
  }
  if (arg_2._2_2_ != 0 || (uint *)arg_2 != (uint *)0x0) {
    if (((ulong)arg_2 & 1) != 0) {
      p_uint_buf_3 = (uint *)ipc_flush_command_queue();
      return p_uint_buf_3;
    }
    p_uint_buf_3 = (uint *)arg_2 + -1;
    word_val_6 = *(uint *)0xc270;
    flag_b_11 = word_val_6 < arg_2._2_2_;
    if (word_val_6 == arg_2._2_2_) {
      flag_b_11 = (uint *)*(undefined2 *)0xc26e < p_uint_buf_3;
    }
    p_uint_buf_10 = (uint *)*(undefined2 *)0xc26e;
    if (!flag_b_11) {
      word_val_6 = saved_ds;
      p_uint_buf_10 = (uint *)0xc268;
    }
    do {
      p_uint_buf_9 = p_uint_buf_10;
      word_val_5 = word_val_6;
      word_val_6 = p_uint_buf_9[1];
      p_uint_buf_10 = (uint *)*p_uint_buf_9;
      if ((arg_2._2_2_ <= word_val_6) && ((word_val_6 != arg_2._2_2_ || (p_uint_buf_3 < p_uint_buf_10)))) break;
      flag_b_11 = word_val_6 < word_val_5;
      if (word_val_6 == word_val_5) {
        flag_b_11 = p_uint_buf_10 < p_uint_buf_9;
      }
    } while (!flag_b_11 && (word_val_6 != word_val_5 || p_uint_buf_10 != p_uint_buf_9));
    *(uint *)0xc270 = word_val_5;
    *(undefined2 *)0xc26e = p_uint_buf_9;
    ((uint *)arg_2)[1] = *p_uint_buf_3;
    *arg_2 = word_val_6;
    *p_uint_buf_3 = (uint)p_uint_buf_10;
    p_uint_buf_9[1] = arg_2._2_2_;
    *p_uint_buf_9 = (uint)p_uint_buf_3;
    if (word_val_5 + ((int)p_uint_buf_9 + p_uint_buf_9[2] >> 4) != arg_2._2_2_ ||
        (uint *)((int)p_uint_buf_9 + p_uint_buf_9[2] & 0xf) != p_uint_buf_3) {
      word_val_5 = arg_2._2_2_;
      p_uint_buf_9 = p_uint_buf_3;
    }
    while( true ) {
      word_val_6 = p_uint_buf_9[1];
      p_uint_buf_3 = (uint *)*p_uint_buf_9;
      if (word_val_5 + ((int)p_uint_buf_9 + p_uint_buf_9[2] >> 4) != word_val_6 ||
          (uint *)((int)p_uint_buf_9 + p_uint_buf_9[2] & 0xf) != p_uint_buf_3) break;
      word_val_8 = p_uint_buf_9[2] + p_uint_buf_3[2];
      if (CARRY2(p_uint_buf_9[2],p_uint_buf_3[2])) {
        word_val_4 = word_val_5 + 0xfff;
        word_val_2 = *p_uint_buf_3;
        p_uint_buf_9[1] = p_uint_buf_3[1];
        *p_uint_buf_9 = word_val_2;
        p_uint_buf_9[2] = word_val_8 + 0x10;
        p_uint_buf_9[1] = word_val_4;
        *p_uint_buf_9 = (uint)p_uint_buf_9;
        p_uint_buf_9[2] = 0xfff0;
        word_val_5 = word_val_4;
      }
      else {
        p_uint_buf_9[2] = word_val_8;
        *p_uint_buf_9 = *p_uint_buf_3;
        p_uint_buf_9[1] = p_uint_buf_3[1];
      }
    }
  }
  return (uint *)0x0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Release shared memory packet slot back to free pool (near at 277e:021f)
 *
 * Marks packet slot as consumed and advances tail offset pointer.
 *
 * @param release_flags: Release control flags
 * @param p_packet_slot: Pointer to packet slot to free
 * @param slot_size: Size of slot in bytes
 * @return void
 */

void ipc_release_packet_slot(undefined2 arg_1,uint *arg_2,uint arg_3)

{
  uint word_val_1;
  uint *p_uint_buf_2;
  uint word_val_3;
  uint word_val_4;
  uint word_val_5;
  uint word_val_6;
  uint *p_uint_buf_7;
  uint *p_uint_buf_8;
  uint saved_ds;
  bool flag_b_9;
  
  if (arg_3 != 0 || arg_2 != (uint *)0x0) {
    if (((uint)arg_2 & 1) != 0) {
      ipc_flush_command_queue();
      return;
    }
    p_uint_buf_8 = arg_2 + -1;
    word_val_1 = *(uint *)0xc270;
    flag_b_9 = word_val_1 < arg_3;
    if (word_val_1 == arg_3) {
      flag_b_9 = (uint *)*(uint *)0xc26e < p_uint_buf_8;
    }
    p_uint_buf_2 = (uint *)*(uint *)0xc26e;
    if (!flag_b_9) {
      word_val_1 = saved_ds;
      p_uint_buf_2 = (uint *)0xc268;
    }
    do {
      p_uint_buf_7 = p_uint_buf_2;
      word_val_5 = word_val_1;
      word_val_1 = p_uint_buf_7[1];
      p_uint_buf_2 = (uint *)*p_uint_buf_7;
      if ((arg_3 <= word_val_1) && ((word_val_1 != arg_3 || (p_uint_buf_8 < p_uint_buf_2)))) break;
      flag_b_9 = word_val_1 < word_val_5;
      if (word_val_1 == word_val_5) {
        flag_b_9 = p_uint_buf_2 < p_uint_buf_7;
      }
    } while (!flag_b_9 && (word_val_1 != word_val_5 || p_uint_buf_2 != p_uint_buf_7));
    *(uint *)0xc270 = word_val_5;
    *(undefined2 *)0xc26e = p_uint_buf_7;
    arg_2[1] = *p_uint_buf_8;
    *arg_2 = word_val_1;
    *p_uint_buf_8 = (uint)p_uint_buf_2;
    p_uint_buf_7[1] = arg_3;
    *p_uint_buf_7 = (uint)p_uint_buf_8;
    if (word_val_5 + ((int)p_uint_buf_7 + p_uint_buf_7[2] >> 4) != arg_3 ||
        (uint *)((int)p_uint_buf_7 + p_uint_buf_7[2] & 0xf) != p_uint_buf_8) {
      word_val_5 = arg_3;
      p_uint_buf_7 = p_uint_buf_8;
    }
    while( true ) {
      word_val_1 = p_uint_buf_7[1];
      p_uint_buf_8 = (uint *)*p_uint_buf_7;
      if (word_val_5 + ((int)p_uint_buf_7 + p_uint_buf_7[2] >> 4) != word_val_1 ||
          (uint *)((int)p_uint_buf_7 + p_uint_buf_7[2] & 0xf) != p_uint_buf_8) break;
      word_val_6 = p_uint_buf_7[2] + p_uint_buf_8[2];
      if (CARRY2(p_uint_buf_7[2],p_uint_buf_8[2])) {
        word_val_4 = word_val_5 + 0xfff;
        word_val_3 = *p_uint_buf_8;
        p_uint_buf_7[1] = p_uint_buf_8[1];
        *p_uint_buf_7 = word_val_3;
        p_uint_buf_7[2] = word_val_6 + 0x10;
        p_uint_buf_7[1] = word_val_4;
        *p_uint_buf_7 = (uint)p_uint_buf_7;
        p_uint_buf_7[2] = 0xfff0;
        word_val_5 = word_val_4;
      }
      else {
        p_uint_buf_7[2] = word_val_6;
        *p_uint_buf_7 = *p_uint_buf_8;
        p_uint_buf_7[1] = p_uint_buf_8[1];
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Open existing mission briefing/data file via DOS INT 21h AH=3Dh (near at 27b0:000c)
 *
 * Invokes DOS INT 21h AH=3Dh service to open mission file and returns DOS file handle.
 *
 * @param void
 * @return File handle on success, or 0xFFFF with errno set in g_dos_error_code on error
 */

undefined2 dos_file_open(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined1 reg_cf;
  undefined2 stack_arg_00000000;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
    word_val_2 = 0xffff;
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Create new mission briefing/data file via DOS INT 21h AH=3Ch (near at 27b0:0010)
 *
 * Invokes DOS INT 21h AH=3Ch to create new or truncate existing mission file.
 *
 * @param void
 * @return File handle on success, or 0xFFFF on error
 */

undefined2 dos_file_create(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined1 reg_cf;
  undefined2 stack_arg_00000000;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
    word_val_2 = 0xffff;
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Create exclusive new mission file via DOS INT 21h AH=5Bh (near at 27b0:0012)
 *
 * Fails if file already exists, ensuring atomic creation of mission transfer files.
 *
 * @param void
 * @return File handle on success, or 0xFFFF on error
 */

undefined2 dos_file_create_exclusive(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined1 reg_cf;
  undefined2 stack_arg_00000000;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
    word_val_2 = 0xffff;
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Close open file descriptor via DOS INT 21h AH=3Eh (near at 27b0:0034)
 *
 * Closes MS-DOS file handle and releases operating system handle table entry.
 *
 * @param void
 * @return Zero on success, or 0xFFFF on error
 */

undefined2 dos_file_close(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined1 reg_cf;
  undefined2 stack_arg_00000000;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
    word_val_2 = 0xffff;
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Duplicate file handle via DOS INT 21h AH=45h (near at 27b0:0045)
 *
 * Duplicates file handle for IPC redirect or simultaneous read/write operations.
 *
 * @param void
 * @return void
 */

void dos_file_dup_handle(void)

{
  code *p_char_buf_1;
  
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read file data into memory with cache verification via INT 21h AH=3Fh (near at 27b0:004d)
 *
 * Reads requested byte count from file into destination buffer with error retries.
 *
 * @param void
 * @return Number of bytes actually read, or negative error code on failure
 */

int dos_file_read_buffered(void)

{
  code *p_char_buf_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_ds;
  bool flag_b_5;
  bool flag_b_6;
  uint stack_arg_00000008;
  
  word_val_2 = stack_arg_00000008 & 0xff8f;
  if (*(char *)0xbe28 < '\x03') {
    word_val_2 = stack_arg_00000008 & 0xff07;
  }
  flag_b_5 = false;
  idx_val_3 = dos_file_dup_handle();
  if (flag_b_5) {
    if ((idx_val_3 == 2) && ((word_val_2 & 0x100) != 0)) {
      flag_b_6 = false;
      idx_val_3 = dos_file_dup_handle();
      flag_b_5 = true;
      if (flag_b_6) goto LAB_27b0_008d;
      flag_b_6 = false;
      p_char_buf_1 = (code *)swi(0x21);
      idx_val_3 = (*p_char_buf_1)();
      flag_b_5 = true;
      if (flag_b_6) goto LAB_27b0_008d;
      goto LAB_27b0_00bb;
    }
  }
  else {
    p_char_buf_1 = (code *)swi(0x21);
    (*p_char_buf_1)();
    if ((word_val_2 & 0x500) != 0x500) {
LAB_27b0_00bb:
      flag_b_5 = false;
      idx_val_3 = dos_file_dup_handle();
      if (!flag_b_5) {
        flag_b_6 = false;
        idx_val_4 = idx_val_3;
        if ((word_val_2 & 0x200) == 0) {
          flag_b_6 = false;
          if ((word_val_2 & 8) != 0) {
            p_char_buf_1 = (code *)swi(0x21);
            idx_val_3 = (*p_char_buf_1)();
            flag_b_5 = true;
            if (flag_b_6) goto LAB_27b0_008d;
          }
        }
        else {
          p_char_buf_1 = (code *)swi(0x21);
          idx_val_3 = (*p_char_buf_1)();
          flag_b_5 = true;
          if (flag_b_6) goto LAB_27b0_008d;
        }
        return idx_val_4;
      }
      goto LAB_27b0_008d;
    }
    idx_val_3 = 0x50;
  }
  flag_b_5 = true;
LAB_27b0_008d:
  if (flag_b_5) {
    *(int *)0xbe42 = idx_val_3;
    idx_val_3 = -1;
  }
  return idx_val_3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Write memory buffer to file with cache flush via INT 21h AH=40h (near at 27b0:00f0)
 *
 * Writes byte buffer to disk file and verifies all bytes were committed.
 *
 * @param void
 * @return Number of bytes actually written, or negative error code
 */

int dos_file_write_buffered(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_ds;
  bool flag_b_4;
  bool flag_b_5;
  uint stack_arg_00000008;
  
  if (*(char *)0xbe28 < '\x03') {
    idx_val_2 = 0x16;
  }
  else {
    flag_b_4 = false;
    idx_val_2 = dos_file_dup_handle();
    if (flag_b_4) {
      if ((idx_val_2 == 2) && ((stack_arg_00000008 & 0x100) != 0)) {
        flag_b_5 = false;
        idx_val_2 = dos_file_dup_handle();
        flag_b_4 = true;
        if (flag_b_5) goto LAB_27b0_008d;
        flag_b_5 = false;
        p_char_buf_1 = (code *)swi(0x21);
        idx_val_2 = (*p_char_buf_1)();
        flag_b_4 = true;
        if (flag_b_5) goto LAB_27b0_008d;
        goto LAB_27b0_00bb;
      }
    }
    else {
      p_char_buf_1 = (code *)swi(0x21);
      (*p_char_buf_1)();
      if ((stack_arg_00000008 >> 8 & 5) != 5) {
LAB_27b0_00bb:
        flag_b_4 = false;
        idx_val_2 = dos_file_dup_handle();
        if (!flag_b_4) {
          flag_b_5 = false;
          idx_val_3 = idx_val_2;
          if ((stack_arg_00000008 & 0x200) == 0) {
            flag_b_5 = false;
            if ((stack_arg_00000008 & 8) != 0) {
              p_char_buf_1 = (code *)swi(0x21);
              idx_val_2 = (*p_char_buf_1)();
              flag_b_4 = true;
              if (flag_b_5) goto LAB_27b0_008d;
            }
          }
          else {
            p_char_buf_1 = (code *)swi(0x21);
            idx_val_2 = (*p_char_buf_1)();
            flag_b_4 = true;
            if (flag_b_5) goto LAB_27b0_008d;
          }
          return idx_val_3;
        }
        goto LAB_27b0_008d;
      }
      idx_val_2 = 0x50;
    }
  }
  flag_b_4 = true;
LAB_27b0_008d:
  if (flag_b_4) {
    *(int *)0xbe42 = idx_val_2;
    idx_val_2 = -1;
  }
  return idx_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Set read/write file pointer offset (lseek) via INT 21h AH=42h (near at 27b0:011b)
 *
 * Reposition file read/write offset relative to start, current position, or end.
 *
 * @param void
 * @return New file pointer position or 0xFFFF on seek error
 */

undefined2 dos_file_seek(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  bool flag_b_3;
  undefined2 stack_arg_00000000;
  
  flag_b_3 = false;
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if (flag_b_3) {
    *(undefined2 *)0xbe42 = word_val_2;
    word_val_2 = 0xffff;
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Flush and commit file buffers to physical disk via INT 21h AH=68h (near at 27b0:012a)
 *
 * Forces DOS file buffers to be physically written to disk storage.
 *
 * @param void
 * @return Zero on success, or error code
 */

undefined2 dos_file_commit(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined1 reg_cf;
  undefined2 stack_arg_00000000;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
    word_val_2 = 0xffff;
  }
  return word_val_2;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Delete temporary mission file via DOS INT 21h AH=41h (near at 27b0:0142)
 *
 * Removes specified file from disk directory.
 *
 * @param void
 * @return Zero on success, or negative error code
 */

int dos_file_unlink(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  undefined1 reg_cf;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
  }
  return -(uint)(byte)reg_cf;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Rename file via DOS INT 21h AH=56h (near at 27b0:014f)
 *
 * Renames file or moves it within the same drive.
 *
 * @param void
 * @return Zero on success, or negative error code
 */

int dos_file_rename(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 saved_bp;
  undefined1 reg_cf;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
  }
  return -(uint)(byte)reg_cf;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query or modify file attributes via DOS INT 21h AH=43h (near at 27b0:015a)
 *
 * Gets or sets file attribute flags (read-only, hidden, archive).
 *
 * @param void
 * @return File attribute bitmask or negative error code
 */

int dos_file_get_attributes(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 saved_bp;
  undefined1 reg_cf;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
  }
  return -(uint)(byte)reg_cf;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query available disk clusters and free space via INT 21h AH=36h (near at 27b0:0171)
 *
 * Returns sectors per cluster, available clusters, and bytes per sector for drive.
 *
 * @param void
 * @return Zero on success, or negative error code
 */

int dos_file_get_disk_free_space(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  undefined1 word_val_3;
  
  word_val_2 = 1;
  word_val_3 = *(byte *)0xbe28 < 3;
  if ((!(bool)word_val_3) && ((3 < *(byte *)0xbe28 || (word_val_3 = *(byte *)0xbe29 < 3, !(bool)word_val_3)))) {
    word_val_3 = 0;
    p_char_buf_1 = (code *)swi(0x21);
    word_val_2 = (*p_char_buf_1)();
  }
  if ((bool)word_val_3) {
    *(undefined2 *)0xbe42 = word_val_2;
  }
  return -(uint)(byte)word_val_3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read file timestamp and date via DOS INT 21h AH=57h (near at 27b0:0193)
 *
 * Retrieves MS-DOS formatted file creation/modification time and date words.
 *
 * @param void
 * @return void
 */

void dos_file_get_date_time(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  undefined1 reg_cf;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)reg_cf) {
    *(undefined2 *)0xbe42 = word_val_2;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Find first matching file in directory via DOS INT 21h AH=4Eh (near at 27b0:01b0)
 *
 * Searches directory for files matching filename wildcard specification.
 *
 * @param void
 * @return Status code and matching directory entry attributes
 */

undefined4 dos_file_find_first(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  undefined2 saved_ds;
  undefined1 word_val_3;
  undefined2 stack_word_16;
  undefined2 stack_word_14;
  
  word_val_3 = &stack0xfffc < (undefined1 *)0x2c;
  p_char_buf_1 = (code *)swi(0x21);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if ((bool)word_val_3) {
    *(undefined2 *)0xbe42 = word_val_2;
    stack_word_16 = 0xffff;
    stack_word_14 = 0xffff;
  }
  return CONCAT22(stack_word_14,stack_word_16);
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Find next matching file in directory via DOS INT 21h AH=4Fh (near at 27b0:01e3)
 *
 * Continues directory search initiated by find_first.
 *
 * @param void
 * @return Zero if file found, or non-zero when no more matching files
 */

undefined2 dos_file_find_next(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  char extra_ret_dl;
  undefined2 saved_ds;
  char reg_cf;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if (reg_cf == '\0') {
    return CONCAT11(extra_ret_dl >> 7,extra_ret_dl >> 7);
  }
  *(undefined2 *)0xbe42 = word_val_2;
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Lock or unlock byte range of shared file via DOS INT 21h AH=5Ch (near at 27b0:01f8)
 *
 * Locks file byte region for exclusive access during simulator execution.
 *
 * @param void
 * @return Zero on success, or negative error code
 */

int dos_file_lock_region(void)

{
  code *p_char_buf_1;
  undefined2 word_val_2;
  byte reg_cl;
  byte reg_cf;
  undefined2 stack_arg_00000000;
  byte stack_arg_00000008;
  
  p_char_buf_1 = (code *)swi(0x21);
  word_val_2 = (*p_char_buf_1)();
  if (!(bool)reg_cf) {
    reg_cf = 0;
    if (((stack_arg_00000008 & 2) == 0) || (reg_cf = reg_cl & 1, !(bool)reg_cf)) goto LAB_27b0_0217;
    word_val_2 = 5;
  }
  *(undefined2 *)0xbe42 = word_val_2;
LAB_27b0_0217:
  return -(uint)reg_cf;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Prepare operational sector definition and flight telemetry handoff buffer (far at 6000:5000)
 *
 * Prepares shared IPC memory segment and configures handoff buffers before simulator launch.
 *
 * @param handoff_flags: Configuration flags
 * @param buffer_size: Shared memory buffer size in bytes
 * @return void
 */

void sim_prepare_mission_handoff_far(undefined2 arg_1,int arg_2)

{
  int idx_val_1;
  undefined2 saved_cs;
  
  if (arg_2 == 1) {
    uRam00021877 = 1;
    sim_verify_transfer_file_crc_far();
    uRam00021877 = 0;
    sim_spawn_flight_process_far();
  }
  else if (arg_2 == 2) {
    flightplan_2afe();
    sim_spawn_flight_process_far(0x1696,0x551b);
    saved_cs = 0x1696;
  }
  do {
    idx_val_1 = func_0x000084bc(saved_cs,1);
    saved_cs = 0x718;
  } while (idx_val_1 != 0);
  func_0x00002938(0x718);
  func_0x0000b247(0x19a);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Prepare operational sector definition and flight telemetry handoff buffer (near at 6000:5001)
 *
 * Prepares shared IPC memory segment and configures handoff buffers before simulator launch.
 *
 * @param handoff_flags: Configuration flags
 * @param buffer_size: Shared memory buffer size in bytes
 * @return void
 */

void sim_prepare_mission_handoff(undefined2 arg_1,int arg_2)

{
  int idx_val_1;
  undefined2 saved_cs;
  
  if (arg_2 == 1) {
    uRam00021877 = 1;
    sim_verify_transfer_file_crc_far();
    uRam00021877 = 0;
    sim_spawn_flight_process_far();
  }
  else if (arg_2 == 2) {
    flightplan_2afe();
    sim_spawn_flight_process_far(0x1696,0x551b);
    saved_cs = 0x1696;
  }
  do {
    idx_val_1 = func_0x000084bc(saved_cs,1);
    saved_cs = 0x718;
  } while (idx_val_1 != 0);
  func_0x00002938(0x718);
  func_0x0000b247(0x19a);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate mission briefing parameters prior to flight simulator launch (far at 6000:50b8)
 *
 * Verifies that waypoints, payload loadouts, and squadron assignments are consistent.
 *
 * @param void
 * @return void
 */

void sim_validate_briefing_state_far(void)

{
  int idx_val_1;
  undefined2 saved_cs;
  
  sim_verify_transfer_file_crc_far();
  sim_spawn_flight_process_far();
  do {
    idx_val_1 = func_0x000084bc(saved_cs,1);
    saved_cs = 0x718;
  } while (idx_val_1 != 0);
  func_0x00002938(0x718);
  func_0x0000b247(0x19a);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate mission briefing parameters prior to flight simulator launch (near at 6000:50b9)
 *
 * Verifies that waypoints, payload loadouts, and squadron assignments are consistent.
 *
 * @param void
 * @return void
 */

void sim_validate_briefing_state(void)

{
  int idx_val_1;
  undefined2 saved_cs;
  
  sim_verify_transfer_file_crc_far();
  sim_spawn_flight_process_far();
  do {
    idx_val_1 = func_0x000084bc(saved_cs,1);
    saved_cs = 0x718;
  } while (idx_val_1 != 0);
  func_0x00002938(0x718);
  func_0x0000b247(0x19a);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize simulator execution parameter block and process spawn descriptor (far at 6000:5108)
 *
 * Initializes process execution block with command line and environment segment pointers.
 *
 * @param void
 * @return void
 */

void sim_init_flight_launch_block_far(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  byte reg_cl;
  char extra_ret_dh;
  int saved_si;
  undefined2 saved_es;
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  sim_read_flight_telemetry_header_far();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(char *)0x3e83 = *(char *)0x3e83 >> (reg_cl & 0x1f);
  *(char *)(saved_si + 0x1d) = *(char *)(saved_si + 0x1d) + extra_ret_dh;
  sim_spawn_flight_process_far();
  sim_verify_flight_signature_far();
  do {
    idx_val_2 = func_0x000084bc(saved_cs);
    saved_cs = 0x718;
  } while (idx_val_2 != 0);
  func_0x00002938();
  func_0x0000b247();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize simulator execution parameter block and process spawn descriptor (near at 6000:5109)
 *
 * Initializes process execution block with command line and environment segment pointers.
 *
 * @param void
 * @return void
 */

void sim_init_flight_launch_block(void)

{
  code *p_char_buf_1;
  int idx_val_2;
  byte reg_cl;
  char extra_ret_dh;
  int saved_si;
  undefined2 saved_es;
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  sim_read_flight_telemetry_header_far();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(char *)0x3e83 = *(char *)0x3e83 >> (reg_cl & 0x1f);
  *(char *)(saved_si + 0x1d) = *(char *)(saved_si + 0x1d) + extra_ret_dh;
  sim_spawn_flight_process_far();
  sim_verify_flight_signature_far();
  do {
    idx_val_2 = func_0x000084bc(saved_cs);
    saved_cs = 0x718;
  } while (idx_val_2 != 0);
  func_0x00002938();
  func_0x0000b247();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Save active VGA planar screen and unhook interrupt vectors before simulator spawn (far at 6000:5178)
 *
 * Preserves VGA display state and unhooks mouse/timer interrupts in preparation for DOS EXEC.
 *
 * @param void
 * @return void
 */

void sim_save_gui_screen_and_state_far(void)

{
  code *p_char_buf_1;
  char byte_code_2;
  int idx_val_3;
  int idx_val_4;
  char extra_ret_dh;
  int reg_bx;
  int saved_bp;
  int saved_si;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined1 word_val_5;
  undefined1 word_val_6;
  
  idx_val_3 = (int)cRam0002196d;
  idx_val_4 = (int)cRam0002196c;
  uRam00021875 = 1;
  uRam00033a18 = 0;
  cRam0002196d = 0;
  cRam0002196c = 0;
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)(idx_val_3,idx_val_4,saved_bp + 1);
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(char *)(saved_si + 0x1d) = *(char *)(saved_si + 0x1d) + extra_ret_dh;
  sim_spawn_flight_process_far();
  uRam00021875 = 0;
  do {
    word_val_6 = 0x30;
    idx_val_3 = func_0x000084bc(saved_cs);
    word_val_5 = (undefined1)saved_ds;
    saved_cs = 0x718;
  } while (idx_val_3 != 0);
  func_0x00002938();
  func_0x0000b247();
  uRam00033a18 = 0x8f;
  cRam0002196d = word_val_5;
  cRam0002196c = word_val_6;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Save active VGA planar screen and unhook interrupt vectors before simulator spawn (near at 6000:5179)
 *
 * Preserves VGA display state and unhooks mouse/timer interrupts in preparation for DOS EXEC.
 *
 * @param void
 * @return void
 */

void sim_save_gui_screen_and_state(void)

{
  code *p_char_buf_1;
  char byte_code_2;
  int idx_val_3;
  int idx_val_4;
  char extra_ret_dh;
  int reg_bx;
  int saved_si;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined1 word_val_5;
  undefined1 word_val_6;
  
  idx_val_3 = (int)cRam0002196d;
  idx_val_4 = (int)cRam0002196c;
  uRam00021875 = 1;
  uRam00033a18 = 0;
  cRam0002196d = 0;
  cRam0002196c = 0;
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)(idx_val_3,idx_val_4);
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(char *)(saved_si + 0x1d) = *(char *)(saved_si + 0x1d) + extra_ret_dh;
  sim_spawn_flight_process_far();
  uRam00021875 = 0;
  do {
    word_val_6 = 0x30;
    idx_val_3 = func_0x000084bc(saved_cs);
    word_val_5 = (undefined1)saved_ds;
    saved_cs = 0x718;
  } while (idx_val_3 != 0);
  func_0x00002938();
  func_0x0000b247();
  uRam00033a18 = 0x8f;
  cRam0002196d = word_val_5;
  cRam0002196c = word_val_6;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Construct FLIGHT.EXE / TORNADO.EXE command line argument string (far at 6000:526b)
 *
 * Builds simulator command tail with mission mode, difficulty, and Desert Storm -d parameter.
 *
 * @param void
 * @return void
 */

void sim_build_flight_command_line_far(void)

{
  int saved_bp;
  int idx_val_1;
  undefined2 saved_ds;
  
  idx_val_1 = saved_bp + 1;
  uRam00021876 = 1;
  if (*(int *)0xda8 == 0) {
    sim_spawn_flight_process_far();
  }
  else {
    sim_spawn_flight_process_far();
  }
  uRam00021876 = 0;
  func_0x0000718c();
  func_0x0000b247(0x718,idx_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Construct FLIGHT.EXE / TORNADO.EXE command line argument string (near at 6000:526c)
 *
 * Builds simulator command tail with mission mode, difficulty, and Desert Storm -d parameter.
 *
 * @param void
 * @return void
 */

void sim_build_flight_command_line(void)

{
  undefined2 saved_ds;
  
  uRam00021876 = 1;
  if (*(int *)0xda8 == 0) {
    sim_spawn_flight_process_far();
  }
  else {
    sim_spawn_flight_process_far();
  }
  uRam00021876 = 0;
  func_0x0000718c();
  func_0x0000b247(0x718);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify existence of flight simulator binary on disk (far at 6000:52cf)
 *
 * Checks target directory for FLIGHT.EXE binary before attempting process spawn.
 *
 * @param void
 * @return void
 */

void sim_check_simulator_executable_far(void)

{
  code *p_char_buf_1;
  char byte_code_2;
  int reg_bx;
  int saved_si;
  undefined2 saved_ds;
  
  uRam00021880 = 1;
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(undefined1 *)0x10 = 0;
  sim_spawn_flight_process_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify existence of flight simulator binary on disk (near at 6000:52d0)
 *
 * Checks target directory for FLIGHT.EXE binary before attempting process spawn.
 *
 * @param void
 * @return void
 */

void sim_check_simulator_executable(void)

{
  code *p_char_buf_1;
  char byte_code_2;
  int reg_bx;
  int saved_si;
  undefined2 saved_ds;
  
  uRam00021880 = 1;
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  *(undefined1 *)0x10 = 0;
  sim_spawn_flight_process_far();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format environment block for DOS EXEC parameter structure (far at 6000:531b)
 *
 * Copies environment strings and configures environment paragraph segment for child process.
 *
 * @param void
 * @return void
 */

void sim_format_flight_env_block_far(void)

{
  char *p_char_buf_1;
  char *p_char_buf_2;
  code *p_char_buf_3;
  char byte_code_4;
  uint word_val_5;
  char extra_ret_dh;
  int reg_bx;
  int saved_si;
  char *p_char_buf_6;
  char *p_char_buf_7;
  undefined2 saved_es;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  p_char_buf_3 = (code *)swi(0x3f);
  (*p_char_buf_3)();
  p_char_buf_3 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_3)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_4;
  p_char_buf_3 = (code *)swi(0x3f);
  (*p_char_buf_3)();
  p_char_buf_3 = (code *)swi(0x3f);
  (*p_char_buf_3)();
  *(char *)(saved_si + 0x23) = *(char *)(saved_si + 0x23) + extra_ret_dh;
  p_char_buf_6 = (char *)0x562b;
  word_val_5 = 0xffff;
  do {
    if (word_val_5 == 0) break;
    word_val_5 = word_val_5 - 1;
    p_char_buf_1 = p_char_buf_6;
    p_char_buf_6 = p_char_buf_6 + 1;
  } while (*p_char_buf_1 != '\0');
  word_val_5 = ~word_val_5;
  p_char_buf_6 = p_char_buf_6 + -word_val_5;
  p_char_buf_7 = &stack0xff9a;
  for (; word_val_5 != 0; word_val_5 = word_val_5 - 1) {
    p_char_buf_2 = p_char_buf_7;
    p_char_buf_7 = p_char_buf_7 + 1;
    p_char_buf_1 = p_char_buf_6;
    p_char_buf_6 = p_char_buf_6 + 1;
    *p_char_buf_2 = *p_char_buf_1;
  }
  if (cRam00021884 == '\x01') {
    saved_cs = 0x18ff;
    func_0x00018ffc();
  }
  sim_spawn_flight_process_far(saved_cs,0x5656,saved_ds);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format environment block for DOS EXEC parameter structure (near at 6000:531c)
 *
 * Copies environment strings and configures environment paragraph segment for child process.
 *
 * @param void
 * @return void
 */

void sim_format_flight_env_block(void)

{
  char *p_char_buf_1;
  char *p_char_buf_2;
  code *p_char_buf_3;
  char byte_code_4;
  uint word_val_5;
  char extra_ret_dh;
  int reg_bx;
  int saved_si;
  char *p_char_buf_6;
  char *p_char_buf_7;
  undefined2 saved_es;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  
  p_char_buf_3 = (code *)swi(0x3f);
  (*p_char_buf_3)();
  p_char_buf_3 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_3)();
  *(char *)(reg_bx + saved_si) = *(char *)(reg_bx + saved_si) + byte_code_4;
  p_char_buf_3 = (code *)swi(0x3f);
  (*p_char_buf_3)();
  p_char_buf_3 = (code *)swi(0x3f);
  (*p_char_buf_3)();
  *(char *)(saved_si + 0x23) = *(char *)(saved_si + 0x23) + extra_ret_dh;
  p_char_buf_6 = (char *)0x562b;
  word_val_5 = 0xffff;
  do {
    if (word_val_5 == 0) break;
    word_val_5 = word_val_5 - 1;
    p_char_buf_1 = p_char_buf_6;
    p_char_buf_6 = p_char_buf_6 + 1;
  } while (*p_char_buf_1 != '\0');
  word_val_5 = ~word_val_5;
  p_char_buf_6 = p_char_buf_6 + -word_val_5;
  p_char_buf_7 = &stack0xff9a;
  for (; word_val_5 != 0; word_val_5 = word_val_5 - 1) {
    p_char_buf_2 = p_char_buf_7;
    p_char_buf_7 = p_char_buf_7 + 1;
    p_char_buf_1 = p_char_buf_6;
    p_char_buf_6 = p_char_buf_6 + 1;
    *p_char_buf_2 = *p_char_buf_1;
  }
  if (cRam00021884 == '\x01') {
    saved_cs = 0x18ff;
    func_0x00018ffc();
  }
  sim_spawn_flight_process_far(saved_cs,0x5656,saved_ds);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Spawn 32-bit flight simulator process passing Desert Storm parameters and argument vector (far at 6000:53c8)
 *
 * Invokes DOS INT 21h AH=4Bh (EXEC) to execute flight simulator, passing command tail arguments.
 *
 * @param spawn_flags: Process spawn flags
 * @param exec_mode: Execution mode (0=load and execute)
 * @param env_seg: Environment segment
 * @param p_cmd_tail: Command tail string
 * @param p_fcb1: FCB 1 pointer
 * @param p_fcb2: FCB 2 pointer
 * @param stack_seg: Child stack segment
 * @param stack_ptr: Child stack pointer
 * @return void
 */

/* WARNING: Instruction at (ram,0x0006567e) overlaps instruction at (ram,0x0006567b)
void sim_spawn_flight_process_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,char *arg_4,
                     undefined2 arg_5,undefined2 arg_6,undefined2 arg_7,int arg_8)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char *p_char_buf_3;
  char byte_code_4;
  int idx_val_5;
  char *p_char_buf_6;
  undefined1 *p_uint_buf_7;
  undefined2 **var_ppuVar8;
  undefined2 *p_uint_buf_9;
  undefined2 **var_ppuVar10;
  int idx_val_11;
  undefined2 word_val_12;
  undefined2 word_val_13;
  undefined2 saved_ss;
  undefined2 *saved_ds;
  undefined4 word_val_14;
  undefined1 stack_buf_128 [4];
  int stack_int_124;
  undefined2 stack_buf_122 [8];
  undefined4 stack_word_112;
  char *p_stack_char_10e;
  undefined2 word_val_15;
  char stack_char_arr_10a [54];
  undefined1 *p_stack_word_d4;
  undefined2 *p_stack_word_arr_a8 [51];
  char *p_stack_char_42;
  
  stack_word_112 = (char *)CONCAT22(arg_5,arg_4);
  p_stack_char_42 = stack_char_arr_10a;
  local_buf_pcstack10e = (char *)CONCAT22(saved_ss,p_stack_char_42);
  stack_char_arr_10a[0] = '\0';
  stack_int_124 = 0;
  if (cRam00024dec == '\0') {
    idx_val_11 = 4;
  }
  else {
    idx_val_11 = 8;
  }
  while( true ) {
    p_char_buf_3 = local_buf_pcstack10e;
    p_char_buf_1 = stack_word_112;
    word_val_12 = (undefined2)((ulong)stack_word_112 >> 0x10);
    p_char_buf_6 = (char *)stack_word_112;
    idx_val_5 = stack_int_124;
    if (*stack_word_112 == '\0') break;
    word_val_15 = (undefined2)((ulong)local_buf_pcstack10e >> 0x10);
    if (*stack_word_112 == ' ') {
      idx_val_5 = stack_int_124 + 1;
      if (0xd < idx_val_5) break;
      p_stack_char_10e = p_stack_char_10e + 1;
      *p_char_buf_3 = '\0';
      *(undefined2 *)(&stack0xffc0 + idx_val_5 * 4) = word_val_15;
      (&p_stack_char_42)[idx_val_5 * 2] = p_stack_char_10e;
      if (cRam00024dec == '\0') {
        idx_val_11 = (stack_int_124 + 2) * 4;
        (&p_stack_char_42)[(stack_int_124 + 2) * 2] = (char *)0x0;
        *(undefined2 *)(&stack0xffc0 + idx_val_11) = 0;
      }
      else {
        *(undefined2 *)(&stack0xffc0 + (stack_int_124 + 2) * 4) = 0x24bd;
        (&p_stack_char_42)[(stack_int_124 + 2) * 2] = (char *)0x21c;
        idx_val_11 = (stack_int_124 + 3) * 4;
        (&p_stack_char_42)[(stack_int_124 + 3) * 2] = (char *)0x0;
        *(undefined2 *)(&stack0xffc0 + idx_val_11) = 0;
      }
      *local_buf_pcstack10e = '\0';
      stack_word_112 = (char *)CONCAT22(word_val_12,p_char_buf_6 + 1);
      while ((stack_int_124 = idx_val_5, *stack_word_112 != '\0' && (*stack_word_112 == ' '))) {
        stack_word_112 = (char *)CONCAT22(stack_word_112._2_2_,(char *)stack_word_112 + 1);
      }
    }
    else {
      stack_word_112 = (char *)CONCAT22(word_val_12,p_char_buf_6 + 1);
      local_buf_pcstack10e = (char *)CONCAT22(word_val_15,p_stack_char_10e + 1);
      *p_char_buf_3 = *p_char_buf_1;
      *local_buf_pcstack10e = '\0';
    }
  }
  stack_int_124 = idx_val_5;
  local_buf_pcstack10e = p_char_buf_3;
  func_0x0000afed();
  func_0x0000eb42(0x9e3);
  stack_buf_122[0] = 0x13;
  func_0x00017d8a(0xe4c,0x10,stack_buf_122);
  if (*(int *)0xda8 == 0) {
    sim_restore_gui_after_flight_far(0x17d1,0x566c);
  }
  else {
    sim_restore_gui_after_flight_far(0x17d1,0x5660);
  }
  func_0x00018d7c(0x17d1);
  func_0x0000ee4e(0x18d5);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_1 = p_char_buf_6 + -1 + idx_val_11 + 2;
  *p_char_buf_1 = *p_char_buf_1 + (char)((uint)(p_char_buf_6 + -1) >> 8);
  p_uint_buf_7 = stack_buf_128;
  func_0x00018fc6(0xec0,0x40,0x17,p_uint_buf_7);
  func_0x000182b2(0x18fc,arg_2,arg_3);
  func_0x00019149(0x181e);
  stack_int_124 = func_0x000184ec(0x1910,0,p_stack_char_42,saved_ss,&p_stack_char_42);
  func_0x0001912c(0x1845);
  func_0x000182b2(0x1910,arg_6,arg_7);
  word_val_13 = 0x18fc;
  func_0x00018fe1(0x181e,0x40,0x17,stack_buf_128);
  while (idx_val_5 = func_0x00018346(word_val_13,1), idx_val_5 != 0) {
    word_val_13 = 0x1834;
    func_0x00018346(0x1834,0);
  }
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_uint_buf_7[idx_val_11 + -1] = p_uint_buf_7[idx_val_11 + -1] + byte_code_4;
  p_uint_buf_9 = (undefined2 *)&stack0xfffe;
  if (stack_int_124 == -2) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_2)();
    p_char_buf_1 = (char *)((int)saved_ds + arg_8 + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
    p_uint_buf_9 = saved_ds;
  }
  if (p_uint_buf_9[-0x91] == -3) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_2)();
    p_uint_buf_9 = (undefined2 *)*p_uint_buf_9;
    p_char_buf_1 = (char *)((int)p_uint_buf_9 + arg_8 + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  }
  func_0x0000ec04();
  var_ppuVar10 = (undefined2 **)p_uint_buf_9;
  if ((p_uint_buf_9[-0x91] != 0) && (arg_8 != 0)) {
    if ((-1 < (int)p_uint_buf_9[-0x91]) && ((int)p_uint_buf_9[-0x91] < 0x1a)) {
      p_char_buf_2 = (code *)swi(0x3f);
      (*p_char_buf_2)();
      p_stack_word_d4 = (undefined1 *)p_stack_word_arr_a8;
      var_ppuVar8 = p_stack_word_arr_a8;
      var_ppuVar10 = p_stack_word_arr_a8;
      p_stack_word_arr_a8[0] = p_uint_buf_9;
      byte_code_4 = '\x15';
      do {
        p_uint_buf_9 = p_uint_buf_9 + -1;
        var_ppuVar8 = var_ppuVar8 + -1;
        *var_ppuVar8 = (undefined2 *)*p_uint_buf_9;
        byte_code_4 = byte_code_4 + -1;
      } while ('\0' < byte_code_4);
    }
    p_char_buf_2 = (code *)swi(0x3f);
    word_val_14 = (*p_char_buf_2)();
    idx_val_5 = (int)((ulong)word_val_14 >> 0x10);
    idx_val_11 = CONCAT11((char)((ulong)word_val_14 >> 8),(char)word_val_14 + 'D');
    *(int *)0x54dc = idx_val_5;
    *(int *)0x54da = idx_val_11;
    if (idx_val_5 != 0 || idx_val_11 != 0) {
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_4 = (*p_char_buf_2)();
      var_ppuVar10 = (undefined2 **)*var_ppuVar10;
      p_char_buf_1 = (char *)((int)var_ppuVar10 + arg_8 + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
    }
  }
  out(0x3c8,0);
  var_ppuVar10[-0x92] = (undefined2 *)0x0;
  while ((int)var_ppuVar10[-0x92] < 0x300) {
    out(0x3c9,0);
    var_ppuVar10[-0x92] = (undefined2 *)((int)var_ppuVar10[-0x92] + 1);
  }
  var_ppuVar10[-0x90] = (undefined2 *)0x12;
  func_0x00017d8a();
  out(0x3c8,0);
  var_ppuVar10[-0x92] = (undefined2 *)0x0;
  while ((int)var_ppuVar10[-0x92] < 0x300) {
    out(0x3c9,0);
    var_ppuVar10[-0x92] = (undefined2 *)((int)var_ppuVar10[-0x92] + 1);
  }
  func_0x0000e4c0();
  func_0x00018dda();
  func_0x0000e7e3();
  func_0x0000718c();
  func_0x000073f1();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Spawn 32-bit flight simulator process passing Desert Storm parameters and argument vector (near at 6000:53c9)
 *
 * Invokes DOS INT 21h AH=4Bh (EXEC) to execute flight simulator, passing command tail arguments.
 *
 * @param spawn_flags: Process spawn flags
 * @param exec_mode: Execution mode (0=load and execute)
 * @param env_seg: Environment segment
 * @param p_cmd_tail: Command tail string
 * @param p_fcb1: FCB 1 pointer
 * @param p_fcb2: FCB 2 pointer
 * @param stack_seg: Child stack segment
 * @param stack_ptr: Child stack pointer
 * @return void
 */

/* WARNING: Instruction at (ram,0x0006567e) overlaps instruction at (ram,0x0006567b)
void sim_spawn_flight_process(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,char *arg_4,
                      undefined2 arg_5,undefined2 arg_6,undefined2 arg_7,int arg_8)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char *p_char_buf_3;
  char byte_code_4;
  int idx_val_5;
  char *p_char_buf_6;
  undefined1 *p_uint_buf_7;
  undefined2 **var_ppuVar8;
  undefined2 *p_uint_buf_9;
  undefined2 **var_ppuVar10;
  int idx_val_11;
  undefined2 word_val_12;
  undefined2 word_val_13;
  undefined2 saved_ss;
  undefined2 *saved_ds;
  undefined4 word_val_14;
  undefined1 stack_buf_128 [4];
  int stack_int_124;
  undefined2 stack_buf_122 [8];
  undefined4 stack_word_112;
  char *p_stack_char_10e;
  undefined2 word_val_15;
  char stack_char_arr_10a [54];
  undefined1 *p_stack_word_d4;
  undefined2 *p_stack_word_arr_a8 [51];
  char *p_stack_char_42;
  
  stack_word_112 = (char *)CONCAT22(arg_5,arg_4);
  p_stack_char_42 = stack_char_arr_10a;
  local_buf_pcstack10e = (char *)CONCAT22(saved_ss,p_stack_char_42);
  stack_char_arr_10a[0] = '\0';
  stack_int_124 = 0;
  if (cRam00024dec == '\0') {
    idx_val_11 = 4;
  }
  else {
    idx_val_11 = 8;
  }
  while( true ) {
    p_char_buf_3 = local_buf_pcstack10e;
    p_char_buf_1 = stack_word_112;
    word_val_12 = (undefined2)((ulong)stack_word_112 >> 0x10);
    p_char_buf_6 = (char *)stack_word_112;
    idx_val_5 = stack_int_124;
    if (*stack_word_112 == '\0') break;
    word_val_15 = (undefined2)((ulong)local_buf_pcstack10e >> 0x10);
    if (*stack_word_112 == ' ') {
      idx_val_5 = stack_int_124 + 1;
      if (0xd < idx_val_5) break;
      p_stack_char_10e = p_stack_char_10e + 1;
      *p_char_buf_3 = '\0';
      *(undefined2 *)(&stack0xffc0 + idx_val_5 * 4) = word_val_15;
      (&p_stack_char_42)[idx_val_5 * 2] = p_stack_char_10e;
      if (cRam00024dec == '\0') {
        idx_val_11 = (stack_int_124 + 2) * 4;
        (&p_stack_char_42)[(stack_int_124 + 2) * 2] = (char *)0x0;
        *(undefined2 *)(&stack0xffc0 + idx_val_11) = 0;
      }
      else {
        *(undefined2 *)(&stack0xffc0 + (stack_int_124 + 2) * 4) = 0x24bd;
        (&p_stack_char_42)[(stack_int_124 + 2) * 2] = (char *)0x21c;
        idx_val_11 = (stack_int_124 + 3) * 4;
        (&p_stack_char_42)[(stack_int_124 + 3) * 2] = (char *)0x0;
        *(undefined2 *)(&stack0xffc0 + idx_val_11) = 0;
      }
      *local_buf_pcstack10e = '\0';
      stack_word_112 = (char *)CONCAT22(word_val_12,p_char_buf_6 + 1);
      while ((stack_int_124 = idx_val_5, *stack_word_112 != '\0' && (*stack_word_112 == ' '))) {
        stack_word_112 = (char *)CONCAT22(stack_word_112._2_2_,(char *)stack_word_112 + 1);
      }
    }
    else {
      stack_word_112 = (char *)CONCAT22(word_val_12,p_char_buf_6 + 1);
      local_buf_pcstack10e = (char *)CONCAT22(word_val_15,p_stack_char_10e + 1);
      *p_char_buf_3 = *p_char_buf_1;
      *local_buf_pcstack10e = '\0';
    }
  }
  stack_int_124 = idx_val_5;
  local_buf_pcstack10e = p_char_buf_3;
  func_0x0000afed();
  func_0x0000eb42(0x9e3);
  stack_buf_122[0] = 0x13;
  func_0x00017d8a(0xe4c,0x10,stack_buf_122);
  if (*(int *)0xda8 == 0) {
    sim_restore_gui_after_flight_far(0x17d1,0x566c);
  }
  else {
    sim_restore_gui_after_flight_far(0x17d1,0x5660);
  }
  func_0x00018d7c(0x17d1);
  func_0x0000ee4e(0x18d5);
  p_char_buf_2 = (code *)swi(0x3f);
  (*p_char_buf_2)();
  p_char_buf_1 = p_char_buf_6 + -1 + idx_val_11 + 2;
  *p_char_buf_1 = *p_char_buf_1 + (char)((uint)(p_char_buf_6 + -1) >> 8);
  p_uint_buf_7 = stack_buf_128;
  func_0x00018fc6(0xec0,0x40,0x17,p_uint_buf_7);
  func_0x000182b2(0x18fc,arg_2,arg_3);
  func_0x00019149(0x181e);
  stack_int_124 = func_0x000184ec(0x1910,0,p_stack_char_42,saved_ss,&p_stack_char_42);
  func_0x0001912c(0x1845);
  func_0x000182b2(0x1910,arg_6,arg_7);
  word_val_13 = 0x18fc;
  func_0x00018fe1(0x181e,0x40,0x17,stack_buf_128);
  while (idx_val_5 = func_0x00018346(word_val_13,1), idx_val_5 != 0) {
    word_val_13 = 0x1834;
    func_0x00018346(0x1834,0);
  }
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_uint_buf_7[idx_val_11 + -1] = p_uint_buf_7[idx_val_11 + -1] + byte_code_4;
  p_uint_buf_9 = (undefined2 *)&stack0xfffe;
  if (stack_int_124 == -2) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_2)();
    p_char_buf_1 = (char *)((int)saved_ds + arg_8 + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
    p_uint_buf_9 = saved_ds;
  }
  if (p_uint_buf_9[-0x91] == -3) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_2)();
    p_uint_buf_9 = (undefined2 *)*p_uint_buf_9;
    p_char_buf_1 = (char *)((int)p_uint_buf_9 + arg_8 + 0x6c4);
    *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  }
  func_0x0000ec04();
  var_ppuVar10 = (undefined2 **)p_uint_buf_9;
  if ((p_uint_buf_9[-0x91] != 0) && (arg_8 != 0)) {
    if ((-1 < (int)p_uint_buf_9[-0x91]) && ((int)p_uint_buf_9[-0x91] < 0x1a)) {
      p_char_buf_2 = (code *)swi(0x3f);
      (*p_char_buf_2)();
      p_stack_word_d4 = (undefined1 *)p_stack_word_arr_a8;
      var_ppuVar8 = p_stack_word_arr_a8;
      var_ppuVar10 = p_stack_word_arr_a8;
      p_stack_word_arr_a8[0] = p_uint_buf_9;
      byte_code_4 = '\x15';
      do {
        p_uint_buf_9 = p_uint_buf_9 + -1;
        var_ppuVar8 = var_ppuVar8 + -1;
        *var_ppuVar8 = (undefined2 *)*p_uint_buf_9;
        byte_code_4 = byte_code_4 + -1;
      } while ('\0' < byte_code_4);
    }
    p_char_buf_2 = (code *)swi(0x3f);
    word_val_14 = (*p_char_buf_2)();
    idx_val_5 = (int)((ulong)word_val_14 >> 0x10);
    idx_val_11 = CONCAT11((char)((ulong)word_val_14 >> 8),(char)word_val_14 + 'D');
    *(int *)0x54dc = idx_val_5;
    *(int *)0x54da = idx_val_11;
    if (idx_val_5 != 0 || idx_val_11 != 0) {
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_4 = (*p_char_buf_2)();
      var_ppuVar10 = (undefined2 **)*var_ppuVar10;
      p_char_buf_1 = (char *)((int)var_ppuVar10 + arg_8 + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
    }
  }
  out(0x3c8,0);
  var_ppuVar10[-0x92] = (undefined2 *)0x0;
  while ((int)var_ppuVar10[-0x92] < 0x300) {
    out(0x3c9,0);
    var_ppuVar10[-0x92] = (undefined2 *)((int)var_ppuVar10[-0x92] + 1);
  }
  var_ppuVar10[-0x90] = (undefined2 *)0x12;
  func_0x00017d8a();
  out(0x3c8,0);
  var_ppuVar10[-0x92] = (undefined2 *)0x0;
  while ((int)var_ppuVar10[-0x92] < 0x300) {
    out(0x3c9,0);
    var_ppuVar10[-0x92] = (undefined2 *)((int)var_ppuVar10[-0x92] + 1);
  }
  func_0x0000e4c0();
  func_0x00018dda();
  func_0x0000e7e3();
  func_0x0000718c();
  func_0x000073f1();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Restore VGA graphics mode and re-initialize GUI event hooks after flight returns (far at 6000:5742)
 *
 * Switches back to VGA Mode 12h (640x480 16-color) and re-installs INT 33h mouse handlers.
 *
 * @param void
 * @return void
 */

void sim_restore_gui_after_flight_far(void)

{
  undefined2 *p_uint_buf_1;
  char *p_char_buf_2;
  undefined1 *p_uint_buf_3;
  undefined1 *p_uint_buf_4;
  char byte_code_5;
  int idx_val_6;
  undefined2 *p_uint_buf_7;
  char *p_char_buf_8;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char stack_char_arr_322 [16];
  uint stack_word_312;
  undefined2 stack_word_310;
  undefined4 stack_word_30c;
  char stack_char_308;
  byte stack_byte_307;
  undefined1 stack_buf_306 [768];
  char *p_stack_char_6;
  undefined2 word_val_9;
  
  p_uint_buf_7 = (undefined2 *)0x56ae;
  p_char_buf_8 = stack_char_arr_322;
  for (idx_val_6 = 8; idx_val_6 != 0; idx_val_6 = idx_val_6 + -1) {
    p_char_buf_2 = p_char_buf_8;
    p_char_buf_8 = p_char_buf_8 + 2;
    p_uint_buf_1 = p_uint_buf_7;
    p_uint_buf_7 = p_uint_buf_7 + 1;
    *(undefined2 *)p_char_buf_2 = *p_uint_buf_1;
  }
  stack_word_30c = func_0x00015f34();
  func_0x000163ba(0x15e7,stack_buf_306);
  for (stack_word_312 = 0; stack_word_312 < 0x100; stack_word_312 = stack_word_312 + 1) {
    out(0x3c8,(undefined1)stack_word_312);
    out(0x3c9,0);
    out(0x3c9,0);
    out(0x3c9,0);
  }
  stack_char_308 = '\0';
  local_buf_pcstack6 = (char *)0xa0000000;
  stack_word_310 = 0;
  *(undefined2 *)0xd74c = 0xf0;
  *(undefined2 *)0xd74a = 4;
  while( true ) {
    stack_byte_307 = sim_query_flight_exit_code_far(0x1625,stack_word_30c);
    p_char_buf_2 = local_buf_pcstack6;
    if (stack_byte_307 == 0xff) break;
    if (stack_byte_307 == 8) {
      stack_char_308 = sim_query_flight_exit_code_far(0x1625,stack_word_30c);
      byte_code_5 = sim_query_flight_exit_code_far(0x1625,stack_word_30c);
      p_char_buf_2 = local_buf_pcstack6;
      stack_char_308 = stack_char_308 + byte_code_5 * '\x10';
      word_val_9 = (undefined2)((ulong)local_buf_pcstack6 >> 0x10);
      local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_stack_char_6 + 1);
      *p_char_buf_2 = stack_char_308;
    }
    else {
      stack_char_308 = stack_char_308 + stack_char_arr_322[stack_byte_307];
      word_val_9 = (undefined2)((ulong)local_buf_pcstack6 >> 0x10);
      local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_stack_char_6 + 1);
      *p_char_buf_2 = stack_char_308;
    }
  }
  local_buf_pcstack6 = (char *)CONCAT22(saved_ss,stack_buf_306);
  for (stack_word_312 = 0; p_uint_buf_3 = local_buf_pcstack6, stack_word_312 < 0x100; stack_word_312 = stack_word_312 + 1) {
    out(0x3c8,(undefined1)stack_word_312);
    p_char_buf_8 = p_stack_char_6;
    word_val_9 = (undefined2)((ulong)local_buf_pcstack6 >> 0x10);
    local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_stack_char_6 + 1);
    p_uint_buf_4 = local_buf_pcstack6;
    out(0x3c9,*p_uint_buf_3);
    local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_char_buf_8 + 2);
    p_uint_buf_3 = local_buf_pcstack6;
    out(0x3c9,*p_uint_buf_4);
    local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_char_buf_8 + 3);
    out(0x3c9,*p_uint_buf_3);
  }
  func_0x00015e76(0x1625,stack_word_30c);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Restore VGA graphics mode and re-initialize GUI event hooks after flight returns (near at 6000:5743)
 *
 * Switches back to VGA Mode 12h (640x480 16-color) and re-installs INT 33h mouse handlers.
 *
 * @param void
 * @return void
 */

void sim_restore_gui_after_flight(void)

{
  undefined2 *p_uint_buf_1;
  char *p_char_buf_2;
  undefined1 *p_uint_buf_3;
  undefined1 *p_uint_buf_4;
  char byte_code_5;
  int idx_val_6;
  undefined2 *p_uint_buf_7;
  char *p_char_buf_8;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char stack_char_arr_322 [16];
  uint stack_word_312;
  undefined2 stack_word_310;
  undefined4 stack_word_30c;
  char stack_char_308;
  byte stack_byte_307;
  undefined1 stack_buf_306 [768];
  char *p_stack_char_6;
  undefined2 word_val_9;
  
  p_uint_buf_7 = (undefined2 *)0x56ae;
  p_char_buf_8 = stack_char_arr_322;
  for (idx_val_6 = 8; idx_val_6 != 0; idx_val_6 = idx_val_6 + -1) {
    p_char_buf_2 = p_char_buf_8;
    p_char_buf_8 = p_char_buf_8 + 2;
    p_uint_buf_1 = p_uint_buf_7;
    p_uint_buf_7 = p_uint_buf_7 + 1;
    *(undefined2 *)p_char_buf_2 = *p_uint_buf_1;
  }
  stack_word_30c = func_0x00015f34();
  func_0x000163ba(0x15e7,stack_buf_306);
  for (stack_word_312 = 0; stack_word_312 < 0x100; stack_word_312 = stack_word_312 + 1) {
    out(0x3c8,(undefined1)stack_word_312);
    out(0x3c9,0);
    out(0x3c9,0);
    out(0x3c9,0);
  }
  stack_char_308 = '\0';
  local_buf_pcstack6 = (char *)0xa0000000;
  stack_word_310 = 0;
  *(undefined2 *)0xd74c = 0xf0;
  *(undefined2 *)0xd74a = 4;
  while( true ) {
    stack_byte_307 = sim_query_flight_exit_code_far(0x1625,stack_word_30c);
    p_char_buf_2 = local_buf_pcstack6;
    if (stack_byte_307 == 0xff) break;
    if (stack_byte_307 == 8) {
      stack_char_308 = sim_query_flight_exit_code_far(0x1625,stack_word_30c);
      byte_code_5 = sim_query_flight_exit_code_far(0x1625,stack_word_30c);
      p_char_buf_2 = local_buf_pcstack6;
      stack_char_308 = stack_char_308 + byte_code_5 * '\x10';
      word_val_9 = (undefined2)((ulong)local_buf_pcstack6 >> 0x10);
      local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_stack_char_6 + 1);
      *p_char_buf_2 = stack_char_308;
    }
    else {
      stack_char_308 = stack_char_308 + stack_char_arr_322[stack_byte_307];
      word_val_9 = (undefined2)((ulong)local_buf_pcstack6 >> 0x10);
      local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_stack_char_6 + 1);
      *p_char_buf_2 = stack_char_308;
    }
  }
  local_buf_pcstack6 = (char *)CONCAT22(saved_ss,stack_buf_306);
  for (stack_word_312 = 0; p_uint_buf_3 = local_buf_pcstack6, stack_word_312 < 0x100; stack_word_312 = stack_word_312 + 1) {
    out(0x3c8,(undefined1)stack_word_312);
    p_char_buf_8 = p_stack_char_6;
    word_val_9 = (undefined2)((ulong)local_buf_pcstack6 >> 0x10);
    local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_stack_char_6 + 1);
    p_uint_buf_4 = local_buf_pcstack6;
    out(0x3c9,*p_uint_buf_3);
    local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_char_buf_8 + 2);
    p_uint_buf_3 = local_buf_pcstack6;
    out(0x3c9,*p_uint_buf_4);
    local_buf_pcstack6 = (char *)CONCAT22(word_val_9,p_char_buf_8 + 3);
    out(0x3c9,*p_uint_buf_3);
  }
  func_0x00015e76(0x1625,stack_word_30c);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query DOS return code and exit status of flight simulator (far at 6000:58ab)
 *
 * Reads child process termination status via DOS INT 21h AH=4Dh.
 *
 * @param void
 * @return void
 */

uint sim_query_flight_exit_code_far(void)

{
  uint word_val_1;
  uint word_val_2;
  undefined2 word_val_3;
  int idx_val_4;
  undefined2 saved_ds;
  
  if (*(int *)0xd74a != 0) {
    idx_val_4 = func_0x000190b0();
    *(int *)0xcbca = idx_val_4;
    if (idx_val_4 == -1) {
      return 0xffff;
    }
  }
  word_val_1 = *(uint *)0xcbca;
  word_val_2 = *(uint *)0xd74c;
  word_val_3 = *(undefined2 *)0xd74a;
  *(int *)0xd74a = 4 - *(int *)0xd74a;
  *(byte *)0xd74c = ~*(byte *)0xd74c;
  return (word_val_1 & word_val_2) >> ((byte)word_val_3 & 0x1f) & 0xf;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Query DOS return code and exit status of flight simulator (near at 6000:58ac)
 *
 * Reads child process termination status via DOS INT 21h AH=4Dh.
 *
 * @param void
 * @return void
 */

uint sim_query_flight_exit_code(void)

{
  uint word_val_1;
  uint word_val_2;
  undefined2 word_val_3;
  int idx_val_4;
  undefined2 saved_ds;
  
  if (*(int *)0xd74a != 0) {
    idx_val_4 = func_0x000190b0();
    *(int *)0xcbca = idx_val_4;
    if (idx_val_4 == -1) {
      return 0xffff;
    }
  }
  word_val_1 = *(uint *)0xcbca;
  word_val_2 = *(uint *)0xd74c;
  word_val_3 = *(undefined2 *)0xd74a;
  *(int *)0xd74a = 4 - *(int *)0xd74a;
  *(byte *)0xd74c = ~*(byte *)0xd74c;
  return (word_val_1 & word_val_2) >> ((byte)word_val_3 & 0x1f) & 0xf;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate checksum of OBSECDEF.SAV and flight transfer files (far at 6000:58ff)
 *
 * Verifies integrity of simulator output transfer files before ingesting debrief records.
 *
 * @param void
 * @return void
 */

void sim_verify_transfer_file_crc_far(void)

{
  code *p_char_buf_1;
  int saved_bp;
  undefined1 stack_buf_66 [100];
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  flightplan_2afe();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate checksum of OBSECDEF.SAV and flight transfer files (near at 6000:5900)
 *
 * Verifies integrity of simulator output transfer files before ingesting debrief records.
 *
 * @param void
 * @return void
 */

void sim_verify_transfer_file_crc(void)

{
  code *p_char_buf_1;
  undefined1 stack_buf_66 [100];
  
  flightplan_2afe();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  flightplan_2afe(0x1696,stack_buf_66);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read flight telemetry file header from simulator handoff (far at 6000:59e7)
 *
 * Reads telemetry header block containing simulation duration and flight event counts.
 *
 * @param void
 * @return void
 */

undefined3 sim_read_flight_telemetry_header_far(void)

{
  code *p_char_buf_1;
  byte flag_b_2;
  undefined2 word_val_3;
  char extra_ret_dl;
  int saved_di;
  undefined2 saved_ss;
  char byte_code_4;
  
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  flag_b_2 = (*p_char_buf_1)();
  byte_code_4 = CARRY1(flag_b_2,(&stack0x08c2)[saved_di]);
  p_char_buf_1 = (code *)swi(0x3f);
  word_val_3 = (*p_char_buf_1)();
  return CONCAT12(extra_ret_dl * '\x02' + byte_code_4,
                  CONCAT11((char)((uint)word_val_3 >> 8),(char)word_val_3 + (&stack0x08c2)[saved_di]));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read flight telemetry file header from simulator handoff (near at 6000:59e8)
 *
 * Reads telemetry header block containing simulation duration and flight event counts.
 *
 * @param void
 * @return void
 */

undefined3 sim_read_flight_telemetry_header(void)

{
  code *p_char_buf_1;
  byte flag_b_2;
  undefined2 word_val_3;
  char extra_ret_dl;
  int saved_di;
  undefined2 saved_ss;
  char byte_code_4;
  
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  flag_b_2 = (*p_char_buf_1)();
  byte_code_4 = CARRY1(flag_b_2,(&stack0x08c2)[saved_di]);
  p_char_buf_1 = (code *)swi(0x3f);
  word_val_3 = (*p_char_buf_1)();
  return CONCAT12(extra_ret_dl * '\x02' + byte_code_4,
                  CONCAT11((char)((uint)word_val_3 >> 8),(char)word_val_3 + (&stack0x08c2)[saved_di]));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify flight data signature and magic identifier words (far at 6000:5a5a)
 *
 * Checks magic header bytes to ensure compatibility between simulator and GUI versions.
 *
 * @param void
 * @return void
 */

undefined3 sim_verify_flight_signature_far(void)

{
  code *p_char_buf_1;
  byte flag_b_2;
  undefined2 word_val_3;
  char extra_ret_dl;
  int saved_di;
  undefined2 saved_ss;
  char byte_code_4;
  
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  flag_b_2 = (*p_char_buf_1)();
  byte_code_4 = CARRY1(flag_b_2,(&stack0x08c2)[saved_di]);
  p_char_buf_1 = (code *)swi(0x3f);
  word_val_3 = (*p_char_buf_1)();
  return CONCAT12(extra_ret_dl * '\x02' + byte_code_4,
                  CONCAT11((char)((uint)word_val_3 >> 8),(char)word_val_3 + (&stack0x08c2)[saved_di]));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Verify flight data signature and magic identifier words (near at 6000:5a5b)
 *
 * Checks magic header bytes to ensure compatibility between simulator and GUI versions.
 *
 * @param void
 * @return void
 */

undefined3 sim_verify_flight_signature(void)

{
  code *p_char_buf_1;
  byte flag_b_2;
  undefined2 word_val_3;
  char extra_ret_dl;
  int saved_di;
  undefined2 saved_ss;
  char byte_code_4;
  
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  flag_b_2 = (*p_char_buf_1)();
  byte_code_4 = CARRY1(flag_b_2,(&stack0x08c2)[saved_di]);
  p_char_buf_1 = (code *)swi(0x3f);
  word_val_3 = (*p_char_buf_1)();
  return CONCAT12(extra_ret_dl * '\x02' + byte_code_4,
                  CONCAT11((char)((uint)word_val_3 >> 8),(char)word_val_3 + (&stack0x08c2)[saved_di]));
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Load operational sector definitions, unit positions, and SAM defenses from OBSECDEF.SAV (far at 6000:5b50)
 *
 * Deserializes campaign sector map, frontline positions, airfield status, and radar installations.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x00065ca3) overlaps instruction at (ram,0x00065ca0)
undefined2 obsec_def_load_sector_definitions_far(void)

{
  code *p_char_buf_1;
  char byte_code_2;
  undefined2 word_val_3;
  uint word_val_4;
  int idx_val_5;
  undefined2 extra_ret_dx;
  int idx_val_6;
  int idx_val_7;
  undefined2 saved_ds;
  
  word_val_3 = func_0x00019158();
  func_0x00018d0a(0x1915,word_val_3);
  func_0x00000bd8(0x18ce);
  func_0x00000bd8(0);
  func_0x00000ba8(0);
  func_0x00000ba8(0);
  func_0x0000e4b7(0);
  func_0x0000e4a0(0xe1a,3,0x1000,0x125a);
  func_0x0000e328(0xe1a,58000);
  idx_val_6 = 10;
  word_val_3 = extra_ret_dx;
  func_0x00001065(0xe1a,0x16,10,0xf9);
  func_0x00001065(0xf9,8,10,0xf9);
  func_0x00001065(0xf9,4,10,0xf9);
  func_0x00001065(0xf9,2,10,0xf9);
  func_0x00001065(0xf9,0xb,10,0xf9);
  idx_val_5 = 0xf;
  func_0x00001065(0xf9,0xf,10,0xf9);
  func_0x00001065(0xf9,6,10,0xf9);
  *(undefined2 *)0xccba = 0xf9;
  *(undefined2 *)0xccb8 = 0x31;
  func_0x0001912c(0xf9);
  func_0x0000b38a(0x1910);
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  idx_val_7 = idx_val_6 + -1;
  *(char *)(idx_val_6 + 0x15) = *(char *)(idx_val_6 + 0x15) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  func_0x0000ec04(0xb38);
  func_0x0000f1b2(0xec0,10);
  func_0x00009e3c(0xec0);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  func_0x00005406(0x9e3);
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  *(char *)(idx_val_7 + 0x16) = *(char *)(idx_val_7 + 0x16) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  word_val_4 = (*p_char_buf_1)();
  word_val_4 = word_val_4 ^ *(uint *)(idx_val_7 + 0x16);
  if (idx_val_5 == 0) {
    word_val_3 = CONCAT11((char)(word_val_4 >> 8),(char)word_val_4 + '_');
  }
  else {
    word_val_3 = func_0x0000e482(0x3f2);
  }
  return word_val_3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Load operational sector definitions, unit positions, and SAM defenses from OBSECDEF.SAV (near at 6000:5b51)
 *
 * Deserializes campaign sector map, frontline positions, airfield status, and radar installations.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x00065ca3) overlaps instruction at (ram,0x00065ca0)
undefined2 obsec_def_load_sector_definitions(void)

{
  code *p_char_buf_1;
  char byte_code_2;
  undefined2 word_val_3;
  uint word_val_4;
  int idx_val_5;
  undefined2 extra_ret_dx;
  int idx_val_6;
  int idx_val_7;
  undefined2 saved_ds;
  
  word_val_3 = func_0x00019158();
  func_0x00018d0a(0x1915,word_val_3);
  func_0x00000bd8(0x18ce);
  func_0x00000bd8(0);
  func_0x00000ba8(0);
  func_0x00000ba8(0);
  func_0x0000e4b7(0);
  func_0x0000e4a0(0xe1a,3,0x1000,0x125a);
  func_0x0000e328(0xe1a,58000);
  idx_val_6 = 10;
  word_val_3 = extra_ret_dx;
  func_0x00001065(0xe1a,0x16,10,0xf9);
  func_0x00001065(0xf9,8,10,0xf9);
  func_0x00001065(0xf9,4,10,0xf9);
  func_0x00001065(0xf9,2,10,0xf9);
  func_0x00001065(0xf9,0xb,10,0xf9);
  idx_val_5 = 0xf;
  func_0x00001065(0xf9,0xf,10,0xf9);
  func_0x00001065(0xf9,6,10,0xf9);
  *(undefined2 *)0xccba = 0xf9;
  *(undefined2 *)0xccb8 = 0x31;
  func_0x0001912c(0xf9);
  func_0x0000b38a(0x1910);
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  idx_val_7 = idx_val_6 + -1;
  *(char *)(idx_val_6 + 0x15) = *(char *)(idx_val_6 + 0x15) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  func_0x0000ec04(0xb38);
  func_0x0000f1b2(0xec0,10);
  func_0x00009e3c(0xec0);
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  func_0x00005406(0x9e3);
  p_char_buf_1 = (code *)swi(0x3f);
  byte_code_2 = (*p_char_buf_1)();
  *(char *)(idx_val_7 + 0x16) = *(char *)(idx_val_7 + 0x16) + byte_code_2;
  p_char_buf_1 = (code *)swi(0x3f);
  (*p_char_buf_1)();
  p_char_buf_1 = (code *)swi(0x3f);
  word_val_4 = (*p_char_buf_1)();
  word_val_4 = word_val_4 ^ *(uint *)(idx_val_7 + 0x16);
  if (idx_val_5 == 0) {
    word_val_3 = CONCAT11((char)(word_val_4 >> 8),(char)word_val_4 + '_');
  }
  else {
    word_val_3 = func_0x0000e482(0x3f2);
  }
  return word_val_3;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize mission briefing header, theater code, and environmental conditions (far at 7000:3d30)
 *
 * Writes mission header block: theater code, weather, cloud base, wind direction, and daylight hours.
 *
 * @param void
 * @return void
 */

void gameplay_serialize_mission_header_far(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int saved_bp;
  int *p_int_buf_4;
  int idx_val_5;
  int idx_val_6;
  undefined2 saved_cs;
  undefined2 saved_ss;
  int stack_int_2;
  
  p_int_buf_4 = &stack_int_2;
  stack_int_2 = saved_bp + 1;
  for (idx_val_5 = 0; idx_val_5 < 0x2a; idx_val_5 = idx_val_5 + 1) {
    if ((idx_val_5 < 8) || ((0x14 < idx_val_5 && (idx_val_5 < 0x1d)))) {
      p_int_buf_4[-0x35] = 0x10;
    }
    else {
      p_int_buf_4[-0x35] = 9;
    }
    p_int_buf_4[-0x34] = 0xffff;
    p_int_buf_4[-0x36] = 0;
    for (idx_val_6 = 0; idx_val_6 < p_int_buf_4[-0x35]; idx_val_6 = idx_val_6 + 1) {
      if ((p_int_buf_4[-0x34] == -1) && (*(char *)(idx_val_5 * 0x100 + idx_val_6 * 0x10 + -0x3fb7) < '\0')) {
        p_int_buf_4[-0x34] = 0;
      }
      byte_code_3 = *(char *)(idx_val_5 * 0x100 + idx_val_6 * 0x10 + -0x3fb7);
      p_int_buf_4[-1] = CONCAT11((char)((uint)(idx_val_6 * 0x10) >> 8),byte_code_3);
      if (byte_code_3 < '\0') {
        p_int_buf_4[-0x36] = idx_val_6 + 1;
        if ((p_int_buf_4[-0x34] == 0) && ((char)((char)p_int_buf_4[-1] << 1) < '\0')) {
          p_int_buf_4[-0x34] = 1;
        }
        if ((char)(*(char *)(idx_val_5 * 0x100 + idx_val_6 * 0x10 + -0x3fb7) << 3) < '\0') {
          p_int_buf_4[-0x34] = 2;
        }
      }
    }
    if (p_int_buf_4[-0x34] == 1) {
      flightplan_2afe(saved_cs,p_int_buf_4 + -0x33);
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_3 = (*p_char_buf_2)(p_int_buf_4 + -0x33);
      p_int_buf_4 = (int *)*p_int_buf_4;
      p_char_buf_1 = (char *)((int)p_int_buf_4 + idx_val_6 + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
      saved_cs = 0x1696;
    }
    else if (p_int_buf_4[-0x34] == 0) {
      if (p_int_buf_4[-0x36] + 1 < p_int_buf_4[-0x35]) {
        gameplay_serialize_flightplan_state_far(saved_cs,idx_val_5,p_int_buf_4[-0x36],p_int_buf_4[-0x35]);
      }
      else {
        p_char_buf_2 = (code *)swi(0x3f);
        byte_code_3 = (*p_char_buf_2)(0x6661);
        p_int_buf_4 = (int *)*p_int_buf_4;
        p_char_buf_1 = (char *)((int)p_int_buf_4 + idx_val_6 + 0x6c4);
        *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize mission briefing header, theater code, and environmental conditions (near at 7000:3d31)
 *
 * Writes mission header block: theater code, weather, cloud base, wind direction, and daylight hours.
 *
 * @param void
 * @return void
 */

void gameplay_serialize_mission_header(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  undefined2 *p_uint_buf_4;
  int idx_val_5;
  int idx_val_6;
  undefined2 saved_cs;
  undefined2 saved_ss;
  
  p_uint_buf_4 = (undefined2 *)&stack0xfffe;
  for (idx_val_5 = 0; idx_val_5 < 0x2a; idx_val_5 = idx_val_5 + 1) {
    if ((idx_val_5 < 8) || ((0x14 < idx_val_5 && (idx_val_5 < 0x1d)))) {
      p_uint_buf_4[-0x35] = 0x10;
    }
    else {
      p_uint_buf_4[-0x35] = 9;
    }
    p_uint_buf_4[-0x34] = 0xffff;
    p_uint_buf_4[-0x36] = 0;
    for (idx_val_6 = 0; idx_val_6 < (int)p_uint_buf_4[-0x35]; idx_val_6 = idx_val_6 + 1) {
      if ((p_uint_buf_4[-0x34] == -1) && (*(char *)(idx_val_5 * 0x100 + idx_val_6 * 0x10 + -0x3fb7) < '\0')) {
        p_uint_buf_4[-0x34] = 0;
      }
      byte_code_3 = *(char *)(idx_val_5 * 0x100 + idx_val_6 * 0x10 + -0x3fb7);
      p_uint_buf_4[-1] = CONCAT11((char)((uint)(idx_val_6 * 0x10) >> 8),byte_code_3);
      if (byte_code_3 < '\0') {
        p_uint_buf_4[-0x36] = idx_val_6 + 1;
        if ((p_uint_buf_4[-0x34] == 0) && ((char)((char)p_uint_buf_4[-1] << 1) < '\0')) {
          p_uint_buf_4[-0x34] = 1;
        }
        if ((char)(*(char *)(idx_val_5 * 0x100 + idx_val_6 * 0x10 + -0x3fb7) << 3) < '\0') {
          p_uint_buf_4[-0x34] = 2;
        }
      }
    }
    if (p_uint_buf_4[-0x34] == 1) {
      flightplan_2afe(saved_cs,p_uint_buf_4 + -0x33);
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_3 = (*p_char_buf_2)(p_uint_buf_4 + -0x33);
      p_uint_buf_4 = (undefined2 *)*p_uint_buf_4;
      p_char_buf_1 = (char *)((int)p_uint_buf_4 + idx_val_6 + 0x6c4);
      *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
      saved_cs = 0x1696;
    }
    else if (p_uint_buf_4[-0x34] == 0) {
      if (p_uint_buf_4[-0x36] + 1 < (int)p_uint_buf_4[-0x35]) {
        gameplay_serialize_flightplan_state_far(saved_cs,idx_val_5,p_uint_buf_4[-0x36],p_uint_buf_4[-0x35]);
      }
      else {
        p_char_buf_2 = (code *)swi(0x3f);
        byte_code_3 = (*p_char_buf_2)(0x6661);
        p_uint_buf_4 = (undefined2 *)*p_uint_buf_4;
        p_char_buf_1 = (char *)((int)p_uint_buf_4 + idx_val_6 + 0x6c4);
        *p_char_buf_1 = *p_char_buf_1 + byte_code_3;
      }
    }
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize complete flightplan waypoints, weapons loadout, aircrew tasking, and target attack profiles (far at 7000:3e87)
 *
 * Master outbound state serializer (1,319 lines): packages all 4 flights, waypoint profiles, ordnance, and targets.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x000726c2) overlaps instruction at (ram,0x000726c0)
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void gameplay_serialize_flightplan_state_far(undefined2 arg_1,uint arg_2,int arg_3)

{
  byte *p_byte_buf_1;
  char *p_char_buf_2;
  char *p_char_buf_3;
  byte flag_b_4;
  code *p_char_buf_5;
  ulong word_val_6;
  char byte_code_7;
  int idx_val_8;
  int reg_ax;
  undefined1 word_val_9;
  uint word_val_10;
  uint word_val_11;
  uint reg_cx;
  uint word_val_12;
  uint reg_dx;
  int idx_val_13;
  int idx_val_14;
  undefined2 *p_uint_buf_15;
  undefined2 *p_uint_buf_16;
  undefined1 *p_uint_buf_17;
  undefined1 *p_uint_buf_18;
  int saved_bp;
  int *p_int_buf_19;
  int *p_int_buf_20;
  undefined2 *saved_si;
  char *p_char_buf_21;
  char *p_char_buf_22;
  char *saved_di;
  undefined2 saved_es;
  undefined2 word_val_23;
  undefined2 word_val_24;
  char *saved_ss;
  undefined2 saved_ds;
  undefined4 word_val_25;
  int stack_int_8c;
  int stack_int_8a;
  int stack_int_88;
  int stack_int_86;
  int stack_int_84;
  int stack_int_82;
  int stack_int_80;
  undefined2 stack_word_7e;
  char stack_char_arr_7c [6];
  int stack_int_76;
  undefined1 stack_buf_70 [41];
  char stack_char_arr_47 [41];
  uint stack_word_1e;
  uint stack_word_1c;
  undefined2 *p_stack_word_1a;
  char *p_stack_char_18;
  uint word_val_26;
  int stack_int_14;
  undefined2 stack_arg_0000fff4;
  
  p_char_buf_2 = local_buf_pcstack18;
  word_val_11 = stack_word_1c;
  p_int_buf_19 = (int *)(saved_bp + 1);
  p_uint_buf_16 = (undefined2 *)&stack0xfffe;
  p_int_buf_20 = (int *)&stack0xfffe;
  p_uint_buf_17 = &stack0xfffe;
  if (0x25 < arg_2) {
    return;
  }
  idx_val_13 = arg_2 * 2;
  word_val_23 = 0x7000;
  word_val_9 = (undefined1)((uint)reg_ax >> 8);
  idx_val_14 = reg_ax;
  word_val_10 = reg_cx;
  word_val_12 = reg_dx;
  p_uint_buf_18 = &stack0xfffe;
  switch(arg_2) {
  case 0:
  case 6:
  case 0xb:
  case 0x11:
    goto code_r0x00070eb8;
  default:
    func_0x0000f40e(0x7000);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f80 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f84 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f88 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f8c = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f90 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f94 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f98 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f9c = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fa0 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fa4 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fa8 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fac = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fb0 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fb4 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fb8 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fbc = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    func_0x0000f7e2();
    uRam00033fc0 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0x66,0xde,0x17);
    func_0x0000f40e();
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40,5,(undefined2)uRam00033fc0,uRam00033fc0._2_2_,1);
    func_0x0000f7e2();
    uRam00033fc4 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,100,0xde,0x17);
    func_0x0000f40e();
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    disk_space_check_a50e();
    disk_space_check_a50e();
    func_0x0000f7e2();
    uRam0003404c = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xe6,0xa2);
    func_0x0000f40e();
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40,5,uRam0003404c,1);
    for (stack_int_76 = 0; stack_int_76 < 4; stack_int_76 = stack_int_76 + 1) {
      flightplan_2afe();
      word_val_25 = func_0x0000f40e(0x1696,2,uRam0003404c,1,stack_int_76 * 0x14 + 0x35,0x21,5,stack_buf_70);
      *(undefined2 *)(stack_int_76 * 4 + -0xb7e) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(stack_int_76 * 4 + -0xb80) = (int)word_val_25;
    }
    func_0x0000f7e2();
    disk_space_check_d834();
    uRam00034060 = func_0x0000f40e(0xf40,7,uRam000217c0);
    func_0x0000f40e();
    for (stack_int_76 = 0; stack_int_76 < 4; stack_int_76 = stack_int_76 + 1) {
      flightplan_2afe();
      word_val_25 = func_0x0000f40e(0x1696,2,uRam00034060,1,stack_int_76 * 0x14 + 10,0x1e,5,stack_buf_70);
      *(undefined2 *)(stack_int_76 * 4 + -0xb6a) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(stack_int_76 * 4 + -0xb6c) = (int)word_val_25;
    }
    func_0x0000f7e2();
    disk_space_check_d924();
    uRam00034074 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xfa,9);
    func_0x0000f40e();
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    stack_int_76 = 0;
    while( true ) {
      if (3 < stack_int_76) break;
      idx_val_14 = stack_int_76 * 0x1e;
      word_val_25 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      idx_val_13 = stack_int_76 * 4;
      *(undefined2 *)(idx_val_13 + -0xb56) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb58) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      *(undefined2 *)(idx_val_13 + -0xb46) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb48) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      *(undefined2 *)(idx_val_13 + -0xb36) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb38) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      *(undefined2 *)(idx_val_13 + -0xb26) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb28) = (int)word_val_25;
      idx_val_14 = idx_val_14 + 0x2b;
      word_val_25 = func_0x0000f40e(0xf40,7,uRam00034074,2,0x46,idx_val_14,0x21,0x10);
      *(undefined2 *)(idx_val_13 + -0xb16) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb18) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,7,uRam00034074,2,0x7f,idx_val_14,0x10,0x10);
      *(undefined2 *)(idx_val_13 + -0xb06) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb08) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,7,uRam00034074,2,0xa8,idx_val_14,0x81,0x10);
      *(undefined2 *)(idx_val_13 + -0xaf6) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xaf8) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,2,uRam00034074,1,0xd,idx_val_14,5,0x6c9f);
      *(undefined2 *)(idx_val_13 + -0xae6) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xae8) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x35,idx_val_14);
      *(undefined2 *)(idx_val_13 + -0xad6) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xad8) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,5,(undefined2)uRam00034074);
      *(undefined2 *)(idx_val_13 + -0xac6) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xac8) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x6e,idx_val_14);
      *(undefined2 *)(idx_val_13 + -0xab6) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xab8) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,5,(undefined2)uRam00034074);
      *(undefined2 *)(idx_val_13 + -0xaa6) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xaa8) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x96,idx_val_14);
      *(undefined2 *)(idx_val_13 + -0xa96) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xa98) = (int)word_val_25;
      word_val_25 = func_0x0000f40e(0xf40,5,(undefined2)uRam00034074);
      *(undefined2 *)(idx_val_13 + -0xa86) = (int)((ulong)word_val_25 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xa88) = (int)word_val_25;
      stack_int_76 = stack_int_76 + 1;
    }
    saved_si = (undefined2 *)0x7;
    saved_di = (char *)0x16;
    uRam00034158 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
    word_val_23 = 0xf40;
    uRam0003415c = func_0x0000f40e(0xf40,5,uRam00034074,1);
  case 0x1a:
    uRam00034160 = func_0x0000f40e(word_val_23,5,uRam00034074,1,0x58,0xa5,5,0x6cd5);
    uRam00034164 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x7c,0xa5,5,0x6cdc);
    uRam00034168 = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0xa8,0xa0,0x84,saved_di,saved_si,4);
    uRam0003416c = func_0x0000f40e(0xf40,5,uRam00034074,1,0xae,0xa5,5,0x6ce3);
    uRam00034170 = func_0x0000f40e(0xf40,5,uRam00034074,1,0xde,0xa5,5,0x6ceb);
    idx_val_14 = 1;
    uRam00034174 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x102,0xa5,5,0x6cf2);
    func_0x0000f7e2(0xf40,(undefined2)uRam00034074);
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
    *(char *)(idx_val_14 + 0x24be) = *(char *)(idx_val_14 + 0x24be) + (char)((uint)idx_val_14 >> 8);
    disk_space_check_b2f0();
    return;
  case 2:
  case 8:
  case 0xd:
  case 0x13:
    do {
code_r0x000726c8:
      func_0x0000f7e2(word_val_23);
      func_0x0000f7e2(0xf40,*saved_si,saved_si[1],0x1d);
      do {
        stack_int_8a = stack_int_8a + 1;
        do {
          stack_word_7e = stack_word_7e + 1;
          if (0xf < stack_word_7e) {
            stack_int_8a = 4;
            stack_word_7e = 0;
            goto LAB_7000_2720;
          }
          p_int_buf_20 = (int *)(stack_word_7e * 0x74);
        } while ((*p_int_buf_20 == 0) || (p_int_buf_20[1] != 0));
        flightplan_2afe(0xf40,stack_char_arr_7c);
        saved_si = (undefined2 *)0x5;
        saved_di = (char *)0x1d;
        idx_val_14 = stack_int_8a * 4;
        word_val_23 = 0xf40;
        func_0x0000f7e2(0x1696,*(undefined2 *)(idx_val_14 + -0xc08),*(undefined2 *)(idx_val_14 + -0xc06),
                        0x1d,5,stack_char_arr_7c);
        stack_int_84 = p_int_buf_20[4];
        stack_int_82 = p_int_buf_20[5];
        if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_82 * 0x20 + stack_int_84) & 0x80) == 0x80) {
          func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xbe8),*(undefined2 *)(idx_val_14 + -0xbe6),
                          0x1d,9,0);
          func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xbc8),*(undefined2 *)(idx_val_14 + -0xbc6),
                          0x1d,5,0x6512,saved_ds);
          func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xba8),*(undefined2 *)(idx_val_14 + -0xba6),
                          0x1d,9,0);
        }
        else {
          flag_b_4 = *(byte *)(stack_int_82 * 0x20 + stack_int_84 + -0x6610);
          if (flag_b_4 < 0x18) {
            if (flag_b_4 < 0x10) {
              if (flag_b_4 < 8) {
                flightplan_2afe(0xf40);
              }
              else {
                flightplan_2afe(0xf40);
              }
            }
            else {
              flightplan_2afe(0xf40);
            }
          }
          else {
code_r0x00072403:
            flightplan_2afe(word_val_23);
          }
          func_0x0000f7e2(0x1696,*(undefined2 *)(stack_int_8a * 4 + -0xbe8),
                          *(undefined2 *)(stack_int_8a * 4 + -0xbe6),saved_di,saved_si,stack_char_arr_7c);
          if (*(int *)(stack_word_7e * 0x74) == 3) {
            p_char_buf_21 = (char *)0x652f;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_21 = p_char_buf_21 + -word_val_11;
            p_char_buf_22 = stack_char_arr_7c;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_22;
              p_char_buf_22 = p_char_buf_22 + 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          else if (*(int *)(stack_word_7e * 0x74) == 2) {
            p_char_buf_21 = (char *)0x6538;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_21 = p_char_buf_21 + -word_val_11;
            p_char_buf_22 = stack_char_arr_7c;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_22;
              p_char_buf_22 = p_char_buf_22 + 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          else {
            p_char_buf_21 = (char *)0x6540;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_21 = p_char_buf_21 + -word_val_11;
            p_char_buf_22 = stack_char_arr_7c;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_22;
              p_char_buf_22 = p_char_buf_22 + 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          word_val_11 = 0xffff;
          p_char_buf_21 = stack_char_arr_7c;
          do {
            if (word_val_11 == 0) break;
            word_val_11 = word_val_11 - 1;
            p_char_buf_2 = p_char_buf_21;
            p_char_buf_21 = p_char_buf_21 + 1;
          } while (*p_char_buf_2 != '\0');
          p_char_buf_21 = stack_char_arr_7c + (~word_val_11 - 1);
          local_buf_pcstack18 = (char *)CONCAT22(saved_ss,p_char_buf_21);
          if (*(char *)(stack_int_82 * 0x20 + -0x47c8 + stack_int_84) < '\x02') {
            p_char_buf_22 = (char *)0x654c;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_22;
              p_char_buf_22 = p_char_buf_22 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_22 = p_char_buf_22 + -word_val_11;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              p_char_buf_2 = p_char_buf_22;
              p_char_buf_22 = p_char_buf_22 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          func_0x0000f7e2(0xf40,*(undefined2 *)(stack_int_8a * 4 + -0xbc8),
                          *(undefined2 *)(stack_int_8a * 4 + -0xbc6),0x1d,5,stack_char_arr_7c);
        }
        flightplan_2afe(0xf40);
        if (iRam0001ff10 == stack_word_7e) {
          flightplan_2afe(0x1696);
        }
        if (iRam0001ff12 == stack_word_7e) {
          flightplan_2afe(0x1696);
        }
        if (iRam0001ff14 == stack_word_7e) {
          flightplan_2afe(0x1696);
        }
        idx_val_14 = stack_int_8a * 4;
        saved_si = (undefined2 *)(idx_val_14 + -0xba8);
        stack_arg_0000fff4 = 0x24bd;
        func_0x0000f7e2(0x1696,*saved_si,*(undefined2 *)(idx_val_14 + -0xba6),0x1d,5,stack_char_arr_7c);
      } while (iRam0001ff0c != stack_word_7e);
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xc08),*(undefined2 *)(idx_val_14 + -0xc06));
      word_val_23 = 0xf40;
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xbe8),*(undefined2 *)(idx_val_14 + -0xbe6));
    } while( true );
  case 3:
  case 0xe:
    goto code_r0x000706c7;
  case 4:
    goto code_r0x000703a2;
  case 5:
    *(int *)(idx_val_13 + 0x200e) = *(int *)(idx_val_13 + 0x200e) + 1;
    *(undefined2 *)0x16c = saved_si;
    picture_0e45 = (uint)saved_si & 0xff03 | 0xcc;
    uRam0002024e = 0;
    uRam00020250 = 0;
    uRam00020252 = 0;
    uRam00020254 = 0;
    uRam00020256 = 0xed00;
    uRam0002025e = 1;
    uRam000202b4 = 0x64a0;
    uRam000202b2 = 0;
    iRam000202bc = -0x300;
    uRam000202be = 0xfe00;
    uRam000202c0 = CONCAT11(uRam000202c0._1_1_,1) | 0x32;
    iRam000202c2 = -0x300;
    iRam000202c6 = -0x300;
    word_val_10 = 0x1400;
    puRam000202c8 = (undefined2 *)0x1400;
    uRam000202ca = 0;
    uRam000202cc = 0;
    uRam000202ce = 0;
    uRam000202d0 = 0;
    uRam000202d2 = 0;
    picture_0f25 = 0x64a9;
    word_val_12 = 0x200e;
    uRam00020258 = reg_dx;
    iRam0002025a = idx_val_13;
    uRam0002025c = reg_dx;
    uRam000202b6 = saved_ds;
    uRam000202c4 = reg_cx;
    picture_0f25 = saved_ds;
  case 0x1d:
code_r0x0007020c:
    *(undefined2 *)0x246 = 0;
    uRam00020330 = 0xff00;
    uRam00020332 = 0x800;
    uRam00020334 = CONCAT11(uRam00020334._1_1_,4) | 200;
    uRam00020336 = 0;
    uRam00020338 = 0;
    uRam0002033a = 0;
    uRam0002033c = 0;
    uRam0002033e = 0xea00;
    iRam00020340 = 0x800;
    uRam00020344 = 0x800;
    pcRam00020346 = (char *)0x1;
    uRam0002039c = 0x64b2;
    pcRam0002039a = (char *)0x1;
    reg_cx = 0xf200;
    uRam000203a4 = 0xf200;
    uRam000203a6 = 0xfc00;
    reg_dx = CONCAT11(uRam000203a8._1_1_,1) | 0x12;
    uRam00020342 = word_val_10;
    uRam0002039e = saved_ds;
    goto code_r0x000703a2;
  case 9:
    idx_val_14 = CONCAT11(word_val_9,(char)reg_ax + *(char *)((int)saved_si + idx_val_13 + -0x401f));
    goto code_r0x00070e8f;
  case 10:
    p_uint_buf_15 = (undefined2 *)&stack0xff3a;
    p_uint_buf_17 = &stack0xff3a;
    byte_code_7 = '\x01';
    do {
      p_uint_buf_16 = p_uint_buf_16 + -1;
      p_uint_buf_15 = p_uint_buf_15 + -1;
      *p_uint_buf_15 = *p_uint_buf_16;
      byte_code_7 = byte_code_7 + -1;
    } while ('\0' < byte_code_7);
    *(uint *)0x2c8 = reg_dx;
    break;
  case 0xf:
    reg_ax = CONCAT11(word_val_9,(char)reg_ax + *(char *)(saved_si + arg_2 + 0xdff1));
    break;
  case 0x10:
    func_0x0000f40e(0x7000);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f7e2();
    uRam000342a8 = func_0x0000f40e();
    saved_ss = saved_di;
    goto code_r0x0007fd27;
  case 0x14:
    return;
  case 0x15:
  case 0x22:
    goto code_r0x00072403;
  case 0x16:
    uRam000202be = 0;
    uRam000202c0 = CONCAT11((char)(uRam000202c0 >> 8),1) | 0x32;
    uRam000202c4 = 0xf100;
    uRam000202ca = 0;
    uRam000202cc = 0;
    uRam000202ce = 0;
    uRam000202d0 = 0;
    uRam000202d2 = 0;
    picture_0f25 = 0x64ed;
    picture_0f25 = 0;
    uRam00020330 = 0;
    idx_val_14 = 0x600;
    uRam00020332 = 0x600;
    reg_cx = CONCAT11((char)(uRam00020334 >> 8),4) | 8;
    iRam000202bc = reg_ax;
    iRam000202c2 = reg_ax;
    iRam000202c6 = reg_ax;
    puRam000202c8 = saved_si;
    picture_0f25 = saved_ds;
code_r0x00070e8f:
    uRam00020334 = reg_cx & 0xff7f | 0xc0;
    uRam00020336 = 0;
code_r0x00070eb8:
    uRam00020338 = 0;
code_r0x00070ec4:
    uRam0002033a = 0;
    uRam0002033c = 0;
    uRam0002033e = 0xef00;
    uRam00020342 = 0x1100;
    uRam00020344 = 0x600;
    uRam0002039c = 0x64f6;
    uRam000203a4 = 0x400;
    uRam000203a6 = 0xff80;
    uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
    uRam000203aa = 0x400;
    uRam000203ac = 0xef00;
    uRam000203ae = 0x400;
    uRam000203b0 = 0x1000;
    uRam000203b2 = 0;
    uRam000203b4 = 0;
    uRam000203b6 = 0;
    uRam000203b8 = 0;
    uRam000203ba = 0;
    uRam00020410 = 0x64fe;
    uRam00020418 = 0;
    uRam0002041a = 0x1000;
    uRam0002041c = CONCAT11((char)(uRam0002041c >> 8),4) | 200;
    uRam0002041e = 0;
    uRam00020420 = 0;
    uRam00020422 = 0;
    uRam00020424 = 0;
    iRam00020426 = -0xf00;
    uRam00020428 = 0x1000;
    uRam0002042c = 0x1000;
    uRam00020484 = 0x6506;
    uRam0002048c = 0x100;
    uRam0002048e = 0x700;
    uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
    uRam00020492 = 0;
    uRam00020494 = 0;
    uRam00020496 = 0;
    uRam00020498 = 0;
    uRam0002049a = 0xf200;
    uRam0002049c = 0x700;
    uRam0002049e = 0x1100;
    uRam000204a0 = 0x700;
    uRam000204a2 = 0;
    uRam0002018e = 1;
    uRam0002018f = 0x1e;
    uRam00020190 = 0x1d;
    uRam00020191 = 0x1e;
    uRam00020192 = 0x31;
    uRam0002019c = 1;
    uRam0002019d = 0x23;
    uRam0002019e = 0x2f;
    uRam0002019f = 0x11;
    uRam000201a0 = 0x1d;
    uRam000201aa = 2;
    uRam000201ab = 0x30;
    uRam000201ac = 0x20;
    uRam000201ad = 0x10;
    uRam000201ae = 0x20;
    uRam00020202 = 1;
    uRam00020203 = 0x2d;
    uRam00020204 = 0x1f;
    uRam00020205 = 0x1d;
    uRam00020206 = 0x2f;
    uRam00020210 = 1;
    uRam00020211 = 0x2b;
    uRam00020212 = 0x27;
    uRam00020213 = 0x1a;
    uRam00020214 = 0x16;
    uRam0002021f = 0x20;
    uRam00020220 = 0x10;
    uRam00020221 = 0x20;
    uRam00020222 = 0x30;
    uRam00020277 = 0x18;
    uRam00020278 = 0xf;
    uRam00020279 = 0x18;
    uRam0002027a = 0x23;
    uRam00020284 = 1;
    uRam00020285 = 0x22;
    uRam00020286 = 0xf;
    uRam00020287 = 0x10;
    uRam00020288 = 0x21;
    uRam00020292 = 2;
    uRam00020293 = 0x30;
    uRam00020294 = 0x1d;
    uRam00020295 = 0xf;
    uRam00020296 = 0x1d;
    uRam000202eb = 0x30;
    uRam000202ec = 0x27;
    uRam000202ed = 0x10;
    uRam000202ee = 0x27;
    uRam000202f8 = 1;
    uRam000202f9 = 0x30;
    uRam000202fa = 0x29;
    uRam000202fb = 0x10;
    uRam000202fc = 0x29;
    uRam00020306 = 1;
    uRam00020307 = 0x19;
    uRam00020308 = 0x10;
    uRam00020309 = 0x19;
    uRam0002030a = 0x30;
    uRam00020314 = 2;
    uRam00020315 = 0x17;
    uRam00020316 = 0x10;
    uRam00020317 = 0x17;
    uRam00020318 = 0x30;
    uRam0002035f = 0x2d;
    uRam00020360 = 0x29;
    uRam00020361 = 0x1c;
    uRam00020362 = 0x18;
    uRam0002036c = 1;
    uRam0002036d = 0x24;
    uRam0002036e = 0x16;
    uRam0002036f = 0x14;
    uRam00020370 = 0x26;
    uRam0002037a = 2;
    uRam0002037b = 0x32;
    uRam0002037c = 0x26;
    uRam0002037d = 0xe;
    uRam0002037e = 0x26;
    uRam000203d3 = 0x30;
    uRam000203d4 = 0x16;
    uRam000203d5 = 0x14;
    uRam000203d6 = 0x32;
    uRam000203e1 = 0x24;
    uRam000203e2 = 0xe;
    uRam000203e3 = 0x24;
    uRam000203e4 = 0x31;
    uRam00020446 = 2;
    uRam00020447 = 0x30;
    uRam00020448 = 0x30;
    uRam00020449 = 0x10;
    uRam0002044a = 0x30;
    uRam000204bb = 0x2b;
    uRam000204bc = 0xe;
    uRam000204bd = 0x11;
    uRam000204be = 0x28;
    picture_10c9 = (code)0x32;
    uRam000204ca = 0x27;
    uRam000204cb = 0x11;
    uRam000204cc = 0x27;
    p_uint_buf_18 = &stack0xfffe;
    iRam00020340 = idx_val_14;
    pcRam00020346 = saved_di;
    pcRam0002039a = saved_di;
    uRam0002039e = saved_ds;
    pcRam0002040e = saved_di;
    uRam00020412 = saved_ds;
    puRam0002042a = saved_si;
    pcRam0002042e = saved_di;
    pcRam00020482 = saved_di;
    uRam00020486 = saved_ds;
    goto LAB_7000_16bd;
  case 0x17:
    for (stack_int_80 = reg_ax; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      if ((*(byte *)(stack_int_80 * 0x1c + -0x4808) & 1) != 0) {
        for (stack_int_82 = 0; stack_int_82 < 8; stack_int_82 = stack_int_82 + 1) {
          if ((stack_int_82 != stack_int_80) && ((*(byte *)(stack_int_80 * 0x1c + -0x4808) & 1) != 0)) {
            disk_space_check_bef3(0x7000);
          }
        }
      }
    }
    stack_int_8a = -1;
    stack_int_88 = -1;
    stack_int_86 = 0;
    stack_int_84 = 0;
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x47ee);
      if (stack_int_86 < idx_val_14) {
        stack_int_88 = stack_int_8a;
        stack_int_84 = stack_int_86;
        stack_int_8a = stack_int_80;
        stack_int_86 = idx_val_14;
      }
      else {
        idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x47ee);
        if (stack_int_84 < idx_val_14) {
          stack_int_88 = stack_int_80;
          stack_int_84 = idx_val_14;
        }
      }
    }
    if (stack_int_8a < 0) goto LAB_7000_bb54;
    reg_cx = 0;
    saved_es = 0x24bd;
    idx_val_13 = stack_int_8a * 0x1c + -0x4808;
  case 0x23:
    local_buf_pcstack18 = (char *)CONCAT22(saved_es,p_stack_char_18);
    idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * CONCAT11((char)(reg_cx >> 8),0x3e);
    *(undefined2 *)(idx_val_14 + 6) = *(undefined2 *)(idx_val_13 + 2);
    *(undefined2 *)(idx_val_14 + 0xe) = *(undefined2 *)(idx_val_13 + 4);
    *(undefined2 *)(idx_val_14 + 0x16) = *(undefined2 *)(idx_val_13 + 6);
    *(undefined2 *)(idx_val_14 + 0x1e) = *(undefined2 *)(idx_val_13 + 8);
LAB_7000_bb54:
    if (-1 < stack_int_88) {
      idx_val_14 = stack_int_88 * 0x1c;
      idx_val_13 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_13 + 8) = *(undefined2 *)(idx_val_14 + -0x4806);
      *(undefined2 *)(idx_val_13 + 0x10) = *(undefined2 *)(idx_val_14 + -0x4804);
      *(undefined2 *)(idx_val_13 + 0x18) = *(undefined2 *)(idx_val_14 + -0x4802);
      *(undefined2 *)(idx_val_13 + 0x20) = *(undefined2 *)(idx_val_14 + -0x4800);
    }
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      if ((*(byte *)(stack_int_80 * 0x1c + -0x4728) & 1) != 0) {
        for (stack_int_82 = 0; stack_int_82 < 8; stack_int_82 = stack_int_82 + 1) {
          if ((stack_int_82 != stack_int_80) && ((*(byte *)(stack_int_80 * 0x1c + -0x4728) & 1) != 0)) {
            disk_space_check_c035(0x7000);
          }
        }
      }
    }
    stack_int_8a = -1;
    stack_int_88 = -1;
    stack_int_86 = 0;
    stack_int_84 = 0;
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x470e);
      if (idx_val_14 < stack_int_86) {
        idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x470e);
        if (stack_int_84 <= idx_val_14) {
          stack_int_88 = stack_int_80;
          stack_int_84 = idx_val_14;
        }
      }
      else {
        stack_int_88 = stack_int_8a;
        stack_int_84 = stack_int_86;
        stack_int_8a = stack_int_80;
        stack_int_86 = idx_val_14;
      }
    }
    if (-1 < stack_int_8a) {
      idx_val_14 = stack_int_8a * 0x1c;
      idx_val_13 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_13 + 10) = *(undefined2 *)(idx_val_14 + -0x4726);
      *(undefined2 *)(idx_val_13 + 0x12) = *(undefined2 *)(idx_val_14 + -0x4724);
      *(undefined2 *)(idx_val_13 + 0x1a) = *(undefined2 *)(idx_val_14 + -0x4722);
      *(undefined2 *)(idx_val_13 + 0x22) = *(undefined2 *)(idx_val_14 + -0x4720);
    }
    if (-1 < stack_int_88) {
      idx_val_14 = stack_int_88 * 0x1c;
      idx_val_13 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_13 + 0xc) = *(undefined2 *)(idx_val_14 + -0x4726);
      *(undefined2 *)(idx_val_13 + 0x14) = *(undefined2 *)(idx_val_14 + -0x4724);
      *(undefined2 *)(idx_val_13 + 0x1c) = *(undefined2 *)(idx_val_14 + -0x4722);
      *(undefined2 *)(idx_val_13 + 0x24) = *(undefined2 *)(idx_val_14 + -0x4720);
    }
    stack_int_8c = 0;
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      stack_int_8c = stack_int_8c + *(int *)(stack_int_80 * 0x1c + -0x470e);
    }
    if (iRam0002fe26 < stack_int_8c) {
      iRam0002fe26 = stack_int_8c;
    }
    iRam0001ff02 = (stack_int_8c * 100) / iRam0002fe26;
    flightplan_2afe(0x7000,&stack_word_7e);
    p_char_buf_5 = (code *)swi(0x3f);
    byte_code_7 = (*p_char_buf_5)();
    ((char *)((int)p_int_buf_19 + (int)saved_di))[0x6c4] =
         ((char *)((int)p_int_buf_19 + (int)saved_di))[0x6c4] + byte_code_7;
    *(undefined2 *)(saved_bp + -0x89) = 0;
    *(undefined2 *)(saved_bp + -0x7d) = 0;
    while (*(int *)(saved_bp + -0x7d) < 8) {
      *(int *)(saved_bp + -0x89) =
           *(int *)(saved_bp + -0x89) + *(int *)(*(int *)(saved_bp + -0x7d) * 0x1c + -0x47ee);
      *(int *)(saved_bp + -0x7d) = *(int *)(saved_bp + -0x7d) + 1;
    }
    if (iRam0002fe24 < *(int *)(saved_bp + -0x89)) {
      iRam0002fe24 = *(int *)(saved_bp + -0x89);
    }
    iRam0001ff00 = (*(int *)(saved_bp + -0x89) * 100) / iRam0002fe24;
    flightplan_2afe();
    p_char_buf_5 = (code *)swi(0x3f);
    byte_code_7 = (*p_char_buf_5)();
    idx_val_14 = *p_int_buf_19;
    saved_di[idx_val_14 + 0x6c4] = saved_di[idx_val_14 + 0x6c4] + byte_code_7;
    *p_int_buf_19 = *(int *)(idx_val_14 + 8) * 0x3e;
    idx_val_14 = (int)saved_di * 0x13a + 0x7a + *p_int_buf_19;
    *(undefined1 *)(idx_val_14 + 4) = 0x7c;
    *p_int_buf_19 = 0x1696;
    *(undefined2 *)(saved_bp + -1) = 0xbee6;
    disk_space_check_a779();
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
    *(char *)(idx_val_14 + 0x5e) = *(char *)(idx_val_14 + 0x5e) + (char)idx_val_14;
    return;
  case 0x18:
  case 0x24:
    do {
      word_val_24 = 0x14b0;
      func_0x00014b08(word_val_23,(int)saved_si + 1,saved_di);
      while( true ) {
        while( true ) {
          while( true ) {
            do {
              stack_int_14 = stack_int_14 + 1;
              while (p_char_buf_2 = local_buf_pcstack18, 3 < stack_int_14) {
                do {
                  p_char_buf_2 = local_buf_pcstack18;
                  word_val_26 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
                  idx_val_14 = word_val_26 + 1;
                  p_stack_char_18 = (char *)p_char_buf_2;
                  local_buf_pcstack18 = (char *)CONCAT22(idx_val_14,p_stack_char_18);
                  if (0xf < idx_val_14) {
                    return;
                  }
                } while (*(int *)(idx_val_14 * 0x74) == 0);
                word_val_24 = 0x9e3;
                func_0x0000aa4e();
                stack_int_14 = 0;
              }
              word_val_26 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
              p_int_buf_20 = (int *)(word_val_26 * 0x74);
              local_buf_pcstack18 = p_char_buf_2;
            } while ((char)p_int_buf_20[stack_int_14 * 7 + 0x1d] == '\0');
            if (((stack_int_14 == 3) || ((char)p_int_buf_20[(stack_int_14 + 1) * 7 + 0x1d] == '\0')) &&
               (*p_int_buf_20 == 1)) {
              word_val_24 = 0x9e3;
              func_0x0000aa4e();
            }
            word_val_26 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
            idx_val_14 = word_val_26 * 0x74 + 0x3a + stack_int_14 * 0xe;
            saved_si = (undefined2 *)*(int *)(idx_val_14 + 6);
            saved_di = (char *)*(undefined2 *)(idx_val_14 + 8);
            p_stack_word_1a = (undefined2 *)*(int *)(idx_val_14 + 10);
            p_char_buf_21 = (char *)*(undefined2 *)(idx_val_14 + 0xc);
            local_buf_pcstack18 = (char *)CONCAT22(word_val_26,p_char_buf_21);
            if (saved_si != p_stack_word_1a) break;
            if ((int)saved_di < (int)p_char_buf_21) {
              func_0x00014074(word_val_24,(int)saved_si + -1);
              func_0x00014074(0x13a5,saved_si);
              word_val_24 = 0x13a5;
              func_0x00014074(0x13a5,(int)saved_si + 1);
            }
            else {
              func_0x00014074(word_val_24,(int)saved_si + -1);
              func_0x00014074(0x13a5,saved_si);
              word_val_24 = 0x13a5;
              func_0x00014074(0x13a5,(int)saved_si + 1);
            }
          }
          if (saved_di != p_char_buf_21) break;
          if ((int)saved_si < (int)p_stack_word_1a) {
            func_0x00013b0f(word_val_24,saved_si);
            func_0x00013b0f(0x13a5,saved_si);
            word_val_24 = 0x13a5;
            func_0x00013b0f(0x13a5,saved_si);
          }
          else {
            func_0x00013b0f(word_val_24,p_stack_word_1a);
            func_0x00013b0f(0x13a5,p_stack_word_1a);
            word_val_24 = 0x13a5;
            func_0x00013b0f(0x13a5,p_stack_word_1a);
          }
        }
        if ((int)p_stack_word_1a - (int)saved_si < (int)p_char_buf_21 - (int)saved_di) break;
        func_0x00014b08(word_val_24,(int)saved_si + -1,saved_di);
        func_0x00014b08(0x14b0,saved_si,saved_di);
        func_0x00014b08(0x14b0,saved_si,saved_di + -1);
        word_val_24 = 0x14b0;
        func_0x00014b08(0x14b0,(int)saved_si + 1,saved_di + -1);
      }
      func_0x00014b08(word_val_24,(int)saved_si + -1,saved_di + -1);
      func_0x00014b08(0x14b0,saved_si,saved_di + -1);
      word_val_23 = 0x14b0;
      func_0x00014b08(0x14b0,saved_si,saved_di);
    } while( true );
  case 0x19:
  case 0x25:
    *(undefined2 **)(saved_di + idx_val_13 + 6) = saved_si;
    *(undefined2 *)(saved_di + idx_val_13 + 0xe) = *(undefined2 *)(stack_int_14 + -0x48e8);
    *(uint *)(saved_di + idx_val_13 + 0x16) = reg_cx;
    *(uint *)(saved_di + idx_val_13 + 0x1e) = reg_cx;
    stack_word_1c = 0xffff;
    p_stack_char_18 = (char *)reg_cx;
    for (stack_word_1e = reg_cx; (int)stack_word_1e < 0x10; stack_word_1e = stack_word_1e + 1) {
      if (((stack_word_1e != word_val_11) && (7 < *(int *)(stack_word_1e * 2 + -0x48c8))) &&
         ((int)p_stack_char_18 <= *(int *)(stack_word_1e * 2 + -0x48c8))) {
        stack_word_1c = stack_word_1e;
        p_stack_char_18 = (char *)*(uint *)(stack_word_1e * 2 + -0x48c8);
      }
    }
    if (-1 < (int)stack_word_1c) {
      idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_14 + 8) = *(undefined2 *)(stack_word_1c * 2 + -0x4908);
      *(undefined2 *)(idx_val_14 + 0x10) = *(undefined2 *)(stack_word_1c * 2 + -0x48e8);
      *(undefined2 *)(idx_val_14 + 0x18) = 0;
      *(undefined2 *)(idx_val_14 + 0x20) = 0;
    }
    stack_word_1c = -1;
    local_buf_pcstack18 = (char *)((ulong)p_char_buf_2 & 0xffff0000);
    for (stack_word_1e = 0; word_val_6 = (ulong)local_buf_pcstack18, word_val_11 = stack_word_1c,
        word_val_26 = (uint)((ulong)local_buf_pcstack18 >> 0x10), (int)stack_word_1e < 0x10;
        stack_word_1e = stack_word_1e + 1) {
      idx_val_14 = *(int *)(stack_word_1e * 2 + -0x4868);
      if ((7 < idx_val_14) && (p_stack_char_18 = (char *)word_val_6, (int)p_stack_char_18 <= idx_val_14)) {
        stack_word_1c = stack_word_1e;
        local_buf_pcstack18 = (char *)CONCAT22(word_val_26,idx_val_14);
        word_val_6 = (ulong)local_buf_pcstack18;
      }
      local_buf_pcstack18 = (char *)word_val_6;
    }
    if (-1 < (int)stack_word_1c) {
      idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_14 + 10) = *(undefined2 *)(stack_word_1c * 2 + -0x48a8);
      *(undefined2 *)(idx_val_14 + 0x12) = *(undefined2 *)(stack_word_1c * 2 + -0x4888);
      *(undefined2 *)(idx_val_14 + 0x1a) = 0;
      *(undefined2 *)(idx_val_14 + 0x22) = 0;
    }
    p_stack_word_1a = (undefined2 *)stack_word_1c;
    stack_word_1c = -1;
    local_buf_pcstack18 = (char *)((ulong)word_val_26 << 0x10);
    for (stack_word_1e = 0; (int)stack_word_1e < 0x10; stack_word_1e = stack_word_1e + 1) {
      if (((stack_word_1e != word_val_11) && (7 < *(int *)(stack_word_1e * 2 + -0x4868))) &&
         ((int)p_stack_char_18 <= *(int *)(stack_word_1e * 2 + -0x4868))) {
        stack_word_1c = stack_word_1e;
        word_val_26 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
        local_buf_pcstack18 = (char *)CONCAT22(word_val_26,*(undefined2 *)(stack_word_1e * 2 + -0x4868));
      }
    }
    if (-1 < (int)stack_word_1c) {
      idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_14 + 0xc) = *(undefined2 *)(stack_word_1c * 2 + -0x48a8);
      *(undefined2 *)(idx_val_14 + 0x14) = *(undefined2 *)(stack_word_1c * 2 + -0x4888);
      *(undefined2 *)(idx_val_14 + 0x1c) = 0;
      *(undefined2 *)(idx_val_14 + 0x24) = 0;
    }
    *(undefined1 *)((int)saved_di * 0x13a + arg_3 * 0x3e + 0x7e) = 0x7c;
    disk_space_check_a779();
    return;
  case 0x1b:
    word_val_10 = reg_cx - 1;
    reg_cx = 0;
    p_uint_buf_17 = &stack0xfffe;
    if (word_val_10 != 0) {
      *(uint *)0x2c8 = reg_dx;
      goto code_r0x0007020c;
    }
    break;
  case 0x1c:
    p_int_buf_20 = p_int_buf_19;
code_r0x0007fd27:
    func_0x0000f40e();
    local_buf_pcstack18 = (char *)0x50f40;
    p_stack_word_1a = (undefined2 *)0xfd73;
    uRam000342ac = func_0x0000f40e();
    modem_carrier_fdaa();
    p_char_buf_5 = (code *)swi(0x3f);
    word_val_11 = (*p_char_buf_5)();
    *(uint *)((char *)((int)p_int_buf_20 + (int)saved_di) + 0x4c4) =
         *(uint *)((char *)((int)p_int_buf_20 + (int)saved_di) + 0x4c4) & word_val_11 & 0xffaf;
    return;
  case 0x1e:
    *(undefined2 *)0x258 = 0;
    goto code_r0x00070ec4;
  case 0x20:
    stack_char_arr_47[(int)saved_si] = stack_char_arr_47[(int)saved_si] + (char)reg_dx;
    goto code_r0x000726c8;
  case 0x21:
    func_0x0000f7e2();
    func_0x0000f7e2();
    return;
  }
code_r0x000703b2:
  uRam000203a8 = reg_dx & 0xff7f;
  uRam000203ac = 0xe600;
  uRam000203b0 = 0x1000;
  uRam000203b2 = 0;
  uRam000203b4 = 0;
  uRam000203b6 = 0;
  uRam000203b8 = 0;
  uRam000203ba = 0;
  uRam00020410 = 0x64ba;
  pcRam0002040e = (char *)0x1;
  uRam00020418 = 0;
  uRam0002041a = 0xf900;
  uRam0002041c = CONCAT11((char)(uRam0002041c >> 8),4) | 200;
  uRam0002041e = 0;
  uRam00020420 = 0;
  uRam00020422 = 0;
  uRam00020424 = 0;
  uRam00020428 = 0xf900;
  puRam0002042a = (undefined2 *)0x1500;
  uRam0002042c = 0xf900;
  pcRam0002042e = (char *)0x1;
  uRam00020484 = 0x64c2;
  pcRam00020482 = (char *)0x1;
  uRam0002048c = 0xf900;
  uRam0002048e = 0xfc00;
  uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),1) | 0x32;
  uRam00020492 = 0xf900;
  uRam00020494 = 0xe700;
  uRam00020496 = 0xf900;
  uRam00020498 = 0xf00;
  uRam0002049a = 0;
  uRam0002049c = 0;
  uRam0002049e = 0;
  uRam000204a0 = 0;
  uRam000204a2 = 0;
  uRam0002018e = 2;
  word_val_10 = 0x20;
  uRam0002018f = 0x20;
  reg_dx = 8;
  uRam00020190 = 8;
  uRam00020191 = 0x20;
  idx_val_13 = 0x37;
  uRam00020192 = 0x37;
  uRam00020202 = 1;
  uRam00020203 = 0x20;
  uRam00020204 = 0x23;
  uRam00020205 = 0xb;
  uRam00020206 = 0x38;
  saved_es = 0x200e;
  p_uint_buf_18 = p_uint_buf_17;
  uRam000203aa = reg_cx;
  uRam000203ae = reg_cx;
  uRam00020412 = saved_ds;
  iRam00020426 = reg_ax;
  uRam00020486 = saved_ds;
code_r0x000706c7:
  *(undefined1 *)0x130 = 1;
  uRam00020211 = 0x2e;
  uRam00020212 = 0x15;
  uRam00020213 = (undefined1)word_val_10;
  uRam00020214 = 0x23;
  uRam0002021f = 0x21;
  uRam00020220 = 10;
  uRam00020221 = 0x21;
  uRam00020222 = 0x38;
  uRam00020277 = 0x2e;
  uRam00020278 = 0x30;
  uRam00020279 = 0x12;
  uRam0002027a = 0x14;
  uRam00020284 = 2;
  uRam00020285 = (undefined1)idx_val_13;
  uRam00020286 = 0x1c;
  uRam00020287 = 0xc;
  uRam00020288 = 0x1c;
  uRam000202eb = 0x33;
  uRam000202ec = 0x3c;
  uRam000202ed = 0x17;
  uRam000202f8 = 2;
  uRam000202f9 = 0x1d;
  uRam000202fa = (undefined1)reg_dx;
  uRam000202fb = 0x1d;
  uRam000202fc = 0x35;
  uRam0002035f = 0x35;
  uRam00020360 = 0x28;
  uRam00020361 = 0x18;
  uRam00020362 = 0xb;
  uRam0002036c = 2;
  uRam0002036d = 0x35;
  uRam0002036e = 0x28;
  uRam0002036f = 9;
  uRam00020370 = 0x28;
  uRam000203d3 = 0x3e;
  uRam000203d4 = 0x35;
  uRam000203d5 = 0x15;
  uRam000203d6 = 0x35;
  uRam000203e1 = 0x12;
  uRam000203e2 = 5;
  uRam000203e3 = 0x12;
  uRam000203e4 = 0x32;
  uRam00020446 = 1;
  uRam00020447 = 0x36;
  uRam00020448 = 0x1c;
  uRam00020449 = 0x1a;
  uRam0002044a = 0x35;
  uRam00020454 = 2;
  uRam00020455 = 0x36;
  uRam00020456 = 0x19;
  uRam00020457 = 10;
  uRam00020458 = 0x19;
  uRam000204bb = 0x26;
  uRam000204bc = 0x10;
  uRam000204bd = 0x26;
  uRam000204be = 0x3b;
  picture_10c9 = (code)0x19;
  uRam000204ca = 6;
  uRam000204cb = 0x19;
  uRam000204cc = 0x30;
  uRam000202ee = uRam00020213;
LAB_7000_16bd:
  picture_10c8 = (code)0x2;
  uRam000204ba = 1;
  uRam000203e0 = 2;
  uRam000203d2 = 1;
  uRam0002035e = 1;
  uRam000202ea = 1;
  uRam00020276 = 1;
  uRam0002021e = 2;
  idx_val_14 = *(int *)0x1850;
  *(undefined2 *)(p_uint_buf_18 + -0x6a) = *(undefined2 *)0x1852;
  *(int *)(p_uint_buf_18 + -0x6c) = idx_val_14 + 0x3c00;
  *(undefined2 *)(p_uint_buf_18 + -0x6e) = 0;
  while (*(int *)(p_uint_buf_18 + -0x6e) < 0x20) {
    *(undefined2 *)(p_uint_buf_18 + -0x70) = 0;
    while (*(int *)(p_uint_buf_18 + -0x70) < 0x20) {
      flag_b_4 = **(byte **)(p_uint_buf_18 + -0x6c);
      if ((flag_b_4 != 0) && (flag_b_4 < 0x10)) {
        *(undefined2 *)((uint)flag_b_4 * 0x74) = 1;
        *(undefined2 *)((uint)**(byte **)(p_uint_buf_18 + -0x6c) * 0x74 + 8) =
             *(undefined2 *)(p_uint_buf_18 + -0x70);
        *(undefined2 *)((uint)**(byte **)(p_uint_buf_18 + -0x6c) * 0x74 + 10) =
             *(undefined2 *)(p_uint_buf_18 + -0x6e);
        if (*(int *)((uint)**(byte **)(p_uint_buf_18 + -0x6c) * 0x74 + 2) == 0) {
          p_byte_buf_1 = (byte *)((int)*(undefined4 *)0xdbc +
                           *(int *)(p_uint_buf_18 + -0x6e) * 0x20 + *(int *)(p_uint_buf_18 + -0x70));
          *p_byte_buf_1 = *p_byte_buf_1 | 0x40;
        }
        else {
          p_byte_buf_1 = (byte *)((int)*(undefined4 *)0xdbc +
                           *(int *)(p_uint_buf_18 + -0x6e) * 0x20 + *(int *)(p_uint_buf_18 + -0x70));
          *p_byte_buf_1 = *p_byte_buf_1 | 0xc0;
        }
      }
      *(int *)(p_uint_buf_18 + -0x6c) = *(int *)(p_uint_buf_18 + -0x6c) + 1;
      *(int *)(p_uint_buf_18 + -0x70) = *(int *)(p_uint_buf_18 + -0x70) + 1;
    }
    *(int *)(p_uint_buf_18 + -0x6e) = *(int *)(p_uint_buf_18 + -0x6e) + 1;
  }
  return;
code_r0x000703a2:
  reg_dx = reg_dx & 0xffbf | 0x20;
  p_uint_buf_17 = &stack0xfffe;
  goto code_r0x000703b2;
LAB_7000_2720:
  if (0xf < stack_word_7e) {
    uRam00020984 = 0;
    word_val_23 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2(0xf40,(int)uRam00033fc0,word_val_23);
      word_val_23 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
      func_0x0000f7e2(0xf40,(undefined2)uRam00033fc4,uRam00033fc4._2_2_,1,
                      *(undefined2 *)((int)uRam00033fc0 + 0x12),
                      *(undefined2 *)((int)uRam00033fc0 + 0x14));
    }
    func_0x00018d0a();
    return;
  }
  p_int_buf_20 = (int *)(stack_word_7e * 0x74);
  if ((*p_int_buf_20 != 0) && (p_int_buf_20[1] == 1)) {
    flightplan_2afe(0xf40,stack_char_arr_7c);
    idx_val_8 = stack_int_8a * 4;
    func_0x0000f7e2(0x1696,*(undefined2 *)(idx_val_8 + -0xc08),*(undefined2 *)(idx_val_8 + -0xc06),0x1d,5,
                    stack_char_arr_7c);
    idx_val_14 = p_int_buf_20[4];
    idx_val_13 = p_int_buf_20[5];
    if ((*(byte *)((int)*(undefined4 *)0xdbc + idx_val_13 * 0x20 + idx_val_14) & 0x80) == 0) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_8 + -0xbe8),*(undefined2 *)(idx_val_8 + -0xbe6),0x1d,9,0
                     );
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_8 + -0xbc8),*(undefined2 *)(idx_val_8 + -0xbc6),0x1d,5,
                      0x65af,saved_ds);
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_8 + -0xba8),*(undefined2 *)(idx_val_8 + -0xba6),0x1d,9,0
                     );
    }
    else {
      flag_b_4 = *(byte *)(idx_val_13 * 0x20 + idx_val_14 + -0x6610);
      word_val_11 = func_0x00018ce4();
      idx_val_8 = (uint)flag_b_4 + (int)((word_val_11 & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (idx_val_8 < 0x18) {
        if (idx_val_8 < 0x10) {
          if (idx_val_8 < 8) {
            flightplan_2afe(0x18ce);
          }
          else {
            flightplan_2afe(0x18ce);
          }
        }
        else {
          flightplan_2afe(0x18ce);
        }
      }
      else {
        flightplan_2afe(0x18ce);
      }
      func_0x0000f7e2(0x1696,*(undefined2 *)(stack_int_8a * 4 + -0xbe8),
                      *(undefined2 *)(stack_int_8a * 4 + -0xbe6),0x1d,5,stack_char_arr_7c);
      if (*(int *)(stack_word_7e * 0x74) == 3) {
        p_char_buf_21 = (char *)0x65cc;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_21 = p_char_buf_21 + -word_val_11;
        p_char_buf_22 = stack_char_arr_7c;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_22;
          p_char_buf_22 = p_char_buf_22 + 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      else if (*(int *)(stack_word_7e * 0x74) == 2) {
        p_char_buf_21 = (char *)0x65d5;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_21 = p_char_buf_21 + -word_val_11;
        p_char_buf_22 = stack_char_arr_7c;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_22;
          p_char_buf_22 = p_char_buf_22 + 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      else {
        p_char_buf_21 = (char *)0x65dd;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_21 = p_char_buf_21 + -word_val_11;
        p_char_buf_22 = stack_char_arr_7c;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_22;
          p_char_buf_22 = p_char_buf_22 + 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      word_val_11 = 0xffff;
      p_char_buf_21 = stack_char_arr_7c;
      do {
        if (word_val_11 == 0) break;
        word_val_11 = word_val_11 - 1;
        p_char_buf_2 = p_char_buf_21;
        p_char_buf_21 = p_char_buf_21 + 1;
      } while (*p_char_buf_2 != '\0');
      local_buf_pcstack18 = (char *)CONCAT22(saved_ss,stack_char_arr_7c + (~word_val_11 - 1));
      byte_code_7 = *(char *)(idx_val_13 * 0x20 + -0x47c8 + idx_val_14);
      word_val_11 = func_0x00018ce4();
      if ((int)byte_code_7 + (int)((word_val_11 & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_char_buf_21 = (char *)0x65e9;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_21 = p_char_buf_21 + -word_val_11;
        p_char_buf_22 = (char *)local_buf_pcstack18;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_22;
          p_char_buf_22 = p_char_buf_22 + 1;
          p_char_buf_2 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      func_0x0000f7e2(0x18ce,*(undefined2 *)(stack_int_8a * 4 + -0xbc8),
                      *(undefined2 *)(stack_int_8a * 4 + -0xbc6),0x1d,5,stack_char_arr_7c);
    }
    word_val_23 = 0x1696;
    flightplan_2afe(0xf40);
    if (iRam0001ff18 == stack_word_7e) {
      word_val_23 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_23 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    if (iRam0001ff1a == stack_word_7e) {
      word_val_23 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_23 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    if (iRam0001ff1c == stack_word_7e) {
      word_val_23 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_23 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    if (iRam0001ff16 == stack_word_7e) {
      word_val_23 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_23 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    func_0x0000f7e2(word_val_23,*(undefined2 *)(stack_int_8a * 4 + -0xba8),
                    *(undefined2 *)(stack_int_8a * 4 + -0xba6),0x1d,5,stack_char_arr_7c);
    stack_int_8a = stack_int_8a + 1;
  }
  stack_word_7e = stack_word_7e + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Serialize complete flightplan waypoints, weapons loadout, aircrew tasking, and target attack profiles (near at 7000:3e88)
 *
 * Master outbound state serializer (1,319 lines): packages all 4 flights, waypoint profiles, ordnance, and targets.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x000726c2) overlaps instruction at (ram,0x000726c0)
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
void gameplay_serialize_flightplan_state(undefined2 arg_1,uint arg_2,int arg_3)

{
  byte *p_byte_buf_1;
  char *p_char_buf_2;
  char *p_char_buf_3;
  byte flag_b_4;
  code *p_char_buf_5;
  ulong word_val_6;
  char byte_code_7;
  int idx_val_8;
  int reg_ax;
  undefined1 word_val_9;
  uint word_val_10;
  uint word_val_11;
  uint reg_cx;
  uint word_val_12;
  uint reg_dx;
  int idx_val_13;
  int idx_val_14;
  undefined2 *p_uint_buf_15;
  undefined2 *p_uint_buf_16;
  undefined1 *p_uint_buf_17;
  undefined1 *p_uint_buf_18;
  int *saved_bp;
  int *p_int_buf_19;
  undefined2 *saved_si;
  char *p_char_buf_20;
  char *p_char_buf_21;
  char *saved_di;
  undefined2 saved_es;
  undefined2 word_val_22;
  undefined2 word_val_23;
  char *saved_ss;
  undefined2 saved_ds;
  undefined4 word_val_24;
  int stack_int_8c;
  int stack_int_8a;
  int stack_int_88;
  int stack_int_86;
  int stack_int_84;
  int stack_int_82;
  int stack_int_80;
  undefined2 stack_word_7e;
  char stack_char_arr_7c [6];
  int stack_int_76;
  undefined1 stack_buf_70 [41];
  char stack_char_arr_47 [41];
  uint stack_word_1e;
  uint stack_word_1c;
  undefined2 *p_stack_word_1a;
  char *p_stack_char_18;
  uint word_val_25;
  int stack_int_14;
  undefined2 stack_arg_0000fff4;
  
  p_char_buf_2 = local_buf_pcstack18;
  word_val_11 = stack_word_1c;
  p_uint_buf_16 = (undefined2 *)&stack0xfffe;
  p_int_buf_19 = (int *)&stack0xfffe;
  p_uint_buf_17 = &stack0xfffe;
  if (0x25 < arg_2) {
    return;
  }
  idx_val_13 = arg_2 * 2;
  word_val_22 = 0x7000;
  word_val_9 = (undefined1)((uint)reg_ax >> 8);
  idx_val_14 = reg_ax;
  word_val_10 = reg_cx;
  word_val_12 = reg_dx;
  p_uint_buf_18 = &stack0xfffe;
  switch(arg_2) {
  case 0:
  case 6:
  case 0xb:
  case 0x11:
    goto code_r0x00070eb8;
  default:
    func_0x0000f40e(0x7000);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f80 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f84 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f88 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f8c = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f90 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f94 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f98 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033f9c = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fa0 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fa4 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fa8 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fac = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fb0 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fb4 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fb8 = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    uRam00033fbc = func_0x0000f40e(0xf40,5,uRam00033f78,uRam00033f7a,1);
    func_0x0000f7e2();
    uRam00033fc0 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0x66,0xde,0x17);
    func_0x0000f40e();
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40,5,(undefined2)uRam00033fc0,uRam00033fc0._2_2_,1);
    func_0x0000f7e2();
    uRam00033fc4 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,100,0xde,0x17);
    func_0x0000f40e();
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    func_0x0000f40e(0xf40,5,uRam00033fc4,1);
    disk_space_check_a50e();
    disk_space_check_a50e();
    func_0x0000f7e2();
    uRam0003404c = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xe6,0xa2);
    func_0x0000f40e();
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40,5,uRam0003404c,1);
    for (stack_int_76 = 0; stack_int_76 < 4; stack_int_76 = stack_int_76 + 1) {
      flightplan_2afe();
      word_val_24 = func_0x0000f40e(0x1696,2,uRam0003404c,1,stack_int_76 * 0x14 + 0x35,0x21,5,stack_buf_70);
      *(undefined2 *)(stack_int_76 * 4 + -0xb7e) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(stack_int_76 * 4 + -0xb80) = (int)word_val_24;
    }
    func_0x0000f7e2();
    disk_space_check_d834();
    uRam00034060 = func_0x0000f40e(0xf40,7,uRam000217c0);
    func_0x0000f40e();
    for (stack_int_76 = 0; stack_int_76 < 4; stack_int_76 = stack_int_76 + 1) {
      flightplan_2afe();
      word_val_24 = func_0x0000f40e(0x1696,2,uRam00034060,1,stack_int_76 * 0x14 + 10,0x1e,5,stack_buf_70);
      *(undefined2 *)(stack_int_76 * 4 + -0xb6a) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(stack_int_76 * 4 + -0xb6c) = (int)word_val_24;
    }
    func_0x0000f7e2();
    disk_space_check_d924();
    uRam00034074 = func_0x0000f40e(0xf40,7,uRam000217c0,uRam000217c2,1,0xfa,9);
    func_0x0000f40e();
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    func_0x0000f40e(0xf40,5,uRam00034074,1);
    stack_int_76 = 0;
    while( true ) {
      if (3 < stack_int_76) break;
      idx_val_14 = stack_int_76 * 0x1e;
      word_val_24 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      idx_val_13 = stack_int_76 * 4;
      *(undefined2 *)(idx_val_13 + -0xb56) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb58) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      *(undefined2 *)(idx_val_13 + -0xb46) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb48) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      *(undefined2 *)(idx_val_13 + -0xb36) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb38) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
      *(undefined2 *)(idx_val_13 + -0xb26) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb28) = (int)word_val_24;
      idx_val_14 = idx_val_14 + 0x2b;
      word_val_24 = func_0x0000f40e(0xf40,7,uRam00034074,2,0x46,idx_val_14,0x21,0x10);
      *(undefined2 *)(idx_val_13 + -0xb16) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb18) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,7,uRam00034074,2,0x7f,idx_val_14,0x10,0x10);
      *(undefined2 *)(idx_val_13 + -0xb06) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xb08) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,7,uRam00034074,2,0xa8,idx_val_14,0x81,0x10);
      *(undefined2 *)(idx_val_13 + -0xaf6) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xaf8) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,2,uRam00034074,1,0xd,idx_val_14,5,0x6c9f);
      *(undefined2 *)(idx_val_13 + -0xae6) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xae8) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x35,idx_val_14);
      *(undefined2 *)(idx_val_13 + -0xad6) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xad8) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,5,(undefined2)uRam00034074);
      *(undefined2 *)(idx_val_13 + -0xac6) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xac8) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x6e,idx_val_14);
      *(undefined2 *)(idx_val_13 + -0xab6) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xab8) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,5,(undefined2)uRam00034074);
      *(undefined2 *)(idx_val_13 + -0xaa6) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xaa8) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,0x14,uRam00034074,1,0x96,idx_val_14);
      *(undefined2 *)(idx_val_13 + -0xa96) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xa98) = (int)word_val_24;
      word_val_24 = func_0x0000f40e(0xf40,5,(undefined2)uRam00034074);
      *(undefined2 *)(idx_val_13 + -0xa86) = (int)((ulong)word_val_24 >> 0x10);
      *(undefined2 *)(idx_val_13 + -0xa88) = (int)word_val_24;
      stack_int_76 = stack_int_76 + 1;
    }
    saved_si = (undefined2 *)0x7;
    saved_di = (char *)0x16;
    uRam00034158 = func_0x0000f40e(0xf40,0x18,uRam00034074,2);
    word_val_22 = 0xf40;
    uRam0003415c = func_0x0000f40e(0xf40,5,uRam00034074,1);
  case 0x1a:
    uRam00034160 = func_0x0000f40e(word_val_22,5,uRam00034074,1,0x58,0xa5,5,0x6cd5);
    uRam00034164 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x7c,0xa5,5,0x6cdc);
    uRam00034168 = func_0x0000f40e(0xf40,0x18,uRam00034074,2,0xa8,0xa0,0x84,saved_di,saved_si,4);
    uRam0003416c = func_0x0000f40e(0xf40,5,uRam00034074,1,0xae,0xa5,5,0x6ce3);
    uRam00034170 = func_0x0000f40e(0xf40,5,uRam00034074,1,0xde,0xa5,5,0x6ceb);
    idx_val_14 = 1;
    uRam00034174 = func_0x0000f40e(0xf40,5,uRam00034074,1,0x102,0xa5,5,0x6cf2);
    func_0x0000f7e2(0xf40,(undefined2)uRam00034074);
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
    *(char *)(idx_val_14 + 0x24be) = *(char *)(idx_val_14 + 0x24be) + (char)((uint)idx_val_14 >> 8);
    disk_space_check_b2f0();
    return;
  case 2:
  case 8:
  case 0xd:
  case 0x13:
    do {
code_r0x000726c8:
      func_0x0000f7e2(word_val_22);
      func_0x0000f7e2(0xf40,*saved_si,saved_si[1],0x1d);
      do {
        stack_int_8a = stack_int_8a + 1;
        do {
          stack_word_7e = stack_word_7e + 1;
          if (0xf < stack_word_7e) {
            stack_int_8a = 4;
            stack_word_7e = 0;
            goto LAB_7000_2720;
          }
          p_int_buf_19 = (int *)(stack_word_7e * 0x74);
        } while ((*p_int_buf_19 == 0) || (p_int_buf_19[1] != 0));
        flightplan_2afe(0xf40,stack_char_arr_7c);
        saved_si = (undefined2 *)0x5;
        saved_di = (char *)0x1d;
        idx_val_14 = stack_int_8a * 4;
        word_val_22 = 0xf40;
        func_0x0000f7e2(0x1696,*(undefined2 *)(idx_val_14 + -0xc08),*(undefined2 *)(idx_val_14 + -0xc06),
                        0x1d,5,stack_char_arr_7c);
        stack_int_84 = p_int_buf_19[4];
        stack_int_82 = p_int_buf_19[5];
        if ((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_82 * 0x20 + stack_int_84) & 0x80) == 0x80) {
          func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xbe8),*(undefined2 *)(idx_val_14 + -0xbe6),
                          0x1d,9,0);
          func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xbc8),*(undefined2 *)(idx_val_14 + -0xbc6),
                          0x1d,5,0x6512,saved_ds);
          func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xba8),*(undefined2 *)(idx_val_14 + -0xba6),
                          0x1d,9,0);
        }
        else {
          flag_b_4 = *(byte *)(stack_int_82 * 0x20 + stack_int_84 + -0x6610);
          if (flag_b_4 < 0x18) {
            if (flag_b_4 < 0x10) {
              if (flag_b_4 < 8) {
                flightplan_2afe(0xf40);
              }
              else {
                flightplan_2afe(0xf40);
              }
            }
            else {
              flightplan_2afe(0xf40);
            }
          }
          else {
code_r0x00072403:
            flightplan_2afe(word_val_22);
          }
          func_0x0000f7e2(0x1696,*(undefined2 *)(stack_int_8a * 4 + -0xbe8),
                          *(undefined2 *)(stack_int_8a * 4 + -0xbe6),saved_di,saved_si,stack_char_arr_7c);
          if (*(int *)(stack_word_7e * 0x74) == 3) {
            p_char_buf_20 = (char *)0x652f;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_20;
              p_char_buf_20 = p_char_buf_20 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_20 = p_char_buf_20 + -word_val_11;
            p_char_buf_21 = stack_char_arr_7c;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              p_char_buf_2 = p_char_buf_20;
              p_char_buf_20 = p_char_buf_20 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          else if (*(int *)(stack_word_7e * 0x74) == 2) {
            p_char_buf_20 = (char *)0x6538;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_20;
              p_char_buf_20 = p_char_buf_20 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_20 = p_char_buf_20 + -word_val_11;
            p_char_buf_21 = stack_char_arr_7c;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              p_char_buf_2 = p_char_buf_20;
              p_char_buf_20 = p_char_buf_20 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          else {
            p_char_buf_20 = (char *)0x6540;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_20;
              p_char_buf_20 = p_char_buf_20 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_20 = p_char_buf_20 + -word_val_11;
            p_char_buf_21 = stack_char_arr_7c;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              p_char_buf_2 = p_char_buf_20;
              p_char_buf_20 = p_char_buf_20 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          word_val_11 = 0xffff;
          p_char_buf_20 = stack_char_arr_7c;
          do {
            if (word_val_11 == 0) break;
            word_val_11 = word_val_11 - 1;
            p_char_buf_2 = p_char_buf_20;
            p_char_buf_20 = p_char_buf_20 + 1;
          } while (*p_char_buf_2 != '\0');
          p_char_buf_20 = stack_char_arr_7c + (~word_val_11 - 1);
          local_buf_pcstack18 = (char *)CONCAT22(saved_ss,p_char_buf_20);
          if (*(char *)(stack_int_82 * 0x20 + -0x47c8 + stack_int_84) < '\x02') {
            p_char_buf_21 = (char *)0x654c;
            word_val_11 = 0xffff;
            do {
              if (word_val_11 == 0) break;
              word_val_11 = word_val_11 - 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
            } while (*p_char_buf_2 != '\0');
            word_val_11 = ~word_val_11;
            p_char_buf_21 = p_char_buf_21 + -word_val_11;
            for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
              p_char_buf_3 = p_char_buf_20;
              p_char_buf_20 = p_char_buf_20 + 1;
              p_char_buf_2 = p_char_buf_21;
              p_char_buf_21 = p_char_buf_21 + 1;
              *p_char_buf_3 = *p_char_buf_2;
            }
          }
          func_0x0000f7e2(0xf40,*(undefined2 *)(stack_int_8a * 4 + -0xbc8),
                          *(undefined2 *)(stack_int_8a * 4 + -0xbc6),0x1d,5,stack_char_arr_7c);
        }
        flightplan_2afe(0xf40);
        if (iRam0001ff10 == stack_word_7e) {
          flightplan_2afe(0x1696);
        }
        if (iRam0001ff12 == stack_word_7e) {
          flightplan_2afe(0x1696);
        }
        if (iRam0001ff14 == stack_word_7e) {
          flightplan_2afe(0x1696);
        }
        idx_val_14 = stack_int_8a * 4;
        saved_si = (undefined2 *)(idx_val_14 + -0xba8);
        stack_arg_0000fff4 = 0x24bd;
        func_0x0000f7e2(0x1696,*saved_si,*(undefined2 *)(idx_val_14 + -0xba6),0x1d,5,stack_char_arr_7c);
      } while (iRam0001ff0c != stack_word_7e);
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xc08),*(undefined2 *)(idx_val_14 + -0xc06));
      word_val_22 = 0xf40;
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_14 + -0xbe8),*(undefined2 *)(idx_val_14 + -0xbe6));
    } while( true );
  case 3:
  case 0xe:
    goto code_r0x000706c7;
  case 4:
    goto code_r0x000703a2;
  case 5:
    *(int *)(idx_val_13 + 0x200e) = *(int *)(idx_val_13 + 0x200e) + 1;
    *(undefined2 *)0x16c = saved_si;
    picture_0e45 = (uint)saved_si & 0xff03 | 0xcc;
    uRam0002024e = 0;
    uRam00020250 = 0;
    uRam00020252 = 0;
    uRam00020254 = 0;
    uRam00020256 = 0xed00;
    uRam0002025e = 1;
    uRam000202b4 = 0x64a0;
    uRam000202b2 = 0;
    iRam000202bc = -0x300;
    uRam000202be = 0xfe00;
    uRam000202c0 = CONCAT11(uRam000202c0._1_1_,1) | 0x32;
    iRam000202c2 = -0x300;
    iRam000202c6 = -0x300;
    word_val_10 = 0x1400;
    puRam000202c8 = (undefined2 *)0x1400;
    uRam000202ca = 0;
    uRam000202cc = 0;
    uRam000202ce = 0;
    uRam000202d0 = 0;
    uRam000202d2 = 0;
    picture_0f25 = 0x64a9;
    word_val_12 = 0x200e;
    uRam00020258 = reg_dx;
    iRam0002025a = idx_val_13;
    uRam0002025c = reg_dx;
    uRam000202b6 = saved_ds;
    uRam000202c4 = reg_cx;
    picture_0f25 = saved_ds;
  case 0x1d:
code_r0x0007020c:
    *(undefined2 *)0x246 = 0;
    uRam00020330 = 0xff00;
    uRam00020332 = 0x800;
    uRam00020334 = CONCAT11(uRam00020334._1_1_,4) | 200;
    uRam00020336 = 0;
    uRam00020338 = 0;
    uRam0002033a = 0;
    uRam0002033c = 0;
    uRam0002033e = 0xea00;
    iRam00020340 = 0x800;
    uRam00020344 = 0x800;
    pcRam00020346 = (char *)0x1;
    uRam0002039c = 0x64b2;
    pcRam0002039a = (char *)0x1;
    reg_cx = 0xf200;
    uRam000203a4 = 0xf200;
    uRam000203a6 = 0xfc00;
    reg_dx = CONCAT11(uRam000203a8._1_1_,1) | 0x12;
    uRam00020342 = word_val_10;
    uRam0002039e = saved_ds;
    goto code_r0x000703a2;
  case 9:
    idx_val_14 = CONCAT11(word_val_9,(char)reg_ax + *(char *)((int)saved_si + idx_val_13 + -0x401f));
    goto code_r0x00070e8f;
  case 10:
    p_uint_buf_15 = (undefined2 *)&stack0xff3a;
    p_uint_buf_17 = &stack0xff3a;
    byte_code_7 = '\x01';
    do {
      p_uint_buf_16 = p_uint_buf_16 + -1;
      p_uint_buf_15 = p_uint_buf_15 + -1;
      *p_uint_buf_15 = *p_uint_buf_16;
      byte_code_7 = byte_code_7 + -1;
    } while ('\0' < byte_code_7);
    *(uint *)0x2c8 = reg_dx;
    break;
  case 0xf:
    reg_ax = CONCAT11(word_val_9,(char)reg_ax + *(char *)(saved_si + arg_2 + 0xdff1));
    break;
  case 0x10:
    func_0x0000f40e(0x7000);
    func_0x0000f40e(0xf40);
    func_0x0000f40e(0xf40);
    func_0x0000f7e2();
    uRam000342a8 = func_0x0000f40e();
    saved_ss = saved_di;
    goto code_r0x0007fd27;
  case 0x14:
    return;
  case 0x15:
  case 0x22:
    goto code_r0x00072403;
  case 0x16:
    uRam000202be = 0;
    uRam000202c0 = CONCAT11((char)(uRam000202c0 >> 8),1) | 0x32;
    uRam000202c4 = 0xf100;
    uRam000202ca = 0;
    uRam000202cc = 0;
    uRam000202ce = 0;
    uRam000202d0 = 0;
    uRam000202d2 = 0;
    picture_0f25 = 0x64ed;
    picture_0f25 = 0;
    uRam00020330 = 0;
    idx_val_14 = 0x600;
    uRam00020332 = 0x600;
    reg_cx = CONCAT11((char)(uRam00020334 >> 8),4) | 8;
    iRam000202bc = reg_ax;
    iRam000202c2 = reg_ax;
    iRam000202c6 = reg_ax;
    puRam000202c8 = saved_si;
    picture_0f25 = saved_ds;
code_r0x00070e8f:
    uRam00020334 = reg_cx & 0xff7f | 0xc0;
    uRam00020336 = 0;
code_r0x00070eb8:
    uRam00020338 = 0;
code_r0x00070ec4:
    uRam0002033a = 0;
    uRam0002033c = 0;
    uRam0002033e = 0xef00;
    uRam00020342 = 0x1100;
    uRam00020344 = 0x600;
    uRam0002039c = 0x64f6;
    uRam000203a4 = 0x400;
    uRam000203a6 = 0xff80;
    uRam000203a8 = CONCAT11((char)(uRam000203a8 >> 8),1) | 0x32;
    uRam000203aa = 0x400;
    uRam000203ac = 0xef00;
    uRam000203ae = 0x400;
    uRam000203b0 = 0x1000;
    uRam000203b2 = 0;
    uRam000203b4 = 0;
    uRam000203b6 = 0;
    uRam000203b8 = 0;
    uRam000203ba = 0;
    uRam00020410 = 0x64fe;
    uRam00020418 = 0;
    uRam0002041a = 0x1000;
    uRam0002041c = CONCAT11((char)(uRam0002041c >> 8),4) | 200;
    uRam0002041e = 0;
    uRam00020420 = 0;
    uRam00020422 = 0;
    uRam00020424 = 0;
    iRam00020426 = -0xf00;
    uRam00020428 = 0x1000;
    uRam0002042c = 0x1000;
    uRam00020484 = 0x6506;
    uRam0002048c = 0x100;
    uRam0002048e = 0x700;
    uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),4) | 200;
    uRam00020492 = 0;
    uRam00020494 = 0;
    uRam00020496 = 0;
    uRam00020498 = 0;
    uRam0002049a = 0xf200;
    uRam0002049c = 0x700;
    uRam0002049e = 0x1100;
    uRam000204a0 = 0x700;
    uRam000204a2 = 0;
    uRam0002018e = 1;
    uRam0002018f = 0x1e;
    uRam00020190 = 0x1d;
    uRam00020191 = 0x1e;
    uRam00020192 = 0x31;
    uRam0002019c = 1;
    uRam0002019d = 0x23;
    uRam0002019e = 0x2f;
    uRam0002019f = 0x11;
    uRam000201a0 = 0x1d;
    uRam000201aa = 2;
    uRam000201ab = 0x30;
    uRam000201ac = 0x20;
    uRam000201ad = 0x10;
    uRam000201ae = 0x20;
    uRam00020202 = 1;
    uRam00020203 = 0x2d;
    uRam00020204 = 0x1f;
    uRam00020205 = 0x1d;
    uRam00020206 = 0x2f;
    uRam00020210 = 1;
    uRam00020211 = 0x2b;
    uRam00020212 = 0x27;
    uRam00020213 = 0x1a;
    uRam00020214 = 0x16;
    uRam0002021f = 0x20;
    uRam00020220 = 0x10;
    uRam00020221 = 0x20;
    uRam00020222 = 0x30;
    uRam00020277 = 0x18;
    uRam00020278 = 0xf;
    uRam00020279 = 0x18;
    uRam0002027a = 0x23;
    uRam00020284 = 1;
    uRam00020285 = 0x22;
    uRam00020286 = 0xf;
    uRam00020287 = 0x10;
    uRam00020288 = 0x21;
    uRam00020292 = 2;
    uRam00020293 = 0x30;
    uRam00020294 = 0x1d;
    uRam00020295 = 0xf;
    uRam00020296 = 0x1d;
    uRam000202eb = 0x30;
    uRam000202ec = 0x27;
    uRam000202ed = 0x10;
    uRam000202ee = 0x27;
    uRam000202f8 = 1;
    uRam000202f9 = 0x30;
    uRam000202fa = 0x29;
    uRam000202fb = 0x10;
    uRam000202fc = 0x29;
    uRam00020306 = 1;
    uRam00020307 = 0x19;
    uRam00020308 = 0x10;
    uRam00020309 = 0x19;
    uRam0002030a = 0x30;
    uRam00020314 = 2;
    uRam00020315 = 0x17;
    uRam00020316 = 0x10;
    uRam00020317 = 0x17;
    uRam00020318 = 0x30;
    uRam0002035f = 0x2d;
    uRam00020360 = 0x29;
    uRam00020361 = 0x1c;
    uRam00020362 = 0x18;
    uRam0002036c = 1;
    uRam0002036d = 0x24;
    uRam0002036e = 0x16;
    uRam0002036f = 0x14;
    uRam00020370 = 0x26;
    uRam0002037a = 2;
    uRam0002037b = 0x32;
    uRam0002037c = 0x26;
    uRam0002037d = 0xe;
    uRam0002037e = 0x26;
    uRam000203d3 = 0x30;
    uRam000203d4 = 0x16;
    uRam000203d5 = 0x14;
    uRam000203d6 = 0x32;
    uRam000203e1 = 0x24;
    uRam000203e2 = 0xe;
    uRam000203e3 = 0x24;
    uRam000203e4 = 0x31;
    uRam00020446 = 2;
    uRam00020447 = 0x30;
    uRam00020448 = 0x30;
    uRam00020449 = 0x10;
    uRam0002044a = 0x30;
    uRam000204bb = 0x2b;
    uRam000204bc = 0xe;
    uRam000204bd = 0x11;
    uRam000204be = 0x28;
    picture_10c9 = (code)0x32;
    uRam000204ca = 0x27;
    uRam000204cb = 0x11;
    uRam000204cc = 0x27;
    p_uint_buf_18 = &stack0xfffe;
    iRam00020340 = idx_val_14;
    pcRam00020346 = saved_di;
    pcRam0002039a = saved_di;
    uRam0002039e = saved_ds;
    pcRam0002040e = saved_di;
    uRam00020412 = saved_ds;
    puRam0002042a = saved_si;
    pcRam0002042e = saved_di;
    pcRam00020482 = saved_di;
    uRam00020486 = saved_ds;
    goto LAB_7000_16bd;
  case 0x17:
    for (stack_int_80 = reg_ax; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      if ((*(byte *)(stack_int_80 * 0x1c + -0x4808) & 1) != 0) {
        for (stack_int_82 = 0; stack_int_82 < 8; stack_int_82 = stack_int_82 + 1) {
          if ((stack_int_82 != stack_int_80) && ((*(byte *)(stack_int_80 * 0x1c + -0x4808) & 1) != 0)) {
            disk_space_check_bef3(0x7000);
          }
        }
      }
    }
    stack_int_8a = -1;
    stack_int_88 = -1;
    stack_int_86 = 0;
    stack_int_84 = 0;
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x47ee);
      if (stack_int_86 < idx_val_14) {
        stack_int_88 = stack_int_8a;
        stack_int_84 = stack_int_86;
        stack_int_8a = stack_int_80;
        stack_int_86 = idx_val_14;
      }
      else {
        idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x47ee);
        if (stack_int_84 < idx_val_14) {
          stack_int_88 = stack_int_80;
          stack_int_84 = idx_val_14;
        }
      }
    }
    if (stack_int_8a < 0) goto LAB_7000_bb54;
    reg_cx = 0;
    saved_es = 0x24bd;
    idx_val_13 = stack_int_8a * 0x1c + -0x4808;
  case 0x23:
    local_buf_pcstack18 = (char *)CONCAT22(saved_es,p_stack_char_18);
    idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * CONCAT11((char)(reg_cx >> 8),0x3e);
    *(undefined2 *)(idx_val_14 + 6) = *(undefined2 *)(idx_val_13 + 2);
    *(undefined2 *)(idx_val_14 + 0xe) = *(undefined2 *)(idx_val_13 + 4);
    *(undefined2 *)(idx_val_14 + 0x16) = *(undefined2 *)(idx_val_13 + 6);
    *(undefined2 *)(idx_val_14 + 0x1e) = *(undefined2 *)(idx_val_13 + 8);
LAB_7000_bb54:
    if (-1 < stack_int_88) {
      idx_val_14 = stack_int_88 * 0x1c;
      idx_val_13 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_13 + 8) = *(undefined2 *)(idx_val_14 + -0x4806);
      *(undefined2 *)(idx_val_13 + 0x10) = *(undefined2 *)(idx_val_14 + -0x4804);
      *(undefined2 *)(idx_val_13 + 0x18) = *(undefined2 *)(idx_val_14 + -0x4802);
      *(undefined2 *)(idx_val_13 + 0x20) = *(undefined2 *)(idx_val_14 + -0x4800);
    }
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      if ((*(byte *)(stack_int_80 * 0x1c + -0x4728) & 1) != 0) {
        for (stack_int_82 = 0; stack_int_82 < 8; stack_int_82 = stack_int_82 + 1) {
          if ((stack_int_82 != stack_int_80) && ((*(byte *)(stack_int_80 * 0x1c + -0x4728) & 1) != 0)) {
            disk_space_check_c035(0x7000);
          }
        }
      }
    }
    stack_int_8a = -1;
    stack_int_88 = -1;
    stack_int_86 = 0;
    stack_int_84 = 0;
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x470e);
      if (idx_val_14 < stack_int_86) {
        idx_val_14 = *(int *)(stack_int_80 * 0x1c + -0x470e);
        if (stack_int_84 <= idx_val_14) {
          stack_int_88 = stack_int_80;
          stack_int_84 = idx_val_14;
        }
      }
      else {
        stack_int_88 = stack_int_8a;
        stack_int_84 = stack_int_86;
        stack_int_8a = stack_int_80;
        stack_int_86 = idx_val_14;
      }
    }
    if (-1 < stack_int_8a) {
      idx_val_14 = stack_int_8a * 0x1c;
      idx_val_13 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_13 + 10) = *(undefined2 *)(idx_val_14 + -0x4726);
      *(undefined2 *)(idx_val_13 + 0x12) = *(undefined2 *)(idx_val_14 + -0x4724);
      *(undefined2 *)(idx_val_13 + 0x1a) = *(undefined2 *)(idx_val_14 + -0x4722);
      *(undefined2 *)(idx_val_13 + 0x22) = *(undefined2 *)(idx_val_14 + -0x4720);
    }
    if (-1 < stack_int_88) {
      idx_val_14 = stack_int_88 * 0x1c;
      idx_val_13 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_13 + 0xc) = *(undefined2 *)(idx_val_14 + -0x4726);
      *(undefined2 *)(idx_val_13 + 0x14) = *(undefined2 *)(idx_val_14 + -0x4724);
      *(undefined2 *)(idx_val_13 + 0x1c) = *(undefined2 *)(idx_val_14 + -0x4722);
      *(undefined2 *)(idx_val_13 + 0x24) = *(undefined2 *)(idx_val_14 + -0x4720);
    }
    stack_int_8c = 0;
    for (stack_int_80 = 0; stack_int_80 < 8; stack_int_80 = stack_int_80 + 1) {
      stack_int_8c = stack_int_8c + *(int *)(stack_int_80 * 0x1c + -0x470e);
    }
    if (iRam0002fe26 < stack_int_8c) {
      iRam0002fe26 = stack_int_8c;
    }
    iRam0001ff02 = (stack_int_8c * 100) / iRam0002fe26;
    flightplan_2afe(0x7000,&stack_word_7e);
    p_char_buf_5 = (code *)swi(0x3f);
    byte_code_7 = (*p_char_buf_5)();
    ((char *)((int)saved_bp + (int)saved_di))[0x6c4] =
         ((char *)((int)saved_bp + (int)saved_di))[0x6c4] + byte_code_7;
    saved_bp[-0x45] = 0;
    saved_bp[-0x3f] = 0;
    while (saved_bp[-0x3f] < 8) {
      saved_bp[-0x45] = saved_bp[-0x45] + *(int *)(saved_bp[-0x3f] * 0x1c + -0x47ee);
      saved_bp[-0x3f] = saved_bp[-0x3f] + 1;
    }
    if (iRam0002fe24 < saved_bp[-0x45]) {
      iRam0002fe24 = saved_bp[-0x45];
    }
    iRam0001ff00 = (saved_bp[-0x45] * 100) / iRam0002fe24;
    flightplan_2afe();
    p_char_buf_5 = (code *)swi(0x3f);
    byte_code_7 = (*p_char_buf_5)();
    idx_val_14 = *saved_bp;
    saved_di[idx_val_14 + 0x6c4] = saved_di[idx_val_14 + 0x6c4] + byte_code_7;
    *saved_bp = *(int *)(idx_val_14 + 8) * 0x3e;
    idx_val_14 = (int)saved_di * 0x13a + 0x7a + *saved_bp;
    *(undefined1 *)(idx_val_14 + 4) = 0x7c;
    *saved_bp = 0x1696;
    saved_bp[-1] = 0xbee6;
    disk_space_check_a779();
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
    *(char *)(idx_val_14 + 0x5e) = *(char *)(idx_val_14 + 0x5e) + (char)idx_val_14;
    return;
  case 0x18:
  case 0x24:
    do {
      word_val_23 = 0x14b0;
      func_0x00014b08(word_val_22,(int)saved_si + 1,saved_di);
      while( true ) {
        while( true ) {
          while( true ) {
            do {
              stack_int_14 = stack_int_14 + 1;
              while (p_char_buf_2 = local_buf_pcstack18, 3 < stack_int_14) {
                do {
                  p_char_buf_2 = local_buf_pcstack18;
                  word_val_25 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
                  idx_val_14 = word_val_25 + 1;
                  p_stack_char_18 = (char *)p_char_buf_2;
                  local_buf_pcstack18 = (char *)CONCAT22(idx_val_14,p_stack_char_18);
                  if (0xf < idx_val_14) {
                    return;
                  }
                } while (*(int *)(idx_val_14 * 0x74) == 0);
                word_val_23 = 0x9e3;
                func_0x0000aa4e();
                stack_int_14 = 0;
              }
              word_val_25 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
              p_int_buf_19 = (int *)(word_val_25 * 0x74);
              local_buf_pcstack18 = p_char_buf_2;
            } while ((char)p_int_buf_19[stack_int_14 * 7 + 0x1d] == '\0');
            if (((stack_int_14 == 3) || ((char)p_int_buf_19[(stack_int_14 + 1) * 7 + 0x1d] == '\0')) &&
               (*p_int_buf_19 == 1)) {
              word_val_23 = 0x9e3;
              func_0x0000aa4e();
            }
            word_val_25 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
            idx_val_14 = word_val_25 * 0x74 + 0x3a + stack_int_14 * 0xe;
            saved_si = (undefined2 *)*(int *)(idx_val_14 + 6);
            saved_di = (char *)*(undefined2 *)(idx_val_14 + 8);
            p_stack_word_1a = (undefined2 *)*(int *)(idx_val_14 + 10);
            p_char_buf_20 = (char *)*(undefined2 *)(idx_val_14 + 0xc);
            local_buf_pcstack18 = (char *)CONCAT22(word_val_25,p_char_buf_20);
            if (saved_si != p_stack_word_1a) break;
            if ((int)saved_di < (int)p_char_buf_20) {
              func_0x00014074(word_val_23,(int)saved_si + -1);
              func_0x00014074(0x13a5,saved_si);
              word_val_23 = 0x13a5;
              func_0x00014074(0x13a5,(int)saved_si + 1);
            }
            else {
              func_0x00014074(word_val_23,(int)saved_si + -1);
              func_0x00014074(0x13a5,saved_si);
              word_val_23 = 0x13a5;
              func_0x00014074(0x13a5,(int)saved_si + 1);
            }
          }
          if (saved_di != p_char_buf_20) break;
          if ((int)saved_si < (int)p_stack_word_1a) {
            func_0x00013b0f(word_val_23,saved_si);
            func_0x00013b0f(0x13a5,saved_si);
            word_val_23 = 0x13a5;
            func_0x00013b0f(0x13a5,saved_si);
          }
          else {
            func_0x00013b0f(word_val_23,p_stack_word_1a);
            func_0x00013b0f(0x13a5,p_stack_word_1a);
            word_val_23 = 0x13a5;
            func_0x00013b0f(0x13a5,p_stack_word_1a);
          }
        }
        if ((int)p_stack_word_1a - (int)saved_si < (int)p_char_buf_20 - (int)saved_di) break;
        func_0x00014b08(word_val_23,(int)saved_si + -1,saved_di);
        func_0x00014b08(0x14b0,saved_si,saved_di);
        func_0x00014b08(0x14b0,saved_si,saved_di + -1);
        word_val_23 = 0x14b0;
        func_0x00014b08(0x14b0,(int)saved_si + 1,saved_di + -1);
      }
      func_0x00014b08(word_val_23,(int)saved_si + -1,saved_di + -1);
      func_0x00014b08(0x14b0,saved_si,saved_di + -1);
      word_val_22 = 0x14b0;
      func_0x00014b08(0x14b0,saved_si,saved_di);
    } while( true );
  case 0x19:
  case 0x25:
    *(undefined2 **)(saved_di + idx_val_13 + 6) = saved_si;
    *(undefined2 *)(saved_di + idx_val_13 + 0xe) = *(undefined2 *)(stack_int_14 + -0x48e8);
    *(uint *)(saved_di + idx_val_13 + 0x16) = reg_cx;
    *(uint *)(saved_di + idx_val_13 + 0x1e) = reg_cx;
    stack_word_1c = 0xffff;
    p_stack_char_18 = (char *)reg_cx;
    for (stack_word_1e = reg_cx; (int)stack_word_1e < 0x10; stack_word_1e = stack_word_1e + 1) {
      if (((stack_word_1e != word_val_11) && (7 < *(int *)(stack_word_1e * 2 + -0x48c8))) &&
         ((int)p_stack_char_18 <= *(int *)(stack_word_1e * 2 + -0x48c8))) {
        stack_word_1c = stack_word_1e;
        p_stack_char_18 = (char *)*(uint *)(stack_word_1e * 2 + -0x48c8);
      }
    }
    if (-1 < (int)stack_word_1c) {
      idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_14 + 8) = *(undefined2 *)(stack_word_1c * 2 + -0x4908);
      *(undefined2 *)(idx_val_14 + 0x10) = *(undefined2 *)(stack_word_1c * 2 + -0x48e8);
      *(undefined2 *)(idx_val_14 + 0x18) = 0;
      *(undefined2 *)(idx_val_14 + 0x20) = 0;
    }
    stack_word_1c = -1;
    local_buf_pcstack18 = (char *)((ulong)p_char_buf_2 & 0xffff0000);
    for (stack_word_1e = 0; word_val_6 = (ulong)local_buf_pcstack18, word_val_11 = stack_word_1c,
        word_val_25 = (uint)((ulong)local_buf_pcstack18 >> 0x10), (int)stack_word_1e < 0x10;
        stack_word_1e = stack_word_1e + 1) {
      idx_val_14 = *(int *)(stack_word_1e * 2 + -0x4868);
      if ((7 < idx_val_14) && (p_stack_char_18 = (char *)word_val_6, (int)p_stack_char_18 <= idx_val_14)) {
        stack_word_1c = stack_word_1e;
        local_buf_pcstack18 = (char *)CONCAT22(word_val_25,idx_val_14);
        word_val_6 = (ulong)local_buf_pcstack18;
      }
      local_buf_pcstack18 = (char *)word_val_6;
    }
    if (-1 < (int)stack_word_1c) {
      idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_14 + 10) = *(undefined2 *)(stack_word_1c * 2 + -0x48a8);
      *(undefined2 *)(idx_val_14 + 0x12) = *(undefined2 *)(stack_word_1c * 2 + -0x4888);
      *(undefined2 *)(idx_val_14 + 0x1a) = 0;
      *(undefined2 *)(idx_val_14 + 0x22) = 0;
    }
    p_stack_word_1a = (undefined2 *)stack_word_1c;
    stack_word_1c = -1;
    local_buf_pcstack18 = (char *)((ulong)word_val_25 << 0x10);
    for (stack_word_1e = 0; (int)stack_word_1e < 0x10; stack_word_1e = stack_word_1e + 1) {
      if (((stack_word_1e != word_val_11) && (7 < *(int *)(stack_word_1e * 2 + -0x4868))) &&
         ((int)p_stack_char_18 <= *(int *)(stack_word_1e * 2 + -0x4868))) {
        stack_word_1c = stack_word_1e;
        word_val_25 = (uint)((ulong)local_buf_pcstack18 >> 0x10);
        local_buf_pcstack18 = (char *)CONCAT22(word_val_25,*(undefined2 *)(stack_word_1e * 2 + -0x4868));
      }
    }
    if (-1 < (int)stack_word_1c) {
      idx_val_14 = (int)saved_di * 0x13a + 0x7a + arg_3 * 0x3e;
      *(undefined2 *)(idx_val_14 + 0xc) = *(undefined2 *)(stack_word_1c * 2 + -0x48a8);
      *(undefined2 *)(idx_val_14 + 0x14) = *(undefined2 *)(stack_word_1c * 2 + -0x4888);
      *(undefined2 *)(idx_val_14 + 0x1c) = 0;
      *(undefined2 *)(idx_val_14 + 0x24) = 0;
    }
    *(undefined1 *)((int)saved_di * 0x13a + arg_3 * 0x3e + 0x7e) = 0x7c;
    disk_space_check_a779();
    return;
  case 0x1b:
    word_val_10 = reg_cx - 1;
    reg_cx = 0;
    p_uint_buf_17 = &stack0xfffe;
    if (word_val_10 != 0) {
      *(uint *)0x2c8 = reg_dx;
      goto code_r0x0007020c;
    }
    break;
  case 0x1c:
    p_int_buf_19 = saved_bp;
code_r0x0007fd27:
    func_0x0000f40e();
    local_buf_pcstack18 = (char *)0x50f40;
    p_stack_word_1a = (undefined2 *)0xfd73;
    uRam000342ac = func_0x0000f40e();
    modem_carrier_fdaa();
    p_char_buf_5 = (code *)swi(0x3f);
    word_val_11 = (*p_char_buf_5)();
    *(uint *)((char *)((int)p_int_buf_19 + (int)saved_di) + 0x4c4) =
         *(uint *)((char *)((int)p_int_buf_19 + (int)saved_di) + 0x4c4) & word_val_11 & 0xffaf;
    return;
  case 0x1e:
    *(undefined2 *)0x258 = 0;
    goto code_r0x00070ec4;
  case 0x20:
    stack_char_arr_47[(int)saved_si] = stack_char_arr_47[(int)saved_si] + (char)reg_dx;
    goto code_r0x000726c8;
  case 0x21:
    func_0x0000f7e2();
    func_0x0000f7e2();
    return;
  }
code_r0x000703b2:
  uRam000203a8 = reg_dx & 0xff7f;
  uRam000203ac = 0xe600;
  uRam000203b0 = 0x1000;
  uRam000203b2 = 0;
  uRam000203b4 = 0;
  uRam000203b6 = 0;
  uRam000203b8 = 0;
  uRam000203ba = 0;
  uRam00020410 = 0x64ba;
  pcRam0002040e = (char *)0x1;
  uRam00020418 = 0;
  uRam0002041a = 0xf900;
  uRam0002041c = CONCAT11((char)(uRam0002041c >> 8),4) | 200;
  uRam0002041e = 0;
  uRam00020420 = 0;
  uRam00020422 = 0;
  uRam00020424 = 0;
  uRam00020428 = 0xf900;
  puRam0002042a = (undefined2 *)0x1500;
  uRam0002042c = 0xf900;
  pcRam0002042e = (char *)0x1;
  uRam00020484 = 0x64c2;
  pcRam00020482 = (char *)0x1;
  uRam0002048c = 0xf900;
  uRam0002048e = 0xfc00;
  uRam00020490 = CONCAT11((char)(uRam00020490 >> 8),1) | 0x32;
  uRam00020492 = 0xf900;
  uRam00020494 = 0xe700;
  uRam00020496 = 0xf900;
  uRam00020498 = 0xf00;
  uRam0002049a = 0;
  uRam0002049c = 0;
  uRam0002049e = 0;
  uRam000204a0 = 0;
  uRam000204a2 = 0;
  uRam0002018e = 2;
  word_val_10 = 0x20;
  uRam0002018f = 0x20;
  reg_dx = 8;
  uRam00020190 = 8;
  uRam00020191 = 0x20;
  idx_val_13 = 0x37;
  uRam00020192 = 0x37;
  uRam00020202 = 1;
  uRam00020203 = 0x20;
  uRam00020204 = 0x23;
  uRam00020205 = 0xb;
  uRam00020206 = 0x38;
  saved_es = 0x200e;
  p_uint_buf_18 = p_uint_buf_17;
  uRam000203aa = reg_cx;
  uRam000203ae = reg_cx;
  uRam00020412 = saved_ds;
  iRam00020426 = reg_ax;
  uRam00020486 = saved_ds;
code_r0x000706c7:
  *(undefined1 *)0x130 = 1;
  uRam00020211 = 0x2e;
  uRam00020212 = 0x15;
  uRam00020213 = (undefined1)word_val_10;
  uRam00020214 = 0x23;
  uRam0002021f = 0x21;
  uRam00020220 = 10;
  uRam00020221 = 0x21;
  uRam00020222 = 0x38;
  uRam00020277 = 0x2e;
  uRam00020278 = 0x30;
  uRam00020279 = 0x12;
  uRam0002027a = 0x14;
  uRam00020284 = 2;
  uRam00020285 = (undefined1)idx_val_13;
  uRam00020286 = 0x1c;
  uRam00020287 = 0xc;
  uRam00020288 = 0x1c;
  uRam000202eb = 0x33;
  uRam000202ec = 0x3c;
  uRam000202ed = 0x17;
  uRam000202f8 = 2;
  uRam000202f9 = 0x1d;
  uRam000202fa = (undefined1)reg_dx;
  uRam000202fb = 0x1d;
  uRam000202fc = 0x35;
  uRam0002035f = 0x35;
  uRam00020360 = 0x28;
  uRam00020361 = 0x18;
  uRam00020362 = 0xb;
  uRam0002036c = 2;
  uRam0002036d = 0x35;
  uRam0002036e = 0x28;
  uRam0002036f = 9;
  uRam00020370 = 0x28;
  uRam000203d3 = 0x3e;
  uRam000203d4 = 0x35;
  uRam000203d5 = 0x15;
  uRam000203d6 = 0x35;
  uRam000203e1 = 0x12;
  uRam000203e2 = 5;
  uRam000203e3 = 0x12;
  uRam000203e4 = 0x32;
  uRam00020446 = 1;
  uRam00020447 = 0x36;
  uRam00020448 = 0x1c;
  uRam00020449 = 0x1a;
  uRam0002044a = 0x35;
  uRam00020454 = 2;
  uRam00020455 = 0x36;
  uRam00020456 = 0x19;
  uRam00020457 = 10;
  uRam00020458 = 0x19;
  uRam000204bb = 0x26;
  uRam000204bc = 0x10;
  uRam000204bd = 0x26;
  uRam000204be = 0x3b;
  picture_10c9 = (code)0x19;
  uRam000204ca = 6;
  uRam000204cb = 0x19;
  uRam000204cc = 0x30;
  uRam000202ee = uRam00020213;
LAB_7000_16bd:
  picture_10c8 = (code)0x2;
  uRam000204ba = 1;
  uRam000203e0 = 2;
  uRam000203d2 = 1;
  uRam0002035e = 1;
  uRam000202ea = 1;
  uRam00020276 = 1;
  uRam0002021e = 2;
  idx_val_14 = *(int *)0x1850;
  *(undefined2 *)(p_uint_buf_18 + -0x6a) = *(undefined2 *)0x1852;
  *(int *)(p_uint_buf_18 + -0x6c) = idx_val_14 + 0x3c00;
  *(undefined2 *)(p_uint_buf_18 + -0x6e) = 0;
  while (*(int *)(p_uint_buf_18 + -0x6e) < 0x20) {
    *(undefined2 *)(p_uint_buf_18 + -0x70) = 0;
    while (*(int *)(p_uint_buf_18 + -0x70) < 0x20) {
      flag_b_4 = **(byte **)(p_uint_buf_18 + -0x6c);
      if ((flag_b_4 != 0) && (flag_b_4 < 0x10)) {
        *(undefined2 *)((uint)flag_b_4 * 0x74) = 1;
        *(undefined2 *)((uint)**(byte **)(p_uint_buf_18 + -0x6c) * 0x74 + 8) =
             *(undefined2 *)(p_uint_buf_18 + -0x70);
        *(undefined2 *)((uint)**(byte **)(p_uint_buf_18 + -0x6c) * 0x74 + 10) =
             *(undefined2 *)(p_uint_buf_18 + -0x6e);
        if (*(int *)((uint)**(byte **)(p_uint_buf_18 + -0x6c) * 0x74 + 2) == 0) {
          p_byte_buf_1 = (byte *)((int)*(undefined4 *)0xdbc +
                           *(int *)(p_uint_buf_18 + -0x6e) * 0x20 + *(int *)(p_uint_buf_18 + -0x70));
          *p_byte_buf_1 = *p_byte_buf_1 | 0x40;
        }
        else {
          p_byte_buf_1 = (byte *)((int)*(undefined4 *)0xdbc +
                           *(int *)(p_uint_buf_18 + -0x6e) * 0x20 + *(int *)(p_uint_buf_18 + -0x70));
          *p_byte_buf_1 = *p_byte_buf_1 | 0xc0;
        }
      }
      *(int *)(p_uint_buf_18 + -0x6c) = *(int *)(p_uint_buf_18 + -0x6c) + 1;
      *(int *)(p_uint_buf_18 + -0x70) = *(int *)(p_uint_buf_18 + -0x70) + 1;
    }
    *(int *)(p_uint_buf_18 + -0x6e) = *(int *)(p_uint_buf_18 + -0x6e) + 1;
  }
  return;
code_r0x000703a2:
  reg_dx = reg_dx & 0xffbf | 0x20;
  p_uint_buf_17 = &stack0xfffe;
  goto code_r0x000703b2;
LAB_7000_2720:
  if (0xf < stack_word_7e) {
    uRam00020984 = 0;
    word_val_22 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
    if ((*(uint *)((int)uRam00033fc0 + 0x2c) >> 4 & 1) != 0) {
      func_0x0000f7e2(0xf40,(int)uRam00033fc0,word_val_22);
      word_val_22 = (undefined2)((ulong)uRam00033fc0 >> 0x10);
      func_0x0000f7e2(0xf40,(undefined2)uRam00033fc4,uRam00033fc4._2_2_,1,
                      *(undefined2 *)((int)uRam00033fc0 + 0x12),
                      *(undefined2 *)((int)uRam00033fc0 + 0x14));
    }
    func_0x00018d0a();
    return;
  }
  p_int_buf_19 = (int *)(stack_word_7e * 0x74);
  if ((*p_int_buf_19 != 0) && (p_int_buf_19[1] == 1)) {
    flightplan_2afe(0xf40,stack_char_arr_7c);
    idx_val_8 = stack_int_8a * 4;
    func_0x0000f7e2(0x1696,*(undefined2 *)(idx_val_8 + -0xc08),*(undefined2 *)(idx_val_8 + -0xc06),0x1d,5,
                    stack_char_arr_7c);
    idx_val_14 = p_int_buf_19[4];
    idx_val_13 = p_int_buf_19[5];
    if ((*(byte *)((int)*(undefined4 *)0xdbc + idx_val_13 * 0x20 + idx_val_14) & 0x80) == 0) {
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_8 + -0xbe8),*(undefined2 *)(idx_val_8 + -0xbe6),0x1d,9,0
                     );
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_8 + -0xbc8),*(undefined2 *)(idx_val_8 + -0xbc6),0x1d,5,
                      0x65af,saved_ds);
      func_0x0000f7e2(0xf40,*(undefined2 *)(idx_val_8 + -0xba8),*(undefined2 *)(idx_val_8 + -0xba6),0x1d,9,0
                     );
    }
    else {
      flag_b_4 = *(byte *)(idx_val_13 * 0x20 + idx_val_14 + -0x6610);
      word_val_11 = func_0x00018ce4();
      idx_val_8 = (uint)flag_b_4 + (int)((word_val_11 & 0xf) * (100 - iRam0001ff04)) / 100 + -8;
      if (idx_val_8 < 0x18) {
        if (idx_val_8 < 0x10) {
          if (idx_val_8 < 8) {
            flightplan_2afe(0x18ce);
          }
          else {
            flightplan_2afe(0x18ce);
          }
        }
        else {
          flightplan_2afe(0x18ce);
        }
      }
      else {
        flightplan_2afe(0x18ce);
      }
      func_0x0000f7e2(0x1696,*(undefined2 *)(stack_int_8a * 4 + -0xbe8),
                      *(undefined2 *)(stack_int_8a * 4 + -0xbe6),0x1d,5,stack_char_arr_7c);
      if (*(int *)(stack_word_7e * 0x74) == 3) {
        p_char_buf_20 = (char *)0x65cc;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_20 = p_char_buf_20 + -word_val_11;
        p_char_buf_21 = stack_char_arr_7c;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      else if (*(int *)(stack_word_7e * 0x74) == 2) {
        p_char_buf_20 = (char *)0x65d5;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_20 = p_char_buf_20 + -word_val_11;
        p_char_buf_21 = stack_char_arr_7c;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      else {
        p_char_buf_20 = (char *)0x65dd;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_20 = p_char_buf_20 + -word_val_11;
        p_char_buf_21 = stack_char_arr_7c;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      word_val_11 = 0xffff;
      p_char_buf_20 = stack_char_arr_7c;
      do {
        if (word_val_11 == 0) break;
        word_val_11 = word_val_11 - 1;
        p_char_buf_2 = p_char_buf_20;
        p_char_buf_20 = p_char_buf_20 + 1;
      } while (*p_char_buf_2 != '\0');
      local_buf_pcstack18 = (char *)CONCAT22(saved_ss,stack_char_arr_7c + (~word_val_11 - 1));
      byte_code_7 = *(char *)(idx_val_13 * 0x20 + -0x47c8 + idx_val_14);
      word_val_11 = func_0x00018ce4();
      if ((int)byte_code_7 + (int)((word_val_11 & 3) * (100 - iRam0001ff04)) / 100 + -2 < 2) {
        p_char_buf_20 = (char *)0x65e9;
        word_val_11 = 0xffff;
        do {
          if (word_val_11 == 0) break;
          word_val_11 = word_val_11 - 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
        } while (*p_char_buf_2 != '\0');
        word_val_11 = ~word_val_11;
        p_char_buf_20 = p_char_buf_20 + -word_val_11;
        p_char_buf_21 = (char *)local_buf_pcstack18;
        for (; word_val_11 != 0; word_val_11 = word_val_11 - 1) {
          p_char_buf_3 = p_char_buf_21;
          p_char_buf_21 = p_char_buf_21 + 1;
          p_char_buf_2 = p_char_buf_20;
          p_char_buf_20 = p_char_buf_20 + 1;
          *p_char_buf_3 = *p_char_buf_2;
        }
      }
      func_0x0000f7e2(0x18ce,*(undefined2 *)(stack_int_8a * 4 + -0xbc8),
                      *(undefined2 *)(stack_int_8a * 4 + -0xbc6),0x1d,5,stack_char_arr_7c);
    }
    word_val_22 = 0x1696;
    flightplan_2afe(0xf40);
    if (iRam0001ff18 == stack_word_7e) {
      word_val_22 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_22 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    if (iRam0001ff1a == stack_word_7e) {
      word_val_22 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_22 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    if (iRam0001ff1c == stack_word_7e) {
      word_val_22 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_22 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    if (iRam0001ff16 == stack_word_7e) {
      word_val_22 = 0x18ce;
      idx_val_14 = func_0x00018ce4();
      if (idx_val_14 % 100 < iRam0001ff04) {
        word_val_22 = 0x1696;
        flightplan_2afe(0x18ce);
      }
    }
    func_0x0000f7e2(word_val_22,*(undefined2 *)(stack_int_8a * 4 + -0xba8),
                    *(undefined2 *)(stack_int_8a * 4 + -0xba6),0x1d,5,stack_char_arr_7c);
    stack_int_8a = stack_int_8a + 1;
  }
  stack_word_7e = stack_word_7e + 1;
  goto LAB_7000_2720;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master Time On Target (TOT) mission clock pacing and flight synchronization engine (far at b000:5120)
 *
 * Master mission clock coordinator (2,329 lines): coordinates simultaneous strike timing and speeds.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x000b8689) overlaps instruction at (ram,0x000b8688)
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x000bc32f) */
uint tot_master_clock_synchronizer_far(undefined2 arg_1,ulong arg_2,uint arg_3,uint arg_4,undefined2 arg_5,
                     undefined2 arg_6,undefined2 arg_7,int arg_8)

{
  undefined1 *p_uint_buf_1;
  uint *p_uint_buf_2;
  char *p_char_buf_3;
  byte *p_byte_buf_4;
  uint *p_uint_buf_5;
  code *p_char_buf_6;
  char byte_code_7;
  byte flag_b_8;
  byte flag_b_9;
  int idx_val_10;
  uint word_val_11;
  uint word_val_12;
  uint word_val_13;
  undefined1 extra_ret_dh;
  undefined2 extra_ret_dx;
  undefined2 word_val_14;
  undefined2 word_val_15;
  char extra_ret_dh_00;
  undefined2 extra_ret_dx_00;
  byte *p_byte_buf_16;
  uint *p_uint_buf_17;
  int idx_val_18;
  char *p_char_buf_19;
  int *p_int_buf_20;
  int idx_val_21;
  int *p_int_buf_22;
  int saved_bp;
  undefined2 *p_uint_buf_23;
  int *p_int_buf_24;
  int idx_val_25;
  undefined2 word_val_26;
  int idx_val_27;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_28;
  bool flag_b_29;
  undefined1 word_val_30;
  bool flag_b_31;
  undefined1 word_val_32;
  byte reg_af;
  undefined1 word_val_33;
  undefined4 word_val_34;
  undefined4 word_val_35;
  undefined4 word_val_36;
  long long_val_37;
  int stack_arg_0000001c;
  int stack_int_122;
  int local_buf_aistack120 [4];
  uint stack_word_118;
  int stack_int_116;
  int stack_int_114;
  int stack_int_112;
  int local_buf_aistack10e [4];
  uint stack_word_106;
  int stack_int_104;
  int stack_int_102;
  int stack_int_100;
  int local_buf_aistackfc [6];
  int stack_int_f0;
  int stack_int_ee;
  undefined2 stack_word_ec;
  int stack_int_ea;
  undefined4 stack_word_e8;
  undefined4 stack_word_e4;
  undefined4 stack_word_e0;
  undefined4 stack_word_dc;
  undefined4 stack_word_d8;
  undefined4 stack_word_d4;
  undefined4 stack_word_d0;
  undefined4 stack_word_cc;
  undefined4 stack_word_c8;
  undefined4 stack_word_c4;
  uint stack_word_c0;
  int stack_int_be;
  int stack_int_bc;
  int stack_int_ba;
  undefined2 stack_word_b8;
  undefined2 stack_word_b6;
  undefined2 stack_word_b4;
  undefined2 stack_word_b2;
  undefined2 stack_word_b0;
  undefined2 stack_word_ae;
  undefined2 stack_word_ac;
  int stack_int_aa;
  int stack_int_a8;
  undefined2 stack_word_a6;
  undefined2 stack_word_a4;
  undefined2 stack_word_a2;
  int stack_int_a0;
  undefined2 stack_word_9e;
  undefined2 stack_word_9c;
  undefined2 stack_word_9a;
  uint *p_stack_word_98;
  int stack_int_96;
  undefined4 stack_word_94;
  undefined4 stack_word_90;
  undefined4 stack_word_8c;
  uint stack_word_88;
  int stack_int_86;
  undefined4 stack_word_84;
  int stack_int_80;
  int stack_int_7e;
  int stack_int_7c;
  undefined4 stack_word_7a;
  undefined4 stack_word_76;
  int stack_int_72;
  int stack_int_70;
  undefined2 stack_word_6e;
  undefined2 stack_word_6c;
  int stack_int_6a;
  int stack_int_68;
  int local_buf_aistack66 [6];
  int stack_int_5a;
  undefined2 stack_word_58;
  int stack_int_56;
  byte *local_buf_pbstack54;
  int stack_int_52;
  byte *local_buf_pbstack50;
  undefined2 stack_word_4e;
  byte *local_buf_pbstack4c;
  int stack_int_4a;
  byte *local_buf_pbstack48;
  uint *p_stack_word_46;
  byte *local_buf_pbstack44;
  uint *p_stack_word_42;
  byte *local_buf_pbstack40;
  uint *p_stack_word_3e;
  byte *local_buf_pbstack3c;
  uint *p_stack_word_3a;
  int stack_arg_0000ffe2;
  undefined2 stack_word_4;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  p_int_buf_20 = &stack_int_2;
  p_int_buf_24 = &stack_int_2;
  idx_val_27 = (int)(arg_2 >> 0x10);
  idx_val_18 = (int)arg_2;
  idx_val_21 = *(int *)(idx_val_18 + 0x12);
  if (*(int *)0xcda == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  if (*(char *)(idx_val_18 + 0x30) < '\x06') {
    idx_val_10 = idx_val_21 + 0x90;
  }
  else {
    idx_val_10 = idx_val_21 + 0x7c;
  }
  word_val_36 = CONCAT22(idx_val_21 + 0x2a,idx_val_21);
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  idx_val_10 = idx_val_10 + 1;
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  tot_advance_mission_seconds_far();
  word_val_11 = (uint)*(char *)(idx_val_18 + 0x30);
  if (5 < word_val_11 - 4) {
    return word_val_11;
  }
  p_char_buf_19 = (char *)((word_val_11 - 4) * 2);
  p_int_buf_22 = &stack_int_2;
  switch(word_val_11) {
  case 4:
    word_val_36 = CONCAT22(idx_val_21 + 0x2a,idx_val_21 + 1);
    arg_3 = arg_3 + *(char *)(idx_val_27 * 0x20 + -0x47c8 + idx_val_18) * -2;
    ui_controls_2c71();
    stack_word_7a = func_0x00019d84();
    ui_controls_2c71();
    stack_word_76 = func_0x00019d84();
    map_view_07c3();
    map_view_07c3();
    map_view_0506();
    ui_controls_2b91();
    func_0x0001b889();
    stack_int_7e = map_view_0048();
    stack_int_7e = stack_int_7e / 4;
    if (0 < iRam0002fe12) {
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_7a = word_val_36;
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_76 = word_val_36;
      map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_29 = false;
      flag_b_31 = true;
      func_0x0001a282();
      if ((flag_b_29) && (!flag_b_31)) {
        arg_3 = arg_3 - 4;
      }
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_7a = word_val_36;
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_76 = word_val_36;
      word_val_36 = map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_29 = false;
      flag_b_31 = true;
      func_0x0001a282();
      if ((flag_b_29) && (!flag_b_31)) {
        arg_3 = arg_3 - 4;
      }
    }
    if (2 < iRam0002fe12) {
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_7a = word_val_36;
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_76 = word_val_36;
      map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_29 = false;
      flag_b_31 = true;
      func_0x0001a282();
      if ((flag_b_29) && (!flag_b_31)) {
        arg_3 = arg_3 - 4;
      }
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_7a = word_val_36;
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_76 = word_val_36;
      word_val_36 = map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_29 = false;
      flag_b_31 = true;
      func_0x0001a282();
      if ((flag_b_29) && (!flag_b_31)) {
        arg_3 = arg_3 - 4;
      }
    }
    if (4 < iRam0002fe12) {
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_7a = word_val_36;
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_76 = word_val_36;
      map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_29 = false;
      flag_b_31 = true;
      func_0x0001a282();
      if ((flag_b_29) && (!flag_b_31)) {
        arg_3 = arg_3 - 4;
      }
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_7a = word_val_36;
      ui_controls_2c71();
      word_val_36 = func_0x00019d84();
      stack_word_76 = word_val_36;
      word_val_36 = map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_29 = false;
      flag_b_31 = true;
      func_0x0001a282();
      if ((flag_b_29) && (!flag_b_31)) {
        arg_3 = arg_3 - 4;
      }
    }
LAB_b000_8688:
    idx_val_21 = (int)((ulong)word_val_36 >> 0x10);
    word_val_11 = (uint)word_val_36;
    arg_3 = arg_3 - stack_int_7e;
    stack_word_84._2_2_ = 0;
    stack_int_80 = 32000;
    for (stack_int_7c = 0; stack_int_7c < 0x10; stack_int_7c = stack_int_7c + 1) {
      if (*(int *)(stack_int_7c * 0x22 + -0x5aa8) == -1) {
        stack_word_84._2_2_ = stack_int_7c;
        stack_int_80 = 0;
      }
      else {
        idx_val_10 = *(int *)(stack_int_7c * 0x22 + -0x5aa4);
        if (idx_val_10 < stack_int_80) {
          stack_word_84._2_2_ = stack_int_7c;
          stack_int_80 = idx_val_10;
        }
      }
    }
    idx_val_10 = 0x22;
    stack_word_4 = (uint *)(stack_word_84._2_2_ * 0x22 + -0x5aa8);
    func_0x00018942();
    word_val_26 = 0x34b3;
    *stack_word_4 = idx_val_18;
    stack_word_4[1] = idx_val_27;
    stack_word_4[2] = arg_3;
    stack_word_4[3] = arg_4;
    if (0x10 < arg_4) {
      p_char_buf_6 = (code *)swi(0x3f);
      word_val_11 = (*p_char_buf_6)();
      p_char_buf_3 = (char *)(stack_int_2 + idx_val_21 + 0x6c4);
      *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
      return word_val_11;
    }
    flag_b_8 = (int)arg_4 < 0;
    p_uint_buf_17 = (uint *)(arg_4 * 2);
    flag_b_9 = (byte)arg_4;
    word_val_30 = (undefined1)(arg_4 >> 8);
    switch(arg_4) {
    case 0:
      break;
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      (&stack0x0a7c)[idx_val_21] = (&stack0x0a7c)[idx_val_21] + flag_b_9;
      ui_controls_2c71();
      func_0x00019ada();
      func_0x00019d84();
      ui_controls_2b91();
      word_val_11 = map_view_0048();
      return word_val_11;
    case 3:
      do {
        idx_val_21 = p_int_buf_24[3];
        p_int_buf_24[-0xf] = idx_val_21 * 0x18;
        *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
        p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_int_buf_24[-0xf] + -0x6692);
        p_int_buf_24[-0x22] = (int)p_uint_buf_17;
        p_int_buf_24[-0x21] = 0x34b3;
        *p_uint_buf_17 = *p_uint_buf_17 & 0xfffe | 1;
        p_int_buf_20 = p_int_buf_24;
        while( true ) {
          p_int_buf_20[3] = p_int_buf_20[3] + 1;
LAB_b000_0198:
          if (p_int_buf_20[-0x6b] == 0) {
            p_int_buf_20[5] = p_int_buf_20[5] + -1;
            p_int_buf_20[-0x6a] = p_int_buf_20[4] / 2;
            p_int_buf_20[-0x69] = p_int_buf_20[5] / 2;
            if ((p_int_buf_20[4] & 1U) == 0) {
              p_int_buf_20[-0x68] = 0x10;
            }
            else {
              p_int_buf_20[-0x68] = 0x30;
            }
            if ((*(byte *)(p_int_buf_20 + 5) & 1) == 0) {
              p_int_buf_20[-0x67] = 0x20;
              p_int_buf_20[-0x66] = 0x30;
            }
            else {
              p_int_buf_20[-0x67] = 0;
              p_int_buf_20[-0x66] = 0x10;
            }
            p_int_buf_20[-0x6b] = 0;
            p_int_buf_20[-0x65] = 0;
            while (p_int_buf_20[-0x65] < iRam00020820) {
              idx_val_10 = 6;
              idx_val_21 = p_int_buf_20[-0x65] * 6;
              idx_val_27 = 0x34b3;
              p_char_buf_19 = (char *)(idx_val_21 + 0x4fec);
              if ((int)*(char *)(idx_val_21 + 0x4fed) == p_int_buf_20[-0x69]) {
                word_val_11 = (uint)*p_char_buf_19;
                p_int_buf_22 = p_int_buf_20;
code_r0x000b037c:
                p_int_buf_20 = p_int_buf_22;
                if (word_val_11 == p_int_buf_22[-0x6a]) {
                  if ((((p_char_buf_19[4] == '\x03') && ((int)p_char_buf_19[2] == p_int_buf_22[-0x68])) &&
                      (p_int_buf_22[-0x67] <= (int)p_char_buf_19[3])) && ((int)p_char_buf_19[3] < p_int_buf_22[-0x66])) {
                    idx_val_21 = p_int_buf_22[-0x6b];
                    p_int_buf_22[idx_val_21 + -0x2a] = (int)p_char_buf_19[3];
                    p_int_buf_22[idx_val_21 + -0x32] = 1;
                    p_int_buf_22[-0x6b] = p_int_buf_22[-0x6b] + 1;
                  }
                  idx_val_10 = p_int_buf_22[-0x65] * idx_val_10;
                  if (((*(char *)(idx_val_10 + 0x4ff0) == '\x01') &&
                      ((int)*(char *)(idx_val_10 + 0x4fee) == p_int_buf_22[-0x68])) &&
                     ((p_int_buf_22[-0x67] <= (int)*(char *)(idx_val_10 + 0x4fef) &&
                      ((int)*(char *)(idx_val_10 + 0x4fef) < p_int_buf_22[-0x66])))) {
                    idx_val_21 = p_int_buf_22[-0x6b];
                    p_int_buf_22[idx_val_21 + -0x2a] = (int)*(char *)(idx_val_10 + 0x4fef);
                    p_int_buf_22[idx_val_21 + -0x32] = 0;
                    p_int_buf_22[-0x6b] = p_int_buf_22[-0x6b] + 1;
                  }
                }
              }
              p_int_buf_20[-0x65] = p_int_buf_20[-0x65] + 1;
            }
            p_int_buf_20[-0x6c] = 1;
            while (p_int_buf_20[-0x6c] != 0) {
              p_int_buf_20[-0x6c] = 0;
              p_int_buf_20[-0x65] = 0;
              while (p_int_buf_20[-0x65] < p_int_buf_20[-0x6b] + -1) {
                idx_val_21 = p_int_buf_20[-0x65];
                idx_val_18 = p_int_buf_20[idx_val_21 + -0x2a];
                idx_val_27 = p_int_buf_20[-0x65];
                p_int_buf_20[-9] = (int)(p_int_buf_20 + idx_val_21 + -0x2a);
                idx_val_10 = p_int_buf_20[idx_val_27 + -0x29];
                p_int_buf_20[-6] = (int)(p_int_buf_20 + idx_val_27 + -0x29);
                if (idx_val_18 < idx_val_10) {
                  p_int_buf_20[-0x6c] = idx_val_18;
                  *(int *)p_int_buf_20[-9] = idx_val_10;
                  *(int *)p_int_buf_20[-6] = idx_val_18;
                  p_byte_buf_16 = (byte *)(p_int_buf_20 + idx_val_21 + -0x32);
                  idx_val_18 = *(int *)p_byte_buf_16;
                  p_int_buf_20[-0x6c] = idx_val_18;
                  p_int_buf_24 = p_int_buf_20 + idx_val_27 + -0x31;
                  idx_val_27 = *p_int_buf_24;
code_r0x000b047f:
                  *(int *)p_byte_buf_16 = idx_val_27;
                  *p_int_buf_24 = idx_val_18;
                  p_int_buf_20[-0x6c] = 1;
                }
                p_int_buf_20[-0x65] = p_int_buf_20[-0x65] + 1;
              }
            }
            while( true ) {
              if (p_int_buf_20[-0x6b] == 0) {
                return p_int_buf_20[3];
              }
              p_int_buf_20[-0x6b] = p_int_buf_20[-0x6b] + -1;
              if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
              if (p_int_buf_20[p_int_buf_20[-0x6b] + -0x32] == 0) {
                bda_report_17fa();
                idx_val_21 = p_int_buf_20[3];
                p_int_buf_20[-1] = idx_val_21 * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
                p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_int_buf_20[-1] + -0x6692);
                p_int_buf_20[-0x1c] = (int)p_uint_buf_17;
                p_int_buf_20[-0x1b] = 0x34b3;
                *p_uint_buf_17 = *p_uint_buf_17 & 0xfffd | 2;
              }
              else {
                bda_report_17fa();
                idx_val_21 = p_int_buf_20[3];
                p_int_buf_20[-2] = idx_val_21 * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
                p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_int_buf_20[-2] + -0x6692);
                p_int_buf_20[-0x1e] = (int)p_uint_buf_17;
                p_int_buf_20[-0x1d] = 0x34b3;
                *p_uint_buf_17 = *p_uint_buf_17 & 0xfffe | 1;
              }
              p_int_buf_20[3] = p_int_buf_20[3] + 1;
            }
            *(undefined2 *)0xa3d8 = 1;
            return 0xffff;
          }
          p_int_buf_20[-0x6b] = p_int_buf_20[-0x6b] + -1;
          if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) {
            *(undefined2 *)0xa3d8 = 1;
            return 0xffff;
          }
          if (p_int_buf_20[p_int_buf_20[-0x6b] + -0x32] != 0) break;
          bda_report_17fa();
          idx_val_21 = p_int_buf_20[3];
          p_int_buf_20[-0xe] = idx_val_21 * 0x18;
          *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
          p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_int_buf_20[-0xe] + -0x6692);
          p_int_buf_20[-0x20] = (int)p_uint_buf_17;
          p_int_buf_20[-0x1f] = 0x34b3;
          *p_uint_buf_17 = *p_uint_buf_17 & 0xfffd | 2;
        }
        bda_report_17fa();
        p_int_buf_24 = p_int_buf_20;
      } while( true );
    case 4:
      if ((int)&stack_int_2 + idx_val_10 == 0) {
        word_val_11 = 0xffff;
      }
      idx_val_21 = *(int *)((int)&stack_word_84 + idx_val_10 + 2) * 0x22;
      *(uint *)(idx_val_21 + -0x5aa8) = word_val_11;
      *(undefined2 *)(idx_val_21 + -0x5aa4) = 0xffff;
      return word_val_11;
    case 5:
      flag_b_8 = 9 < (flag_b_9 & 0xf) | reg_af;
      func_0x00019ada();
      stack_word_94 = func_0x00019d84();
      map_view_07c3();
      arg_4 = ui_controls_2b91();
      idx_val_10 = stack_int_96;
      p_uint_buf_17 = p_stack_word_98;
    case 0xf:
      flag_b_9 = (byte)arg_4 + 0x1d;
      word_val_12 = CONCAT11((char)(arg_4 >> 8),flag_b_9 + flag_b_8);
      p_uint_buf_2 = (uint *)(&stack0x0b3f + word_val_11);
      word_val_13 = (uint)(0xe2 < (byte)arg_4 || CARRY1(flag_b_9,flag_b_8));
      p_uint_buf_5 = (uint *)*p_uint_buf_2;
      word_val_11 = *p_uint_buf_2;
      *p_uint_buf_2 = (word_val_11 - (int)p_uint_buf_17) - word_val_13;
      word_val_11 = (uint)(p_uint_buf_5 < p_uint_buf_17 || word_val_11 - (int)p_uint_buf_17 < word_val_13);
      word_val_13 = word_val_12 + 0xafe7;
      word_val_30 = word_val_12 < 0x5019 || word_val_13 < word_val_11;
      word_val_13 = word_val_13 - word_val_11;
      word_val_33 = word_val_13 == 0;
      word_val_32 = (POPCOUNT(word_val_13 & 0xff) & 1U) == 0;
      ui_controls_2b91();
      word_val_14 = 0;
      local_buf_pbstack3c = (byte *)0x191d;
      p_stack_word_3e = (uint *)0xff6e;
      word_val_26 = word_val_14;
      p_stack_word_3a = (uint *)extra_ret_dx_00;
      word_val_36 = func_0x00019ada();
      p_stack_word_42 = (uint *)((ulong)word_val_36 >> 0x10);
      local_buf_pbstack3c = (byte *)word_val_36;
      local_buf_pbstack44 = (byte *)0x191d;
      p_stack_word_46 = (uint *)0xff83;
      local_buf_pbstack40 = (byte *)word_val_14;
      p_stack_word_3e = (uint *)word_val_26;
      word_val_36 = func_0x00019ada();
      local_buf_pbstack44 = (byte *)0x191d;
      p_stack_word_46 = (uint *)0xff94;
      stack_word_4 = p_uint_buf_17;
      ui_controls_25bb();
      local_buf_pbstack44 = (byte *)0x191d;
      p_stack_word_46 = (uint *)0xff99;
      stack_word_90 = func_0x00019d84();
      p_stack_word_46 = stack_word_4;
      local_buf_pbstack4c = (byte *)0x191d;
      stack_word_4e = 0xffc2;
      stack_int_4a = (int)((ulong)word_val_36 >> 0x10);
      local_buf_pbstack48 = (byte *)idx_val_10;
      local_buf_pbstack44 = (byte *)(int)word_val_36;
      func_0x00019760();
      local_buf_pbstack4c = (byte *)0x191d;
      stack_word_4e = 0xffc7;
      stack_word_8c = func_0x00019d84();
      local_buf_pbstack4c = (byte *)0x191d;
      stack_word_4e = 0xffe4;
      func_0x0001a282();
      if (!(bool)word_val_30) {
        local_buf_pbstack4c = (byte *)0x191d;
        stack_word_4e = 0xfff3;
        func_0x0001a282();
        if (((bool)word_val_30 || (bool)word_val_33) && (!(bool)word_val_32)) {
          arg_4 = 0;
code_r0x000bfffe:
          return arg_4;
        }
      }
      return 1;
    case 6:
      *(byte *)((int)p_uint_buf_17 + word_val_11) = *(byte *)((int)p_uint_buf_17 + word_val_11) & flag_b_9;
      stack_word_d8._0_2_ = 0;
      for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < iRam00020820; stack_word_cc._0_2_ = (int)stack_word_cc + 1)
      {
        idx_val_21 = (int)stack_word_cc * 6;
        if (((int)*(char *)(idx_val_21 + 0x4fed) == (uint)stack_word_d4) &&
           ((int)*(char *)(idx_val_21 + 0x4fec) == stack_word_d8._2_2_)) {
          if ((*(char *)(idx_val_21 + 0x4ff0) == '\x04') &&
             (((*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_ &&
               ((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee))) &&
              (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
            (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
            local_buf_aistack66[(uint)stack_word_d8] = 1;
            stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
          }
          idx_val_21 = (int)stack_word_cc * 6;
          if (((*(char *)(idx_val_21 + 0x4ff0) == '\x02') &&
              (*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_)) &&
             (((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee) &&
              (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
            (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
            local_buf_aistack66[(uint)stack_word_d8] = 0;
            stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
          }
        }
      }
      stack_word_dc._2_2_ = 1;
      while (stack_word_dc._2_2_ != 0) {
        stack_word_dc._2_2_ = 0;
        for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < (int)((uint)stack_word_d8 + -1);
            stack_word_cc._0_2_ = (int)stack_word_cc + 1) {
          idx_val_21 = (&stack_int_56)[(int)stack_word_cc];
          idx_val_18 = (&stack_int_56)[(int)stack_word_cc + 1];
          if (idx_val_21 < idx_val_18) {
            stack_word_dc._2_2_ = idx_val_21;
            (&stack_int_56)[(int)stack_word_cc] = idx_val_18;
            (&stack_int_56)[(int)stack_word_cc + 1] = idx_val_21;
            stack_word_dc._2_2_ = local_buf_aistack66[(int)stack_word_cc];
            local_buf_aistack66[(int)stack_word_cc] = local_buf_aistack66[(int)stack_word_cc + 1];
            local_buf_aistack66[(int)stack_word_cc + 1] = stack_word_dc._2_2_;
            stack_word_dc._2_2_ = 1;
          }
        }
      }
      while( true ) {
        if ((uint)stack_word_d8 == 0) {
          stack_word_d8._2_2_ = (int)(arg_2._2_2_ + 1U) / 2;
          stack_word_d4._0_2_ = (int)arg_3 / 2;
          if ((arg_3 & 1) == 0) {
            stack_word_d0._2_2_ = 0x30;
          }
          else {
            stack_word_d0._2_2_ = 0x10;
          }
          if ((arg_2._2_2_ + 1U & 1) == 0) {
            stack_word_d4._2_2_ = 0;
            stack_word_d0._0_2_ = 0x10;
          }
          else {
            stack_word_d4._2_2_ = 0x20;
            stack_word_d0._0_2_ = 0x30;
          }
          stack_word_d8._0_2_ = 0;
          for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < iRam00020820;
              stack_word_cc._0_2_ = (int)stack_word_cc + 1) {
            idx_val_21 = (int)stack_word_cc * 6;
            if (((int)*(char *)(idx_val_21 + 0x4fed) == (int)arg_3 / 2) &&
               ((int)*(char *)(idx_val_21 + 0x4fec) == stack_word_d8._2_2_)) {
              if ((*(char *)(idx_val_21 + 0x4ff0) == '\x04') &&
                 (((*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_ &&
                   ((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee))) &&
                  (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
                (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
                local_buf_aistack66[(uint)stack_word_d8] = 1;
                stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
              }
              idx_val_21 = (int)stack_word_cc * 6;
              if (((*(char *)(idx_val_21 + 0x4ff0) == '\x02') &&
                  (*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_)) &&
                 (((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee) &&
                  (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
                (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
                local_buf_aistack66[(uint)stack_word_d8] = 0;
                stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
              }
            }
          }
          stack_word_dc._2_2_ = 1;
          while (stack_word_dc._2_2_ != 0) {
            stack_word_dc._2_2_ = 0;
            for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < (int)((uint)stack_word_d8 + -1);
                stack_word_cc._0_2_ = (int)stack_word_cc + 1) {
              idx_val_21 = (&stack_int_56)[(int)stack_word_cc];
              idx_val_18 = (&stack_int_56)[(int)stack_word_cc + 1];
              if (idx_val_21 < idx_val_18) {
                stack_word_dc._2_2_ = idx_val_21;
                (&stack_int_56)[(int)stack_word_cc] = idx_val_18;
                (&stack_int_56)[(int)stack_word_cc + 1] = idx_val_21;
                stack_word_dc._2_2_ = local_buf_aistack66[(int)stack_word_cc];
                local_buf_aistack66[(int)stack_word_cc] = local_buf_aistack66[(int)stack_word_cc + 1];
                local_buf_aistack66[(int)stack_word_cc + 1] = stack_word_dc._2_2_;
                stack_word_dc._2_2_ = 1;
              }
            }
          }
          while( true ) {
            if ((uint)stack_word_d8 == 0) {
              return (uint)arg_2;
            }
            stack_word_d8._0_2_ = (uint)stack_word_d8 + -1;
            if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
            p_stack_word_3a = (uint *)(uint)arg_2;
            if (local_buf_aistack66[(uint)stack_word_d8] == 0) {
              local_buf_pbstack3c = (byte *)0xb000;
              p_stack_word_3e = (uint *)0xb90;
              bda_report_17fa();
              stack_word_4 = (uint *)((uint)arg_2 * 0x18);
              stack_word_4[*(int *)0xcc3e * 0x180 + -0x334c] = 2;
              p_stack_word_3a = stack_word_4 + *(int *)0xcc3e * 0x180 + -0x3349;
              *p_stack_word_3a = *p_stack_word_3a & 0xfffd | 2;
            }
            else {
              local_buf_pbstack3c = (byte *)0xb000;
              p_stack_word_3e = (uint *)0xb07;
              bda_report_17fa();
              *(undefined2 *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6698) = 2;
              p_stack_word_3e = (uint *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6692);
              local_buf_pbstack3c = (byte *)0x34b3;
              *p_stack_word_3e = *p_stack_word_3e & 0xfffe | 1;
            }
            arg_2._0_2_ = (uint)arg_2 + 1;
          }
          *(undefined2 *)0xa3d8 = 1;
          return 0xffff;
        }
        stack_word_d8._0_2_ = (uint)stack_word_d8 + -1;
        if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
        if (local_buf_aistack66[(uint)stack_word_d8] == 0) {
          p_stack_word_3a = (uint *)(uint)arg_2;
          local_buf_pbstack3c = (byte *)0xb000;
          p_stack_word_3e = (uint *)0x897;
          bda_report_17fa();
          *(undefined2 *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6698) = 2;
          p_stack_word_42 = (uint *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6692);
          local_buf_pbstack40 = (byte *)0x34b3;
          *p_stack_word_42 = *p_stack_word_42 & 0xfffd | 2;
        }
        else {
          p_stack_word_3a = (uint *)(uint)arg_2;
          local_buf_pbstack3c = (byte *)0xb000;
          p_stack_word_3e = (uint *)0x80e;
          bda_report_17fa();
          *(undefined2 *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6698) = 2;
          p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6692);
code_r0x000b084e:
          p_stack_word_46 = p_uint_buf_17;
          local_buf_pbstack44 = (byte *)0x34b3;
          *p_uint_buf_17 = *p_uint_buf_17 & 0xfffe | 1;
        }
        arg_2 = CONCAT22(arg_2._2_2_,(uint)arg_2 + 1);
      }
      *(undefined2 *)0xa3d8 = 1;
      return 0xffff;
    case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 8:
      goto code_r0x000bfffe;
    case 9:
      goto code_r0x000b084e;
    default:
      p_char_buf_6 = (code *)swi(0x3f);
      word_val_11 = (*p_char_buf_6)();
      p_char_buf_3 = (char *)(stack_int_2 + idx_val_21 + 0x6c4);
      *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
      return word_val_11;
    case 0xb:
      idx_val_10 = idx_val_10 + -1;
      if (idx_val_10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      word_val_11 = CONCAT11(word_val_30,flag_b_9 - 0x2d) ^ 0xff;
      do {
        p_uint_buf_17[6] = ((word_val_11 << ((byte)idx_val_10 - 1 & 0x1f)) + stack_int_ea) -
                     (stack_word_c4._2_2_ * (int)stack_word_d0 << ((byte)idx_val_10 & 0x1f));
        p_uint_buf_17[9] = stack_word_c0;
        p_uint_buf_17[7] = 0;
        p_uint_buf_17[8] = 0;
        idx_val_21 = stack_word_c8._2_2_ * 0x10;
        *(undefined2 *)(idx_val_21 + -0x4258) = 2;
        *(undefined1 *)(idx_val_21 + -0x4256) = 2;
        *(undefined2 *)(idx_val_21 + -0x4254) = 2;
        *(undefined1 *)(idx_val_21 + -0x424f) = 0xff;
        stack_int_be = 0;
        for (stack_word_c8._0_2_ = 0; (int)stack_word_c8 < 8; stack_word_c8._0_2_ = (int)stack_word_c8 + 1) {
          idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
          *(int *)(idx_val_21 + 2) = local_buf_aistack120[(int)stack_word_c8];
          *(int *)(idx_val_21 + 4) = local_buf_aistack10e[(int)stack_word_c8];
          if (0 < (int)stack_word_c8) {
            stack_word_d8._0_2_ = local_buf_aistack120[(int)stack_word_c8] - local_buf_aistack120[(int)stack_word_c8 + -1];
            stack_word_d8._2_2_ = local_buf_aistack10e[(int)stack_word_c8] - local_buf_aistack10e[(int)stack_word_c8 + -1];
            ui_controls_2c71();
            func_0x0001b889();
            func_0x00019ada();
            idx_val_21 = map_view_0048();
            stack_int_be = stack_int_be + idx_val_21;
          }
          if ((int)stack_word_c8 == 3) {
            if (*(int *)((uint)stack_word_c4 * 2 + -0x5818) == -1) {
              word_val_11 = func_0x00018ce4();
              idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
              *(int *)(idx_val_21 + 6) = (word_val_11 & 0x3fff) + 0xe000;
              word_val_11 = func_0x00018ce4();
              *(int *)(idx_val_21 + 8) = (word_val_11 & 0x3fff) + 0xe000;
              *(undefined1 *)(idx_val_21 + 0xf) = 0x4c;
            }
            else {
              idx_val_21 = stack_word_c8._2_2_ * 0x100;
              *(undefined2 *)(idx_val_21 + -0x3f82) = *(undefined2 *)((uint)stack_word_c4 * 2 + -0x5818);
              *(undefined2 *)((undefined1 *)&SUB_0000_c080 + idx_val_21) =
                   *(undefined2 *)((uint)stack_word_c4 * 2 + -0x580c);
              *(undefined1 *)(idx_val_21 + -0x3f79) = 0x44;
            }
            *(int *)(stack_word_c8._2_2_ * 0x100 + (int)stack_word_c8 * 0x10 + -0x3fac) = stack_int_be;
          }
          else if ((int)stack_word_c8 < 5) {
            idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
            *(int *)(idx_val_21 + 6) = ((uint)stack_word_c4 & 1) * 0x200 + local_buf_aistackfc[0];
            *(int *)(idx_val_21 + 8) = ((int)(uint)stack_word_c4 / 2) * 0x200 + stack_int_ea;
            *(int *)(idx_val_21 + 0xc) = stack_int_be;
          }
          else {
            idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
            *(int *)(idx_val_21 + 6) = local_buf_aistackfc[(int)stack_word_c8];
            *(int *)(idx_val_21 + 8) = (&stack_int_ea)[(int)stack_word_c8];
            *(int *)(idx_val_21 + 0xc) = (stack_word_c8._2_2_ + -0x15) * 0xf + stack_int_be;
          }
          idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
          *(undefined2 *)(idx_val_21 + 10) = 500;
          local_buf_pbstack54 = (byte *)(idx_val_21 + 1);
          stack_int_52 = 0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0x7f | 0x80;
          local_buf_pbstack50 = local_buf_pbstack54;
          stack_word_4e = 0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0xf7 | 8;
          local_buf_pbstack4c = local_buf_pbstack54;
          stack_int_4a = 0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0xdf | 0x20;
          local_buf_pbstack48 = local_buf_pbstack54;
          p_stack_word_46 = (uint *)0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0xfe | 1;
        }
        idx_val_21 = stack_word_c8._2_2_ * 0x100;
        *(undefined1 *)(idx_val_21 + -0x3faa) = 2;
        local_buf_pbstack44 = (byte *)(idx_val_21 + -0x3f57);
        p_stack_word_42 = (uint *)0x24bd;
        *local_buf_pbstack44 = *local_buf_pbstack44 & 0xfe;
        local_buf_pbstack40 = local_buf_pbstack44;
        p_stack_word_3e = (uint *)0x24bd;
        *local_buf_pbstack44 = *local_buf_pbstack44 & 0xbf | 0x40;
        local_buf_pbstack3c = (byte *)(idx_val_21 + -0x3f47);
        p_stack_word_3a = (uint *)0x24bd;
        stack_word_4 = (uint *)0x24bd;
        *local_buf_pbstack3c = *local_buf_pbstack3c & 0xf7;
        *local_buf_pbstack3c = *local_buf_pbstack3c & 0xef | 0x10;
        stack_word_c8._2_2_ = stack_word_c8._2_2_ + 1;
        stack_word_c4._0_2_ = (uint)stack_word_c4 + 1;
        while (stack_int_bc <= (int)(uint)stack_word_c4) {
          do {
            stack_int_122 = stack_int_122 + 1;
            if (0xf < stack_int_122) {
              return 1;
            }
            if (iRam0003f2b0 == 1) {
              stack_int_bc = 1;
            }
            else {
              stack_int_bc = 2;
            }
          } while (iRam0002fe16 + 0x15 < stack_word_c8._2_2_ + stack_int_bc);
          idx_val_21 = iRam0001ff16 * 0x74;
          local_buf_aistack120[0] = *(int *)(idx_val_21 + 8);
          local_buf_aistack10e[0] = *(int *)(idx_val_21 + 10);
          stack_int_112 = local_buf_aistack120[0];
          stack_int_100 = local_buf_aistack10e[0];
          if (*(int *)(idx_val_21 + 0x22) == 0) {
            stack_word_d0._0_2_ = 1;
            stack_word_d0._2_2_ = 0;
            stack_word_c0 = 0;
          }
          else if (*(int *)(idx_val_21 + 0x22) == 1) {
            stack_word_d0._0_2_ = 0;
            stack_word_d0._2_2_ = 1;
            stack_word_c0 = 0xc0;
          }
          if ((int)stack_word_d0 == 0) {
            p_int_buf_20 = (int *)(iRam0001ff16 * 0x74 + 0xc);
            local_buf_aistackfc[0] = *p_int_buf_20 + -0xf00;
            p_int_buf_24 = (int *)(iRam0001ff16 * 0x74 + 0xe);
            stack_int_ea = *p_int_buf_24;
            stack_int_ee = *p_int_buf_20 + -0xf00;
            stack_word_dc._0_2_ = *p_int_buf_24;
            stack_int_f0 = *p_int_buf_20;
            stack_word_e0._2_2_ = *p_int_buf_24;
          }
          else {
            p_int_buf_20 = (int *)(iRam0001ff16 * 0x74 + 0xc);
            local_buf_aistackfc[0] = *p_int_buf_20;
            p_int_buf_24 = (int *)(iRam0001ff16 * 0x74 + 0xe);
            stack_int_ea = *p_int_buf_24 + -0xf00;
            stack_int_ee = *p_int_buf_20;
            stack_word_dc._0_2_ = *p_int_buf_24 + -0xf00;
            stack_int_f0 = *p_int_buf_20;
            stack_word_e0._2_2_ = *p_int_buf_24;
          }
          stack_int_114 = stack_word_d0._2_2_ * 2 + local_buf_aistack120[0];
          stack_int_102 = (int)stack_word_d0 * 2 + local_buf_aistack10e[0];
          stack_int_116 = stack_word_d0._2_2_ * 3 + local_buf_aistack120[0];
          stack_int_104 = (int)stack_word_d0 * 3 + local_buf_aistack10e[0];
          local_buf_aistack120[3] = *(int *)(stack_int_122 * 0x22 + -0x5888);
          local_buf_aistack10e[3] = *(int *)(stack_int_122 * 0x22 + -0x5886);
          stack_word_cc._2_2_ = 10000;
          for (stack_int_ba = 0; stack_int_ba < 100; stack_int_ba = stack_int_ba + 1) {
            local_buf_aistack120[2] = func_0x00018ce4();
            local_buf_aistack120[2] = local_buf_aistack120[2] & 0x1f;
            word_val_11 = func_0x00018ce4();
            local_buf_aistack10e[2] = word_val_11 & 0x1f;
            stack_word_d8._0_2_ = local_buf_aistack120[3] - local_buf_aistack120[2];
            stack_word_d8._2_2_ = local_buf_aistack10e[3] - local_buf_aistack120[2];
            stack_word_cc._0_2_ = (uint)stack_word_d8 * (uint)stack_word_d8 + stack_word_d8._2_2_ * stack_word_d8._2_2_;
            if ((5 < (int)stack_word_cc) && ((int)stack_word_cc < stack_word_cc._2_2_)) {
              local_buf_aistack120[1] = (uint)stack_word_d4;
              local_buf_aistack10e[1] = stack_word_d4._2_2_;
              stack_word_cc._2_2_ = (int)stack_word_cc;
            }
          }
          stack_word_cc._2_2_ = 10000;
          for (stack_int_ba = 0; stack_int_ba < 100; stack_int_ba = stack_int_ba + 1) {
            stack_word_d4._0_2_ = func_0x00018ce4();
            stack_word_d4._0_2_ = (uint)stack_word_d4 & 0x1f;
            stack_word_d4._2_2_ = func_0x00018ce4();
            stack_word_d4._2_2_ = stack_word_d4._2_2_ & 0x1f;
            stack_word_d8._0_2_ = (uint)stack_word_d4 - local_buf_aistack120[0];
            stack_word_d8._2_2_ = stack_word_d4._2_2_ - local_buf_aistack10e[0];
            stack_word_cc._0_2_ =
                 ((uint)stack_word_d4 - local_buf_aistack120[2]) * ((uint)stack_word_d4 - local_buf_aistack120[2]) +
                 (stack_word_d4._2_2_ - local_buf_aistack10e[2]) * (stack_word_d4._2_2_ - local_buf_aistack10e[2]) +
                 (uint)stack_word_d8 * (uint)stack_word_d8 + stack_word_d8._2_2_ * stack_word_d8._2_2_;
            if ((int)stack_word_cc < stack_word_cc._2_2_) {
              local_buf_aistack120[1] = (uint)stack_word_d4;
              local_buf_aistack10e[1] = stack_word_d4._2_2_;
              stack_word_cc._2_2_ = (int)stack_word_cc;
            }
          }
          stack_word_cc._2_2_ = 10000;
          for (stack_int_ba = 0; stack_int_ba < 100; stack_int_ba = stack_int_ba + 1) {
            stack_word_d4._0_2_ = func_0x00018ce4();
            stack_word_d4._0_2_ = (uint)stack_word_d4 & 0x1f;
            stack_word_d4._2_2_ = func_0x00018ce4();
            stack_word_d4._2_2_ = stack_word_d4._2_2_ & 0x1f;
            stack_word_d8._0_2_ = (uint)stack_word_d4 - stack_int_116;
            stack_word_d8._2_2_ = stack_word_d4._2_2_ - stack_int_104;
            stack_word_cc._0_2_ =
                 ((uint)stack_word_d4 - local_buf_aistack120[3]) * ((uint)stack_word_d4 - local_buf_aistack120[3]) +
                 (stack_word_d4._2_2_ - local_buf_aistack10e[3]) * (stack_word_d4._2_2_ - local_buf_aistack10e[3]) +
                 (uint)stack_word_d8 * (uint)stack_word_d8 + stack_word_d8._2_2_ * stack_word_d8._2_2_;
            if ((int)stack_word_cc < stack_word_cc._2_2_) {
              stack_word_cc._2_2_ = (int)stack_word_cc;
              stack_word_118 = (uint)stack_word_d4;
              stack_word_106 = stack_word_d4._2_2_;
            }
          }
          stack_word_c4._0_2_ = 0;
        }
        if (*(int *)0xda8 == 0) {
          *(undefined1 *)(stack_word_c8._2_2_ * 0x18 + -0x4648) = 0x1f;
        }
        else {
          *(undefined1 *)(stack_word_c8._2_2_ * 0x18 + -0x4648) = 0xd;
        }
        idx_val_21 = stack_word_c8._2_2_ * 0x18;
        word_val_26 = 0x24bd;
        p_uint_buf_17 = (uint *)(idx_val_21 + -0x4648);
        *(undefined1 *)(idx_val_21 + -0x4647) = 6;
        *(int *)(idx_val_21 + -0x4642) = local_buf_aistack120[0];
        *(int *)(idx_val_21 + -0x4640) = local_buf_aistack10e[0];
        stack_word_c4._2_2_ = stack_word_c8._2_2_ - 0x15;
        idx_val_18 = (stack_word_c4._2_2_ & 1) * 2 + -1;
        idx_val_10 = 7;
        *(int *)(idx_val_21 + -0x463e) =
             idx_val_18 * (int)stack_word_d0 * 0x40 + local_buf_aistackfc[0] +
             stack_word_c4._2_2_ * stack_word_d0._2_2_ * -0x80;
        word_val_11 = idx_val_18 * stack_word_d0._2_2_;
      } while( true );
    case 0xc:
      LOCK();
      p_uint_buf_1 = (undefined1 *)((int)&stack_word_4 + word_val_11 + 1);
      word_val_32 = *p_uint_buf_1;
      *p_uint_buf_1 = word_val_30;
      idx_val_21 = CONCAT11(word_val_32,flag_b_9);
      UNLOCK();
      while (idx_val_21 < 4) {
        if (*(int *)(idx_val_21 * 10 + -0x4240) == 2) {
          *(int *)0xd9a8 = *(int *)0xd9a8 - *(int *)(idx_val_21 * 10 + -0x423a);
        }
        else if (*(int *)(stack_int_a0 * 10 + -0x4240) == 1) {
          *(int *)0xd9aa = *(int *)0xd9aa - *(int *)(stack_int_a0 * 10 + -0x423a);
        }
        idx_val_21 = stack_int_a0 + 1;
        stack_int_a0 = idx_val_21;
      }
      p_stack_word_3a = (uint *)0xc28a;
      flightplan_2afe();
      p_int_buf_24 = (int *)0x24bd;
      p_stack_word_3a = (uint *)uRam00034160;
      local_buf_pbstack3c = (byte *)0x1696;
      p_stack_word_3e = (uint *)0xc2b7;
      func_0x0000f7e2();
      p_stack_word_3a = (uint *)0xc2ce;
      flightplan_2afe();
      p_stack_word_3a = (uint *)uRam00034164;
      local_buf_pbstack3c = (byte *)0x1696;
      p_stack_word_3e = (uint *)0xc2fa;
      func_0x0000f7e2();
      stack_word_9c = 1;
      stack_int_a0 = 0;
      p_int_buf_20 = &stack_int_2;
      while( true ) {
        if (3 < p_int_buf_20[-0x4f]) {
          idx_val_21 = p_int_buf_20[-0x4c];
          p_int_buf_20[-3] = idx_val_21 * 0x1e;
          p_stack_word_3a = (uint *)uRam00034158;
          p_int_buf_20[-2] = idx_val_21 * 0x1e + 0x28;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcc98;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam0003415c;
          p_int_buf_20[-1] = p_int_buf_20[-3] + 0x2d;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcccc;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034160;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xccfa;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034164;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcd28;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034168;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcd56;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam0003416c;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcd84;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034170;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcdb2;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034174;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcde0;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034074;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xce10;
          word_val_11 = func_0x0000f7e2();
          return word_val_11;
        }
        if ((*(int *)(p_int_buf_20[-0x4f] * 10 + -0x4240) == 0) &&
           ((p_int_buf_20[-0x4d] == 0 || (*(int *)0xd9a8 + *(int *)0xd9aa == 0)))) {
          idx_val_21 = p_int_buf_20[-0x4f];
          p_int_buf_20[-8] = idx_val_21 * 4;
          p_int_buf_20[-7] = idx_val_21 * 4 + -0xac8;
          p_int_buf_20[-6] = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc82e;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc852;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc876;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc89a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc8be;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc8e2;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc906;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc92a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc952;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc97a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc99b;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc9c3;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc9eb;
          func_0x0000f7e2();
          idx_val_21 = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xca13;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xca39;
          func_0x0000f7e2();
          if (p_int_buf_20[-0x4c] == 4) {
            p_int_buf_20[-0x4c] = p_int_buf_20[-0x4f];
          }
        }
        else {
          if ((p_int_buf_20[-0x4f] == 3) ||
             ((p_int_buf_20[-0x4f] < 3 && (*(int *)((p_int_buf_20[-0x4f] + 1) * 10 + -0x4240) == 0)))) {
            p_int_buf_20[-0x4e] = 1;
          }
          else {
            p_int_buf_20[-0x4e] = 0;
          }
          p_int_buf_20[-0x12] = p_int_buf_20[-0x4f] * 4;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc3aa;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc3d5;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc3fc;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc423;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc44a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc470;
          func_0x0000f7e2();
          if (*(int *)(p_int_buf_20[-0x4f] * 10 + -0x4240) == 0) {
            p_int_buf_20[-0x4d] = 0;
            p_stack_word_3a = (uint *)0xf40;
            local_buf_pbstack3c = (byte *)0xc4b5;
            func_0x0000f7e2();
          }
          else {
            p_stack_word_3a = (uint *)0xc4d9;
            flightplan_2afe();
            if (*(int *)0xd9a2 == p_int_buf_20[-0x4f]) {
              p_stack_word_3a = (uint *)(p_int_buf_20 + -0x49);
              local_buf_pbstack3c = (byte *)0x5;
              p_stack_word_3e = (uint *)0x1;
              local_buf_pbstack40 = (byte *)0x9;
              p_stack_word_42 = (uint *)0x1d;
              local_buf_pbstack44 = (byte *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xae6);
              p_stack_word_46 = (uint *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xae8);
              local_buf_pbstack48 = (byte *)0x1696;
              stack_int_4a = 0xc522;
              func_0x0000f7e2();
            }
            else {
              p_stack_word_3a = (uint *)(p_int_buf_20 + -0x49);
              local_buf_pbstack3c = (byte *)0x5;
              p_stack_word_3e = (uint *)0x1;
              local_buf_pbstack40 = (byte *)0x9;
              p_stack_word_42 = (uint *)0x1d;
              local_buf_pbstack44 = (byte *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xae6);
              p_stack_word_46 = (uint *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xae8);
              local_buf_pbstack48 = (byte *)0x1696;
              stack_int_4a = 0xc565;
              func_0x0000f7e2();
            }
          }
          p_int_buf_20[-0x11] = p_int_buf_20[-0x4f] * 4;
          p_stack_word_3a = (uint *)0xc594;
          func_0x0000f7e2();
          p_int_buf_20[-0x10] = p_int_buf_20[-0x4d] & p_int_buf_20[-0x4e];
          p_stack_word_3a = (uint *)0xc5c3;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc5ea;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc615;
          func_0x0000f7e2();
          p_int_buf_20[-0xf] = p_int_buf_20[-0x11] + -0xaa8;
          p_int_buf_20[-0xe] = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc646;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc671;
          func_0x0000f7e2();
          p_int_buf_20[-0xd] = p_int_buf_20[-0x11] + -0xa88;
          p_int_buf_20[-0xc] = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc6a1;
          func_0x0000f7e2();
          if (p_int_buf_20[-0x4e] == 0) {
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(p_int_buf_20[-0x11] + -0xac6);
            p_stack_word_3e = (uint *)*(undefined2 *)(p_int_buf_20[-0x11] + -0xac8);
            p_int_buf_20[-0xb] = p_int_buf_20[-0x4f] * 0x1e + 0x2d;
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc6eb;
            func_0x0000f7e2();
            p_int_buf_24 = (int *)0x1;
            idx_val_21 = 0x1d;
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)((undefined2 *)p_int_buf_20[-0xf])[1];
            p_stack_word_3e = (uint *)*(undefined2 *)p_int_buf_20[-0xf];
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc71b;
            func_0x0000f7e2();
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)((undefined2 *)p_int_buf_20[-0xd])[1];
            p_stack_word_3e = (uint *)*(undefined2 *)p_int_buf_20[-0xd];
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc743;
            func_0x0000f7e2();
          }
          else {
            p_stack_word_3a = (uint *)0x1d;
            idx_val_21 = p_int_buf_20[-0x4f] * 4;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(idx_val_21 + -0xac6);
            p_stack_word_3e = (uint *)*(undefined2 *)(idx_val_21 + -0xac8);
            p_int_buf_20[-10] = p_int_buf_20[-0x4f] * 0x1e + 0x2d;
            p_int_buf_20[-9] = idx_val_21;
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc78e;
            func_0x0000f7e2();
            p_int_buf_24 = (int *)0x1;
            idx_val_21 = 0x1d;
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(p_int_buf_20[-9] + -0xaa6);
            p_stack_word_3e = (uint *)*(undefined2 *)(p_int_buf_20[-9] + -0xaa8);
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc7c5;
            func_0x0000f7e2();
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(p_int_buf_20[-9] + -0xa86);
            p_stack_word_3e = (uint *)*(undefined2 *)(p_int_buf_20[-9] + -0xa88);
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc7f4;
            func_0x0000f7e2();
          }
        }
        idx_val_18 = *(int *)(p_int_buf_20[-0x4f] * 10 + -0x4240);
        if (idx_val_18 == 0) {
          p_stack_word_3a = (uint *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xac6);
          local_buf_pbstack3c = (byte *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xac8);
          p_stack_word_3e = (uint *)0xf40;
          local_buf_pbstack40 = (byte *)0xcaa2;
          func_0x0000f7e2();
        }
        else if (idx_val_18 == 2) {
          p_stack_word_3a = (uint *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xac6);
          local_buf_pbstack3c = (byte *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xac8);
          p_stack_word_3e = (uint *)0xf40;
          local_buf_pbstack40 = (byte *)0xcad7;
          func_0x0000f7e2();
        }
        else if (idx_val_18 == 1) {
          p_stack_word_3a = (uint *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xac6);
          local_buf_pbstack3c = (byte *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xac8);
          p_stack_word_3e = (uint *)0xf40;
          local_buf_pbstack40 = (byte *)0xcb0c;
          func_0x0000f7e2();
        }
        else {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_7 = (*p_char_buf_6)();
          p_int_buf_20 = (int *)*p_int_buf_20;
          p_char_buf_3 = (char *)((int)p_int_buf_20 + idx_val_21 + 0x6c4);
          *p_char_buf_3 = *p_char_buf_3 + byte_code_7;
        }
        idx_val_27 = 10;
        p_int_buf_20[-5] = p_int_buf_20[-0x4f] * 10 + -0x4240;
        p_int_buf_20[-4] = 0x34b3;
        p_stack_word_3a = (uint *)0xcb4f;
        flightplan_2afe();
        p_stack_word_3a = (uint *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xaa6);
        local_buf_pbstack3c = (byte *)*(undefined2 *)(p_int_buf_20[-0x4f] * 4 + -0xaa8);
        p_stack_word_3e = (uint *)0x1696;
        local_buf_pbstack40 = (byte *)0xcb83;
        word_val_36 = func_0x0000f7e2();
        idx_val_18 = (int)word_val_36;
        word_val_26 = p_int_buf_20[-4];
        word_val_11 = *(uint *)(p_int_buf_20[-5] + 8);
        if (word_val_11 < 7) break;
        p_char_buf_6 = (code *)swi(0x3f);
        byte_code_7 = (*p_char_buf_6)();
        p_uint_buf_23 = (undefined2 *)*p_int_buf_20;
        p_char_buf_3 = (char *)((int)p_uint_buf_23 + idx_val_21 + 0x6c4);
        *p_char_buf_3 = *p_char_buf_3 + byte_code_7;
        p_uint_buf_23[-0x4a] = saved_ds;
        p_uint_buf_23[-0x4b] = 0xb301;
        *p_int_buf_20 = 0;
        p_int_buf_20[-1] = 0xb;
        p_int_buf_20[-2] = p_uint_buf_23[-0x4a];
        p_int_buf_20[-3] = p_uint_buf_23[-0x4b];
        p_int_buf_20[-4] = 5;
        p_int_buf_20[-5] = 0x1d;
        idx_val_21 = p_uint_buf_23[-0x4f];
        p_int_buf_20[-6] = *(undefined2 *)(idx_val_21 * 4 + -0xa86);
        p_int_buf_20[-7] = *(undefined2 *)(idx_val_21 * 4 + -0xa88);
        p_int_buf_20[-8] = 0xf40;
        local_buf_pbstack40 = (byte *)0xcc55;
        func_0x0000f7e2();
        p_uint_buf_23[-0x4f] = p_uint_buf_23[-0x4f] + 1;
        p_int_buf_20 = p_uint_buf_23;
      }
      p_byte_buf_16 = (byte *)(word_val_11 * 2);
      switch(word_val_11) {
      case 0:
        word_val_11 = *(uint *)(p_byte_buf_16 + 0xe);
        flag_b_8 = 0;
        if (*(int *)(p_byte_buf_16 + 0x10) == iRam00021862 && word_val_11 == uRam00021860) {
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          CODE_14_near_0C33 = (code)0x1;
          threat_matrix_2d6f();
          CODE_14_near_0C33 = (code)0x0;
          if (*(int *)0xd750 == 5) {
            p_char_buf_6 = (code *)swi(0x3f);
            word_val_11 = (*p_char_buf_6)();
            *(uint *)(p_byte_buf_16 + (int)p_int_buf_24) = *(uint *)(p_byte_buf_16 + (int)p_int_buf_24) | word_val_11;
            p_char_buf_3 = (char *)((int)p_int_buf_20 + idx_val_21 + 0x4c4);
            *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
          }
          else if (*(int *)0xd750 == 6) {
            p_char_buf_6 = (code *)swi(0x3f);
            word_val_11 = (*p_char_buf_6)();
            *(uint *)(p_byte_buf_16 + (int)p_int_buf_24) = *(uint *)(p_byte_buf_16 + (int)p_int_buf_24) | word_val_11;
            p_char_buf_3 = (char *)((int)p_int_buf_20 + idx_val_21 + 0x4c4);
            *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
          }
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          p_uint_buf_2 = (uint *)((int)p_int_buf_20 + idx_val_21 + 0x3c3);
          *p_uint_buf_2 = *p_uint_buf_2 << (flag_b_8 & 0xf) | *p_uint_buf_2 >> 0x10 - (flag_b_8 & 0xf);
          *p_byte_buf_16 = 0x30;
          word_val_11 = func_0x0000d54a();
        }
        return word_val_11;
      case 1:
        do {
        } while ((int)word_val_11 < 0 || p_byte_buf_16 == (byte *)0x0);
        break;
      case 2:
        p_byte_buf_4 = p_byte_buf_16;
        *p_byte_buf_4 = *p_byte_buf_4 << 7 | *p_byte_buf_4 >> 1;
        if (idx_val_27 != 1 && p_byte_buf_16 == (byte *)0x0) goto code_r0x000be8c2;
        do {
          *(undefined2 *)((int)word_val_36 + stack_arg_0000ffe2 + -0x4200) = p_int_buf_24;
          do {
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
            while (*(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)
                   <= *(int *)0xbc08) {
              do {
                *(int *)0xbc06 = *(int *)0xbc06 + 1;
                while (*(int *)(p_int_buf_20[-0x20] * 10 + -0x423c) <= *(int *)0xbc06) {
                  idx_val_21 = *(int *)(p_int_buf_20[-0x20] * 10 + -0x423e);
                  *(int *)0xbc06 = idx_val_21;
                  if (0 < *(int *)(idx_val_21 * 2 + -0x262e)) {
                    p_int_buf_20[-0x1f] = 0;
                    *(undefined2 *)0xbc08 = 0;
                    while (*(int *)0xbc08 <
                           *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                           *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                      word_val_11 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
                      p_int_buf_20[-0xc] = word_val_11;
                      if (((word_val_11 >> 1 & 1) != 0) || (((uint)p_int_buf_20[-0xc] >> 3 & 1) != 0)) {
                        if (p_int_buf_20[-0x1f] == 0) {
                          baud_rate_ed7f();
                        }
                        else {
                          baud_rate_f11e();
                        }
                        p_int_buf_20[-0x1f] = *(undefined2 *)0xbc08;
                      }
                      *(int *)0xbc08 = *(int *)0xbc08 + 1;
                    }
                    baud_rate_f7e0();
                    *(undefined2 *)0xbc08 = 0;
                    while (*(int *)0xbc08 <
                           *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                           *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                      idx_val_21 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
                      if ((*(int *)(idx_val_21 + -0x4204) < 1) && (*(int *)(idx_val_21 + -0x4204) < 0)) {
                        *(undefined2 *)(idx_val_21 + -0x4204) = 0;
                        *(undefined2 *)(idx_val_21 + -0x4206) = 0;
                        p_char_buf_6 = (code *)swi(0x3f);
                        (*p_char_buf_6)();
                      }
                      *(int *)0xbc08 = *(int *)0xbc08 + 1;
                    }
                  }
                  *(int *)0xbc06 = *(int *)(p_int_buf_20[-0x20] * 10 + -0x423e) + 1;
                  while (*(int *)0xbc06 < *(int *)(p_int_buf_20[-0x20] * 10 + -0x423c)) {
                    if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
                      *(undefined2 *)0xbc08 = 0;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        p_uint_buf_17 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec)
                        ;
                        word_val_11 = *p_uint_buf_17;
                        p_int_buf_20[-9] = word_val_11;
                        if ((word_val_11 & 0x100) != 0) {
                          if (((uint)p_int_buf_20[-9] >> 1 & 1) == 0) {
                            p_int_buf_20[-0x1a] = (int)p_uint_buf_17;
                            p_int_buf_20[-0x19] = 0x34b3;
                            *p_uint_buf_17 = *p_uint_buf_17 & 0xfff7 | 8;
                          }
                          idx_val_21 = *(int *)0xbc08;
                          p_int_buf_20[-6] = idx_val_21 * 0x7c;
                          idx_val_21 = *(int *)(p_int_buf_20[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 +
                                   idx_val_21 * 0x7c;
                          word_val_26 = *(undefined2 *)(idx_val_21 + 0x12);
                          idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + p_int_buf_20[-6];
                          *(undefined2 *)(idx_val_18 + 0x14) = *(undefined2 *)(idx_val_21 + 0x14);
                          *(undefined2 *)(idx_val_18 + 0x12) = word_val_26;
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                      p_int_buf_20[-0x1f] = 0;
                      *(undefined2 *)0xbc08 = 0;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        word_val_11 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec)
                        ;
                        p_int_buf_20[-5] = word_val_11;
                        if (((word_val_11 >> 1 & 1) != 0) || (((uint)p_int_buf_20[-5] >> 3 & 1) != 0)) {
                          if (p_int_buf_20[-0x1f] == 0) {
                            baud_rate_ed7f();
                          }
                          else {
                            baud_rate_f11e();
                          }
                          p_int_buf_20[-0x1f] = *(undefined2 *)0xbc08;
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                      baud_rate_f7e0();
                      *(undefined2 *)0xbc08 = 0;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        idx_val_21 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
                        if ((*(int *)(idx_val_21 + -0x4204) < 1) && (*(int *)(idx_val_21 + -0x4204) < 0)) {
                          *(undefined2 *)(idx_val_21 + -0x4204) = 0;
                          *(undefined2 *)(idx_val_21 + -0x4206) = 0;
                          p_char_buf_6 = (code *)swi(0x3f);
                          (*p_char_buf_6)();
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                    }
                    *(int *)0xbc06 = *(int *)0xbc06 + 1;
                  }
                  *(undefined2 *)0xbc06 = *(undefined2 *)(p_int_buf_20[-0x20] * 10 + -0x423e);
                  while( true ) {
                    idx_val_21 = *(int *)0xbc06;
                    p_int_buf_24 = (int *)(p_int_buf_20[-0x20] * 10 + -0x4240);
                    if (*(int *)(p_int_buf_20[-0x20] * 10 + -0x423c) <= idx_val_21) break;
                    if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
                      *(undefined2 *)0xbc08 = 2;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        idx_val_21 = baud_rate_fe62();
                        if (idx_val_21 != 0) {
                          p_int_buf_20[-2] = *(int *)0xbc06 * 0x7c0 + -0x4218;
                          p_int_buf_20[-1] = 0x34b3;
                          flightplan_2afe();
                          p_char_buf_6 = (code *)swi(0x3f);
                          (*p_char_buf_6)();
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                    }
                    *(int *)0xbc06 = *(int *)0xbc06 + 1;
                  }
                  do {
                    p_int_buf_20[-0x20] = p_int_buf_20[-0x20] + 1;
                    if (3 < p_int_buf_20[-0x20]) {
                      *(undefined2 *)0xbc06 = p_int_buf_20[-0x22];
                      word_val_11 = p_int_buf_20[-0x21];
                      *(uint *)0xbc08 = word_val_11;
                      if ((*(int *)0xb4d6 == 0) && (*(int *)0xb4d4 != 0)) {
                        *(undefined2 *)0xb4d6 = 1;
                        p_char_buf_6 = (code *)swi(0x3f);
                        byte_code_7 = (*p_char_buf_6)();
                        p_char_buf_3 = (char *)((int)p_int_buf_24 + idx_val_21);
                        *p_char_buf_3 = *p_char_buf_3 + byte_code_7;
                        word_val_11 = baud_rate_e610();
                      }
                      *(undefined2 *)0xb4d6 = 0;
                      return word_val_11;
                    }
                    p_int_buf_24 = (int *)(p_int_buf_20[-0x20] * 10 + -0x4240);
                  } while (*p_int_buf_24 == 0);
                  *(undefined2 *)0xbc06 = *(undefined2 *)(p_int_buf_20[-0x20] * 10 + -0x423e);
                }
              } while (*(int *)(*(int *)0xbc06 * 2 + -0x262e) < 1);
              *(undefined2 *)0xbc08 = 0;
            }
            word_val_26 = baud_rate_fb88();
            *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4200) = word_val_26;
            p_uint_buf_17 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            p_int_buf_20[-0x1e] = (int)p_uint_buf_17;
            p_int_buf_20[-0x1d] = 0x34b3;
            *p_uint_buf_17 = *p_uint_buf_17 & 0xfffb;
            p_uint_buf_17 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            p_int_buf_20[-0x1c] = (int)p_uint_buf_17;
            p_int_buf_20[-0x1b] = 0x34b3;
            *p_uint_buf_17 = *p_uint_buf_17 & 0xfff7;
            idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            if ((*(uint *)(idx_val_21 + 0x2c) >> 1 & 1) == 0) {
              *(undefined2 *)(idx_val_21 + 0x12) = 0;
              *(undefined2 *)(idx_val_21 + 0x14) = 0;
            }
            idx_val_21 = *(int *)0xbc08;
            p_int_buf_20[-0x16] = idx_val_21 * 0x7c;
            idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_21 * 0x7c;
            word_val_11 = *(uint *)(idx_val_21 + 0x2c);
            p_int_buf_20[-0x15] = word_val_11;
            p_int_buf_20[-0x13] = 0x34b3;
            if (((word_val_11 >> 1 & 1) != 0) && ((p_int_buf_20[-0x15] & 0x100U) != 0)) {
              idx_val_18 = *(int *)(p_int_buf_20[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 + p_int_buf_20[-0x16];
              word_val_14 = *(undefined2 *)(idx_val_18 + 0x12);
              word_val_26 = p_int_buf_20[-0x13];
              *(undefined2 *)(idx_val_21 + 0x14) = *(undefined2 *)(idx_val_18 + 0x14);
              *(undefined2 *)(idx_val_21 + 0x12) = word_val_14;
            }
            idx_val_21 = *(int *)0xbc08;
            p_int_buf_20[-0x12] = idx_val_21 * 0x7c;
            idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_21 * 0x7c;
            word_val_11 = *(uint *)(idx_val_21 + 0x2c);
            p_int_buf_20[-0x10] = 0x34b3;
          } while (((word_val_11 & 1) == 0) || ((word_val_11 & 0x100) == 0));
          idx_val_18 = p_int_buf_20[-0x12];
          idx_val_27 = *(int *)(p_int_buf_20[-0x20] * 10 + -0x423e);
          p_int_buf_20[-0xe] = 0x34b3;
          *(undefined2 *)(idx_val_21 + 0x16) = *(undefined2 *)(idx_val_27 * 0x7c0 + idx_val_18 + -0x4202);
          p_int_buf_20[-0xd] = *(int *)0xbc08 * 0x7c;
code_r0x000be8c2:
          p_int_buf_24 = (int *)baud_rate_fb88();
          stack_arg_0000ffe2 = *(int *)0xbc08 * 0x7c;
          word_val_36 = CONCAT22(0x34b3,*(int *)0xbc06 * 0x7c0);
        } while( true );
      case 3:
        do {
          if ((((int)(char)p_byte_buf_16[2] == p_int_buf_20[-0x68]) &&
              (p_int_buf_20[-0x67] <= (int)(char)p_byte_buf_16[3])) && ((int)(char)p_byte_buf_16[3] < p_int_buf_20[-0x66])
             ) {
            idx_val_21 = p_int_buf_20[-0x6b];
            p_int_buf_20[idx_val_21 + -0x2a] = (int)(char)p_byte_buf_16[3];
            p_int_buf_20[idx_val_21 + -0x32] = 1;
            p_int_buf_20[-0x6b] = p_int_buf_20[-0x6b] + 1;
          }
          do {
            idx_val_27 = p_int_buf_20[-0x65] * idx_val_27;
            if (((*(char *)(idx_val_27 + 0x4ff0) == '\x01') &&
                ((int)*(char *)(idx_val_27 + 0x4fee) == p_int_buf_20[-0x68])) &&
               ((p_int_buf_20[-0x67] <= (int)*(char *)(idx_val_27 + 0x4fef) &&
                ((int)*(char *)(idx_val_27 + 0x4fef) < p_int_buf_20[-0x66])))) {
              idx_val_21 = p_int_buf_20[-0x6b];
              p_int_buf_20[idx_val_21 + -0x2a] = (int)*(char *)(idx_val_27 + 0x4fef);
              p_int_buf_20[idx_val_21 + -0x32] = 0;
              p_int_buf_20[-0x6b] = p_int_buf_20[-0x6b] + 1;
            }
            do {
              p_int_buf_20[-0x65] = p_int_buf_20[-0x65] + 1;
LAB_b000_004f:
              if (iRam00020820 <= p_int_buf_20[-0x65]) {
                p_int_buf_20[-0x6c] = 1;
                do {
                  if (p_int_buf_20[-0x6c] == 0) goto LAB_b000_0198;
                  p_int_buf_20[-0x6c] = 0;
                  p_int_buf_20[-0x65] = 0;
                  while (p_int_buf_20[-0x65] < p_int_buf_20[-0x6b] + -1) {
                    idx_val_21 = p_int_buf_20[-0x65];
                    idx_val_18 = p_int_buf_20[idx_val_21 + -0x2a];
                    idx_val_27 = p_int_buf_20[-0x65];
                    p_int_buf_20[-0x16] = (int)(p_int_buf_20 + idx_val_21 + -0x2a);
                    idx_val_10 = p_int_buf_20[idx_val_27 + -0x29];
                    p_int_buf_20[-0x13] = (int)(p_int_buf_20 + idx_val_27 + -0x29);
                    if (idx_val_18 < idx_val_10) {
                      p_int_buf_20[-0x6c] = idx_val_18;
                      *(int *)p_int_buf_20[-0x16] = idx_val_10;
                      *(int *)p_int_buf_20[-0x13] = idx_val_18;
                      word_val_26 = p_int_buf_20[idx_val_21 + -0x32];
                      p_int_buf_20[-0x6c] = word_val_26;
                      p_int_buf_20[idx_val_21 + -0x32] = p_int_buf_20[idx_val_27 + -0x31];
                      p_int_buf_20[idx_val_27 + -0x31] = word_val_26;
                      p_int_buf_20[-0x6c] = 1;
                    }
                    p_int_buf_20[-0x65] = p_int_buf_20[-0x65] + 1;
                  }
                } while( true );
              }
              idx_val_27 = 6;
              idx_val_21 = p_int_buf_20[-0x65] * 6;
              word_val_26 = 0x34b3;
              p_byte_buf_16 = (byte *)(idx_val_21 + 0x4fec);
            } while (((int)*(char *)(idx_val_21 + 0x4fed) != p_int_buf_20[-0x69]) ||
                    ((int)(char)*p_byte_buf_16 != p_int_buf_20[-0x6a]));
          } while (*(char *)(idx_val_21 + 0x4ff0) != '\x03');
        } while( true );
      case 4:
        do {
          if ((idx_val_18 != 0) && (p_int_buf_20[-10] = iRam0001ff24, p_int_buf_20[-0xb] < iRam0001ff24)) {
            p_int_buf_20[-0xb] = iRam0001ff24;
            p_int_buf_20[-8] = 3;
          }
          while( true ) {
            do {
              if ((*(byte *)(p_int_buf_20 + -5) & 0x90) != 0) {
                if (*(int *)0xda8 == 0) {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) && (p_int_buf_20[-10] = iRam0001ff26, p_int_buf_20[-0xb] < iRam0001ff26))
                  {
                    p_int_buf_20[-0xb] = iRam0001ff26;
                    p_int_buf_20[-8] = 4;
                  }
                }
                else {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) && (p_int_buf_20[-10] = iRam0001ff26, p_int_buf_20[-0xb] < iRam0001ff26))
                  {
                    p_int_buf_20[-0xb] = iRam0001ff26;
                    p_int_buf_20[-8] = 4;
                  }
                }
              }
              if ((*(byte *)(p_int_buf_20 + -4) & 0x81) != 0) {
                idx_val_21 = iRam0001ff28 >> ((byte)p_int_buf_20[-2] & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 5;
                }
              }
              if ((*(byte *)(p_int_buf_20 + -4) & 0x82) != 0) {
                idx_val_21 = iRam0001ff2a >> ((byte)p_int_buf_20[-2] & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 6;
                }
              }
              if ((*(byte *)(p_int_buf_20 + -4) & 0x84) != 0) {
                idx_val_21 = iRam0001ff2c >> ((byte)p_int_buf_20[-2] & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 7;
                }
              }
              if ((*(byte *)(p_int_buf_20 + -4) & 0x88) != 0) {
                idx_val_21 = iRam0001ff2e >> ((byte)p_int_buf_20[-2] & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 8;
                }
              }
              if (((*(byte *)(p_int_buf_20 + -4) & 0x90) != 0) && (*(int *)0xa0c2 == 0)) {
                idx_val_21 = iRam0001ff30 >> ((byte)p_int_buf_20[-2] & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 9;
                }
              }
              if ((*(byte *)(p_int_buf_20 + -4) & 0xa0) != 0) {
                idx_val_21 = iRam0001ff32 >> ((byte)p_int_buf_20[-3] & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 10;
                }
              }
              if ((p_int_buf_20[-0xb] != 0) && (-1 < p_int_buf_20[-8])) {
                if ((*(byte *)(p_int_buf_20[-9] + 0x5370) & 0xf) == 0) {
                  p_int_buf_20[-0xb] = p_int_buf_20[-0xb] + 0x10;
                }
                else {
                  p_int_buf_20[-0xb] = p_int_buf_20[-0xb] + (*(byte *)(p_int_buf_20[-9] + 0x5370) & 0xf);
                }
                convoy_routes_828d();
              }
              do {
                do {
                  p_int_buf_20[-9] = p_int_buf_20[-9] + 1;
                  iRam000302c2 = iRam000302c2 + 1;
                  if (iRam000302c2 == 0x20) {
                    iRam000302c4 = iRam000302c4 + 1;
                    iRam000302c2 = 0;
                    if (iRam000302c4 == 0x20) {
                      iRam000302c4 = 0;
                      return 1;
                    }
                  }
                  idx_val_21 = func_0x00002300();
                  if (idx_val_21 != 0) {
                    return 0;
                  }
                  flag_b_8 = *(byte *)((int)*(undefined4 *)0xdbc + p_int_buf_20[-9]);
                  p_int_buf_20[-1] = (uint)flag_b_8;
                } while ((flag_b_8 & 0x80) != 0x80);
                p_int_buf_20[-0xb] = 0xffff;
                p_int_buf_20[-8] = 0xffff;
                p_int_buf_20[-5] = p_int_buf_20[-1] & 0x7f;
                p_int_buf_20[-4] = *(byte *)((int)*(undefined4 *)0xdc0 + p_int_buf_20[-9]) & 0x7f;
                p_int_buf_20[-3] = (uint)*(byte *)(p_int_buf_20[-9] + -0x6210);
                word_val_26 = func_0x00012438();
                p_int_buf_20[-2] = word_val_26;
              } while ((p_int_buf_20[-5] == 0) && (p_int_buf_20[-4] == 0));
              if ((p_int_buf_20[-5] & 0x81U) != 0) {
                idx_val_21 = iRam0001ff1e >> ((byte)word_val_26 & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 0;
                }
              }
              if ((*(byte *)(p_int_buf_20 + -5) & 0x82) != 0) {
                if (*(int *)0xda8 == 0) {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) && (p_int_buf_20[-10] = iRam0001ff20, p_int_buf_20[-0xb] < iRam0001ff20))
                  {
                    p_int_buf_20[-0xb] = iRam0001ff20;
                    p_int_buf_20[-8] = 1;
                  }
                }
                else {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) && (p_int_buf_20[-10] = iRam0001ff20, p_int_buf_20[-0xb] < iRam0001ff20))
                  {
                    p_int_buf_20[-0xb] = iRam0001ff20;
                    p_int_buf_20[-8] = 1;
                  }
                }
              }
              if ((*(byte *)(p_int_buf_20 + -5) & 0x84) != 0) {
                idx_val_21 = iRam0001ff22 >> ((byte)p_int_buf_20[-2] & 0x1f);
                p_int_buf_20[-10] = idx_val_21;
                if (p_int_buf_20[-0xb] < idx_val_21) {
                  p_int_buf_20[-0xb] = idx_val_21;
                  p_int_buf_20[-8] = 2;
                }
              }
            } while ((*(byte *)(p_int_buf_20 + -5) & 0x88) == 0);
            if (*(int *)0xda8 == 0) break;
            idx_val_21 = func_0x00012125();
            if ((idx_val_21 != 0) && (p_int_buf_20[-10] = iRam0001ff24, p_int_buf_20[-0xb] < iRam0001ff24)) {
              p_int_buf_20[-0xb] = iRam0001ff24;
              p_int_buf_20[-8] = 3;
            }
          }
          idx_val_18 = func_0x00012125();
        } while( true );
      case 5:
        goto code_r0x000b047f;
      case 6:
      }
      word_val_11 = func_0x0000f7e2();
      return word_val_11;
    case 0xd:
      do {
        if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + arg_4) == 6) {
          stack_word_90._0_2_ = 200;
        }
        else {
          stack_word_90._0_2_ = 0x1a4;
        }
        while( true ) {
          stack_word_90._2_2_ = 0;
          idx_val_18 = stack_word_94._2_2_ * 0x7c;
          p_int_buf_20 = (int *)(*(int *)0xbc06 * 0x7c0 + idx_val_18 + -0x4202);
          idx_val_21 = *p_int_buf_20;
          if (idx_val_21 < 0 || idx_val_21 != (int)stack_word_90) {
            *p_int_buf_20 = (int)stack_word_90;
            word_val_26 = baud_rate_fb88();
            *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + idx_val_18 + -0x4200) = word_val_26;
            *(undefined2 *)0xb4d4 = 1;
          }
          do {
            if (stack_word_94._2_2_ == 1) {
              idx_val_21 = *(int *)0xbc06 * 0x7c0;
              stack_word_88 = *(uint *)(idx_val_21 + -0x4138) - *(uint *)(idx_val_21 + -0x41b4);
              stack_int_86 = (*(int *)(idx_val_21 + -0x4136) - *(int *)(idx_val_21 + -0x41b2)) -
                          (uint)(*(uint *)(idx_val_21 + -0x4138) < *(uint *)(idx_val_21 + -0x41b4));
              stack_word_8c._0_2_ = *(int *)(idx_val_21 + -0x4184);
              stack_word_8c._2_2_ = (int)stack_word_8c >> 0xf;
              long_val_37 = ui_controls_101a();
              stack_word_84 = long_val_37;
              word_val_36 = ui_controls_0f78();
              flag_b_29 = stack_word_88 < (uint)word_val_36;
              stack_word_88 = stack_word_88 - (uint)word_val_36;
              stack_int_86 = (stack_int_86 - (int)((ulong)word_val_36 >> 0x10)) - (uint)flag_b_29;
              if ((stack_int_86 < 0) || ((stack_int_86 < 1 && (stack_word_88 == 0)))) {
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
              }
              else {
                ui_controls_0f78();
                ui_controls_0f78();
                long_val_37 = ui_controls_101a();
                stack_word_84 = stack_word_84 + long_val_37;
              }
            }
            else {
              idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218;
              idx_val_18 = idx_val_21 + stack_word_94._2_2_ * 0x7c;
              idx_val_21 = idx_val_21 + (stack_word_94._2_2_ + -1) * 0x7c;
              p_uint_buf_2 = (uint *)(idx_val_21 + 100);
              stack_word_88 = *(uint *)(idx_val_18 + 100) - *p_uint_buf_2;
              stack_int_86 = (*(int *)(idx_val_18 + 0x66) - *(int *)(idx_val_21 + 0x66)) -
                          (uint)(*(uint *)(idx_val_18 + 100) < *p_uint_buf_2);
              stack_word_8c._0_2_ = *(int *)(idx_val_18 + 0x18);
              stack_word_8c._2_2_ = (int)stack_word_8c >> 0xf;
              ui_controls_0f78();
              ui_controls_0f78();
              long_val_37 = ui_controls_101a();
              stack_word_84 = long_val_37;
            }
            idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218;
            stack_word_4 = (uint *)0x34b3;
            idx_val_21 = idx_val_18 + (stack_word_94._2_2_ + -1) * 0x7c;
            long_val_37 = stack_word_84 +
                     CONCAT22(*(undefined2 *)(idx_val_21 + 0x14),*(undefined2 *)(idx_val_21 + 0x12));
            idx_val_18 = idx_val_18 + stack_word_94._2_2_ * 0x7c;
            *(undefined2 *)(idx_val_18 + 0x14) = (int)((ulong)long_val_37 >> 0x10);
            *(undefined2 *)(idx_val_18 + 0x12) = (int)long_val_37;
            stack_word_94._2_2_ = stack_word_94._2_2_ + 1;
            word_val_11 = *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)
            ;
            if ((int)word_val_11 <= stack_word_94._2_2_) {
              return word_val_11;
            }
            p_int_buf_20 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + stack_word_94._2_2_ * 0x7c);
          } while ((*(byte *)(p_int_buf_20 + 0x16) & 1) != 0);
          if (*p_int_buf_20 != 3) break;
          if (p_int_buf_20[0x13] == 8) {
            stack_word_90._0_2_ = 0x226;
          }
          else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_word_94._2_2_ * 0x7c + -0x41f2) == 10) {
            stack_word_90._0_2_ = 0x1a4;
          }
          else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_word_94._2_2_ * 0x7c + -0x41f2) == 4) {
            stack_word_90._0_2_ = 0xfa;
          }
          else {
            stack_word_90._0_2_ = 0x226;
          }
        }
        arg_4 = stack_word_94._2_2_ * 0x7c;
      } while( true );
    case 0xe:
      goto code_r0x000b8689;
    }
    break;
  case 5:
    p_char_buf_19[idx_val_21] = p_char_buf_19[idx_val_21] + *(char *)(idx_val_18 + 0x30);
    if ((int)word_val_11 < 1) {
      word_val_11 = 0xffff;
      *(undefined2 *)(stack_word_84._2_2_ * 0x22 + -0x5aa8) = 0xffff;
      *(undefined2 *)(stack_word_84._2_2_ * 0x22 + -0x5aa4) = 0xffff;
    }
    return word_val_11;
  case 7:
    LOCK();
    p_char_buf_19[idx_val_21] = extra_ret_dh_00;
    UNLOCK();
    byte_code_7 = (**(code **)(p_char_buf_19 + idx_val_21))();
    LOCK();
    *(undefined1 *)((int)&stack_int_2 + idx_val_21) = extra_ret_dh;
    UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000b0645. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    word_val_11 = (*(code *)*(undefined2 *)
                        (CONCAT11((char)((uint)p_char_buf_19 >> 8) + byte_code_7,(char)p_char_buf_19) + idx_val_21))();
    return word_val_11;
  case 8:
    stack_word_d8._2_2_ = word_val_11;
    stack_word_d4._0_2_ = (int)arg_3 / 2;
    if ((arg_2 & 0x10000) == 0) {
      stack_word_d4._2_2_ = 0x10;
    }
    else {
      stack_word_d4._2_2_ = 0x30;
    }
    if ((arg_3 & 1) == 0) {
      stack_word_d0._0_2_ = 0x30;
      stack_word_d0._2_2_ = 0x40;
    }
    else {
      stack_word_d0._0_2_ = 0x10;
      stack_word_d0._2_2_ = 0x20;
    }
    stack_word_d8._0_2_ = 0;
    stack_word_cc._0_2_ = 0;
    goto LAB_b000_004f;
  case 9:
    goto code_r0x000b037c;
  }
  idx_val_25 = (int)((ulong)word_val_36 >> 0x10);
  idx_val_10 = 0;
  idx_val_21 = idx_val_10;
  func_0x00019ada();
  word_val_34 = ui_controls_2b91();
  stack_word_58 = (undefined2)((ulong)word_val_34 >> 0x10);
  local_buf_aistack66[5] = (int)word_val_34;
  stack_int_5a = idx_val_10;
  stack_int_56 = idx_val_21;
  func_0x00019ada();
  p_stack_word_3e = (uint *)0x191d;
  local_buf_pbstack40 = (byte *)0x2706;
  local_buf_pbstack3c = (byte *)extra_ret_dx;
  p_stack_word_3a = (uint *)idx_val_10;
  func_0x00019e2a();
  p_stack_word_3e = (uint *)0x191d;
  local_buf_pbstack40 = (byte *)0x270b;
  ui_controls_25df();
  p_stack_word_3e = (uint *)0x191d;
  local_buf_pbstack40 = (byte *)0x2710;
  stack_word_e0 = func_0x00019d84();
  p_stack_word_3e = (uint *)local_buf_aistack66[1];
  local_buf_pbstack40 = (byte *)local_buf_aistack66[4];
  p_stack_word_42 = (uint *)local_buf_aistack66[2];
  local_buf_pbstack44 = (byte *)local_buf_aistack66[3];
  p_stack_word_46 = (uint *)0x191d;
  local_buf_pbstack48 = (byte *)0x272d;
  word_val_34 = func_0x0001b001();
  local_buf_pbstack44 = (byte *)((ulong)word_val_34 >> 0x10);
  p_stack_word_3e = (uint *)word_val_34;
  word_val_14 = 0;
  p_stack_word_46 = (uint *)0x1afc;
  local_buf_pbstack48 = (byte *)0x2741;
  word_val_26 = word_val_14;
  word_val_34 = func_0x00019ada();
  local_buf_pbstack4c = (byte *)((ulong)word_val_34 >> 0x10);
  p_stack_word_46 = (uint *)word_val_34;
  stack_word_4e = 0x191d;
  local_buf_pbstack50 = (byte *)0x2756;
  idx_val_21 = stack_int_5a;
  idx_val_10 = stack_int_56;
  stack_int_4a = word_val_14;
  local_buf_pbstack48 = (byte *)word_val_26;
  word_val_34 = func_0x00019ada();
  local_buf_pbstack54 = (byte *)((ulong)word_val_34 >> 0x10);
  stack_word_4e = (undefined2)word_val_34;
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2765;
  stack_int_52 = idx_val_21;
  local_buf_pbstack50 = (byte *)idx_val_10;
  func_0x00019e2a();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x276a;
  func_0x00019760();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x276f;
  stack_word_dc = func_0x00019d84();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2782;
  func_0x00019e2a();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2787;
  func_0x00019d84();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2794;
  word_val_34 = stack_word_e0;
  func_0x0001a311();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2799;
  word_val_35 = ui_controls_2b91();
  stack_int_5a = (int)((ulong)word_val_34 >> 0x10);
  stack_word_58 = (undefined2)word_val_34;
  local_buf_aistack66[5] = (int)((ulong)word_val_35 >> 0x10);
  stack_int_56 = (int)word_val_35;
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27a8;
  func_0x00019e2a();
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27ad;
  func_0x00019d84();
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27ba;
  word_val_34 = stack_word_dc;
  func_0x0001a311();
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27bf;
  word_val_35 = ui_controls_2b91();
  local_buf_aistack66[2] = (int)((ulong)word_val_34 >> 0x10);
  local_buf_aistack66[3] = (int)word_val_34;
  local_buf_aistack66[1] = (int)((ulong)word_val_35 >> 0x10);
  local_buf_aistack66[4] = (int)word_val_35;
  local_buf_aistack66[0] = 0x191d;
  stack_int_68 = 0x27c8;
  func_0x0001c1ab();
  stack_int_56 = 0x1afc;
  stack_word_58 = 0x27d0;
  stack_word_d0 = func_0x00019d84();
  if (stack_arg_0000001c == 0) {
    stack_int_56 = 0x191d;
    stack_word_58 = 0x2814;
    word_val_35 = ui_controls_2b91();
    stack_int_5a = (int)((ulong)word_val_34 >> 0x10);
    stack_word_58 = (undefined2)word_val_34;
    local_buf_aistack66[5] = (int)((ulong)word_val_35 >> 0x10);
    stack_int_56 = (int)word_val_35;
    word_val_26 = 0x5444;
    word_val_14 = 0x21fb;
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x2829;
    func_0x00019760();
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x282e;
    word_val_34 = func_0x00019d84();
  }
  else {
    stack_int_56 = 0x191d;
    stack_word_58 = 0x27e3;
    word_val_35 = ui_controls_2b91();
    stack_int_5a = (int)((ulong)word_val_34 >> 0x10);
    stack_word_58 = (undefined2)word_val_34;
    local_buf_aistack66[5] = (int)((ulong)word_val_35 >> 0x10);
    stack_int_56 = (int)word_val_35;
    word_val_26 = 0x5444;
    word_val_14 = 0x21fb;
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x27f8;
    ui_controls_25bb();
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x27fd;
    word_val_34 = func_0x00019d84();
  }
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x2843;
  stack_word_d0 = word_val_34;
  word_val_34 = ui_controls_2b91();
  local_buf_aistack66[1] = (int)((ulong)word_val_34 >> 0x10);
  local_buf_aistack66[4] = (int)word_val_34;
  local_buf_aistack66[0] = 0x191d;
  stack_int_68 = 0x2858;
  local_buf_aistack66[2] = word_val_26;
  local_buf_aistack66[3] = word_val_14;
  local_buf_pbstack54 = (byte *)local_buf_aistack66[4];
  stack_int_52 = word_val_26;
  local_buf_pbstack50 = (byte *)local_buf_aistack66[1];
  stack_word_4e = word_val_14;
  word_val_34 = func_0x0001b078();
  local_buf_aistack66[1] = (int)((ulong)word_val_34 >> 0x10);
  local_buf_aistack66[4] = (int)word_val_34;
  idx_val_10 = 0;
  local_buf_aistack66[0] = 0x1afc;
  stack_int_68 = 0x286c;
  idx_val_21 = idx_val_10;
  local_buf_aistack66[2] = word_val_26;
  local_buf_aistack66[3] = word_val_14;
  word_val_34 = func_0x00019ada();
  stack_word_6c = (undefined2)((ulong)word_val_34 >> 0x10);
  local_buf_aistack66[0] = (int)word_val_34;
  stack_word_6e = 0x191d;
  stack_int_70 = 0x287d;
  stack_int_6a = idx_val_10;
  stack_int_68 = idx_val_21;
  word_val_34 = ui_controls_2b91();
  local_buf_pbstack48 = (byte *)((ulong)word_val_34 >> 0x10);
  local_buf_pbstack4c = (byte *)word_val_34;
  stack_word_6e = 0x191d;
  stack_int_70 = 0x288e;
  stack_int_4a = idx_val_10;
  p_stack_word_46 = (uint *)idx_val_21;
  word_val_34 = func_0x00019ada();
  stack_word_76._2_2_ = (undefined2)((ulong)word_val_34 >> 0x10);
  stack_word_6e = (undefined2)word_val_34;
  stack_word_76._0_2_ = 0x191d;
  stack_word_7a._2_2_ = 0x289d;
  stack_int_72 = idx_val_10;
  stack_int_70 = idx_val_21;
  word_val_34 = func_0x00019e2a();
  local_buf_pbstack40 = (byte *)((ulong)word_val_34 >> 0x10);
  local_buf_pbstack44 = (byte *)word_val_34;
  stack_word_76._0_2_ = 0x191d;
  stack_word_7a._2_2_ = 0x28ae;
  p_stack_word_42 = (uint *)idx_val_10;
  p_stack_word_3e = (uint *)idx_val_21;
  func_0x00019760();
  stack_word_76._0_2_ = 0x191d;
  stack_word_7a._2_2_ = 0x28b3;
  word_val_34 = func_0x00019d84();
  stack_word_76._0_2_ = local_buf_pbstack54;
  stack_word_7a._2_2_ = stack_word_4e;
  stack_word_7a._0_2_ = stack_int_52;
  stack_int_7c = (int)local_buf_pbstack50;
  stack_int_7e = 0x191d;
  stack_int_80 = 0x28d0;
  idx_val_21 = stack_int_52;
  word_val_26 = stack_word_4e;
  stack_word_e0 = word_val_34;
  word_val_34 = func_0x0001b001();
  stack_int_7c = (int)((ulong)word_val_34 >> 0x10);
  stack_word_76._0_2_ = (undefined2)word_val_34;
  word_val_15 = 0;
  stack_int_7e = 0x1afc;
  stack_int_80 = 0x28e4;
  word_val_14 = word_val_15;
  stack_word_7a._0_2_ = idx_val_21;
  stack_word_7a._2_2_ = word_val_26;
  word_val_34 = func_0x00019ada();
  stack_word_84._0_2_ = (undefined2)((ulong)word_val_34 >> 0x10);
  stack_int_7e = (int)word_val_34;
  stack_int_86 = 0x191d;
  stack_word_88 = 0x28f9;
  idx_val_21 = stack_int_4a;
  p_uint_buf_17 = p_stack_word_46;
  stack_word_84._2_2_ = word_val_15;
  stack_int_80 = word_val_14;
  word_val_34 = func_0x00019ada();
  stack_word_8c._0_2_ = (int)((ulong)word_val_34 >> 0x10);
  stack_int_86 = (int)word_val_34;
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x2908;
  stack_word_8c._2_2_ = idx_val_21;
  stack_word_88 = (uint)p_uint_buf_17;
  local_buf_pbstack3c = (byte *)func_0x00019e2a();
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x2919;
  p_stack_word_3a = (uint *)idx_val_21;
  func_0x00019760();
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x291e;
  word_val_34 = func_0x00019d84();
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x2931;
  stack_word_dc = word_val_34;
  word_val_34 = func_0x00019e2a();
  stack_word_94._0_2_ = (undefined2)((ulong)word_val_34 >> 0x10);
  stack_word_90._2_2_ = (undefined2)word_val_34;
  stack_int_96 = (int)local_buf_pbstack54;
  p_stack_word_98 = (uint *)stack_word_4e;
  stack_word_9a = stack_int_52;
  stack_word_9c = local_buf_pbstack50;
  stack_word_9e = 0x191d;
  stack_int_a0 = 0x2956;
  idx_val_10 = stack_int_52;
  word_val_26 = stack_word_4e;
  stack_word_94._2_2_ = idx_val_21;
  stack_word_90._0_2_ = (int)p_uint_buf_17;
  word_val_34 = func_0x0001b078();
  stack_word_9c = (undefined2)((ulong)word_val_34 >> 0x10);
  stack_int_96 = (int)word_val_34;
  word_val_15 = 0;
  stack_word_9e = 0x1afc;
  stack_int_a0 = 0x296a;
  word_val_14 = word_val_15;
  stack_word_9a = idx_val_10;
  p_stack_word_98 = (uint *)word_val_26;
  word_val_34 = func_0x00019ada();
  stack_word_a4 = (undefined2)((ulong)word_val_34 >> 0x10);
  stack_word_9e = (undefined2)word_val_34;
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x297f;
  idx_val_21 = stack_int_4a;
  p_uint_buf_17 = p_stack_word_46;
  stack_word_a2 = word_val_15;
  stack_int_a0 = word_val_14;
  func_0x00019ada();
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x2984;
  ui_controls_25bb();
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x2989;
  stack_word_d8 = func_0x00019d84();
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x299c;
  word_val_34 = func_0x00019e2a();
  stack_word_ac = (undefined2)((ulong)word_val_34 >> 0x10);
  stack_word_a6 = (undefined2)word_val_34;
  stack_word_ae = local_buf_pbstack54;
  stack_word_b0 = stack_word_4e;
  stack_word_b2 = stack_int_52;
  stack_word_b4 = local_buf_pbstack50;
  stack_word_b6 = 0x191d;
  stack_word_b8 = 0x29c1;
  idx_val_10 = stack_int_52;
  word_val_26 = stack_word_4e;
  stack_int_aa = idx_val_21;
  stack_int_a8 = (int)p_uint_buf_17;
  word_val_34 = func_0x0001b001();
  stack_word_b4 = (undefined2)((ulong)word_val_34 >> 0x10);
  stack_word_ae = (undefined2)word_val_34;
  word_val_15 = 0;
  stack_word_b6 = 0x1afc;
  stack_word_b8 = 0x29d5;
  word_val_14 = word_val_15;
  stack_word_b2 = idx_val_10;
  stack_word_b0 = word_val_26;
  word_val_34 = func_0x00019ada();
  stack_int_bc = (int)((ulong)word_val_34 >> 0x10);
  stack_word_b6 = (undefined2)word_val_34;
  stack_int_be = 0x191d;
  stack_word_c0 = 0x29ea;
  p_uint_buf_17 = p_stack_word_46;
  stack_int_ba = word_val_15;
  stack_word_b8 = word_val_14;
  func_0x00019ada();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x29ef;
  ui_controls_25bb();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x29f4;
  stack_word_d4 = func_0x00019d84();
  stack_int_be = arg_7;
  stack_word_c0 = arg_5;
  stack_word_c4._2_2_ = 0x191d;
  stack_word_c4._0_2_ = 0x2a0f;
  ui_controls_2b91();
  stack_word_c4._2_2_ = 0x191d;
  stack_word_c4._0_2_ = 0x2a20;
  stack_word_c4._2_2_ = map_view_0048();
  stack_word_c4._0_2_ = 0x191d;
  stack_word_c8._2_2_ = 0x2a2e;
  ui_controls_2b91();
  stack_word_c4._0_2_ = 0x191d;
  stack_word_c8._2_2_ = 0x2a3f;
  idx_val_10 = (int)p_uint_buf_17;
  stack_word_c4._0_2_ = map_view_0048();
  stack_word_c8._2_2_ = 0x191d;
  stack_word_c8._0_2_ = 0x2a45;
  func_0x00014b08();
  stack_int_be = 0x14b0;
  stack_word_c0 = 0x2a55;
  ui_controls_2b91();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2a66;
  stack_int_be = map_view_0048();
  stack_word_c0 = 0x191d;
  stack_word_c4._2_2_ = 0x2a74;
  ui_controls_2b91();
  stack_word_c0 = 0x191d;
  stack_word_c4._2_2_ = 0x2a85;
  stack_word_c0 = map_view_0048();
  stack_word_c4._2_2_ = arg_3;
  stack_word_c8._2_2_ = 0x191d;
  stack_word_c8._0_2_ = 0x2a91;
  stack_word_c4._0_2_ = idx_val_18;
  func_0x00014b08();
  stack_int_be = (undefined2)stack_word_e0;
  stack_word_c0 = stack_word_e0._2_2_;
  stack_word_c4._2_2_ = 0x14b0;
  stack_word_c4._0_2_ = 0x2aaf;
  func_0x00019d84();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2aba;
  map_view_0506();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2ac4;
  map_view_0663();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2ac9;
  ui_controls_2b91();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2ace;
  word_val_34 = map_view_0077();
  stack_int_be = (int)stack_word_dc;
  stack_word_c0 = stack_word_dc._2_2_;
  stack_word_c4._2_2_ = 0x191d;
  stack_word_c4._0_2_ = 0x2aef;
  func_0x00019d84();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2afa;
  map_view_0506();
  byte_code_28 = '\0';
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b04;
  map_view_0663();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b09;
  ui_controls_2b91();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b0e;
  word_val_35 = map_view_0077();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b25;
  stack_int_be = map_view_0048();
  stack_word_c0 = stack_arg_0000001c;
  stack_word_cc._2_2_ = 0x191d;
  stack_word_cc._0_2_ = 0x2b49;
  stack_word_4 = (uint *)stack_int_be;
  stack_word_c8 = word_val_34;
  stack_word_c4 = word_val_35;
  stack_word_cc = map_view_0077();
  stack_word_d0._2_2_ = 0x191d;
  stack_word_d0._0_2_ = 0x2b5c;
  stack_word_d0 = map_view_0077();
  stack_word_d4._2_2_ = arg_4;
  stack_word_d4._0_2_ = arg_3;
  p_char_buf_6 = (code *)swi(0x3f);
  stack_word_d8._0_2_ = idx_val_18;
  stack_word_d8._2_2_ = idx_val_27;
  byte_code_7 = (*p_char_buf_6)();
  idx_val_21 = stack_word_d8._2_2_;
  (&stack0x1cc2)[idx_val_25] =
       (&stack0x1cc2)[idx_val_25] + ((byte_code_7 - *(char *)((int)p_uint_buf_17 + (int)word_val_36)) - byte_code_28);
  stack_word_d8._2_2_ = (uint)stack_word_d8;
  stack_word_d8._0_2_ = idx_val_21;
  stack_word_dc._2_2_ = 0x191d;
  stack_word_dc._0_2_ = 0x2b8d;
  func_0x00019d84();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2b98;
  map_view_0506();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2ba2;
  map_view_0663();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2ba7;
  ui_controls_2b91();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2bac;
  word_val_34 = map_view_0077();
  stack_word_d8._2_2_ = (uint)stack_word_d4;
  stack_word_d8._0_2_ = stack_word_d4._2_2_;
  stack_word_dc._2_2_ = 0x191d;
  stack_word_dc._0_2_ = 0x2bcd;
  func_0x00019d84();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2bd8;
  map_view_0506();
  byte_code_28 = '\0';
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2be2;
  map_view_0663();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2be7;
  ui_controls_2b91();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2bec;
  stack_word_dc = map_view_0077();
  stack_word_d8._2_2_ = (uint)stack_word_4;
  stack_word_d8._0_2_ = stack_arg_0000001c;
  stack_word_e4._2_2_ = 0x191d;
  stack_word_e4._0_2_ = 0x2c12;
  stack_word_e0 = word_val_34;
  stack_word_e4 = map_view_0077();
  stack_word_e8._2_2_ = 0x191d;
  stack_word_e8._0_2_ = 0x2c25;
  stack_word_e8 = map_view_0077();
  stack_int_ea = arg_8;
  stack_word_ec = arg_7;
  stack_int_ee = arg_6;
  stack_int_f0 = arg_5;
  p_char_buf_6 = (code *)swi(0x3f);
  byte_code_7 = (*p_char_buf_6)();
  flag_b_8 = (byte_code_7 - *(char *)(idx_val_10 + (int)word_val_36)) - byte_code_28;
  (&stack0x1cc2)[idx_val_25] = (&stack0x1cc2)[idx_val_25] + flag_b_8;
  return (uint)flag_b_8;
code_r0x000b8689:
  p_byte_buf_4 = (byte *)((int)p_uint_buf_17 + idx_val_21 + -0x7fba);
  *p_byte_buf_4 = *p_byte_buf_4 >> 7 | *p_byte_buf_4 << 1;
  word_val_36 = CONCAT22(idx_val_21,word_val_11 + 3);
  p_char_buf_3 = (char *)((int)p_uint_buf_17 + word_val_11 + 3);
  *p_char_buf_3 = *p_char_buf_3 + '}';



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master Time On Target (TOT) mission clock pacing and flight synchronization engine (near at b000:5121)
 *
 * Master mission clock coordinator (2,329 lines): coordinates simultaneous strike timing and speeds.
 *
 * @param void
 * @return void
 */

/* WARNING: Instruction at (ram,0x000b8689) overlaps instruction at (ram,0x000b8688)
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x000bc32f) */
uint tot_master_clock_synchronizer(undefined2 arg_1,ulong arg_2,uint arg_3,uint arg_4,undefined2 arg_5
                      ,undefined2 arg_6,undefined2 arg_7,int arg_8)

{
  undefined1 *p_uint_buf_1;
  uint *p_uint_buf_2;
  char *p_char_buf_3;
  byte *p_byte_buf_4;
  uint *p_uint_buf_5;
  code *p_char_buf_6;
  char byte_code_7;
  byte flag_b_8;
  byte flag_b_9;
  int idx_val_10;
  uint word_val_11;
  uint word_val_12;
  uint word_val_13;
  undefined1 extra_ret_dh;
  undefined2 extra_ret_dx;
  undefined2 word_val_14;
  undefined2 word_val_15;
  char extra_ret_dh_00;
  undefined2 extra_ret_dx_00;
  byte *p_byte_buf_16;
  uint *p_uint_buf_17;
  int idx_val_18;
  char *p_char_buf_19;
  int *p_int_buf_20;
  int idx_val_21;
  undefined2 *p_uint_buf_22;
  int saved_bp;
  undefined2 *p_uint_buf_23;
  undefined2 *p_uint_buf_24;
  int *p_int_buf_25;
  int idx_val_26;
  undefined2 word_val_27;
  int idx_val_28;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char byte_code_29;
  bool flag_b_30;
  undefined1 word_val_31;
  bool flag_b_32;
  undefined1 word_val_33;
  byte reg_af;
  undefined1 word_val_34;
  undefined4 word_val_35;
  undefined4 word_val_36;
  undefined4 word_val_37;
  long long_val_38;
  int stack_arg_0000001c;
  int stack_int_122;
  int local_buf_aistack120 [4];
  uint stack_word_118;
  int stack_int_116;
  int stack_int_114;
  int stack_int_112;
  int local_buf_aistack10e [4];
  uint stack_word_106;
  int stack_int_104;
  int stack_int_102;
  int stack_int_100;
  int local_buf_aistackfc [6];
  int stack_int_f0;
  int stack_int_ee;
  undefined2 stack_word_ec;
  int stack_int_ea;
  undefined4 stack_word_e8;
  undefined4 stack_word_e4;
  undefined4 stack_word_e0;
  undefined4 stack_word_dc;
  undefined4 stack_word_d8;
  undefined4 stack_word_d4;
  undefined4 stack_word_d0;
  undefined4 stack_word_cc;
  undefined4 stack_word_c8;
  undefined4 stack_word_c4;
  uint stack_word_c0;
  int stack_int_be;
  int stack_int_bc;
  int stack_int_ba;
  undefined2 stack_word_b8;
  undefined2 stack_word_b6;
  undefined2 stack_word_b4;
  undefined2 stack_word_b2;
  undefined2 stack_word_b0;
  undefined2 stack_word_ae;
  undefined2 stack_word_ac;
  int stack_int_aa;
  int stack_int_a8;
  undefined2 stack_word_a6;
  undefined2 stack_word_a4;
  undefined2 stack_word_a2;
  int stack_int_a0;
  undefined2 stack_word_9e;
  undefined2 stack_word_9c;
  undefined2 stack_word_9a;
  uint *p_stack_word_98;
  int stack_int_96;
  undefined4 stack_word_94;
  undefined4 stack_word_90;
  undefined4 stack_word_8c;
  uint stack_word_88;
  int stack_int_86;
  undefined4 stack_word_84;
  int stack_int_80;
  int stack_int_7e;
  int stack_int_7c;
  undefined4 stack_word_7a;
  undefined4 stack_word_76;
  int stack_int_72;
  int stack_int_70;
  undefined2 stack_word_6e;
  undefined2 stack_word_6c;
  int stack_int_6a;
  int stack_int_68;
  int local_buf_aistack66 [6];
  int stack_int_5a;
  undefined2 stack_word_58;
  int stack_int_56;
  byte *local_buf_pbstack54;
  int stack_int_52;
  byte *local_buf_pbstack50;
  undefined2 stack_word_4e;
  byte *local_buf_pbstack4c;
  int stack_int_4a;
  byte *local_buf_pbstack48;
  uint *p_stack_word_46;
  byte *local_buf_pbstack44;
  uint *p_stack_word_42;
  byte *local_buf_pbstack40;
  uint *p_stack_word_3e;
  byte *local_buf_pbstack3c;
  uint *p_stack_word_3a;
  int stack_arg_0000ffe2;
  undefined2 stack_word_4;
  
  p_uint_buf_23 = (undefined2 *)&stack0xfffe;
  p_uint_buf_24 = (undefined2 *)&stack0xfffe;
  idx_val_28 = (int)(arg_2 >> 0x10);
  idx_val_18 = (int)arg_2;
  idx_val_21 = *(int *)(idx_val_18 + 0x12);
  if (*(int *)0xcda == 0) {
    func_0x0000aa4e();
  }
  else {
    func_0x0000aa4e();
  }
  if (*(char *)(idx_val_18 + 0x30) < '\x06') {
    idx_val_10 = idx_val_21 + 0x90;
  }
  else {
    idx_val_10 = idx_val_21 + 0x7c;
  }
  word_val_37 = CONCAT22(idx_val_21 + 0x2a,idx_val_21);
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  idx_val_10 = idx_val_10 + 1;
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  func_0x00013b0f();
  tot_advance_mission_seconds_far();
  word_val_11 = (uint)*(char *)(idx_val_18 + 0x30);
  if (5 < word_val_11 - 4) {
    return word_val_11;
  }
  p_char_buf_19 = (char *)((word_val_11 - 4) * 2);
  p_uint_buf_22 = (undefined2 *)&stack0xfffe;
  switch(word_val_11) {
  case 4:
    word_val_37 = CONCAT22(idx_val_21 + 0x2a,idx_val_21 + 1);
    arg_3 = arg_3 + *(char *)(idx_val_28 * 0x20 + -0x47c8 + idx_val_18) * -2;
    ui_controls_2c71();
    stack_word_7a = func_0x00019d84();
    ui_controls_2c71();
    stack_word_76 = func_0x00019d84();
    map_view_07c3();
    map_view_07c3();
    map_view_0506();
    ui_controls_2b91();
    func_0x0001b889();
    stack_int_7e = map_view_0048();
    stack_int_7e = stack_int_7e / 4;
    if (0 < iRam0002fe12) {
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_7a = word_val_37;
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_76 = word_val_37;
      map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_30 = false;
      flag_b_32 = true;
      func_0x0001a282();
      if ((flag_b_30) && (!flag_b_32)) {
        arg_3 = arg_3 - 4;
      }
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_7a = word_val_37;
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_76 = word_val_37;
      word_val_37 = map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_30 = false;
      flag_b_32 = true;
      func_0x0001a282();
      if ((flag_b_30) && (!flag_b_32)) {
        arg_3 = arg_3 - 4;
      }
    }
    if (2 < iRam0002fe12) {
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_7a = word_val_37;
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_76 = word_val_37;
      map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_30 = false;
      flag_b_32 = true;
      func_0x0001a282();
      if ((flag_b_30) && (!flag_b_32)) {
        arg_3 = arg_3 - 4;
      }
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_7a = word_val_37;
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_76 = word_val_37;
      word_val_37 = map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_30 = false;
      flag_b_32 = true;
      func_0x0001a282();
      if ((flag_b_30) && (!flag_b_32)) {
        arg_3 = arg_3 - 4;
      }
    }
    if (4 < iRam0002fe12) {
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_7a = word_val_37;
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_76 = word_val_37;
      map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_30 = false;
      flag_b_32 = true;
      func_0x0001a282();
      if ((flag_b_30) && (!flag_b_32)) {
        arg_3 = arg_3 - 4;
      }
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_7a = word_val_37;
      ui_controls_2c71();
      word_val_37 = func_0x00019d84();
      stack_word_76 = word_val_37;
      word_val_37 = map_view_07c3();
      map_view_07c3();
      map_view_0506();
      flag_b_30 = false;
      flag_b_32 = true;
      func_0x0001a282();
      if ((flag_b_30) && (!flag_b_32)) {
        arg_3 = arg_3 - 4;
      }
    }
LAB_b000_8688:
    idx_val_21 = (int)((ulong)word_val_37 >> 0x10);
    word_val_11 = (uint)word_val_37;
    arg_3 = arg_3 - stack_int_7e;
    stack_word_84._2_2_ = 0;
    stack_int_80 = 32000;
    for (stack_int_7c = 0; stack_int_7c < 0x10; stack_int_7c = stack_int_7c + 1) {
      if (*(int *)(stack_int_7c * 0x22 + -0x5aa8) == -1) {
        stack_word_84._2_2_ = stack_int_7c;
        stack_int_80 = 0;
      }
      else {
        idx_val_10 = *(int *)(stack_int_7c * 0x22 + -0x5aa4);
        if (idx_val_10 < stack_int_80) {
          stack_word_84._2_2_ = stack_int_7c;
          stack_int_80 = idx_val_10;
        }
      }
    }
    idx_val_10 = 0x22;
    stack_word_4 = (uint *)(stack_word_84._2_2_ * 0x22 + -0x5aa8);
    func_0x00018942();
    word_val_27 = 0x34b3;
    *stack_word_4 = idx_val_18;
    stack_word_4[1] = idx_val_28;
    stack_word_4[2] = arg_3;
    stack_word_4[3] = arg_4;
    if (0x10 < arg_4) {
      p_char_buf_6 = (code *)swi(0x3f);
      word_val_11 = (*p_char_buf_6)();
      p_char_buf_3 = (char *)(saved_bp + idx_val_21 + 0x6c4);
      *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
      return word_val_11;
    }
    flag_b_8 = (int)arg_4 < 0;
    p_uint_buf_17 = (uint *)(arg_4 * 2);
    flag_b_9 = (byte)arg_4;
    word_val_31 = (undefined1)(arg_4 >> 8);
    switch(arg_4) {
    case 0:
      break;
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      (&stack0x0a7c)[idx_val_21] = (&stack0x0a7c)[idx_val_21] + flag_b_9;
      ui_controls_2c71();
      func_0x00019ada();
      func_0x00019d84();
      ui_controls_2b91();
      word_val_11 = map_view_0048();
      return word_val_11;
    case 3:
      do {
        idx_val_21 = p_uint_buf_24[3];
        p_uint_buf_24[-0xf] = idx_val_21 * 0x18;
        *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
        p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_uint_buf_24[-0xf] + -0x6692);
        p_uint_buf_24[-0x22] = p_uint_buf_17;
        p_uint_buf_24[-0x21] = 0x34b3;
        *p_uint_buf_17 = *p_uint_buf_17 & 0xfffe | 1;
        p_uint_buf_23 = p_uint_buf_24;
        while( true ) {
          p_uint_buf_23[3] = p_uint_buf_23[3] + 1;
LAB_b000_0198:
          if (p_uint_buf_23[-0x6b] == 0) {
            p_uint_buf_23[5] = p_uint_buf_23[5] + -1;
            p_uint_buf_23[-0x6a] = (int)p_uint_buf_23[4] / 2;
            p_uint_buf_23[-0x69] = (int)p_uint_buf_23[5] / 2;
            if ((p_uint_buf_23[4] & 1) == 0) {
              p_uint_buf_23[-0x68] = 0x10;
            }
            else {
              p_uint_buf_23[-0x68] = 0x30;
            }
            if ((*(byte *)(p_uint_buf_23 + 5) & 1) == 0) {
              p_uint_buf_23[-0x67] = 0x20;
              p_uint_buf_23[-0x66] = 0x30;
            }
            else {
              p_uint_buf_23[-0x67] = 0;
              p_uint_buf_23[-0x66] = 0x10;
            }
            p_uint_buf_23[-0x6b] = 0;
            p_uint_buf_23[-0x65] = 0;
            while ((int)p_uint_buf_23[-0x65] < iRam00020820) {
              idx_val_10 = 6;
              idx_val_21 = p_uint_buf_23[-0x65] * 6;
              idx_val_28 = 0x34b3;
              p_char_buf_19 = (char *)(idx_val_21 + 0x4fec);
              if ((int)*(char *)(idx_val_21 + 0x4fed) == p_uint_buf_23[-0x69]) {
                word_val_11 = (uint)*p_char_buf_19;
                p_uint_buf_22 = p_uint_buf_23;
code_r0x000b037c:
                p_uint_buf_23 = p_uint_buf_22;
                if (word_val_11 == p_uint_buf_22[-0x6a]) {
                  if ((((p_char_buf_19[4] == '\x03') && ((int)p_char_buf_19[2] == p_uint_buf_22[-0x68])) &&
                      ((int)p_uint_buf_22[-0x67] <= (int)p_char_buf_19[3])) &&
                     ((int)p_char_buf_19[3] < (int)p_uint_buf_22[-0x66])) {
                    idx_val_21 = p_uint_buf_22[-0x6b];
                    p_uint_buf_22[idx_val_21 + -0x2a] = (int)p_char_buf_19[3];
                    p_uint_buf_22[idx_val_21 + -0x32] = 1;
                    p_uint_buf_22[-0x6b] = p_uint_buf_22[-0x6b] + 1;
                  }
                  idx_val_10 = p_uint_buf_22[-0x65] * idx_val_10;
                  if (((*(char *)(idx_val_10 + 0x4ff0) == '\x01') &&
                      ((int)*(char *)(idx_val_10 + 0x4fee) == p_uint_buf_22[-0x68])) &&
                     (((int)p_uint_buf_22[-0x67] <= (int)*(char *)(idx_val_10 + 0x4fef) &&
                      ((int)*(char *)(idx_val_10 + 0x4fef) < (int)p_uint_buf_22[-0x66])))) {
                    idx_val_21 = p_uint_buf_22[-0x6b];
                    p_uint_buf_22[idx_val_21 + -0x2a] = (int)*(char *)(idx_val_10 + 0x4fef);
                    p_uint_buf_22[idx_val_21 + -0x32] = 0;
                    p_uint_buf_22[-0x6b] = p_uint_buf_22[-0x6b] + 1;
                  }
                }
              }
              p_uint_buf_23[-0x65] = p_uint_buf_23[-0x65] + 1;
            }
            p_uint_buf_23[-0x6c] = 1;
            while (p_uint_buf_23[-0x6c] != 0) {
              p_uint_buf_23[-0x6c] = 0;
              p_uint_buf_23[-0x65] = 0;
              while ((int)p_uint_buf_23[-0x65] < p_uint_buf_23[-0x6b] + -1) {
                idx_val_21 = p_uint_buf_23[-0x65];
                idx_val_18 = p_uint_buf_23[idx_val_21 + -0x2a];
                idx_val_28 = p_uint_buf_23[-0x65];
                p_uint_buf_23[-9] = p_uint_buf_23 + idx_val_21 + -0x2a;
                idx_val_10 = p_uint_buf_23[idx_val_28 + -0x29];
                p_uint_buf_23[-6] = p_uint_buf_23 + idx_val_28 + -0x29;
                if (idx_val_18 < idx_val_10) {
                  p_uint_buf_23[-0x6c] = idx_val_18;
                  *(int *)p_uint_buf_23[-9] = idx_val_10;
                  *(int *)p_uint_buf_23[-6] = idx_val_18;
                  p_byte_buf_16 = (byte *)(p_uint_buf_23 + idx_val_21 + -0x32);
                  idx_val_18 = *(int *)p_byte_buf_16;
                  p_uint_buf_23[-0x6c] = idx_val_18;
                  p_int_buf_20 = p_uint_buf_23 + idx_val_28 + -0x31;
                  idx_val_28 = *p_int_buf_20;
code_r0x000b047f:
                  *(int *)p_byte_buf_16 = idx_val_28;
                  *p_int_buf_20 = idx_val_18;
                  p_uint_buf_23[-0x6c] = 1;
                }
                p_uint_buf_23[-0x65] = p_uint_buf_23[-0x65] + 1;
              }
            }
            while( true ) {
              if (p_uint_buf_23[-0x6b] == 0) {
                return p_uint_buf_23[3];
              }
              p_uint_buf_23[-0x6b] = p_uint_buf_23[-0x6b] + -1;
              if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
              if (p_uint_buf_23[p_uint_buf_23[-0x6b] + -0x32] == 0) {
                bda_report_17fa();
                idx_val_21 = p_uint_buf_23[3];
                p_uint_buf_23[-1] = idx_val_21 * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
                p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_uint_buf_23[-1] + -0x6692);
                p_uint_buf_23[-0x1c] = p_uint_buf_17;
                p_uint_buf_23[-0x1b] = 0x34b3;
                *p_uint_buf_17 = *p_uint_buf_17 & 0xfffd | 2;
              }
              else {
                bda_report_17fa();
                idx_val_21 = p_uint_buf_23[3];
                p_uint_buf_23[-2] = idx_val_21 * 0x18;
                *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
                p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_uint_buf_23[-2] + -0x6692);
                p_uint_buf_23[-0x1e] = p_uint_buf_17;
                p_uint_buf_23[-0x1d] = 0x34b3;
                *p_uint_buf_17 = *p_uint_buf_17 & 0xfffe | 1;
              }
              p_uint_buf_23[3] = p_uint_buf_23[3] + 1;
            }
            *(undefined2 *)0xa3d8 = 1;
            return 0xffff;
          }
          p_uint_buf_23[-0x6b] = p_uint_buf_23[-0x6b] + -1;
          if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) {
            *(undefined2 *)0xa3d8 = 1;
            return 0xffff;
          }
          if (p_uint_buf_23[p_uint_buf_23[-0x6b] + -0x32] != 0) break;
          bda_report_17fa();
          idx_val_21 = p_uint_buf_23[3];
          p_uint_buf_23[-0xe] = idx_val_21 * 0x18;
          *(undefined2 *)(*(int *)0xcc3e * 0x300 + idx_val_21 * 0x18 + -0x6698) = 0;
          p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + p_uint_buf_23[-0xe] + -0x6692);
          p_uint_buf_23[-0x20] = p_uint_buf_17;
          p_uint_buf_23[-0x1f] = 0x34b3;
          *p_uint_buf_17 = *p_uint_buf_17 & 0xfffd | 2;
        }
        bda_report_17fa();
        p_uint_buf_24 = p_uint_buf_23;
      } while( true );
    case 4:
      if (&stack0xfffe + idx_val_10 == (undefined1 *)0x0) {
        word_val_11 = 0xffff;
      }
      idx_val_21 = *(int *)((int)&stack_word_84 + idx_val_10 + 2) * 0x22;
      *(uint *)(idx_val_21 + -0x5aa8) = word_val_11;
      *(undefined2 *)(idx_val_21 + -0x5aa4) = 0xffff;
      return word_val_11;
    case 5:
      flag_b_8 = 9 < (flag_b_9 & 0xf) | reg_af;
      func_0x00019ada();
      stack_word_94 = func_0x00019d84();
      map_view_07c3();
      arg_4 = ui_controls_2b91();
      idx_val_10 = stack_int_96;
      p_uint_buf_17 = p_stack_word_98;
    case 0xf:
      flag_b_9 = (byte)arg_4 + 0x1d;
      word_val_12 = CONCAT11((char)(arg_4 >> 8),flag_b_9 + flag_b_8);
      p_uint_buf_2 = (uint *)(&stack0x0b3f + word_val_11);
      word_val_13 = (uint)(0xe2 < (byte)arg_4 || CARRY1(flag_b_9,flag_b_8));
      p_uint_buf_5 = (uint *)*p_uint_buf_2;
      word_val_11 = *p_uint_buf_2;
      *p_uint_buf_2 = (word_val_11 - (int)p_uint_buf_17) - word_val_13;
      word_val_11 = (uint)(p_uint_buf_5 < p_uint_buf_17 || word_val_11 - (int)p_uint_buf_17 < word_val_13);
      word_val_13 = word_val_12 + 0xafe7;
      word_val_31 = word_val_12 < 0x5019 || word_val_13 < word_val_11;
      word_val_13 = word_val_13 - word_val_11;
      word_val_34 = word_val_13 == 0;
      word_val_33 = (POPCOUNT(word_val_13 & 0xff) & 1U) == 0;
      ui_controls_2b91();
      word_val_14 = 0;
      local_buf_pbstack3c = (byte *)0x191d;
      p_stack_word_3e = (uint *)0xff6e;
      word_val_27 = word_val_14;
      p_stack_word_3a = (uint *)extra_ret_dx_00;
      word_val_37 = func_0x00019ada();
      p_stack_word_42 = (uint *)((ulong)word_val_37 >> 0x10);
      local_buf_pbstack3c = (byte *)word_val_37;
      local_buf_pbstack44 = (byte *)0x191d;
      p_stack_word_46 = (uint *)0xff83;
      local_buf_pbstack40 = (byte *)word_val_14;
      p_stack_word_3e = (uint *)word_val_27;
      word_val_37 = func_0x00019ada();
      local_buf_pbstack44 = (byte *)0x191d;
      p_stack_word_46 = (uint *)0xff94;
      stack_word_4 = p_uint_buf_17;
      ui_controls_25bb();
      local_buf_pbstack44 = (byte *)0x191d;
      p_stack_word_46 = (uint *)0xff99;
      stack_word_90 = func_0x00019d84();
      p_stack_word_46 = stack_word_4;
      local_buf_pbstack4c = (byte *)0x191d;
      stack_word_4e = 0xffc2;
      stack_int_4a = (int)((ulong)word_val_37 >> 0x10);
      local_buf_pbstack48 = (byte *)idx_val_10;
      local_buf_pbstack44 = (byte *)(int)word_val_37;
      func_0x00019760();
      local_buf_pbstack4c = (byte *)0x191d;
      stack_word_4e = 0xffc7;
      stack_word_8c = func_0x00019d84();
      local_buf_pbstack4c = (byte *)0x191d;
      stack_word_4e = 0xffe4;
      func_0x0001a282();
      if (!(bool)word_val_31) {
        local_buf_pbstack4c = (byte *)0x191d;
        stack_word_4e = 0xfff3;
        func_0x0001a282();
        if (((bool)word_val_31 || (bool)word_val_34) && (!(bool)word_val_33)) {
          arg_4 = 0;
code_r0x000bfffe:
          return arg_4;
        }
      }
      return 1;
    case 6:
      *(byte *)((int)p_uint_buf_17 + word_val_11) = *(byte *)((int)p_uint_buf_17 + word_val_11) & flag_b_9;
      stack_word_d8._0_2_ = 0;
      for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < iRam00020820; stack_word_cc._0_2_ = (int)stack_word_cc + 1)
      {
        idx_val_21 = (int)stack_word_cc * 6;
        if (((int)*(char *)(idx_val_21 + 0x4fed) == (uint)stack_word_d4) &&
           ((int)*(char *)(idx_val_21 + 0x4fec) == stack_word_d8._2_2_)) {
          if ((*(char *)(idx_val_21 + 0x4ff0) == '\x04') &&
             (((*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_ &&
               ((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee))) &&
              (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
            (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
            local_buf_aistack66[(uint)stack_word_d8] = 1;
            stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
          }
          idx_val_21 = (int)stack_word_cc * 6;
          if (((*(char *)(idx_val_21 + 0x4ff0) == '\x02') &&
              (*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_)) &&
             (((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee) &&
              (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
            (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
            local_buf_aistack66[(uint)stack_word_d8] = 0;
            stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
          }
        }
      }
      stack_word_dc._2_2_ = 1;
      while (stack_word_dc._2_2_ != 0) {
        stack_word_dc._2_2_ = 0;
        for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < (int)((uint)stack_word_d8 + -1);
            stack_word_cc._0_2_ = (int)stack_word_cc + 1) {
          idx_val_21 = (&stack_int_56)[(int)stack_word_cc];
          idx_val_18 = (&stack_int_56)[(int)stack_word_cc + 1];
          if (idx_val_21 < idx_val_18) {
            stack_word_dc._2_2_ = idx_val_21;
            (&stack_int_56)[(int)stack_word_cc] = idx_val_18;
            (&stack_int_56)[(int)stack_word_cc + 1] = idx_val_21;
            stack_word_dc._2_2_ = local_buf_aistack66[(int)stack_word_cc];
            local_buf_aistack66[(int)stack_word_cc] = local_buf_aistack66[(int)stack_word_cc + 1];
            local_buf_aistack66[(int)stack_word_cc + 1] = stack_word_dc._2_2_;
            stack_word_dc._2_2_ = 1;
          }
        }
      }
      while( true ) {
        if ((uint)stack_word_d8 == 0) {
          stack_word_d8._2_2_ = (int)(arg_2._2_2_ + 1U) / 2;
          stack_word_d4._0_2_ = (int)arg_3 / 2;
          if ((arg_3 & 1) == 0) {
            stack_word_d0._2_2_ = 0x30;
          }
          else {
            stack_word_d0._2_2_ = 0x10;
          }
          if ((arg_2._2_2_ + 1U & 1) == 0) {
            stack_word_d4._2_2_ = 0;
            stack_word_d0._0_2_ = 0x10;
          }
          else {
            stack_word_d4._2_2_ = 0x20;
            stack_word_d0._0_2_ = 0x30;
          }
          stack_word_d8._0_2_ = 0;
          for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < iRam00020820;
              stack_word_cc._0_2_ = (int)stack_word_cc + 1) {
            idx_val_21 = (int)stack_word_cc * 6;
            if (((int)*(char *)(idx_val_21 + 0x4fed) == (int)arg_3 / 2) &&
               ((int)*(char *)(idx_val_21 + 0x4fec) == stack_word_d8._2_2_)) {
              if ((*(char *)(idx_val_21 + 0x4ff0) == '\x04') &&
                 (((*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_ &&
                   ((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee))) &&
                  (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
                (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
                local_buf_aistack66[(uint)stack_word_d8] = 1;
                stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
              }
              idx_val_21 = (int)stack_word_cc * 6;
              if (((*(char *)(idx_val_21 + 0x4ff0) == '\x02') &&
                  (*(char *)(idx_val_21 + 0x4fef) == stack_word_d0._2_2_)) &&
                 (((int)stack_word_d4._2_2_ <= (int)*(char *)(idx_val_21 + 0x4fee) &&
                  (*(char *)(idx_val_21 + 0x4fee) < (int)stack_word_d0)))) {
                (&stack_int_56)[(uint)stack_word_d8] = (int)*(char *)(idx_val_21 + 0x4fee);
                local_buf_aistack66[(uint)stack_word_d8] = 0;
                stack_word_d8._0_2_ = (uint)stack_word_d8 + 1;
              }
            }
          }
          stack_word_dc._2_2_ = 1;
          while (stack_word_dc._2_2_ != 0) {
            stack_word_dc._2_2_ = 0;
            for (stack_word_cc._0_2_ = 0; (int)stack_word_cc < (int)((uint)stack_word_d8 + -1);
                stack_word_cc._0_2_ = (int)stack_word_cc + 1) {
              idx_val_21 = (&stack_int_56)[(int)stack_word_cc];
              idx_val_18 = (&stack_int_56)[(int)stack_word_cc + 1];
              if (idx_val_21 < idx_val_18) {
                stack_word_dc._2_2_ = idx_val_21;
                (&stack_int_56)[(int)stack_word_cc] = idx_val_18;
                (&stack_int_56)[(int)stack_word_cc + 1] = idx_val_21;
                stack_word_dc._2_2_ = local_buf_aistack66[(int)stack_word_cc];
                local_buf_aistack66[(int)stack_word_cc] = local_buf_aistack66[(int)stack_word_cc + 1];
                local_buf_aistack66[(int)stack_word_cc + 1] = stack_word_dc._2_2_;
                stack_word_dc._2_2_ = 1;
              }
            }
          }
          while( true ) {
            if ((uint)stack_word_d8 == 0) {
              return (uint)arg_2;
            }
            stack_word_d8._0_2_ = (uint)stack_word_d8 + -1;
            if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
            p_stack_word_3a = (uint *)(uint)arg_2;
            if (local_buf_aistack66[(uint)stack_word_d8] == 0) {
              local_buf_pbstack3c = (byte *)0xb000;
              p_stack_word_3e = (uint *)0xb90;
              bda_report_17fa();
              stack_word_4 = (uint *)((uint)arg_2 * 0x18);
              stack_word_4[*(int *)0xcc3e * 0x180 + -0x334c] = 2;
              p_stack_word_3a = stack_word_4 + *(int *)0xcc3e * 0x180 + -0x3349;
              *p_stack_word_3a = *p_stack_word_3a & 0xfffd | 2;
            }
            else {
              local_buf_pbstack3c = (byte *)0xb000;
              p_stack_word_3e = (uint *)0xb07;
              bda_report_17fa();
              *(undefined2 *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6698) = 2;
              p_stack_word_3e = (uint *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6692);
              local_buf_pbstack3c = (byte *)0x34b3;
              *p_stack_word_3e = *p_stack_word_3e & 0xfffe | 1;
            }
            arg_2._0_2_ = (uint)arg_2 + 1;
          }
          *(undefined2 *)0xa3d8 = 1;
          return 0xffff;
        }
        stack_word_d8._0_2_ = (uint)stack_word_d8 + -1;
        if (-1 < *(int *)(*(int *)0xcc3e * 0x300 + -0x63d4)) break;
        if (local_buf_aistack66[(uint)stack_word_d8] == 0) {
          p_stack_word_3a = (uint *)(uint)arg_2;
          local_buf_pbstack3c = (byte *)0xb000;
          p_stack_word_3e = (uint *)0x897;
          bda_report_17fa();
          *(undefined2 *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6698) = 2;
          p_stack_word_42 = (uint *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6692);
          local_buf_pbstack40 = (byte *)0x34b3;
          *p_stack_word_42 = *p_stack_word_42 & 0xfffd | 2;
        }
        else {
          p_stack_word_3a = (uint *)(uint)arg_2;
          local_buf_pbstack3c = (byte *)0xb000;
          p_stack_word_3e = (uint *)0x80e;
          bda_report_17fa();
          *(undefined2 *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6698) = 2;
          p_uint_buf_17 = (uint *)(*(int *)0xcc3e * 0x300 + (uint)arg_2 * 0x18 + -0x6692);
code_r0x000b084e:
          p_stack_word_46 = p_uint_buf_17;
          local_buf_pbstack44 = (byte *)0x34b3;
          *p_uint_buf_17 = *p_uint_buf_17 & 0xfffe | 1;
        }
        arg_2 = CONCAT22(arg_2._2_2_,(uint)arg_2 + 1);
      }
      *(undefined2 *)0xa3d8 = 1;
      return 0xffff;
    case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 8:
      goto code_r0x000bfffe;
    case 9:
      goto code_r0x000b084e;
    default:
      p_char_buf_6 = (code *)swi(0x3f);
      word_val_11 = (*p_char_buf_6)();
      p_char_buf_3 = (char *)(saved_bp + idx_val_21 + 0x6c4);
      *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
      return word_val_11;
    case 0xb:
      idx_val_10 = idx_val_10 + -1;
      if (idx_val_10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      word_val_11 = CONCAT11(word_val_31,flag_b_9 - 0x2d) ^ 0xff;
      do {
        p_uint_buf_17[6] = ((word_val_11 << ((byte)idx_val_10 - 1 & 0x1f)) + stack_int_ea) -
                     (stack_word_c4._2_2_ * (int)stack_word_d0 << ((byte)idx_val_10 & 0x1f));
        p_uint_buf_17[9] = stack_word_c0;
        p_uint_buf_17[7] = 0;
        p_uint_buf_17[8] = 0;
        idx_val_21 = stack_word_c8._2_2_ * 0x10;
        *(undefined2 *)(idx_val_21 + -0x4258) = 2;
        *(undefined1 *)(idx_val_21 + -0x4256) = 2;
        *(undefined2 *)(idx_val_21 + -0x4254) = 2;
        *(undefined1 *)(idx_val_21 + -0x424f) = 0xff;
        stack_int_be = 0;
        for (stack_word_c8._0_2_ = 0; (int)stack_word_c8 < 8; stack_word_c8._0_2_ = (int)stack_word_c8 + 1) {
          idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
          *(int *)(idx_val_21 + 2) = local_buf_aistack120[(int)stack_word_c8];
          *(int *)(idx_val_21 + 4) = local_buf_aistack10e[(int)stack_word_c8];
          if (0 < (int)stack_word_c8) {
            stack_word_d8._0_2_ = local_buf_aistack120[(int)stack_word_c8] - local_buf_aistack120[(int)stack_word_c8 + -1];
            stack_word_d8._2_2_ = local_buf_aistack10e[(int)stack_word_c8] - local_buf_aistack10e[(int)stack_word_c8 + -1];
            ui_controls_2c71();
            func_0x0001b889();
            func_0x00019ada();
            idx_val_21 = map_view_0048();
            stack_int_be = stack_int_be + idx_val_21;
          }
          if ((int)stack_word_c8 == 3) {
            if (*(int *)((uint)stack_word_c4 * 2 + -0x5818) == -1) {
              word_val_11 = func_0x00018ce4();
              idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
              *(int *)(idx_val_21 + 6) = (word_val_11 & 0x3fff) + 0xe000;
              word_val_11 = func_0x00018ce4();
              *(int *)(idx_val_21 + 8) = (word_val_11 & 0x3fff) + 0xe000;
              *(undefined1 *)(idx_val_21 + 0xf) = 0x4c;
            }
            else {
              idx_val_21 = stack_word_c8._2_2_ * 0x100;
              *(undefined2 *)(idx_val_21 + -0x3f82) = *(undefined2 *)((uint)stack_word_c4 * 2 + -0x5818);
              *(undefined2 *)((undefined1 *)&SUB_0000_c080 + idx_val_21) =
                   *(undefined2 *)((uint)stack_word_c4 * 2 + -0x580c);
              *(undefined1 *)(idx_val_21 + -0x3f79) = 0x44;
            }
            *(int *)(stack_word_c8._2_2_ * 0x100 + (int)stack_word_c8 * 0x10 + -0x3fac) = stack_int_be;
          }
          else if ((int)stack_word_c8 < 5) {
            idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
            *(int *)(idx_val_21 + 6) = ((uint)stack_word_c4 & 1) * 0x200 + local_buf_aistackfc[0];
            *(int *)(idx_val_21 + 8) = ((int)(uint)stack_word_c4 / 2) * 0x200 + stack_int_ea;
            *(int *)(idx_val_21 + 0xc) = stack_int_be;
          }
          else {
            idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
            *(int *)(idx_val_21 + 6) = local_buf_aistackfc[(int)stack_word_c8];
            *(int *)(idx_val_21 + 8) = (&stack_int_ea)[(int)stack_word_c8];
            *(int *)(idx_val_21 + 0xc) = (stack_word_c8._2_2_ + -0x15) * 0xf + stack_int_be;
          }
          idx_val_21 = stack_word_c8._2_2_ * 0x100 + -0x3fb8 + (int)stack_word_c8 * 0x10;
          *(undefined2 *)(idx_val_21 + 10) = 500;
          local_buf_pbstack54 = (byte *)(idx_val_21 + 1);
          stack_int_52 = 0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0x7f | 0x80;
          local_buf_pbstack50 = local_buf_pbstack54;
          stack_word_4e = 0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0xf7 | 8;
          local_buf_pbstack4c = local_buf_pbstack54;
          stack_int_4a = 0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0xdf | 0x20;
          local_buf_pbstack48 = local_buf_pbstack54;
          p_stack_word_46 = (uint *)0x24bd;
          *local_buf_pbstack54 = *local_buf_pbstack54 & 0xfe | 1;
        }
        idx_val_21 = stack_word_c8._2_2_ * 0x100;
        *(undefined1 *)(idx_val_21 + -0x3faa) = 2;
        local_buf_pbstack44 = (byte *)(idx_val_21 + -0x3f57);
        p_stack_word_42 = (uint *)0x24bd;
        *local_buf_pbstack44 = *local_buf_pbstack44 & 0xfe;
        local_buf_pbstack40 = local_buf_pbstack44;
        p_stack_word_3e = (uint *)0x24bd;
        *local_buf_pbstack44 = *local_buf_pbstack44 & 0xbf | 0x40;
        local_buf_pbstack3c = (byte *)(idx_val_21 + -0x3f47);
        p_stack_word_3a = (uint *)0x24bd;
        stack_word_4 = (uint *)0x24bd;
        *local_buf_pbstack3c = *local_buf_pbstack3c & 0xf7;
        *local_buf_pbstack3c = *local_buf_pbstack3c & 0xef | 0x10;
        stack_word_c8._2_2_ = stack_word_c8._2_2_ + 1;
        stack_word_c4._0_2_ = (uint)stack_word_c4 + 1;
        while (stack_int_bc <= (int)(uint)stack_word_c4) {
          do {
            stack_int_122 = stack_int_122 + 1;
            if (0xf < stack_int_122) {
              return 1;
            }
            if (iRam0003f2b0 == 1) {
              stack_int_bc = 1;
            }
            else {
              stack_int_bc = 2;
            }
          } while (iRam0002fe16 + 0x15 < stack_word_c8._2_2_ + stack_int_bc);
          idx_val_21 = iRam0001ff16 * 0x74;
          local_buf_aistack120[0] = *(int *)(idx_val_21 + 8);
          local_buf_aistack10e[0] = *(int *)(idx_val_21 + 10);
          stack_int_112 = local_buf_aistack120[0];
          stack_int_100 = local_buf_aistack10e[0];
          if (*(int *)(idx_val_21 + 0x22) == 0) {
            stack_word_d0._0_2_ = 1;
            stack_word_d0._2_2_ = 0;
            stack_word_c0 = 0;
          }
          else if (*(int *)(idx_val_21 + 0x22) == 1) {
            stack_word_d0._0_2_ = 0;
            stack_word_d0._2_2_ = 1;
            stack_word_c0 = 0xc0;
          }
          if ((int)stack_word_d0 == 0) {
            p_int_buf_20 = (int *)(iRam0001ff16 * 0x74 + 0xc);
            local_buf_aistackfc[0] = *p_int_buf_20 + -0xf00;
            p_int_buf_25 = (int *)(iRam0001ff16 * 0x74 + 0xe);
            stack_int_ea = *p_int_buf_25;
            stack_int_ee = *p_int_buf_20 + -0xf00;
            stack_word_dc._0_2_ = *p_int_buf_25;
            stack_int_f0 = *p_int_buf_20;
            stack_word_e0._2_2_ = *p_int_buf_25;
          }
          else {
            p_int_buf_20 = (int *)(iRam0001ff16 * 0x74 + 0xc);
            local_buf_aistackfc[0] = *p_int_buf_20;
            p_int_buf_25 = (int *)(iRam0001ff16 * 0x74 + 0xe);
            stack_int_ea = *p_int_buf_25 + -0xf00;
            stack_int_ee = *p_int_buf_20;
            stack_word_dc._0_2_ = *p_int_buf_25 + -0xf00;
            stack_int_f0 = *p_int_buf_20;
            stack_word_e0._2_2_ = *p_int_buf_25;
          }
          stack_int_114 = stack_word_d0._2_2_ * 2 + local_buf_aistack120[0];
          stack_int_102 = (int)stack_word_d0 * 2 + local_buf_aistack10e[0];
          stack_int_116 = stack_word_d0._2_2_ * 3 + local_buf_aistack120[0];
          stack_int_104 = (int)stack_word_d0 * 3 + local_buf_aistack10e[0];
          local_buf_aistack120[3] = *(int *)(stack_int_122 * 0x22 + -0x5888);
          local_buf_aistack10e[3] = *(int *)(stack_int_122 * 0x22 + -0x5886);
          stack_word_cc._2_2_ = 10000;
          for (stack_int_ba = 0; stack_int_ba < 100; stack_int_ba = stack_int_ba + 1) {
            local_buf_aistack120[2] = func_0x00018ce4();
            local_buf_aistack120[2] = local_buf_aistack120[2] & 0x1f;
            word_val_11 = func_0x00018ce4();
            local_buf_aistack10e[2] = word_val_11 & 0x1f;
            stack_word_d8._0_2_ = local_buf_aistack120[3] - local_buf_aistack120[2];
            stack_word_d8._2_2_ = local_buf_aistack10e[3] - local_buf_aistack120[2];
            stack_word_cc._0_2_ = (uint)stack_word_d8 * (uint)stack_word_d8 + stack_word_d8._2_2_ * stack_word_d8._2_2_;
            if ((5 < (int)stack_word_cc) && ((int)stack_word_cc < stack_word_cc._2_2_)) {
              local_buf_aistack120[1] = (uint)stack_word_d4;
              local_buf_aistack10e[1] = stack_word_d4._2_2_;
              stack_word_cc._2_2_ = (int)stack_word_cc;
            }
          }
          stack_word_cc._2_2_ = 10000;
          for (stack_int_ba = 0; stack_int_ba < 100; stack_int_ba = stack_int_ba + 1) {
            stack_word_d4._0_2_ = func_0x00018ce4();
            stack_word_d4._0_2_ = (uint)stack_word_d4 & 0x1f;
            stack_word_d4._2_2_ = func_0x00018ce4();
            stack_word_d4._2_2_ = stack_word_d4._2_2_ & 0x1f;
            stack_word_d8._0_2_ = (uint)stack_word_d4 - local_buf_aistack120[0];
            stack_word_d8._2_2_ = stack_word_d4._2_2_ - local_buf_aistack10e[0];
            stack_word_cc._0_2_ =
                 ((uint)stack_word_d4 - local_buf_aistack120[2]) * ((uint)stack_word_d4 - local_buf_aistack120[2]) +
                 (stack_word_d4._2_2_ - local_buf_aistack10e[2]) * (stack_word_d4._2_2_ - local_buf_aistack10e[2]) +
                 (uint)stack_word_d8 * (uint)stack_word_d8 + stack_word_d8._2_2_ * stack_word_d8._2_2_;
            if ((int)stack_word_cc < stack_word_cc._2_2_) {
              local_buf_aistack120[1] = (uint)stack_word_d4;
              local_buf_aistack10e[1] = stack_word_d4._2_2_;
              stack_word_cc._2_2_ = (int)stack_word_cc;
            }
          }
          stack_word_cc._2_2_ = 10000;
          for (stack_int_ba = 0; stack_int_ba < 100; stack_int_ba = stack_int_ba + 1) {
            stack_word_d4._0_2_ = func_0x00018ce4();
            stack_word_d4._0_2_ = (uint)stack_word_d4 & 0x1f;
            stack_word_d4._2_2_ = func_0x00018ce4();
            stack_word_d4._2_2_ = stack_word_d4._2_2_ & 0x1f;
            stack_word_d8._0_2_ = (uint)stack_word_d4 - stack_int_116;
            stack_word_d8._2_2_ = stack_word_d4._2_2_ - stack_int_104;
            stack_word_cc._0_2_ =
                 ((uint)stack_word_d4 - local_buf_aistack120[3]) * ((uint)stack_word_d4 - local_buf_aistack120[3]) +
                 (stack_word_d4._2_2_ - local_buf_aistack10e[3]) * (stack_word_d4._2_2_ - local_buf_aistack10e[3]) +
                 (uint)stack_word_d8 * (uint)stack_word_d8 + stack_word_d8._2_2_ * stack_word_d8._2_2_;
            if ((int)stack_word_cc < stack_word_cc._2_2_) {
              stack_word_cc._2_2_ = (int)stack_word_cc;
              stack_word_118 = (uint)stack_word_d4;
              stack_word_106 = stack_word_d4._2_2_;
            }
          }
          stack_word_c4._0_2_ = 0;
        }
        if (*(int *)0xda8 == 0) {
          *(undefined1 *)(stack_word_c8._2_2_ * 0x18 + -0x4648) = 0x1f;
        }
        else {
          *(undefined1 *)(stack_word_c8._2_2_ * 0x18 + -0x4648) = 0xd;
        }
        idx_val_21 = stack_word_c8._2_2_ * 0x18;
        word_val_27 = 0x24bd;
        p_uint_buf_17 = (uint *)(idx_val_21 + -0x4648);
        *(undefined1 *)(idx_val_21 + -0x4647) = 6;
        *(int *)(idx_val_21 + -0x4642) = local_buf_aistack120[0];
        *(int *)(idx_val_21 + -0x4640) = local_buf_aistack10e[0];
        stack_word_c4._2_2_ = stack_word_c8._2_2_ - 0x15;
        idx_val_18 = (stack_word_c4._2_2_ & 1) * 2 + -1;
        idx_val_10 = 7;
        *(int *)(idx_val_21 + -0x463e) =
             idx_val_18 * (int)stack_word_d0 * 0x40 + local_buf_aistackfc[0] +
             stack_word_c4._2_2_ * stack_word_d0._2_2_ * -0x80;
        word_val_11 = idx_val_18 * stack_word_d0._2_2_;
      } while( true );
    case 0xc:
      LOCK();
      p_uint_buf_1 = (undefined1 *)((int)&stack_word_4 + word_val_11 + 1);
      word_val_33 = *p_uint_buf_1;
      *p_uint_buf_1 = word_val_31;
      idx_val_21 = CONCAT11(word_val_33,flag_b_9);
      UNLOCK();
      while (idx_val_21 < 4) {
        if (*(int *)(idx_val_21 * 10 + -0x4240) == 2) {
          *(int *)0xd9a8 = *(int *)0xd9a8 - *(int *)(idx_val_21 * 10 + -0x423a);
        }
        else if (*(int *)(stack_int_a0 * 10 + -0x4240) == 1) {
          *(int *)0xd9aa = *(int *)0xd9aa - *(int *)(stack_int_a0 * 10 + -0x423a);
        }
        idx_val_21 = stack_int_a0 + 1;
        stack_int_a0 = idx_val_21;
      }
      p_stack_word_3a = (uint *)0xc28a;
      flightplan_2afe();
      p_int_buf_20 = (int *)0x24bd;
      p_stack_word_3a = (uint *)uRam00034160;
      local_buf_pbstack3c = (byte *)0x1696;
      p_stack_word_3e = (uint *)0xc2b7;
      func_0x0000f7e2();
      p_stack_word_3a = (uint *)0xc2ce;
      flightplan_2afe();
      p_stack_word_3a = (uint *)uRam00034164;
      local_buf_pbstack3c = (byte *)0x1696;
      p_stack_word_3e = (uint *)0xc2fa;
      func_0x0000f7e2();
      stack_word_9c = 1;
      stack_int_a0 = 0;
      p_uint_buf_23 = (undefined2 *)&stack0xfffe;
      while( true ) {
        if (3 < (int)p_uint_buf_23[-0x4f]) {
          idx_val_21 = p_uint_buf_23[-0x4c];
          p_uint_buf_23[-3] = idx_val_21 * 0x1e;
          p_stack_word_3a = (uint *)uRam00034158;
          p_uint_buf_23[-2] = idx_val_21 * 0x1e + 0x28;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcc98;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam0003415c;
          p_uint_buf_23[-1] = p_uint_buf_23[-3] + 0x2d;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcccc;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034160;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xccfa;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034164;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcd28;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034168;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcd56;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam0003416c;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcd84;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034170;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcdb2;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034174;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xcde0;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)uRam00034074;
          local_buf_pbstack3c = (byte *)0xf40;
          p_stack_word_3e = (uint *)0xce10;
          word_val_11 = func_0x0000f7e2();
          return word_val_11;
        }
        if ((*(int *)(p_uint_buf_23[-0x4f] * 10 + -0x4240) == 0) &&
           ((p_uint_buf_23[-0x4d] == 0 || (*(int *)0xd9a8 + *(int *)0xd9aa == 0)))) {
          idx_val_21 = p_uint_buf_23[-0x4f];
          p_uint_buf_23[-8] = idx_val_21 * 4;
          p_uint_buf_23[-7] = idx_val_21 * 4 + -0xac8;
          p_uint_buf_23[-6] = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc82e;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc852;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc876;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc89a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc8be;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc8e2;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc906;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc92a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc952;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc97a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc99b;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc9c3;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc9eb;
          func_0x0000f7e2();
          idx_val_21 = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xca13;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xca39;
          func_0x0000f7e2();
          if (p_uint_buf_23[-0x4c] == 4) {
            p_uint_buf_23[-0x4c] = p_uint_buf_23[-0x4f];
          }
        }
        else {
          if ((p_uint_buf_23[-0x4f] == 3) ||
             (((int)p_uint_buf_23[-0x4f] < 3 && (*(int *)((p_uint_buf_23[-0x4f] + 1) * 10 + -0x4240) == 0)))) {
            p_uint_buf_23[-0x4e] = 1;
          }
          else {
            p_uint_buf_23[-0x4e] = 0;
          }
          p_uint_buf_23[-0x12] = p_uint_buf_23[-0x4f] * 4;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc3aa;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc3d5;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc3fc;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc423;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc44a;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc470;
          func_0x0000f7e2();
          if (*(int *)(p_uint_buf_23[-0x4f] * 10 + -0x4240) == 0) {
            p_uint_buf_23[-0x4d] = 0;
            p_stack_word_3a = (uint *)0xf40;
            local_buf_pbstack3c = (byte *)0xc4b5;
            func_0x0000f7e2();
          }
          else {
            p_stack_word_3a = (uint *)0xc4d9;
            flightplan_2afe();
            if (*(int *)0xd9a2 == p_uint_buf_23[-0x4f]) {
              p_stack_word_3a = p_uint_buf_23 + -0x49;
              local_buf_pbstack3c = (byte *)0x5;
              p_stack_word_3e = (uint *)0x1;
              local_buf_pbstack40 = (byte *)0x9;
              p_stack_word_42 = (uint *)0x1d;
              local_buf_pbstack44 = (byte *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xae6);
              p_stack_word_46 = (uint *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xae8);
              local_buf_pbstack48 = (byte *)0x1696;
              stack_int_4a = 0xc522;
              func_0x0000f7e2();
            }
            else {
              p_stack_word_3a = p_uint_buf_23 + -0x49;
              local_buf_pbstack3c = (byte *)0x5;
              p_stack_word_3e = (uint *)0x1;
              local_buf_pbstack40 = (byte *)0x9;
              p_stack_word_42 = (uint *)0x1d;
              local_buf_pbstack44 = (byte *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xae6);
              p_stack_word_46 = (uint *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xae8);
              local_buf_pbstack48 = (byte *)0x1696;
              stack_int_4a = 0xc565;
              func_0x0000f7e2();
            }
          }
          p_uint_buf_23[-0x11] = p_uint_buf_23[-0x4f] * 4;
          p_stack_word_3a = (uint *)0xc594;
          func_0x0000f7e2();
          p_uint_buf_23[-0x10] = p_uint_buf_23[-0x4d] & p_uint_buf_23[-0x4e];
          p_stack_word_3a = (uint *)0xc5c3;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xc5ea;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc615;
          func_0x0000f7e2();
          p_uint_buf_23[-0xf] = p_uint_buf_23[-0x11] + -0xaa8;
          p_uint_buf_23[-0xe] = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc646;
          func_0x0000f7e2();
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc671;
          func_0x0000f7e2();
          p_uint_buf_23[-0xd] = p_uint_buf_23[-0x11] + -0xa88;
          p_uint_buf_23[-0xc] = 0x24bd;
          p_stack_word_3a = (uint *)0xf40;
          local_buf_pbstack3c = (byte *)0xc6a1;
          func_0x0000f7e2();
          if (p_uint_buf_23[-0x4e] == 0) {
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(p_uint_buf_23[-0x11] + -0xac6);
            p_stack_word_3e = (uint *)*(undefined2 *)(p_uint_buf_23[-0x11] + -0xac8);
            p_uint_buf_23[-0xb] = p_uint_buf_23[-0x4f] * 0x1e + 0x2d;
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc6eb;
            func_0x0000f7e2();
            p_int_buf_20 = (int *)0x1;
            idx_val_21 = 0x1d;
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)((undefined2 *)p_uint_buf_23[-0xf])[1];
            p_stack_word_3e = (uint *)*(undefined2 *)p_uint_buf_23[-0xf];
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc71b;
            func_0x0000f7e2();
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)((undefined2 *)p_uint_buf_23[-0xd])[1];
            p_stack_word_3e = (uint *)*(undefined2 *)p_uint_buf_23[-0xd];
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc743;
            func_0x0000f7e2();
          }
          else {
            p_stack_word_3a = (uint *)0x1d;
            idx_val_21 = p_uint_buf_23[-0x4f] * 4;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(idx_val_21 + -0xac6);
            p_stack_word_3e = (uint *)*(undefined2 *)(idx_val_21 + -0xac8);
            p_uint_buf_23[-10] = p_uint_buf_23[-0x4f] * 0x1e + 0x2d;
            p_uint_buf_23[-9] = idx_val_21;
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc78e;
            func_0x0000f7e2();
            p_int_buf_20 = (int *)0x1;
            idx_val_21 = 0x1d;
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(p_uint_buf_23[-9] + -0xaa6);
            p_stack_word_3e = (uint *)*(undefined2 *)(p_uint_buf_23[-9] + -0xaa8);
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc7c5;
            func_0x0000f7e2();
            p_stack_word_3a = (uint *)0x1d;
            local_buf_pbstack3c = (byte *)*(undefined2 *)(p_uint_buf_23[-9] + -0xa86);
            p_stack_word_3e = (uint *)*(undefined2 *)(p_uint_buf_23[-9] + -0xa88);
            local_buf_pbstack40 = (byte *)0xf40;
            p_stack_word_42 = (uint *)0xc7f4;
            func_0x0000f7e2();
          }
        }
        idx_val_18 = *(int *)(p_uint_buf_23[-0x4f] * 10 + -0x4240);
        if (idx_val_18 == 0) {
          p_stack_word_3a = (uint *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xac6);
          local_buf_pbstack3c = (byte *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xac8);
          p_stack_word_3e = (uint *)0xf40;
          local_buf_pbstack40 = (byte *)0xcaa2;
          func_0x0000f7e2();
        }
        else if (idx_val_18 == 2) {
          p_stack_word_3a = (uint *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xac6);
          local_buf_pbstack3c = (byte *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xac8);
          p_stack_word_3e = (uint *)0xf40;
          local_buf_pbstack40 = (byte *)0xcad7;
          func_0x0000f7e2();
        }
        else if (idx_val_18 == 1) {
          p_stack_word_3a = (uint *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xac6);
          local_buf_pbstack3c = (byte *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xac8);
          p_stack_word_3e = (uint *)0xf40;
          local_buf_pbstack40 = (byte *)0xcb0c;
          func_0x0000f7e2();
        }
        else {
          p_char_buf_6 = (code *)swi(0x3f);
          byte_code_7 = (*p_char_buf_6)();
          p_uint_buf_23 = (undefined2 *)*p_uint_buf_23;
          p_char_buf_3 = (char *)((int)p_uint_buf_23 + idx_val_21 + 0x6c4);
          *p_char_buf_3 = *p_char_buf_3 + byte_code_7;
        }
        idx_val_28 = 10;
        p_uint_buf_23[-5] = p_uint_buf_23[-0x4f] * 10 + -0x4240;
        p_uint_buf_23[-4] = 0x34b3;
        p_stack_word_3a = (uint *)0xcb4f;
        flightplan_2afe();
        p_stack_word_3a = (uint *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xaa6);
        local_buf_pbstack3c = (byte *)*(undefined2 *)(p_uint_buf_23[-0x4f] * 4 + -0xaa8);
        p_stack_word_3e = (uint *)0x1696;
        local_buf_pbstack40 = (byte *)0xcb83;
        word_val_37 = func_0x0000f7e2();
        idx_val_18 = (int)word_val_37;
        word_val_27 = p_uint_buf_23[-4];
        word_val_11 = *(uint *)(p_uint_buf_23[-5] + 8);
        if (word_val_11 < 7) break;
        p_char_buf_6 = (code *)swi(0x3f);
        byte_code_7 = (*p_char_buf_6)();
        p_uint_buf_24 = (undefined2 *)*p_uint_buf_23;
        p_char_buf_3 = (char *)((int)p_uint_buf_24 + idx_val_21 + 0x6c4);
        *p_char_buf_3 = *p_char_buf_3 + byte_code_7;
        p_uint_buf_24[-0x4a] = saved_ds;
        p_uint_buf_24[-0x4b] = 0xb301;
        *p_uint_buf_23 = 0;
        p_uint_buf_23[-1] = 0xb;
        p_uint_buf_23[-2] = p_uint_buf_24[-0x4a];
        p_uint_buf_23[-3] = p_uint_buf_24[-0x4b];
        p_uint_buf_23[-4] = 5;
        p_uint_buf_23[-5] = 0x1d;
        idx_val_21 = p_uint_buf_24[-0x4f];
        p_uint_buf_23[-6] = *(undefined2 *)(idx_val_21 * 4 + -0xa86);
        p_uint_buf_23[-7] = *(undefined2 *)(idx_val_21 * 4 + -0xa88);
        p_uint_buf_23[-8] = 0xf40;
        local_buf_pbstack40 = (byte *)0xcc55;
        func_0x0000f7e2();
        p_uint_buf_24[-0x4f] = p_uint_buf_24[-0x4f] + 1;
        p_uint_buf_23 = p_uint_buf_24;
      }
      p_byte_buf_16 = (byte *)(word_val_11 * 2);
      switch(word_val_11) {
      case 0:
        word_val_11 = *(uint *)(p_byte_buf_16 + 0xe);
        flag_b_8 = 0;
        if (*(int *)(p_byte_buf_16 + 0x10) == iRam00021862 && word_val_11 == uRam00021860) {
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          CODE_14_near_0C33 = (code)0x1;
          threat_matrix_2d6f();
          CODE_14_near_0C33 = (code)0x0;
          if (*(int *)0xd750 == 5) {
            p_char_buf_6 = (code *)swi(0x3f);
            word_val_11 = (*p_char_buf_6)();
            *(uint *)(p_byte_buf_16 + (int)p_int_buf_20) = *(uint *)(p_byte_buf_16 + (int)p_int_buf_20) | word_val_11;
            p_char_buf_3 = (char *)((int)p_uint_buf_23 + idx_val_21 + 0x4c4);
            *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
          }
          else if (*(int *)0xd750 == 6) {
            p_char_buf_6 = (code *)swi(0x3f);
            word_val_11 = (*p_char_buf_6)();
            *(uint *)(p_byte_buf_16 + (int)p_int_buf_20) = *(uint *)(p_byte_buf_16 + (int)p_int_buf_20) | word_val_11;
            p_char_buf_3 = (char *)((int)p_uint_buf_23 + idx_val_21 + 0x4c4);
            *p_char_buf_3 = *p_char_buf_3 + (char)word_val_11;
          }
          p_char_buf_6 = (code *)swi(0x3f);
          (*p_char_buf_6)();
          p_uint_buf_2 = (uint *)((int)p_uint_buf_23 + idx_val_21 + 0x3c3);
          *p_uint_buf_2 = *p_uint_buf_2 << (flag_b_8 & 0xf) | *p_uint_buf_2 >> 0x10 - (flag_b_8 & 0xf);
          *p_byte_buf_16 = 0x30;
          word_val_11 = func_0x0000d54a();
        }
        return word_val_11;
      case 1:
        do {
        } while ((int)word_val_11 < 0 || p_byte_buf_16 == (byte *)0x0);
        break;
      case 2:
        p_byte_buf_4 = p_byte_buf_16;
        *p_byte_buf_4 = *p_byte_buf_4 << 7 | *p_byte_buf_4 >> 1;
        if (idx_val_28 != 1 && p_byte_buf_16 == (byte *)0x0) goto code_r0x000be8c2;
        do {
          *(undefined2 *)((int)word_val_37 + stack_arg_0000ffe2 + -0x4200) = p_int_buf_20;
          do {
            *(int *)0xbc08 = *(int *)0xbc08 + 1;
            while (*(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)
                   <= *(int *)0xbc08) {
              do {
                *(int *)0xbc06 = *(int *)0xbc06 + 1;
                while (*(int *)(p_uint_buf_23[-0x20] * 10 + -0x423c) <= *(int *)0xbc06) {
                  idx_val_21 = *(int *)(p_uint_buf_23[-0x20] * 10 + -0x423e);
                  *(int *)0xbc06 = idx_val_21;
                  if (0 < *(int *)(idx_val_21 * 2 + -0x262e)) {
                    p_uint_buf_23[-0x1f] = 0;
                    *(undefined2 *)0xbc08 = 0;
                    while (*(int *)0xbc08 <
                           *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                           *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                      word_val_11 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
                      p_uint_buf_23[-0xc] = word_val_11;
                      if (((word_val_11 >> 1 & 1) != 0) || (((uint)p_uint_buf_23[-0xc] >> 3 & 1) != 0)) {
                        if (p_uint_buf_23[-0x1f] == 0) {
                          baud_rate_ed7f();
                        }
                        else {
                          baud_rate_f11e();
                        }
                        p_uint_buf_23[-0x1f] = *(undefined2 *)0xbc08;
                      }
                      *(int *)0xbc08 = *(int *)0xbc08 + 1;
                    }
                    baud_rate_f7e0();
                    *(undefined2 *)0xbc08 = 0;
                    while (*(int *)0xbc08 <
                           *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                           *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                      idx_val_21 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
                      if ((*(int *)(idx_val_21 + -0x4204) < 1) && (*(int *)(idx_val_21 + -0x4204) < 0)) {
                        *(undefined2 *)(idx_val_21 + -0x4204) = 0;
                        *(undefined2 *)(idx_val_21 + -0x4206) = 0;
                        p_char_buf_6 = (code *)swi(0x3f);
                        (*p_char_buf_6)();
                      }
                      *(int *)0xbc08 = *(int *)0xbc08 + 1;
                    }
                  }
                  *(int *)0xbc06 = *(int *)(p_uint_buf_23[-0x20] * 10 + -0x423e) + 1;
                  while (*(int *)0xbc06 < *(int *)(p_uint_buf_23[-0x20] * 10 + -0x423c)) {
                    if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
                      *(undefined2 *)0xbc08 = 0;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        p_uint_buf_17 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec)
                        ;
                        word_val_11 = *p_uint_buf_17;
                        p_uint_buf_23[-9] = word_val_11;
                        if ((word_val_11 & 0x100) != 0) {
                          if (((uint)p_uint_buf_23[-9] >> 1 & 1) == 0) {
                            p_uint_buf_23[-0x1a] = p_uint_buf_17;
                            p_uint_buf_23[-0x19] = 0x34b3;
                            *p_uint_buf_17 = *p_uint_buf_17 & 0xfff7 | 8;
                          }
                          idx_val_21 = *(int *)0xbc08;
                          p_uint_buf_23[-6] = idx_val_21 * 0x7c;
                          idx_val_21 = *(int *)(p_uint_buf_23[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 +
                                   idx_val_21 * 0x7c;
                          word_val_27 = *(undefined2 *)(idx_val_21 + 0x12);
                          idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218 + p_uint_buf_23[-6];
                          *(undefined2 *)(idx_val_18 + 0x14) = *(undefined2 *)(idx_val_21 + 0x14);
                          *(undefined2 *)(idx_val_18 + 0x12) = word_val_27;
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                      p_uint_buf_23[-0x1f] = 0;
                      *(undefined2 *)0xbc08 = 0;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        word_val_11 = *(uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec)
                        ;
                        p_uint_buf_23[-5] = word_val_11;
                        if (((word_val_11 >> 1 & 1) != 0) || (((uint)p_uint_buf_23[-5] >> 3 & 1) != 0)) {
                          if (p_uint_buf_23[-0x1f] == 0) {
                            baud_rate_ed7f();
                          }
                          else {
                            baud_rate_f11e();
                          }
                          p_uint_buf_23[-0x1f] = *(undefined2 *)0xbc08;
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                      baud_rate_f7e0();
                      *(undefined2 *)0xbc08 = 0;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        idx_val_21 = *(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c;
                        if ((*(int *)(idx_val_21 + -0x4204) < 1) && (*(int *)(idx_val_21 + -0x4204) < 0)) {
                          *(undefined2 *)(idx_val_21 + -0x4204) = 0;
                          *(undefined2 *)(idx_val_21 + -0x4206) = 0;
                          p_char_buf_6 = (code *)swi(0x3f);
                          (*p_char_buf_6)();
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                    }
                    *(int *)0xbc06 = *(int *)0xbc06 + 1;
                  }
                  *(undefined2 *)0xbc06 = *(undefined2 *)(p_uint_buf_23[-0x20] * 10 + -0x423e);
                  while( true ) {
                    idx_val_21 = *(int *)0xbc06;
                    p_int_buf_20 = (int *)(p_uint_buf_23[-0x20] * 10 + -0x4240);
                    if (*(int *)(p_uint_buf_23[-0x20] * 10 + -0x423c) <= idx_val_21) break;
                    if (0 < *(int *)(*(int *)0xbc06 * 2 + -0x262e)) {
                      *(undefined2 *)0xbc08 = 2;
                      while (*(int *)0xbc08 <
                             *(int *)(*(int *)0xbc06 * 2 + -0x262e) +
                             *(int *)(*(int *)0xbc06 * 2 + -0x260c)) {
                        idx_val_21 = baud_rate_fe62();
                        if (idx_val_21 != 0) {
                          p_uint_buf_23[-2] = *(int *)0xbc06 * 0x7c0 + -0x4218;
                          p_uint_buf_23[-1] = 0x34b3;
                          flightplan_2afe();
                          p_char_buf_6 = (code *)swi(0x3f);
                          (*p_char_buf_6)();
                        }
                        *(int *)0xbc08 = *(int *)0xbc08 + 1;
                      }
                    }
                    *(int *)0xbc06 = *(int *)0xbc06 + 1;
                  }
                  do {
                    p_uint_buf_23[-0x20] = p_uint_buf_23[-0x20] + 1;
                    if (3 < (int)p_uint_buf_23[-0x20]) {
                      *(undefined2 *)0xbc06 = p_uint_buf_23[-0x22];
                      word_val_11 = p_uint_buf_23[-0x21];
                      *(uint *)0xbc08 = word_val_11;
                      if ((*(int *)0xb4d6 == 0) && (*(int *)0xb4d4 != 0)) {
                        *(undefined2 *)0xb4d6 = 1;
                        p_char_buf_6 = (code *)swi(0x3f);
                        byte_code_7 = (*p_char_buf_6)();
                        p_char_buf_3 = (char *)((int)p_int_buf_20 + idx_val_21);
                        *p_char_buf_3 = *p_char_buf_3 + byte_code_7;
                        word_val_11 = baud_rate_e610();
                      }
                      *(undefined2 *)0xb4d6 = 0;
                      return word_val_11;
                    }
                    p_int_buf_20 = (int *)(p_uint_buf_23[-0x20] * 10 + -0x4240);
                  } while (*p_int_buf_20 == 0);
                  *(undefined2 *)0xbc06 = *(undefined2 *)(p_uint_buf_23[-0x20] * 10 + -0x423e);
                }
              } while (*(int *)(*(int *)0xbc06 * 2 + -0x262e) < 1);
              *(undefined2 *)0xbc08 = 0;
            }
            word_val_27 = baud_rate_fb88();
            *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x4200) = word_val_27;
            p_uint_buf_17 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            p_uint_buf_23[-0x1e] = p_uint_buf_17;
            p_uint_buf_23[-0x1d] = 0x34b3;
            *p_uint_buf_17 = *p_uint_buf_17 & 0xfffb;
            p_uint_buf_17 = (uint *)(*(int *)0xbc06 * 0x7c0 + *(int *)0xbc08 * 0x7c + -0x41ec);
            p_uint_buf_23[-0x1c] = p_uint_buf_17;
            p_uint_buf_23[-0x1b] = 0x34b3;
            *p_uint_buf_17 = *p_uint_buf_17 & 0xfff7;
            idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + *(int *)0xbc08 * 0x7c;
            if ((*(uint *)(idx_val_21 + 0x2c) >> 1 & 1) == 0) {
              *(undefined2 *)(idx_val_21 + 0x12) = 0;
              *(undefined2 *)(idx_val_21 + 0x14) = 0;
            }
            idx_val_21 = *(int *)0xbc08;
            p_uint_buf_23[-0x16] = idx_val_21 * 0x7c;
            idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_21 * 0x7c;
            word_val_11 = *(uint *)(idx_val_21 + 0x2c);
            p_uint_buf_23[-0x15] = word_val_11;
            p_uint_buf_23[-0x13] = 0x34b3;
            if (((word_val_11 >> 1 & 1) != 0) && ((p_uint_buf_23[-0x15] & 0x100) != 0)) {
              idx_val_18 = *(int *)(p_uint_buf_23[-0x20] * 10 + -0x423e) * 0x7c0 + -0x4218 + p_uint_buf_23[-0x16];
              word_val_14 = *(undefined2 *)(idx_val_18 + 0x12);
              word_val_27 = p_uint_buf_23[-0x13];
              *(undefined2 *)(idx_val_21 + 0x14) = *(undefined2 *)(idx_val_18 + 0x14);
              *(undefined2 *)(idx_val_21 + 0x12) = word_val_14;
            }
            idx_val_21 = *(int *)0xbc08;
            p_uint_buf_23[-0x12] = idx_val_21 * 0x7c;
            idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218 + idx_val_21 * 0x7c;
            word_val_11 = *(uint *)(idx_val_21 + 0x2c);
            p_uint_buf_23[-0x10] = 0x34b3;
          } while (((word_val_11 & 1) == 0) || ((word_val_11 & 0x100) == 0));
          idx_val_18 = p_uint_buf_23[-0x12];
          idx_val_28 = *(int *)(p_uint_buf_23[-0x20] * 10 + -0x423e);
          p_uint_buf_23[-0xe] = 0x34b3;
          *(undefined2 *)(idx_val_21 + 0x16) = *(undefined2 *)(idx_val_28 * 0x7c0 + idx_val_18 + -0x4202);
          p_uint_buf_23[-0xd] = *(int *)0xbc08 * 0x7c;
code_r0x000be8c2:
          p_int_buf_20 = (int *)baud_rate_fb88();
          stack_arg_0000ffe2 = *(int *)0xbc08 * 0x7c;
          word_val_37 = CONCAT22(0x34b3,*(int *)0xbc06 * 0x7c0);
        } while( true );
      case 3:
        do {
          if ((((int)(char)p_byte_buf_16[2] == p_uint_buf_23[-0x68]) &&
              ((int)p_uint_buf_23[-0x67] <= (int)(char)p_byte_buf_16[3])) &&
             ((int)(char)p_byte_buf_16[3] < (int)p_uint_buf_23[-0x66])) {
            idx_val_21 = p_uint_buf_23[-0x6b];
            p_uint_buf_23[idx_val_21 + -0x2a] = (int)(char)p_byte_buf_16[3];
            p_uint_buf_23[idx_val_21 + -0x32] = 1;
            p_uint_buf_23[-0x6b] = p_uint_buf_23[-0x6b] + 1;
          }
          do {
            idx_val_28 = p_uint_buf_23[-0x65] * idx_val_28;
            if (((*(char *)(idx_val_28 + 0x4ff0) == '\x01') &&
                ((int)*(char *)(idx_val_28 + 0x4fee) == p_uint_buf_23[-0x68])) &&
               (((int)p_uint_buf_23[-0x67] <= (int)*(char *)(idx_val_28 + 0x4fef) &&
                ((int)*(char *)(idx_val_28 + 0x4fef) < (int)p_uint_buf_23[-0x66])))) {
              idx_val_21 = p_uint_buf_23[-0x6b];
              p_uint_buf_23[idx_val_21 + -0x2a] = (int)*(char *)(idx_val_28 + 0x4fef);
              p_uint_buf_23[idx_val_21 + -0x32] = 0;
              p_uint_buf_23[-0x6b] = p_uint_buf_23[-0x6b] + 1;
            }
            do {
              p_uint_buf_23[-0x65] = p_uint_buf_23[-0x65] + 1;
LAB_b000_004f:
              if (iRam00020820 <= (int)p_uint_buf_23[-0x65]) {
                p_uint_buf_23[-0x6c] = 1;
                do {
                  if (p_uint_buf_23[-0x6c] == 0) goto LAB_b000_0198;
                  p_uint_buf_23[-0x6c] = 0;
                  p_uint_buf_23[-0x65] = 0;
                  while ((int)p_uint_buf_23[-0x65] < p_uint_buf_23[-0x6b] + -1) {
                    idx_val_21 = p_uint_buf_23[-0x65];
                    idx_val_18 = p_uint_buf_23[idx_val_21 + -0x2a];
                    idx_val_28 = p_uint_buf_23[-0x65];
                    p_uint_buf_23[-0x16] = p_uint_buf_23 + idx_val_21 + -0x2a;
                    idx_val_10 = p_uint_buf_23[idx_val_28 + -0x29];
                    p_uint_buf_23[-0x13] = p_uint_buf_23 + idx_val_28 + -0x29;
                    if (idx_val_18 < idx_val_10) {
                      p_uint_buf_23[-0x6c] = idx_val_18;
                      *(int *)p_uint_buf_23[-0x16] = idx_val_10;
                      *(int *)p_uint_buf_23[-0x13] = idx_val_18;
                      word_val_27 = p_uint_buf_23[idx_val_21 + -0x32];
                      p_uint_buf_23[-0x6c] = word_val_27;
                      p_uint_buf_23[idx_val_21 + -0x32] = p_uint_buf_23[idx_val_28 + -0x31];
                      p_uint_buf_23[idx_val_28 + -0x31] = word_val_27;
                      p_uint_buf_23[-0x6c] = 1;
                    }
                    p_uint_buf_23[-0x65] = p_uint_buf_23[-0x65] + 1;
                  }
                } while( true );
              }
              idx_val_28 = 6;
              idx_val_21 = p_uint_buf_23[-0x65] * 6;
              word_val_27 = 0x34b3;
              p_byte_buf_16 = (byte *)(idx_val_21 + 0x4fec);
            } while (((int)*(char *)(idx_val_21 + 0x4fed) != p_uint_buf_23[-0x69]) ||
                    ((int)(char)*p_byte_buf_16 != p_uint_buf_23[-0x6a]));
          } while (*(char *)(idx_val_21 + 0x4ff0) != '\x03');
        } while( true );
      case 4:
        do {
          if ((idx_val_18 != 0) && (p_uint_buf_23[-10] = iRam0001ff24, (int)p_uint_buf_23[-0xb] < iRam0001ff24)) {
            p_uint_buf_23[-0xb] = iRam0001ff24;
            p_uint_buf_23[-8] = 3;
          }
          while( true ) {
            do {
              if ((*(byte *)(p_uint_buf_23 + -5) & 0x90) != 0) {
                if (*(int *)0xda8 == 0) {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) &&
                     (p_uint_buf_23[-10] = iRam0001ff26, (int)p_uint_buf_23[-0xb] < iRam0001ff26)) {
                    p_uint_buf_23[-0xb] = iRam0001ff26;
                    p_uint_buf_23[-8] = 4;
                  }
                }
                else {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) &&
                     (p_uint_buf_23[-10] = iRam0001ff26, (int)p_uint_buf_23[-0xb] < iRam0001ff26)) {
                    p_uint_buf_23[-0xb] = iRam0001ff26;
                    p_uint_buf_23[-8] = 4;
                  }
                }
              }
              if ((*(byte *)(p_uint_buf_23 + -4) & 0x81) != 0) {
                idx_val_21 = iRam0001ff28 >> ((byte)p_uint_buf_23[-2] & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 5;
                }
              }
              if ((*(byte *)(p_uint_buf_23 + -4) & 0x82) != 0) {
                idx_val_21 = iRam0001ff2a >> ((byte)p_uint_buf_23[-2] & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 6;
                }
              }
              if ((*(byte *)(p_uint_buf_23 + -4) & 0x84) != 0) {
                idx_val_21 = iRam0001ff2c >> ((byte)p_uint_buf_23[-2] & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 7;
                }
              }
              if ((*(byte *)(p_uint_buf_23 + -4) & 0x88) != 0) {
                idx_val_21 = iRam0001ff2e >> ((byte)p_uint_buf_23[-2] & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 8;
                }
              }
              if (((*(byte *)(p_uint_buf_23 + -4) & 0x90) != 0) && (*(int *)0xa0c2 == 0)) {
                idx_val_21 = iRam0001ff30 >> ((byte)p_uint_buf_23[-2] & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 9;
                }
              }
              if ((*(byte *)(p_uint_buf_23 + -4) & 0xa0) != 0) {
                idx_val_21 = iRam0001ff32 >> ((byte)p_uint_buf_23[-3] & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 10;
                }
              }
              if ((p_uint_buf_23[-0xb] != 0) && (-1 < (int)p_uint_buf_23[-8])) {
                if ((*(byte *)(p_uint_buf_23[-9] + 0x5370) & 0xf) == 0) {
                  p_uint_buf_23[-0xb] = p_uint_buf_23[-0xb] + 0x10;
                }
                else {
                  p_uint_buf_23[-0xb] = p_uint_buf_23[-0xb] + (*(byte *)(p_uint_buf_23[-9] + 0x5370) & 0xf);
                }
                convoy_routes_828d();
              }
              do {
                do {
                  p_uint_buf_23[-9] = p_uint_buf_23[-9] + 1;
                  iRam000302c2 = iRam000302c2 + 1;
                  if (iRam000302c2 == 0x20) {
                    iRam000302c4 = iRam000302c4 + 1;
                    iRam000302c2 = 0;
                    if (iRam000302c4 == 0x20) {
                      iRam000302c4 = 0;
                      return 1;
                    }
                  }
                  idx_val_21 = func_0x00002300();
                  if (idx_val_21 != 0) {
                    return 0;
                  }
                  flag_b_8 = *(byte *)((int)*(undefined4 *)0xdbc + p_uint_buf_23[-9]);
                  p_uint_buf_23[-1] = (uint)flag_b_8;
                } while ((flag_b_8 & 0x80) != 0x80);
                p_uint_buf_23[-0xb] = 0xffff;
                p_uint_buf_23[-8] = 0xffff;
                p_uint_buf_23[-5] = p_uint_buf_23[-1] & 0x7f;
                p_uint_buf_23[-4] = *(byte *)((int)*(undefined4 *)0xdc0 + p_uint_buf_23[-9]) & 0x7f;
                p_uint_buf_23[-3] = (uint)*(byte *)(p_uint_buf_23[-9] + -0x6210);
                word_val_27 = func_0x00012438();
                p_uint_buf_23[-2] = word_val_27;
              } while ((p_uint_buf_23[-5] == 0) && (p_uint_buf_23[-4] == 0));
              if ((p_uint_buf_23[-5] & 0x81) != 0) {
                idx_val_21 = iRam0001ff1e >> ((byte)word_val_27 & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 0;
                }
              }
              if ((*(byte *)(p_uint_buf_23 + -5) & 0x82) != 0) {
                if (*(int *)0xda8 == 0) {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) &&
                     (p_uint_buf_23[-10] = iRam0001ff20, (int)p_uint_buf_23[-0xb] < iRam0001ff20)) {
                    p_uint_buf_23[-0xb] = iRam0001ff20;
                    p_uint_buf_23[-8] = 1;
                  }
                }
                else {
                  idx_val_21 = func_0x00012125();
                  if ((idx_val_21 != 0) &&
                     (p_uint_buf_23[-10] = iRam0001ff20, (int)p_uint_buf_23[-0xb] < iRam0001ff20)) {
                    p_uint_buf_23[-0xb] = iRam0001ff20;
                    p_uint_buf_23[-8] = 1;
                  }
                }
              }
              if ((*(byte *)(p_uint_buf_23 + -5) & 0x84) != 0) {
                idx_val_21 = iRam0001ff22 >> ((byte)p_uint_buf_23[-2] & 0x1f);
                p_uint_buf_23[-10] = idx_val_21;
                if ((int)p_uint_buf_23[-0xb] < idx_val_21) {
                  p_uint_buf_23[-0xb] = idx_val_21;
                  p_uint_buf_23[-8] = 2;
                }
              }
            } while ((*(byte *)(p_uint_buf_23 + -5) & 0x88) == 0);
            if (*(int *)0xda8 == 0) break;
            idx_val_21 = func_0x00012125();
            if ((idx_val_21 != 0) && (p_uint_buf_23[-10] = iRam0001ff24, (int)p_uint_buf_23[-0xb] < iRam0001ff24)) {
              p_uint_buf_23[-0xb] = iRam0001ff24;
              p_uint_buf_23[-8] = 3;
            }
          }
          idx_val_18 = func_0x00012125();
        } while( true );
      case 5:
        goto code_r0x000b047f;
      case 6:
      }
      word_val_11 = func_0x0000f7e2();
      return word_val_11;
    case 0xd:
      do {
        if (*(int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + arg_4) == 6) {
          stack_word_90._0_2_ = 200;
        }
        else {
          stack_word_90._0_2_ = 0x1a4;
        }
        while( true ) {
          stack_word_90._2_2_ = 0;
          idx_val_18 = stack_word_94._2_2_ * 0x7c;
          p_int_buf_20 = (int *)(*(int *)0xbc06 * 0x7c0 + idx_val_18 + -0x4202);
          idx_val_21 = *p_int_buf_20;
          if (idx_val_21 < 0 || idx_val_21 != (int)stack_word_90) {
            *p_int_buf_20 = (int)stack_word_90;
            word_val_27 = baud_rate_fb88();
            *(undefined2 *)(*(int *)0xbc06 * 0x7c0 + idx_val_18 + -0x4200) = word_val_27;
            *(undefined2 *)0xb4d4 = 1;
          }
          do {
            if (stack_word_94._2_2_ == 1) {
              idx_val_21 = *(int *)0xbc06 * 0x7c0;
              stack_word_88 = *(uint *)(idx_val_21 + -0x4138) - *(uint *)(idx_val_21 + -0x41b4);
              stack_int_86 = (*(int *)(idx_val_21 + -0x4136) - *(int *)(idx_val_21 + -0x41b2)) -
                          (uint)(*(uint *)(idx_val_21 + -0x4138) < *(uint *)(idx_val_21 + -0x41b4));
              stack_word_8c._0_2_ = *(int *)(idx_val_21 + -0x4184);
              stack_word_8c._2_2_ = (int)stack_word_8c >> 0xf;
              long_val_38 = ui_controls_101a();
              stack_word_84 = long_val_38;
              word_val_37 = ui_controls_0f78();
              flag_b_30 = stack_word_88 < (uint)word_val_37;
              stack_word_88 = stack_word_88 - (uint)word_val_37;
              stack_int_86 = (stack_int_86 - (int)((ulong)word_val_37 >> 0x10)) - (uint)flag_b_30;
              if ((stack_int_86 < 0) || ((stack_int_86 < 1 && (stack_word_88 == 0)))) {
                p_char_buf_6 = (code *)swi(0x3f);
                (*p_char_buf_6)();
              }
              else {
                ui_controls_0f78();
                ui_controls_0f78();
                long_val_38 = ui_controls_101a();
                stack_word_84 = stack_word_84 + long_val_38;
              }
            }
            else {
              idx_val_21 = *(int *)0xbc06 * 0x7c0 + -0x4218;
              idx_val_18 = idx_val_21 + stack_word_94._2_2_ * 0x7c;
              idx_val_21 = idx_val_21 + (stack_word_94._2_2_ + -1) * 0x7c;
              p_uint_buf_2 = (uint *)(idx_val_21 + 100);
              stack_word_88 = *(uint *)(idx_val_18 + 100) - *p_uint_buf_2;
              stack_int_86 = (*(int *)(idx_val_18 + 0x66) - *(int *)(idx_val_21 + 0x66)) -
                          (uint)(*(uint *)(idx_val_18 + 100) < *p_uint_buf_2);
              stack_word_8c._0_2_ = *(int *)(idx_val_18 + 0x18);
              stack_word_8c._2_2_ = (int)stack_word_8c >> 0xf;
              ui_controls_0f78();
              ui_controls_0f78();
              long_val_38 = ui_controls_101a();
              stack_word_84 = long_val_38;
            }
            idx_val_18 = *(int *)0xbc06 * 0x7c0 + -0x4218;
            stack_word_4 = (uint *)0x34b3;
            idx_val_21 = idx_val_18 + (stack_word_94._2_2_ + -1) * 0x7c;
            long_val_38 = stack_word_84 +
                     CONCAT22(*(undefined2 *)(idx_val_21 + 0x14),*(undefined2 *)(idx_val_21 + 0x12));
            idx_val_18 = idx_val_18 + stack_word_94._2_2_ * 0x7c;
            *(undefined2 *)(idx_val_18 + 0x14) = (int)((ulong)long_val_38 >> 0x10);
            *(undefined2 *)(idx_val_18 + 0x12) = (int)long_val_38;
            stack_word_94._2_2_ = stack_word_94._2_2_ + 1;
            word_val_11 = *(int *)(*(int *)0xbc06 * 2 + -0x262e) + *(int *)(*(int *)0xbc06 * 2 + -0x260c)
            ;
            if ((int)word_val_11 <= stack_word_94._2_2_) {
              return word_val_11;
            }
            p_int_buf_20 = (int *)(*(int *)0xbc06 * 0x7c0 + -0x4218 + stack_word_94._2_2_ * 0x7c);
          } while ((*(byte *)(p_int_buf_20 + 0x16) & 1) != 0);
          if (*p_int_buf_20 != 3) break;
          if (p_int_buf_20[0x13] == 8) {
            stack_word_90._0_2_ = 0x226;
          }
          else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_word_94._2_2_ * 0x7c + -0x41f2) == 10) {
            stack_word_90._0_2_ = 0x1a4;
          }
          else if (*(int *)(*(int *)0xbc06 * 0x7c0 + stack_word_94._2_2_ * 0x7c + -0x41f2) == 4) {
            stack_word_90._0_2_ = 0xfa;
          }
          else {
            stack_word_90._0_2_ = 0x226;
          }
        }
        arg_4 = stack_word_94._2_2_ * 0x7c;
      } while( true );
    case 0xe:
      goto code_r0x000b8689;
    }
    break;
  case 5:
    p_char_buf_19[idx_val_21] = p_char_buf_19[idx_val_21] + *(char *)(idx_val_18 + 0x30);
    if ((int)word_val_11 < 1) {
      word_val_11 = 0xffff;
      *(undefined2 *)(stack_word_84._2_2_ * 0x22 + -0x5aa8) = 0xffff;
      *(undefined2 *)(stack_word_84._2_2_ * 0x22 + -0x5aa4) = 0xffff;
    }
    return word_val_11;
  case 7:
    LOCK();
    p_char_buf_19[idx_val_21] = extra_ret_dh_00;
    UNLOCK();
    byte_code_7 = (**(code **)(p_char_buf_19 + idx_val_21))();
    LOCK();
    (&stack0xfffe)[idx_val_21] = extra_ret_dh;
    UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000b0645. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    word_val_11 = (*(code *)*(undefined2 *)
                        (CONCAT11((char)((uint)p_char_buf_19 >> 8) + byte_code_7,(char)p_char_buf_19) + idx_val_21))();
    return word_val_11;
  case 8:
    stack_word_d8._2_2_ = word_val_11;
    stack_word_d4._0_2_ = (int)arg_3 / 2;
    if ((arg_2 & 0x10000) == 0) {
      stack_word_d4._2_2_ = 0x10;
    }
    else {
      stack_word_d4._2_2_ = 0x30;
    }
    if ((arg_3 & 1) == 0) {
      stack_word_d0._0_2_ = 0x30;
      stack_word_d0._2_2_ = 0x40;
    }
    else {
      stack_word_d0._0_2_ = 0x10;
      stack_word_d0._2_2_ = 0x20;
    }
    stack_word_d8._0_2_ = 0;
    stack_word_cc._0_2_ = 0;
    goto LAB_b000_004f;
  case 9:
    goto code_r0x000b037c;
  }
  idx_val_26 = (int)((ulong)word_val_37 >> 0x10);
  idx_val_10 = 0;
  idx_val_21 = idx_val_10;
  func_0x00019ada();
  word_val_35 = ui_controls_2b91();
  stack_word_58 = (undefined2)((ulong)word_val_35 >> 0x10);
  local_buf_aistack66[5] = (int)word_val_35;
  stack_int_5a = idx_val_10;
  stack_int_56 = idx_val_21;
  func_0x00019ada();
  p_stack_word_3e = (uint *)0x191d;
  local_buf_pbstack40 = (byte *)0x2706;
  local_buf_pbstack3c = (byte *)extra_ret_dx;
  p_stack_word_3a = (uint *)idx_val_10;
  func_0x00019e2a();
  p_stack_word_3e = (uint *)0x191d;
  local_buf_pbstack40 = (byte *)0x270b;
  ui_controls_25df();
  p_stack_word_3e = (uint *)0x191d;
  local_buf_pbstack40 = (byte *)0x2710;
  stack_word_e0 = func_0x00019d84();
  p_stack_word_3e = (uint *)local_buf_aistack66[1];
  local_buf_pbstack40 = (byte *)local_buf_aistack66[4];
  p_stack_word_42 = (uint *)local_buf_aistack66[2];
  local_buf_pbstack44 = (byte *)local_buf_aistack66[3];
  p_stack_word_46 = (uint *)0x191d;
  local_buf_pbstack48 = (byte *)0x272d;
  word_val_35 = func_0x0001b001();
  local_buf_pbstack44 = (byte *)((ulong)word_val_35 >> 0x10);
  p_stack_word_3e = (uint *)word_val_35;
  word_val_14 = 0;
  p_stack_word_46 = (uint *)0x1afc;
  local_buf_pbstack48 = (byte *)0x2741;
  word_val_27 = word_val_14;
  word_val_35 = func_0x00019ada();
  local_buf_pbstack4c = (byte *)((ulong)word_val_35 >> 0x10);
  p_stack_word_46 = (uint *)word_val_35;
  stack_word_4e = 0x191d;
  local_buf_pbstack50 = (byte *)0x2756;
  idx_val_21 = stack_int_5a;
  idx_val_10 = stack_int_56;
  stack_int_4a = word_val_14;
  local_buf_pbstack48 = (byte *)word_val_27;
  word_val_35 = func_0x00019ada();
  local_buf_pbstack54 = (byte *)((ulong)word_val_35 >> 0x10);
  stack_word_4e = (undefined2)word_val_35;
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2765;
  stack_int_52 = idx_val_21;
  local_buf_pbstack50 = (byte *)idx_val_10;
  func_0x00019e2a();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x276a;
  func_0x00019760();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x276f;
  stack_word_dc = func_0x00019d84();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2782;
  func_0x00019e2a();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2787;
  func_0x00019d84();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2794;
  word_val_35 = stack_word_e0;
  func_0x0001a311();
  stack_int_56 = 0x191d;
  stack_word_58 = 0x2799;
  word_val_36 = ui_controls_2b91();
  stack_int_5a = (int)((ulong)word_val_35 >> 0x10);
  stack_word_58 = (undefined2)word_val_35;
  local_buf_aistack66[5] = (int)((ulong)word_val_36 >> 0x10);
  stack_int_56 = (int)word_val_36;
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27a8;
  func_0x00019e2a();
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27ad;
  func_0x00019d84();
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27ba;
  word_val_35 = stack_word_dc;
  func_0x0001a311();
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x27bf;
  word_val_36 = ui_controls_2b91();
  local_buf_aistack66[2] = (int)((ulong)word_val_35 >> 0x10);
  local_buf_aistack66[3] = (int)word_val_35;
  local_buf_aistack66[1] = (int)((ulong)word_val_36 >> 0x10);
  local_buf_aistack66[4] = (int)word_val_36;
  local_buf_aistack66[0] = 0x191d;
  stack_int_68 = 0x27c8;
  func_0x0001c1ab();
  stack_int_56 = 0x1afc;
  stack_word_58 = 0x27d0;
  stack_word_d0 = func_0x00019d84();
  if (stack_arg_0000001c == 0) {
    stack_int_56 = 0x191d;
    stack_word_58 = 0x2814;
    word_val_36 = ui_controls_2b91();
    stack_int_5a = (int)((ulong)word_val_35 >> 0x10);
    stack_word_58 = (undefined2)word_val_35;
    local_buf_aistack66[5] = (int)((ulong)word_val_36 >> 0x10);
    stack_int_56 = (int)word_val_36;
    word_val_27 = 0x5444;
    word_val_14 = 0x21fb;
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x2829;
    func_0x00019760();
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x282e;
    word_val_35 = func_0x00019d84();
  }
  else {
    stack_int_56 = 0x191d;
    stack_word_58 = 0x27e3;
    word_val_36 = ui_controls_2b91();
    stack_int_5a = (int)((ulong)word_val_35 >> 0x10);
    stack_word_58 = (undefined2)word_val_35;
    local_buf_aistack66[5] = (int)((ulong)word_val_36 >> 0x10);
    stack_int_56 = (int)word_val_36;
    word_val_27 = 0x5444;
    word_val_14 = 0x21fb;
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x27f8;
    ui_controls_25bb();
    local_buf_aistack66[4] = 0x191d;
    local_buf_aistack66[3] = 0x27fd;
    word_val_35 = func_0x00019d84();
  }
  local_buf_aistack66[4] = 0x191d;
  local_buf_aistack66[3] = 0x2843;
  stack_word_d0 = word_val_35;
  word_val_35 = ui_controls_2b91();
  local_buf_aistack66[1] = (int)((ulong)word_val_35 >> 0x10);
  local_buf_aistack66[4] = (int)word_val_35;
  local_buf_aistack66[0] = 0x191d;
  stack_int_68 = 0x2858;
  local_buf_aistack66[2] = word_val_27;
  local_buf_aistack66[3] = word_val_14;
  local_buf_pbstack54 = (byte *)local_buf_aistack66[4];
  stack_int_52 = word_val_27;
  local_buf_pbstack50 = (byte *)local_buf_aistack66[1];
  stack_word_4e = word_val_14;
  word_val_35 = func_0x0001b078();
  local_buf_aistack66[1] = (int)((ulong)word_val_35 >> 0x10);
  local_buf_aistack66[4] = (int)word_val_35;
  idx_val_10 = 0;
  local_buf_aistack66[0] = 0x1afc;
  stack_int_68 = 0x286c;
  idx_val_21 = idx_val_10;
  local_buf_aistack66[2] = word_val_27;
  local_buf_aistack66[3] = word_val_14;
  word_val_35 = func_0x00019ada();
  stack_word_6c = (undefined2)((ulong)word_val_35 >> 0x10);
  local_buf_aistack66[0] = (int)word_val_35;
  stack_word_6e = 0x191d;
  stack_int_70 = 0x287d;
  stack_int_6a = idx_val_10;
  stack_int_68 = idx_val_21;
  word_val_35 = ui_controls_2b91();
  local_buf_pbstack48 = (byte *)((ulong)word_val_35 >> 0x10);
  local_buf_pbstack4c = (byte *)word_val_35;
  stack_word_6e = 0x191d;
  stack_int_70 = 0x288e;
  stack_int_4a = idx_val_10;
  p_stack_word_46 = (uint *)idx_val_21;
  word_val_35 = func_0x00019ada();
  stack_word_76._2_2_ = (undefined2)((ulong)word_val_35 >> 0x10);
  stack_word_6e = (undefined2)word_val_35;
  stack_word_76._0_2_ = 0x191d;
  stack_word_7a._2_2_ = 0x289d;
  stack_int_72 = idx_val_10;
  stack_int_70 = idx_val_21;
  word_val_35 = func_0x00019e2a();
  local_buf_pbstack40 = (byte *)((ulong)word_val_35 >> 0x10);
  local_buf_pbstack44 = (byte *)word_val_35;
  stack_word_76._0_2_ = 0x191d;
  stack_word_7a._2_2_ = 0x28ae;
  p_stack_word_42 = (uint *)idx_val_10;
  p_stack_word_3e = (uint *)idx_val_21;
  func_0x00019760();
  stack_word_76._0_2_ = 0x191d;
  stack_word_7a._2_2_ = 0x28b3;
  word_val_35 = func_0x00019d84();
  stack_word_76._0_2_ = local_buf_pbstack54;
  stack_word_7a._2_2_ = stack_word_4e;
  stack_word_7a._0_2_ = stack_int_52;
  stack_int_7c = (int)local_buf_pbstack50;
  stack_int_7e = 0x191d;
  stack_int_80 = 0x28d0;
  idx_val_21 = stack_int_52;
  word_val_27 = stack_word_4e;
  stack_word_e0 = word_val_35;
  word_val_35 = func_0x0001b001();
  stack_int_7c = (int)((ulong)word_val_35 >> 0x10);
  stack_word_76._0_2_ = (undefined2)word_val_35;
  word_val_15 = 0;
  stack_int_7e = 0x1afc;
  stack_int_80 = 0x28e4;
  word_val_14 = word_val_15;
  stack_word_7a._0_2_ = idx_val_21;
  stack_word_7a._2_2_ = word_val_27;
  word_val_35 = func_0x00019ada();
  stack_word_84._0_2_ = (undefined2)((ulong)word_val_35 >> 0x10);
  stack_int_7e = (int)word_val_35;
  stack_int_86 = 0x191d;
  stack_word_88 = 0x28f9;
  idx_val_21 = stack_int_4a;
  p_uint_buf_17 = p_stack_word_46;
  stack_word_84._2_2_ = word_val_15;
  stack_int_80 = word_val_14;
  word_val_35 = func_0x00019ada();
  stack_word_8c._0_2_ = (int)((ulong)word_val_35 >> 0x10);
  stack_int_86 = (int)word_val_35;
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x2908;
  stack_word_8c._2_2_ = idx_val_21;
  stack_word_88 = (uint)p_uint_buf_17;
  local_buf_pbstack3c = (byte *)func_0x00019e2a();
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x2919;
  p_stack_word_3a = (uint *)idx_val_21;
  func_0x00019760();
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x291e;
  word_val_35 = func_0x00019d84();
  stack_word_90._2_2_ = 0x191d;
  stack_word_90._0_2_ = 0x2931;
  stack_word_dc = word_val_35;
  word_val_35 = func_0x00019e2a();
  stack_word_94._0_2_ = (undefined2)((ulong)word_val_35 >> 0x10);
  stack_word_90._2_2_ = (undefined2)word_val_35;
  stack_int_96 = (int)local_buf_pbstack54;
  p_stack_word_98 = (uint *)stack_word_4e;
  stack_word_9a = stack_int_52;
  stack_word_9c = local_buf_pbstack50;
  stack_word_9e = 0x191d;
  stack_int_a0 = 0x2956;
  idx_val_10 = stack_int_52;
  word_val_27 = stack_word_4e;
  stack_word_94._2_2_ = idx_val_21;
  stack_word_90._0_2_ = (int)p_uint_buf_17;
  word_val_35 = func_0x0001b078();
  stack_word_9c = (undefined2)((ulong)word_val_35 >> 0x10);
  stack_int_96 = (int)word_val_35;
  word_val_15 = 0;
  stack_word_9e = 0x1afc;
  stack_int_a0 = 0x296a;
  word_val_14 = word_val_15;
  stack_word_9a = idx_val_10;
  p_stack_word_98 = (uint *)word_val_27;
  word_val_35 = func_0x00019ada();
  stack_word_a4 = (undefined2)((ulong)word_val_35 >> 0x10);
  stack_word_9e = (undefined2)word_val_35;
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x297f;
  idx_val_21 = stack_int_4a;
  p_uint_buf_17 = p_stack_word_46;
  stack_word_a2 = word_val_15;
  stack_int_a0 = word_val_14;
  func_0x00019ada();
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x2984;
  ui_controls_25bb();
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x2989;
  stack_word_d8 = func_0x00019d84();
  stack_word_a6 = 0x191d;
  stack_int_a8 = 0x299c;
  word_val_35 = func_0x00019e2a();
  stack_word_ac = (undefined2)((ulong)word_val_35 >> 0x10);
  stack_word_a6 = (undefined2)word_val_35;
  stack_word_ae = local_buf_pbstack54;
  stack_word_b0 = stack_word_4e;
  stack_word_b2 = stack_int_52;
  stack_word_b4 = local_buf_pbstack50;
  stack_word_b6 = 0x191d;
  stack_word_b8 = 0x29c1;
  idx_val_10 = stack_int_52;
  word_val_27 = stack_word_4e;
  stack_int_aa = idx_val_21;
  stack_int_a8 = (int)p_uint_buf_17;
  word_val_35 = func_0x0001b001();
  stack_word_b4 = (undefined2)((ulong)word_val_35 >> 0x10);
  stack_word_ae = (undefined2)word_val_35;
  word_val_15 = 0;
  stack_word_b6 = 0x1afc;
  stack_word_b8 = 0x29d5;
  word_val_14 = word_val_15;
  stack_word_b2 = idx_val_10;
  stack_word_b0 = word_val_27;
  word_val_35 = func_0x00019ada();
  stack_int_bc = (int)((ulong)word_val_35 >> 0x10);
  stack_word_b6 = (undefined2)word_val_35;
  stack_int_be = 0x191d;
  stack_word_c0 = 0x29ea;
  p_uint_buf_17 = p_stack_word_46;
  stack_int_ba = word_val_15;
  stack_word_b8 = word_val_14;
  func_0x00019ada();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x29ef;
  ui_controls_25bb();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x29f4;
  stack_word_d4 = func_0x00019d84();
  stack_int_be = arg_7;
  stack_word_c0 = arg_5;
  stack_word_c4._2_2_ = 0x191d;
  stack_word_c4._0_2_ = 0x2a0f;
  ui_controls_2b91();
  stack_word_c4._2_2_ = 0x191d;
  stack_word_c4._0_2_ = 0x2a20;
  stack_word_c4._2_2_ = map_view_0048();
  stack_word_c4._0_2_ = 0x191d;
  stack_word_c8._2_2_ = 0x2a2e;
  ui_controls_2b91();
  stack_word_c4._0_2_ = 0x191d;
  stack_word_c8._2_2_ = 0x2a3f;
  idx_val_10 = (int)p_uint_buf_17;
  stack_word_c4._0_2_ = map_view_0048();
  stack_word_c8._2_2_ = 0x191d;
  stack_word_c8._0_2_ = 0x2a45;
  func_0x00014b08();
  stack_int_be = 0x14b0;
  stack_word_c0 = 0x2a55;
  ui_controls_2b91();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2a66;
  stack_int_be = map_view_0048();
  stack_word_c0 = 0x191d;
  stack_word_c4._2_2_ = 0x2a74;
  ui_controls_2b91();
  stack_word_c0 = 0x191d;
  stack_word_c4._2_2_ = 0x2a85;
  stack_word_c0 = map_view_0048();
  stack_word_c4._2_2_ = arg_3;
  stack_word_c8._2_2_ = 0x191d;
  stack_word_c8._0_2_ = 0x2a91;
  stack_word_c4._0_2_ = idx_val_18;
  func_0x00014b08();
  stack_int_be = (undefined2)stack_word_e0;
  stack_word_c0 = stack_word_e0._2_2_;
  stack_word_c4._2_2_ = 0x14b0;
  stack_word_c4._0_2_ = 0x2aaf;
  func_0x00019d84();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2aba;
  map_view_0506();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2ac4;
  map_view_0663();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2ac9;
  ui_controls_2b91();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2ace;
  word_val_35 = map_view_0077();
  stack_int_be = (int)stack_word_dc;
  stack_word_c0 = stack_word_dc._2_2_;
  stack_word_c4._2_2_ = 0x191d;
  stack_word_c4._0_2_ = 0x2aef;
  func_0x00019d84();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2afa;
  map_view_0506();
  byte_code_29 = '\0';
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b04;
  map_view_0663();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b09;
  ui_controls_2b91();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b0e;
  word_val_36 = map_view_0077();
  stack_int_be = 0x191d;
  stack_word_c0 = 0x2b25;
  stack_int_be = map_view_0048();
  stack_word_c0 = stack_arg_0000001c;
  stack_word_cc._2_2_ = 0x191d;
  stack_word_cc._0_2_ = 0x2b49;
  stack_word_4 = (uint *)stack_int_be;
  stack_word_c8 = word_val_35;
  stack_word_c4 = word_val_36;
  stack_word_cc = map_view_0077();
  stack_word_d0._2_2_ = 0x191d;
  stack_word_d0._0_2_ = 0x2b5c;
  stack_word_d0 = map_view_0077();
  stack_word_d4._2_2_ = arg_4;
  stack_word_d4._0_2_ = arg_3;
  p_char_buf_6 = (code *)swi(0x3f);
  stack_word_d8._0_2_ = idx_val_18;
  stack_word_d8._2_2_ = idx_val_28;
  byte_code_7 = (*p_char_buf_6)();
  idx_val_21 = stack_word_d8._2_2_;
  (&stack0x1cc2)[idx_val_26] =
       (&stack0x1cc2)[idx_val_26] + ((byte_code_7 - *(char *)((int)p_uint_buf_17 + (int)word_val_37)) - byte_code_29);
  stack_word_d8._2_2_ = (uint)stack_word_d8;
  stack_word_d8._0_2_ = idx_val_21;
  stack_word_dc._2_2_ = 0x191d;
  stack_word_dc._0_2_ = 0x2b8d;
  func_0x00019d84();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2b98;
  map_view_0506();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2ba2;
  map_view_0663();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2ba7;
  ui_controls_2b91();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2bac;
  word_val_35 = map_view_0077();
  stack_word_d8._2_2_ = (uint)stack_word_d4;
  stack_word_d8._0_2_ = stack_word_d4._2_2_;
  stack_word_dc._2_2_ = 0x191d;
  stack_word_dc._0_2_ = 0x2bcd;
  func_0x00019d84();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2bd8;
  map_view_0506();
  byte_code_29 = '\0';
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2be2;
  map_view_0663();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2be7;
  ui_controls_2b91();
  stack_word_d8._2_2_ = 0x191d;
  stack_word_d8._0_2_ = 0x2bec;
  stack_word_dc = map_view_0077();
  stack_word_d8._2_2_ = (uint)stack_word_4;
  stack_word_d8._0_2_ = stack_arg_0000001c;
  stack_word_e4._2_2_ = 0x191d;
  stack_word_e4._0_2_ = 0x2c12;
  stack_word_e0 = word_val_35;
  stack_word_e4 = map_view_0077();
  stack_word_e8._2_2_ = 0x191d;
  stack_word_e8._0_2_ = 0x2c25;
  stack_word_e8 = map_view_0077();
  stack_int_ea = arg_8;
  stack_word_ec = arg_7;
  stack_int_ee = arg_6;
  stack_int_f0 = arg_5;
  p_char_buf_6 = (code *)swi(0x3f);
  byte_code_7 = (*p_char_buf_6)();
  flag_b_8 = (byte_code_7 - *(char *)(idx_val_10 + (int)word_val_37)) - byte_code_29;
  (&stack0x1cc2)[idx_val_26] = (&stack0x1cc2)[idx_val_26] + flag_b_8;
  return (uint)flag_b_8;
code_r0x000b8689:
  p_byte_buf_4 = (byte *)((int)p_uint_buf_17 + idx_val_21 + -0x7fba);
  *p_byte_buf_4 = *p_byte_buf_4 >> 7 | *p_byte_buf_4 << 1;
  word_val_37 = CONCAT22(idx_val_21,word_val_11 + 3);
  p_char_buf_3 = (char *)((int)p_uint_buf_17 + word_val_11 + 3);
  *p_char_buf_3 = *p_char_buf_3 + '}';



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Advance mission clock by elapsed seconds delta (far at b000:5478)
 *
 * Adds elapsed seconds delta to master mission clock words in DGROUP.
 *
 * @param delta_flags: Pacing flags
 * @param delta_seconds: Elapsed seconds to add
 * @param sub_seconds: Fractional second count
 * @return void
 */

void tot_advance_mission_seconds_far(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00014074(0x13a5,arg_2,arg_3 + 1,arg_3 + 5);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Advance mission clock by elapsed seconds delta (near at b000:5479)
 *
 * Adds elapsed seconds delta to master mission clock words in DGROUP.
 *
 * @param delta_flags: Pacing flags
 * @param delta_seconds: Elapsed seconds to add
 * @param sub_seconds: Fractional second count
 * @return void
 */

void tot_advance_mission_seconds(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00014074(0x13a5,arg_2,arg_3 + 1,arg_3 + 5);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset mission timer anchor to zero (far at b000:54ec)
 *
 * Resets master mission clock and elapsed time accumulator to zero.
 *
 * @param reset_flags: Timer reset control flags
 * @param clock_low: Low word of reset time
 * @param clock_high: High word of reset time
 * @return void
 */

void tot_reset_mission_timer_far(undefined2 arg_1,undefined2 arg_2,int arg_3)

{
  func_0x00014074();
  func_0x00013a58(0x13a5,arg_2,arg_3 + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Reset mission timer anchor to zero (near at b000:54ed)
 *
 * Resets master mission clock and elapsed time accumulator to zero.
 *
 * @param reset_flags: Timer reset control flags
 * @param clock_low: Low word of reset time
 * @param clock_high: High word of reset time
 * @return void
 */

void tot_reset_mission_timer(undefined2 arg_1,undefined2 arg_2,int arg_3)

{
  func_0x00014074();
  func_0x00013a58(0x13a5,arg_2,arg_3 + 1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize waypoint leg flight duration with aircraft cruise speed (far at b000:551d)
 *
 * Recalculates leg duration based on distance and planned airspeed.
 *
 * @param flight_idx: Flight package index
 * @param waypoint_idx: Waypoint index
 * @param speed_knots: Planned cruise speed in knots
 * @return void
 */

void tot_sync_flight_leg_duration_far(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00013a58(0x13a5,arg_2,arg_3 + 1);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 2);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 3);
  func_0x00014074(0x13a5,arg_2,arg_3 + 4,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2,arg_2 + 4,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Synchronize waypoint leg flight duration with aircraft cruise speed (near at b000:551e)
 *
 * Recalculates leg duration based on distance and planned airspeed.
 *
 * @param flight_idx: Flight package index
 * @param waypoint_idx: Waypoint index
 * @param speed_knots: Planned cruise speed in knots
 * @return void
 */

void tot_sync_flight_leg_duration(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00013a58(0x13a5,arg_2,arg_3 + 1);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 2);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 3);
  func_0x00014074(0x13a5,arg_2,arg_3 + 4,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2,arg_2 + 4,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Adjust simulation pacing speed multiplier (1x, 2x, 4x, 8x) (far at b000:55b5)
 *
 * Sets time acceleration factor for mission planning and playback.
 *
 * @param flight_idx: Flight index
 * @param rate_multiplier: Speed multiplier index
 * @param pacing_flags: Control flags
 * @return void
 */

void tot_adjust_pacing_rate_far(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00013a58(0x13a5,arg_2,arg_3 + 1);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 2);
  func_0x00013b0f(0x13a5,arg_2 + 2,arg_2 + 3,arg_3 + 3);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 4,arg_3 + 5);
  func_0x00013a58(0x13a5,arg_2,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Adjust simulation pacing speed multiplier (1x, 2x, 4x, 8x) (near at b000:55b6)
 *
 * Sets time acceleration factor for mission planning and playback.
 *
 * @param flight_idx: Flight index
 * @param rate_multiplier: Speed multiplier index
 * @param pacing_flags: Control flags
 * @return void
 */

void tot_adjust_pacing_rate(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00013a58(0x13a5,arg_2,arg_3 + 1);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 2);
  func_0x00013b0f(0x13a5,arg_2 + 2,arg_2 + 3,arg_3 + 3);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 4,arg_3 + 5);
  func_0x00013a58(0x13a5,arg_2,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Pause mission clock during dialog display or modal interactions (far at b000:5665)
 *
 * Freezes mission clock progression while user interacts with UI dialogs.
 *
 * @param flight_idx: Flight index
 * @param pause_flags: Pause control flags
 * @param context_id: Dialog context ID
 * @return void
 */

void tot_pause_mission_clock_far(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00014074();
  func_0x00013b0f(0x13a5,arg_2,arg_2 + 4,arg_3 + 4);
  func_0x00013a58(0x13a5,arg_2 + 2,arg_3 + 1);
  func_0x00013a58(0x13a5,arg_2 + 1,arg_3 + 2);
  func_0x00013a58(0x13a5,arg_2,arg_3 + 3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Pause mission clock during dialog display or modal interactions (near at b000:5666)
 *
 * Freezes mission clock progression while user interacts with UI dialogs.
 *
 * @param flight_idx: Flight index
 * @param pause_flags: Pause control flags
 * @param context_id: Dialog context ID
 * @return void
 */

void tot_pause_mission_clock(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00014074();
  func_0x00013b0f(0x13a5,arg_2,arg_2 + 4,arg_3 + 4);
  func_0x00013a58(0x13a5,arg_2 + 2,arg_3 + 1);
  func_0x00013a58(0x13a5,arg_2 + 1,arg_3 + 2);
  func_0x00013a58(0x13a5,arg_2,arg_3 + 3);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Resume mission clock from paused state (far at b000:56d3)
 *
 * Unfreezes mission clock progression and adjusts anchor time to avoid jump.
 *
 * @param flight_idx: Flight index
 * @param resume_flags: Resume control flags
 * @param context_id: Context ID
 * @return void
 */

void tot_resume_mission_clock_far(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00014074(0x13a5,arg_2,arg_3 + 1,arg_3 + 3);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 2);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 3,arg_3 + 5);
  func_0x00013a58(0x13a5,arg_2,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Resume mission clock from paused state (near at b000:56d4)
 *
 * Unfreezes mission clock progression and adjusts anchor time to avoid jump.
 *
 * @param flight_idx: Flight index
 * @param resume_flags: Resume control flags
 * @param context_id: Context ID
 * @return void
 */

void tot_resume_mission_clock(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00014074(0x13a5,arg_2,arg_3 + 1,arg_3 + 3);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 2);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 3,arg_3 + 5);
  func_0x00013a58(0x13a5,arg_2,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate estimated time of arrival (ETA) to selected waypoint (far at b000:576c)
 *
 * Computes arrival timestamp taking into account all prior flight legs.
 *
 * @param flight_idx: Flight index
 * @param start_wp: Starting waypoint index
 * @param dest_wp: Destination waypoint index
 * @return void
 */

void tot_calc_eta_seconds_far(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00014074(0x13a5,arg_2,arg_3 + 1,arg_3 + 2);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 2);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 3);
  func_0x00014074(0x13a5,arg_2,arg_3 + 4,arg_3 + 5);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 4,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Calculate estimated time of arrival (ETA) to selected waypoint (near at b000:576d)
 *
 * Computes arrival timestamp taking into account all prior flight legs.
 *
 * @param flight_idx: Flight index
 * @param start_wp: Starting waypoint index
 * @param dest_wp: Destination waypoint index
 * @return void
 */

void tot_calc_eta_seconds(undefined2 arg_1,int arg_2,int arg_3)

{
  func_0x00013b0f();
  func_0x00014074(0x13a5,arg_2,arg_3 + 1,arg_3 + 2);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 1,arg_3 + 2);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 3);
  func_0x00014074(0x13a5,arg_2,arg_3 + 4,arg_3 + 5);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3 + 4,arg_3 + 5);
  func_0x00013b0f(0x13a5,arg_2 + 1,arg_2 + 3,arg_3 + 6);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate minimum/maximum timing margins for simultaneous multi-flight strikes (far at b000:5828)
 *
 * Verifies that all flights in package reach Time On Target within allowable safety window.
 *
 * @param flight_idx: Flight index
 * @param margin_seconds: Allowable timing margin in seconds
 * @param validation_flags: Validation flags
 * @return void
 */

void tot_validate_timing_margins_far(undefined2 arg_1,int arg_2,int arg_3)

{
  int idx_val_1;
  int idx_val_2;
  
  idx_val_1 = arg_3 + 6;
  idx_val_2 = arg_3 + 2;
  func_0x00014074();
  arg_3 = arg_3 + 3;
  func_0x00013a58(0x13a5,arg_2 + 1,arg_3);
  func_0x00013b0f(0x13a5,arg_2 + 2,arg_2 + 3,idx_val_2);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3,idx_val_1);
  func_0x00013b0f(0x13a5,arg_2 + 6,arg_2 + 8,idx_val_2);
  func_0x00014074(0x13a5,arg_2 + 6,arg_3,idx_val_1);
  func_0x00014074(0x13a5,arg_2 + 9,arg_3,idx_val_1);
  func_0x00013b0f(0x13a5,arg_2 + 10,arg_2 + 0xb,idx_val_2);
  func_0x00014074(0x13a5,arg_2 + 0xc,arg_3,idx_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Validate minimum/maximum timing margins for simultaneous multi-flight strikes (near at b000:5829)
 *
 * Verifies that all flights in package reach Time On Target within allowable safety window.
 *
 * @param flight_idx: Flight index
 * @param margin_seconds: Allowable timing margin in seconds
 * @param validation_flags: Validation flags
 * @return void
 */

void tot_validate_timing_margins(undefined2 arg_1,int arg_2,int arg_3)

{
  int idx_val_1;
  int idx_val_2;
  
  idx_val_1 = arg_3 + 6;
  idx_val_2 = arg_3 + 2;
  func_0x00014074();
  arg_3 = arg_3 + 3;
  func_0x00013a58(0x13a5,arg_2 + 1,arg_3);
  func_0x00013b0f(0x13a5,arg_2 + 2,arg_2 + 3,idx_val_2);
  func_0x00014074(0x13a5,arg_2 + 4,arg_3,idx_val_1);
  func_0x00013b0f(0x13a5,arg_2 + 6,arg_2 + 8,idx_val_2);
  func_0x00014074(0x13a5,arg_2 + 6,arg_3,idx_val_1);
  func_0x00014074(0x13a5,arg_2 + 9,arg_3,idx_val_1);
  func_0x00013b0f(0x13a5,arg_2 + 10,arg_2 + 0xb,idx_val_2);
  func_0x00014074(0x13a5,arg_2 + 0xc,arg_3,idx_val_1);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize combat debriefing record parser and clear result accumulators (far at c000:ef60)
 *
 * Initializes combat debriefing state machine and clears damage assessment counters.
 *
 * @param void
 * @return void
 */

void debrief_init_combat_parser_far(void)

{
  uint *p_uint_buf_1;
  int idx_val_2;
  
  for (idx_val_2 = 0; idx_val_2 < 0x60; idx_val_2 = idx_val_2 + 1) {
    p_uint_buf_1 = (uint *)(idx_val_2 * 0x12 + -0x5548);
    *p_uint_buf_1 = *p_uint_buf_1 & 0xfffe;
  }
  for (idx_val_2 = 0; idx_val_2 < 0x60; idx_val_2 = idx_val_2 + 1) {
    p_uint_buf_1 = (uint *)(idx_val_2 * 0x12 + -0x4e88);
    *p_uint_buf_1 = *p_uint_buf_1 & 0xfffe;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Initialize combat debriefing record parser and clear result accumulators (near at c000:ef61)
 *
 * Initializes combat debriefing state machine and clears damage assessment counters.
 *
 * @param void
 * @return void
 */

void debrief_init_combat_parser(void)

{
  uint *p_uint_buf_1;
  int idx_val_2;
  
  for (idx_val_2 = 0; idx_val_2 < 0x60; idx_val_2 = idx_val_2 + 1) {
    p_uint_buf_1 = (uint *)(idx_val_2 * 0x12 + -0x5548);
    *p_uint_buf_1 = *p_uint_buf_1 & 0xfffe;
  }
  for (idx_val_2 = 0; idx_val_2 < 0x60; idx_val_2 = idx_val_2 + 1) {
    p_uint_buf_1 = (uint *)(idx_val_2 * 0x12 + -0x4e88);
    *p_uint_buf_1 = *p_uint_buf_1 & 0xfffe;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Ingest combat debriefing records: BDA, air-to-air kills, battle damage, munitions expended (far at c000:efc2)
 *
 * Parses simulator output debriefing data stream, extracting target hits, kills, and losses.
 *
 * @param void
 * @return Debrief record parsing status code
 */

undefined2 debrief_parse_mission_record_far(void)

{
  byte flag_b_1;
  byte flag_b_2;
  int idx_val_3;
  int idx_val_4;
  code *p_char_buf_5;
  uint word_val_6;
  int idx_val_7;
  int idx_val_8;
  int idx_val_9;
  int saved_bp;
  undefined2 word_val_10;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_3a2;
  int stack_int_3a0;
  int stack_int_39e;
  int stack_int_394;
  int stack_int_392;
  uint stack_word_390;
  uint stack_word_38e;
  uint stack_buf_38c [32];
  int local_buf_aistack34c [32];
  int local_buf_aistack30c [32];
  uint stack_buf_2cc [96];
  int local_buf_aistack20c [96];
  int local_buf_aistack14c [96];
  byte stack_byte_8c;
  byte stack_byte_8b;
  uint *p_stack_word_22;
  undefined2 stack_word_20;
  uint *p_stack_word_1e;
  undefined2 stack_word_1c;
  uint *p_stack_word_1a;
  undefined2 stack_word_18;
  uint *p_stack_word_16;
  undefined2 stack_word_14;
  int stack_int_10;
  int stack_int_e;
  int stack_int_c;
  int stack_int_8;
  int stack_int_6;
  int stack_int_4;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  func_0x00018942();
  func_0x00018942(0x1894,stack_buf_2cc);
  func_0x00018942(0x1894,local_buf_aistack20c);
  func_0x00018942(0x1894,local_buf_aistack14c);
  func_0x00018942(0x1894,local_buf_aistack34c);
  word_val_10 = 0x1894;
  func_0x00018942(0x1894,local_buf_aistack30c);
  if (iRam0001ff06 != 0) {
    stack_int_392 = 0;
    for (stack_int_39e = 0; stack_int_39e < 0x20; stack_int_39e = stack_int_39e + 1) {
      for (stack_int_3a0 = 0; stack_int_3a0 < 0x20; stack_int_3a0 = stack_int_3a0 + 1) {
        flag_b_1 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_392);
        stack_byte_8c = flag_b_1;
        if ((flag_b_1 & 0x80) != 0) {
          flag_b_2 = *(byte *)((int)*(undefined4 *)0xdc0 + stack_int_392);
          stack_byte_8c = flag_b_1 & 0x7f;
          stack_byte_8b = flag_b_2 & 0x7f;
          if (((flag_b_1 & 0x7f) != 0) || ((flag_b_2 & 0x7f) != 0)) {
            stack_word_38e = (uint)*(byte *)(stack_int_392 + -0x6610);
            stack_word_390 = stack_word_38e;
            if ((flag_b_1 & 1) != 0) {
              stack_word_390 = stack_word_38e + 0x1e;
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_1 & 2) != 0) {
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_1 & 4) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 0x14;
            }
            if ((flag_b_1 & 8) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_1 & 0x10) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_2 & 1) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 0x14;
            }
            if ((flag_b_2 & 2) != 0) {
              stack_word_390 = stack_word_390 + 10;
              stack_word_38e = stack_word_38e + 0x28;
            }
            if ((flag_b_2 & 4) != 0) {
              stack_word_390 = stack_word_390 + 0x28;
            }
            if ((flag_b_2 & 8) != 0) {
              stack_word_390 = stack_word_390 + 10;
              stack_word_38e = stack_word_38e + 0x28;
            }
            if ((flag_b_2 & 0x10) != 0) {
              stack_word_390 = stack_word_390 + 10;
            }
            if ((flag_b_2 & 0x20) != 0) {
              stack_word_38e = stack_word_38e + 10;
              stack_word_390 = stack_word_390 + 10;
            }
            stack_int_3a2 = 0;
            while ((stack_int_3a2 < 0x60 && ((stack_word_38e != 0 || (stack_word_390 != 0))))) {
              if ((stack_int_3a2 < 0x20) &&
                 (stack_int_10 = stack_int_3a2 * 2, (int)stack_buf_38c[stack_int_3a2] < (int)stack_word_390)) {
                if (stack_int_3a2 < 0x1f) {
                  stack_int_c = (0x1f - stack_int_3a2) * 2;
                  stack_int_e = (stack_int_3a2 + 1) * 2;
                  ui_controls_1b9e(word_val_10,stack_buf_38c + stack_int_3a2 + 1);
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack34c + stack_int_e);
                  word_val_10 = 0x18d1;
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack30c + stack_int_e);
                }
                stack_buf_38c[stack_int_3a2] = stack_word_390;
                local_buf_aistack34c[stack_int_3a2] = stack_int_3a0;
                local_buf_aistack30c[stack_int_3a2] = stack_int_39e;
                stack_word_390 = 0;
              }
              stack_int_8 = stack_int_3a2 * 2;
              if ((int)stack_buf_2cc[stack_int_3a2] < (int)stack_word_38e) {
                if (stack_int_3a2 < 0x5f) {
                  stack_int_4 = (0x5f - stack_int_3a2) * 2;
                  stack_int_6 = (stack_int_3a2 + 1) * 2;
                  ui_controls_1b9e(word_val_10,stack_buf_2cc + stack_int_3a2 + 1);
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack20c + stack_int_6);
                  word_val_10 = 0x18d1;
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack14c + stack_int_6);
                }
                stack_buf_2cc[stack_int_3a2] = stack_word_38e;
                local_buf_aistack20c[stack_int_3a2] = stack_int_3a0;
                local_buf_aistack14c[stack_int_3a2] = stack_int_39e;
                stack_word_38e = 0;
              }
              stack_int_3a2 = stack_int_3a2 + 1;
            }
          }
        }
        stack_int_392 = stack_int_392 + 1;
      }
    }
    stack_int_3a2 = 0;
    while (iRam000302b4 < iRam000302bc) {
      stack_int_394 = 10;
      idx_val_3 = local_buf_aistack34c[stack_int_3a2];
      idx_val_4 = local_buf_aistack30c[stack_int_3a2];
      for (; stack_int_394 != 0; stack_int_394 = stack_int_394 + -1) {
        word_val_6 = func_0x00018ce4(word_val_10);
        idx_val_7 = (word_val_6 & 0x3fff) + 0xe000;
        word_val_10 = 0x18ce;
        word_val_6 = func_0x00018ce4(0x18ce);
        idx_val_8 = (word_val_6 & 0x3fff) + 0xe000;
        idx_val_9 = func_0x000c00b5(0x18ce,idx_val_3,idx_val_4,idx_val_7,idx_val_8);
        if (idx_val_9 == 0) {
          word_val_6 = func_0x00018ce4(0x18ce);
          if (*(int *)0xda8 == 0) {
            debrief_format_summary_line_far(0x18ce,0x18,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          else {
            debrief_format_summary_line_far(0x18ce,0x15,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          p_stack_word_22 = (uint *)(iRam000302be * 0x12 + -0x4e88);
          stack_word_20 = 0x34b3;
          *p_stack_word_22 = *p_stack_word_22 & 0xfffe | 1;
          p_stack_word_1e = (uint *)(iRam000302be * 0x12 + -0x4e88);
          stack_word_1c = 0x34b3;
          *p_stack_word_1e = *p_stack_word_1e & 0xfffd | 2;
          word_val_10 = 0x18ce;
          idx_val_9 = func_0x00018ce4(0x18ce);
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e86) = (char)(idx_val_9 % 100);
          stack_int_3a0._0_1_ = (undefined1)idx_val_3;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e85) = (undefined1)stack_int_3a0;
          stack_int_39e._0_1_ = (undefined1)idx_val_4;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e84) = (undefined1)stack_int_39e;
          *(int *)(iRam000302be * 0x12 + -0x4e82) = idx_val_7;
          *(int *)(iRam000302be * 0x12 + -0x4e80) = idx_val_8;
          iRam000302b4 = iRam000302b4 + 1;
          iRam000302be = iRam000302be + 1;
          break;
        }
      }
      stack_int_3a2 = stack_int_3a2 + 1;
    }
    stack_int_3a2 = 0;
    while (iRam000302b2 < iRam000302ba) {
      stack_int_394 = 10;
      idx_val_3 = local_buf_aistack20c[stack_int_3a2];
      idx_val_4 = local_buf_aistack14c[stack_int_3a2];
      for (; stack_int_394 != 0; stack_int_394 = stack_int_394 + -1) {
        word_val_6 = func_0x00018ce4(word_val_10);
        idx_val_7 = (word_val_6 & 0x3fff) + 0xe000;
        word_val_10 = 0x18ce;
        word_val_6 = func_0x00018ce4(0x18ce);
        idx_val_8 = (word_val_6 & 0x3fff) + 0xe000;
        idx_val_9 = func_0x000c00b5(0x18ce,idx_val_3,idx_val_4,idx_val_7,idx_val_8);
        if (idx_val_9 == 0) {
          word_val_6 = func_0x00018ce4(0x18ce);
          if (*(int *)0xda8 == 0) {
            debrief_format_summary_line_far(0x18ce,0x13,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          else {
            debrief_format_summary_line_far(0x18ce,0x1a,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          p_stack_word_1a = (uint *)(iRam000302c0 * 0x12 + -0x5548);
          stack_word_18 = 0x34b3;
          *p_stack_word_1a = *p_stack_word_1a & 0xfffe | 1;
          p_stack_word_16 = (uint *)(iRam000302c0 * 0x12 + -0x5548);
          stack_word_14 = 0x34b3;
          *p_stack_word_16 = *p_stack_word_16 & 0xfffd | 2;
          word_val_10 = 0x18ce;
          idx_val_9 = func_0x00018ce4(0x18ce);
          *(undefined1 *)(iRam000302c0 * 0x12 + -0x5546) = (char)(idx_val_9 % 100);
          stack_int_3a0._0_1_ = (undefined1)idx_val_3;
          *(undefined1 *)(iRam000302c0 * 0x12 + -0x5545) = (undefined1)stack_int_3a0;
          stack_int_39e._0_1_ = (undefined1)idx_val_4;
          *(undefined1 *)(iRam000302c0 * 0x12 + -0x5544) = (undefined1)stack_int_39e;
          *(int *)(iRam000302c0 * 0x12 + -0x5542) = idx_val_7;
          *(int *)(iRam000302c0 * 0x12 + -0x5540) = idx_val_8;
          iRam000302b2 = iRam000302b2 + 1;
          iRam000302c0 = iRam000302c0 + 1;
          break;
        }
      }
      stack_int_3a2 = stack_int_3a2 + 1;
    }
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Ingest combat debriefing records: BDA, air-to-air kills, battle damage, munitions expended (near at c000:efc3)
 *
 * Parses simulator output debriefing data stream, extracting target hits, kills, and losses.
 *
 * @param void
 * @return Debrief record parsing status code
 */

undefined2 debrief_parse_mission_record(void)

{
  byte flag_b_1;
  byte flag_b_2;
  int idx_val_3;
  int idx_val_4;
  code *p_char_buf_5;
  uint word_val_6;
  int idx_val_7;
  int idx_val_8;
  int idx_val_9;
  undefined2 word_val_10;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_3a2;
  int stack_int_3a0;
  int stack_int_39e;
  int stack_int_394;
  int stack_int_392;
  uint stack_word_390;
  uint stack_word_38e;
  uint stack_buf_38c [32];
  int local_buf_aistack34c [32];
  int local_buf_aistack30c [32];
  uint stack_buf_2cc [96];
  int local_buf_aistack20c [96];
  int local_buf_aistack14c [96];
  byte stack_byte_8c;
  byte stack_byte_8b;
  uint *p_stack_word_22;
  undefined2 stack_word_20;
  uint *p_stack_word_1e;
  undefined2 stack_word_1c;
  uint *p_stack_word_1a;
  undefined2 stack_word_18;
  uint *p_stack_word_16;
  undefined2 stack_word_14;
  int stack_int_10;
  int stack_int_e;
  int stack_int_c;
  int stack_int_8;
  int stack_int_6;
  int stack_int_4;
  
  func_0x00018942();
  func_0x00018942(0x1894,stack_buf_2cc);
  func_0x00018942(0x1894,local_buf_aistack20c);
  func_0x00018942(0x1894,local_buf_aistack14c);
  func_0x00018942(0x1894,local_buf_aistack34c);
  word_val_10 = 0x1894;
  func_0x00018942(0x1894,local_buf_aistack30c);
  if (iRam0001ff06 != 0) {
    stack_int_392 = 0;
    for (stack_int_39e = 0; stack_int_39e < 0x20; stack_int_39e = stack_int_39e + 1) {
      for (stack_int_3a0 = 0; stack_int_3a0 < 0x20; stack_int_3a0 = stack_int_3a0 + 1) {
        flag_b_1 = *(byte *)((int)*(undefined4 *)0xdbc + stack_int_392);
        stack_byte_8c = flag_b_1;
        if ((flag_b_1 & 0x80) != 0) {
          flag_b_2 = *(byte *)((int)*(undefined4 *)0xdc0 + stack_int_392);
          stack_byte_8c = flag_b_1 & 0x7f;
          stack_byte_8b = flag_b_2 & 0x7f;
          if (((flag_b_1 & 0x7f) != 0) || ((flag_b_2 & 0x7f) != 0)) {
            stack_word_38e = (uint)*(byte *)(stack_int_392 + -0x6610);
            stack_word_390 = stack_word_38e;
            if ((flag_b_1 & 1) != 0) {
              stack_word_390 = stack_word_38e + 0x1e;
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_1 & 2) != 0) {
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_1 & 4) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 0x14;
            }
            if ((flag_b_1 & 8) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_1 & 0x10) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 10;
            }
            if ((flag_b_2 & 1) != 0) {
              stack_word_390 = stack_word_390 + 0x14;
              stack_word_38e = stack_word_38e + 0x14;
            }
            if ((flag_b_2 & 2) != 0) {
              stack_word_390 = stack_word_390 + 10;
              stack_word_38e = stack_word_38e + 0x28;
            }
            if ((flag_b_2 & 4) != 0) {
              stack_word_390 = stack_word_390 + 0x28;
            }
            if ((flag_b_2 & 8) != 0) {
              stack_word_390 = stack_word_390 + 10;
              stack_word_38e = stack_word_38e + 0x28;
            }
            if ((flag_b_2 & 0x10) != 0) {
              stack_word_390 = stack_word_390 + 10;
            }
            if ((flag_b_2 & 0x20) != 0) {
              stack_word_38e = stack_word_38e + 10;
              stack_word_390 = stack_word_390 + 10;
            }
            stack_int_3a2 = 0;
            while ((stack_int_3a2 < 0x60 && ((stack_word_38e != 0 || (stack_word_390 != 0))))) {
              if ((stack_int_3a2 < 0x20) &&
                 (stack_int_10 = stack_int_3a2 * 2, (int)stack_buf_38c[stack_int_3a2] < (int)stack_word_390)) {
                if (stack_int_3a2 < 0x1f) {
                  stack_int_c = (0x1f - stack_int_3a2) * 2;
                  stack_int_e = (stack_int_3a2 + 1) * 2;
                  ui_controls_1b9e(word_val_10,stack_buf_38c + stack_int_3a2 + 1);
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack34c + stack_int_e);
                  word_val_10 = 0x18d1;
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack30c + stack_int_e);
                }
                stack_buf_38c[stack_int_3a2] = stack_word_390;
                local_buf_aistack34c[stack_int_3a2] = stack_int_3a0;
                local_buf_aistack30c[stack_int_3a2] = stack_int_39e;
                stack_word_390 = 0;
              }
              stack_int_8 = stack_int_3a2 * 2;
              if ((int)stack_buf_2cc[stack_int_3a2] < (int)stack_word_38e) {
                if (stack_int_3a2 < 0x5f) {
                  stack_int_4 = (0x5f - stack_int_3a2) * 2;
                  stack_int_6 = (stack_int_3a2 + 1) * 2;
                  ui_controls_1b9e(word_val_10,stack_buf_2cc + stack_int_3a2 + 1);
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack20c + stack_int_6);
                  word_val_10 = 0x18d1;
                  ui_controls_1b9e(0x18d1,(int)local_buf_aistack14c + stack_int_6);
                }
                stack_buf_2cc[stack_int_3a2] = stack_word_38e;
                local_buf_aistack20c[stack_int_3a2] = stack_int_3a0;
                local_buf_aistack14c[stack_int_3a2] = stack_int_39e;
                stack_word_38e = 0;
              }
              stack_int_3a2 = stack_int_3a2 + 1;
            }
          }
        }
        stack_int_392 = stack_int_392 + 1;
      }
    }
    stack_int_3a2 = 0;
    while (iRam000302b4 < iRam000302bc) {
      stack_int_394 = 10;
      idx_val_3 = local_buf_aistack34c[stack_int_3a2];
      idx_val_4 = local_buf_aistack30c[stack_int_3a2];
      for (; stack_int_394 != 0; stack_int_394 = stack_int_394 + -1) {
        word_val_6 = func_0x00018ce4(word_val_10);
        idx_val_7 = (word_val_6 & 0x3fff) + 0xe000;
        word_val_10 = 0x18ce;
        word_val_6 = func_0x00018ce4(0x18ce);
        idx_val_8 = (word_val_6 & 0x3fff) + 0xe000;
        idx_val_9 = func_0x000c00b5(0x18ce,idx_val_3,idx_val_4,idx_val_7,idx_val_8);
        if (idx_val_9 == 0) {
          word_val_6 = func_0x00018ce4(0x18ce);
          if (*(int *)0xda8 == 0) {
            debrief_format_summary_line_far(0x18ce,0x18,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          else {
            debrief_format_summary_line_far(0x18ce,0x15,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          p_stack_word_22 = (uint *)(iRam000302be * 0x12 + -0x4e88);
          stack_word_20 = 0x34b3;
          *p_stack_word_22 = *p_stack_word_22 & 0xfffe | 1;
          p_stack_word_1e = (uint *)(iRam000302be * 0x12 + -0x4e88);
          stack_word_1c = 0x34b3;
          *p_stack_word_1e = *p_stack_word_1e & 0xfffd | 2;
          word_val_10 = 0x18ce;
          idx_val_9 = func_0x00018ce4(0x18ce);
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e86) = (char)(idx_val_9 % 100);
          stack_int_3a0._0_1_ = (undefined1)idx_val_3;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e85) = (undefined1)stack_int_3a0;
          stack_int_39e._0_1_ = (undefined1)idx_val_4;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e84) = (undefined1)stack_int_39e;
          *(int *)(iRam000302be * 0x12 + -0x4e82) = idx_val_7;
          *(int *)(iRam000302be * 0x12 + -0x4e80) = idx_val_8;
          iRam000302b4 = iRam000302b4 + 1;
          iRam000302be = iRam000302be + 1;
          break;
        }
      }
      stack_int_3a2 = stack_int_3a2 + 1;
    }
    stack_int_3a2 = 0;
    while (iRam000302b2 < iRam000302ba) {
      stack_int_394 = 10;
      idx_val_3 = local_buf_aistack20c[stack_int_3a2];
      idx_val_4 = local_buf_aistack14c[stack_int_3a2];
      for (; stack_int_394 != 0; stack_int_394 = stack_int_394 + -1) {
        word_val_6 = func_0x00018ce4(word_val_10);
        idx_val_7 = (word_val_6 & 0x3fff) + 0xe000;
        word_val_10 = 0x18ce;
        word_val_6 = func_0x00018ce4(0x18ce);
        idx_val_8 = (word_val_6 & 0x3fff) + 0xe000;
        idx_val_9 = func_0x000c00b5(0x18ce,idx_val_3,idx_val_4,idx_val_7,idx_val_8);
        if (idx_val_9 == 0) {
          word_val_6 = func_0x00018ce4(0x18ce);
          if (*(int *)0xda8 == 0) {
            debrief_format_summary_line_far(0x18ce,0x13,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          else {
            debrief_format_summary_line_far(0x18ce,0x1a,0,idx_val_3,idx_val_4,idx_val_7,idx_val_8,word_val_6 & 0x1ff);
          }
          p_stack_word_1a = (uint *)(iRam000302c0 * 0x12 + -0x5548);
          stack_word_18 = 0x34b3;
          *p_stack_word_1a = *p_stack_word_1a & 0xfffe | 1;
          p_stack_word_16 = (uint *)(iRam000302c0 * 0x12 + -0x5548);
          stack_word_14 = 0x34b3;
          *p_stack_word_16 = *p_stack_word_16 & 0xfffd | 2;
          word_val_10 = 0x18ce;
          idx_val_9 = func_0x00018ce4(0x18ce);
          *(undefined1 *)(iRam000302c0 * 0x12 + -0x5546) = (char)(idx_val_9 % 100);
          stack_int_3a0._0_1_ = (undefined1)idx_val_3;
          *(undefined1 *)(iRam000302c0 * 0x12 + -0x5545) = (undefined1)stack_int_3a0;
          stack_int_39e._0_1_ = (undefined1)idx_val_4;
          *(undefined1 *)(iRam000302c0 * 0x12 + -0x5544) = (undefined1)stack_int_39e;
          *(int *)(iRam000302c0 * 0x12 + -0x5542) = idx_val_7;
          *(int *)(iRam000302c0 * 0x12 + -0x5540) = idx_val_8;
          iRam000302b2 = iRam000302b2 + 1;
          iRam000302c0 = iRam000302c0 + 1;
          break;
        }
      }
      stack_int_3a2 = stack_int_3a2 + 1;
    }
    p_char_buf_5 = (code *)swi(0x3f);
    (*p_char_buf_5)();
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate target destruction percentages, runway cratering, and bridge drops (far at c000:f6ff)
 *
 * Calculates structural damage percentages for primary and secondary targets.
 *
 * @param void
 * @return Target destruction evaluation code
 */

undefined2 debrief_eval_target_destruction_far(void)

{
  uint word_val_1;
  uint word_val_2;
  int idx_val_3;
  uint word_val_4;
  int idx_val_5;
  int idx_val_6;
  uint *p_uint_buf_7;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined1 stack_word_18;
  undefined1 stack_word_16;
  
  if (iRam0001ff06 != 0) {
    while (iRam000302b6 < iRam000302b8) {
      word_val_1 = func_0x00018ce4(saved_cs);
      word_val_1 = word_val_1 & 0x1f;
      word_val_2 = func_0x00018ce4(0x18ce);
      word_val_2 = word_val_2 & 0x1f;
      idx_val_3 = word_val_2 * 0x20 + word_val_1;
      if (((*(byte *)(*(int *)0xdbc + idx_val_3) & 0x80) == 0) &&
         (*(char *)((int)*(undefined4 *)0x1850 + 0x4400 + idx_val_3) != '\0')) {
        word_val_4 = func_0x00018ce4(0x18ce);
        idx_val_3 = (word_val_4 & 0x3fff) + 0xe000;
        word_val_4 = func_0x00018ce4(0x18ce);
        idx_val_5 = (word_val_4 & 0x3fff) + 0xe000;
        idx_val_6 = func_0x000c00b5(0x18ce,word_val_1,word_val_2,idx_val_3,idx_val_5);
        if (idx_val_6 == 0) {
          word_val_4 = func_0x00018ce4(0x18ce);
          if (*(int *)0xda8 == 0) {
            debrief_format_summary_line_far(0x18ce,0x21,0,word_val_1,word_val_2,idx_val_3,idx_val_5,word_val_4 & 0x1ff);
          }
          else {
            debrief_format_summary_line_far(0x18ce,0x10,0,word_val_1,word_val_2,idx_val_3,idx_val_5,word_val_4 & 0x1ff);
          }
          p_uint_buf_7 = (uint *)(iRam000302be * 0x12 + -0x4e88);
          *p_uint_buf_7 = *p_uint_buf_7 & 0xfffe | 1;
          p_uint_buf_7 = (uint *)(iRam000302be * 0x12 + -0x4e88);
          *p_uint_buf_7 = *p_uint_buf_7 & 0xfffd;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e86) = 100;
          stack_word_18 = (undefined1)word_val_1;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e85) = stack_word_18;
          stack_word_16 = (undefined1)word_val_2;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e84) = stack_word_16;
          *(int *)(iRam000302be * 0x12 + -0x4e82) = idx_val_3;
          *(int *)(iRam000302be * 0x12 + -0x4e80) = idx_val_5;
          iRam000302b6 = iRam000302b6 + 1;
          iRam000302be = iRam000302be + 1;
        }
      }
      saved_cs = 0x19a;
      idx_val_3 = func_0x00002300(0x18ce,0,0);
      if (idx_val_3 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate target destruction percentages, runway cratering, and bridge drops (near at c000:f700)
 *
 * Calculates structural damage percentages for primary and secondary targets.
 *
 * @param void
 * @return Target destruction evaluation code
 */

undefined2 debrief_eval_target_destruction(void)

{
  uint word_val_1;
  uint word_val_2;
  int idx_val_3;
  uint word_val_4;
  int idx_val_5;
  int idx_val_6;
  uint *p_uint_buf_7;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined1 stack_word_18;
  undefined1 stack_word_16;
  
  if (iRam0001ff06 != 0) {
    while (iRam000302b6 < iRam000302b8) {
      word_val_1 = func_0x00018ce4(saved_cs);
      word_val_1 = word_val_1 & 0x1f;
      word_val_2 = func_0x00018ce4(0x18ce);
      word_val_2 = word_val_2 & 0x1f;
      idx_val_3 = word_val_2 * 0x20 + word_val_1;
      if (((*(byte *)(*(int *)0xdbc + idx_val_3) & 0x80) == 0) &&
         (*(char *)((int)*(undefined4 *)0x1850 + 0x4400 + idx_val_3) != '\0')) {
        word_val_4 = func_0x00018ce4(0x18ce);
        idx_val_3 = (word_val_4 & 0x3fff) + 0xe000;
        word_val_4 = func_0x00018ce4(0x18ce);
        idx_val_5 = (word_val_4 & 0x3fff) + 0xe000;
        idx_val_6 = func_0x000c00b5(0x18ce,word_val_1,word_val_2,idx_val_3,idx_val_5);
        if (idx_val_6 == 0) {
          word_val_4 = func_0x00018ce4(0x18ce);
          if (*(int *)0xda8 == 0) {
            debrief_format_summary_line_far(0x18ce,0x21,0,word_val_1,word_val_2,idx_val_3,idx_val_5,word_val_4 & 0x1ff);
          }
          else {
            debrief_format_summary_line_far(0x18ce,0x10,0,word_val_1,word_val_2,idx_val_3,idx_val_5,word_val_4 & 0x1ff);
          }
          p_uint_buf_7 = (uint *)(iRam000302be * 0x12 + -0x4e88);
          *p_uint_buf_7 = *p_uint_buf_7 & 0xfffe | 1;
          p_uint_buf_7 = (uint *)(iRam000302be * 0x12 + -0x4e88);
          *p_uint_buf_7 = *p_uint_buf_7 & 0xfffd;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e86) = 100;
          stack_word_18 = (undefined1)word_val_1;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e85) = stack_word_18;
          stack_word_16 = (undefined1)word_val_2;
          *(undefined1 *)(iRam000302be * 0x12 + -0x4e84) = stack_word_16;
          *(int *)(iRam000302be * 0x12 + -0x4e82) = idx_val_3;
          *(int *)(iRam000302be * 0x12 + -0x4e80) = idx_val_5;
          iRam000302b6 = iRam000302b6 + 1;
          iRam000302be = iRam000302be + 1;
        }
      }
      saved_cs = 0x19a;
      idx_val_3 = func_0x00002300(0x18ce,0,0);
      if (idx_val_3 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Score mission outcome against primary/secondary objectives (Success/Partial/Failure) (far at c000:f920)
 *
 * Computes overall mission performance grade based on target destruction and aircraft losses.
 *
 * @param void
 * @return Mission success rating code
 */

undefined2 debrief_score_mission_success_far(void)

{
  int idx_val_1;
  code *p_char_buf_2;
  int *p_int_buf_3;
  char byte_code_4;
  int idx_val_5;
  int idx_val_6;
  int saved_bp;
  undefined1 **var_ppuVar7;
  int saved_di;
  undefined2 word_val_8;
  undefined2 word_val_9;
  undefined1 *p_uint_buf_10;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char stack_char_41a;
  char stack_char_419;
  char stack_char_418;
  char stack_char_417;
  undefined2 stack_word_416;
  undefined2 stack_word_414;
  undefined2 stack_word_412;
  int stack_int_408;
  undefined1 stack_buf_406 [1012];
  undefined2 stack_word_12;
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int stack_int_a;
  int stack_int_8;
  undefined4 stack_word_6;
  undefined1 *p_stack_word_2;
  
  p_stack_word_2 = (undefined1 *)(saved_bp + 1);
  var_ppuVar7 = &p_stack_word_2;
  if ((iRam0002fde2 != 0) && (iRam0002fde4 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde2 = 0;
        iRam0002fde4 = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde2 = 0;
        iRam0002fde4 = 0;
      }
    }
  }
  if ((iRam0002fde6 != 0) && (iRam0002fde8 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde6 = 0;
        iRam0002fde8 = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde6 = 0;
        iRam0002fde8 = 0;
      }
    }
  }
  if ((iRam0002fdea != 0) && (iRam0002fdec != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdea = 0;
        iRam0002fdec = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdea = 0;
        iRam0002fdec = 0;
      }
    }
  }
  if ((iRam0002fdee != 0) && (iRam0002fdf0 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdee = 0;
        iRam0002fdf0 = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdee = 0;
        iRam0002fdf0 = 0;
      }
    }
  }
  if ((iRam0002fdf2 != 0) && (iRam0002fdf4 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdf2 = 0;
        iRam0002fdf4 = 0;
      }
    }
    else {
      iRam0002fdf2 = 0;
      iRam0002fdf4 = 0;
    }
  }
  if ((iRam0002fdf6 != 0) && (iRam0002fdf8 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdf6 = 0;
        iRam0002fdf8 = 0;
      }
    }
    else {
      iRam0002fdf6 = 0;
      iRam0002fdf8 = 0;
    }
  }
  if ((iRam0002fdfa != 0) && (iRam0002fdfc != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdfa = 0;
        iRam0002fdfc = 0;
      }
    }
    else {
      iRam0002fdfa = 0;
      iRam0002fdfc = 0;
    }
  }
  flightplan_2afe();
  stack_int_408 = 0;
  stack_word_6 = func_0x00015f34(0x1696,stack_buf_406);
  if (stack_word_6 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_2)(0xbc59);
    p_stack_word_2[saved_di + 0x6c4] = p_stack_word_2[saved_di + 0x6c4] + byte_code_4;
    var_ppuVar7 = (undefined1 **)p_stack_word_2;
  }
  else {
    func_0x0001898e(0x15e7,stack_word_6,stack_buf_406);
    word_val_8 = 0x1896;
    while (word_val_9 = word_val_8, iRam0001ff0a < 16000) {
      word_val_9 = 0x1625;
      idx_val_5 = func_0x000163ba(word_val_8,&stack_char_41a);
      if (idx_val_5 != 10) break;
      idx_val_5 = debrief_format_summary_line_far(0x1625,(int)stack_char_41a,(int)stack_char_419,(int)stack_char_418,
                               (int)stack_char_417,stack_word_416,stack_word_414,stack_word_412);
      if (idx_val_5 == 0) break;
      stack_int_408 = stack_int_408 + 1;
      word_val_8 = word_val_9;
    }
    func_0x00015e76(word_val_9,stack_word_6);
  }
  p_uint_buf_10 = (undefined1 *)0x15e7;
  *(undefined2 *)((int)var_ppuVar7 + -0x406) = 0;
  while (*(int *)((int)var_ppuVar7 + -0x406) < 0x14) {
    *(undefined2 *)((int)var_ppuVar7 + -0x408) = 0;
    while (*(int *)((int)var_ppuVar7 + -0x408) < 0x10) {
      p_int_buf_3 = (int *)(*(int *)((int)var_ppuVar7 + -0x408) * 0x74);
      if (*p_int_buf_3 == 2) {
        idx_val_5 = p_int_buf_3[4];
        idx_val_1 = p_int_buf_3[5];
        *(int *)((int)var_ppuVar7 + -0x40e) = p_int_buf_3[6];
        *(int *)((int)var_ppuVar7 + -0x40c) = p_int_buf_3[7];
        p_stack_word_2 = p_uint_buf_10;
        if (p_int_buf_3[0x11] == 0) {
          stack_word_6._2_2_ = 0xfe33;
          idx_val_6 = func_0x00018ce4();
          *(int *)((int)var_ppuVar7 + -0x40e) = *(int *)((int)var_ppuVar7 + -0x40e) + idx_val_6 % 0x100 + -0x80;
          p_stack_word_2 = (undefined1 *)0x18ce;
          stack_word_6._2_2_ = 0xfe45;
          idx_val_6 = func_0x00018ce4();
          *(int *)((int)var_ppuVar7 + -0x40c) =
               *(int *)((int)var_ppuVar7 + -0x40c) + idx_val_6 % 0x1e00 + -0xf00;
        }
        else {
          stack_word_6._2_2_ = 0xfe0c;
          idx_val_6 = func_0x00018ce4();
          *(int *)((int)var_ppuVar7 + -0x40e) =
               *(int *)((int)var_ppuVar7 + -0x40e) + idx_val_6 % 0x1e00 + -0xf00;
          p_stack_word_2 = (undefined1 *)0x18ce;
          stack_word_6._2_2_ = 0xfe1f;
          idx_val_6 = func_0x00018ce4();
          *(int *)((int)var_ppuVar7 + -0x40c) = *(int *)((int)var_ppuVar7 + -0x40c) + idx_val_6 % 0x100 + -0x80;
        }
        p_uint_buf_10 = (undefined1 *)0x18ce;
        stack_int_a = idx_val_5;
        stack_int_8 = idx_val_1;
        if (*(int *)0xda8 == 0) {
          p_stack_word_2 = (undefined1 *)0x0;
          stack_word_6._2_2_ = *(undefined2 *)((int)var_ppuVar7 + -0x40c);
          stack_word_6._0_2_ = *(undefined2 *)((int)var_ppuVar7 + -0x40e);
          stack_word_c = 0;
          stack_word_e = 0x2a;
          stack_word_10 = 0x18ce;
          stack_word_12 = 0xfe8a;
          debrief_format_summary_line_far();
        }
        else {
          p_stack_word_2 = (undefined1 *)0x0;
          stack_word_6._2_2_ = *(undefined2 *)((int)var_ppuVar7 + -0x40c);
          stack_word_6._0_2_ = *(undefined2 *)((int)var_ppuVar7 + -0x40e);
          stack_word_c = 0;
          stack_word_e = 0x2a;
          stack_word_10 = 0x18ce;
          stack_word_12 = 0xfe6f;
          debrief_format_summary_line_far();
        }
      }
      *(int *)((int)var_ppuVar7 + -0x408) = *(int *)((int)var_ppuVar7 + -0x408) + 1;
    }
    *(int *)((int)var_ppuVar7 + -0x406) = *(int *)((int)var_ppuVar7 + -0x406) + 1;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Score mission outcome against primary/secondary objectives (Success/Partial/Failure) (near at c000:f921)
 *
 * Computes overall mission performance grade based on target destruction and aircraft losses.
 *
 * @param void
 * @return Mission success rating code
 */

undefined2 debrief_score_mission_success(void)

{
  int idx_val_1;
  code *p_char_buf_2;
  int *p_int_buf_3;
  char byte_code_4;
  int idx_val_5;
  int idx_val_6;
  undefined1 *saved_bp;
  undefined1 *p_uint_buf_7;
  int saved_di;
  undefined2 word_val_8;
  undefined2 word_val_9;
  undefined2 saved_ss;
  undefined2 saved_ds;
  char stack_char_41a;
  char stack_char_419;
  char stack_char_418;
  char stack_char_417;
  undefined2 stack_word_416;
  undefined2 stack_word_414;
  undefined2 stack_word_412;
  int stack_int_408;
  undefined1 stack_buf_406 [1012];
  undefined2 stack_word_12;
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  undefined2 stack_word_c;
  int stack_int_a;
  int stack_int_8;
  undefined4 stack_word_6;
  
  p_uint_buf_7 = &stack0xfffe;
  if ((iRam0002fde2 != 0) && (iRam0002fde4 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde2 = 0;
        iRam0002fde4 = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde2 = 0;
        iRam0002fde4 = 0;
      }
    }
  }
  if ((iRam0002fde6 != 0) && (iRam0002fde8 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde6 = 0;
        iRam0002fde8 = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fde6 = 0;
        iRam0002fde8 = 0;
      }
    }
  }
  if ((iRam0002fdea != 0) && (iRam0002fdec != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdea = 0;
        iRam0002fdec = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdea = 0;
        iRam0002fdec = 0;
      }
    }
  }
  if ((iRam0002fdee != 0) && (iRam0002fdf0 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdee = 0;
        iRam0002fdf0 = 0;
      }
    }
    else {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdee = 0;
        iRam0002fdf0 = 0;
      }
    }
  }
  if ((iRam0002fdf2 != 0) && (iRam0002fdf4 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdf2 = 0;
        iRam0002fdf4 = 0;
      }
    }
    else {
      iRam0002fdf2 = 0;
      iRam0002fdf4 = 0;
    }
  }
  if ((iRam0002fdf6 != 0) && (iRam0002fdf8 != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdf6 = 0;
        iRam0002fdf8 = 0;
      }
    }
    else {
      iRam0002fdf6 = 0;
      iRam0002fdf8 = 0;
    }
  }
  if ((iRam0002fdfa != 0) && (iRam0002fdfc != 0)) {
    if (*(int *)0xda8 == 0) {
      idx_val_5 = debrief_eval_aircrew_survival_far();
      if (idx_val_5 == 0) {
        iRam0002fdfa = 0;
        iRam0002fdfc = 0;
      }
    }
    else {
      iRam0002fdfa = 0;
      iRam0002fdfc = 0;
    }
  }
  flightplan_2afe();
  stack_int_408 = 0;
  stack_word_6 = func_0x00015f34(0x1696,stack_buf_406);
  if (stack_word_6 == 0) {
    p_char_buf_2 = (code *)swi(0x3f);
    byte_code_4 = (*p_char_buf_2)(0xbc59);
    saved_bp[saved_di + 0x6c4] = saved_bp[saved_di + 0x6c4] + byte_code_4;
    p_uint_buf_7 = saved_bp;
  }
  else {
    func_0x0001898e(0x15e7,stack_word_6,stack_buf_406);
    word_val_8 = 0x1896;
    while (word_val_9 = word_val_8, iRam0001ff0a < 16000) {
      word_val_9 = 0x1625;
      idx_val_5 = func_0x000163ba(word_val_8,&stack_char_41a);
      if (idx_val_5 != 10) break;
      idx_val_5 = debrief_format_summary_line_far(0x1625,(int)stack_char_41a,(int)stack_char_419,(int)stack_char_418,
                               (int)stack_char_417,stack_word_416,stack_word_414,stack_word_412);
      if (idx_val_5 == 0) break;
      stack_int_408 = stack_int_408 + 1;
      word_val_8 = word_val_9;
    }
    func_0x00015e76(word_val_9,stack_word_6);
  }
  *(undefined2 *)(p_uint_buf_7 + -0x406) = 0;
  while (*(int *)(p_uint_buf_7 + -0x406) < 0x14) {
    *(undefined2 *)(p_uint_buf_7 + -0x408) = 0;
    while (*(int *)(p_uint_buf_7 + -0x408) < 0x10) {
      p_int_buf_3 = (int *)(*(int *)(p_uint_buf_7 + -0x408) * 0x74);
      if (*p_int_buf_3 == 2) {
        idx_val_5 = p_int_buf_3[4];
        idx_val_1 = p_int_buf_3[5];
        *(int *)(p_uint_buf_7 + -0x40e) = p_int_buf_3[6];
        *(int *)(p_uint_buf_7 + -0x40c) = p_int_buf_3[7];
        if (p_int_buf_3[0x11] == 0) {
          stack_word_6._2_2_ = 0xfe33;
          idx_val_6 = func_0x00018ce4();
          *(int *)(p_uint_buf_7 + -0x40e) = *(int *)(p_uint_buf_7 + -0x40e) + idx_val_6 % 0x100 + -0x80;
          stack_word_6._2_2_ = 0xfe45;
          idx_val_6 = func_0x00018ce4();
          *(int *)(p_uint_buf_7 + -0x40c) = *(int *)(p_uint_buf_7 + -0x40c) + idx_val_6 % 0x1e00 + -0xf00;
        }
        else {
          stack_word_6._2_2_ = 0xfe0c;
          idx_val_6 = func_0x00018ce4();
          *(int *)(p_uint_buf_7 + -0x40e) = *(int *)(p_uint_buf_7 + -0x40e) + idx_val_6 % 0x1e00 + -0xf00;
          stack_word_6._2_2_ = 0xfe1f;
          idx_val_6 = func_0x00018ce4();
          *(int *)(p_uint_buf_7 + -0x40c) = *(int *)(p_uint_buf_7 + -0x40c) + idx_val_6 % 0x100 + -0x80;
        }
        stack_int_a = idx_val_5;
        stack_int_8 = idx_val_1;
        if (*(int *)0xda8 == 0) {
          stack_word_6._2_2_ = *(undefined2 *)(p_uint_buf_7 + -0x40c);
          stack_word_6._0_2_ = *(undefined2 *)(p_uint_buf_7 + -0x40e);
          stack_word_c = 0;
          stack_word_e = 0x2a;
          stack_word_10 = 0x18ce;
          stack_word_12 = 0xfe8a;
          debrief_format_summary_line_far();
        }
        else {
          stack_word_6._2_2_ = *(undefined2 *)(p_uint_buf_7 + -0x40c);
          stack_word_6._0_2_ = *(undefined2 *)(p_uint_buf_7 + -0x40e);
          stack_word_c = 0;
          stack_word_e = 0x2a;
          stack_word_10 = 0x18ce;
          stack_word_12 = 0xfe6f;
          debrief_format_summary_line_far();
        }
      }
      *(int *)(p_uint_buf_7 + -0x408) = *(int *)(p_uint_buf_7 + -0x408) + 1;
    }
    *(int *)(p_uint_buf_7 + -0x406) = *(int *)(p_uint_buf_7 + -0x406) + 1;
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate aircrew survival, ejection, rescue, POW, and KIA casualty status (far at c000:fea6)
 *
 * Determines pilot and navigator fate for downed aircraft (Recovered, Captured, KIA).
 *
 * @param crew_idx: Aircrew member index
 * @param eject_status: Ejection status code
 * @param rescue_status: Combat search and rescue status
 * @param location_code: Downed location territory code
 * @return Aircrew survival status code
 */

undefined2
debrief_eval_aircrew_survival_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,undefined2 arg_4)

{
  uint word_val_1;
  int idx_val_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_cs;
  undefined2 stack_word_4;
  
  stack_word_4 = 100;
  while( true ) {
    if (stack_word_4 == 0) {
      return 0;
    }
    word_val_1 = func_0x00018ce4(saved_cs);
    idx_val_2 = (word_val_1 & 0x3fff) + 0xe000;
    word_val_1 = func_0x00018ce4(0x18ce);
    idx_val_3 = (word_val_1 & 0x3fff) + 0xe000;
    saved_cs = 0x18ce;
    word_val_1 = func_0x00018ce4(0x18ce);
    idx_val_4 = func_0x000c00b5(0x18ce,arg_3,arg_4,idx_val_2,idx_val_3);
    if (idx_val_4 != 0) break;
    stack_word_4 = stack_word_4 + -1;
  }
  debrief_format_summary_line_far(0x18ce,arg_2,0,arg_3,arg_4,idx_val_2,idx_val_3,(word_val_1 & 0x7f) + 0xc0);
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate aircrew survival, ejection, rescue, POW, and KIA casualty status (near at c000:fea7)
 *
 * Determines pilot and navigator fate for downed aircraft (Recovered, Captured, KIA).
 *
 * @param crew_idx: Aircrew member index
 * @param eject_status: Ejection status code
 * @param rescue_status: Combat search and rescue status
 * @param location_code: Downed location territory code
 * @return Aircrew survival status code
 */

undefined2
debrief_eval_aircrew_survival(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3,undefined2 arg_4)

{
  uint word_val_1;
  int idx_val_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_cs;
  undefined2 stack_word_4;
  
  stack_word_4 = 100;
  while( true ) {
    if (stack_word_4 == 0) {
      return 0;
    }
    word_val_1 = func_0x00018ce4(saved_cs);
    idx_val_2 = (word_val_1 & 0x3fff) + 0xe000;
    word_val_1 = func_0x00018ce4(0x18ce);
    idx_val_3 = (word_val_1 & 0x3fff) + 0xe000;
    saved_cs = 0x18ce;
    word_val_1 = func_0x00018ce4(0x18ce);
    idx_val_4 = func_0x000c00b5(0x18ce,arg_3,arg_4,idx_val_2,idx_val_3);
    if (idx_val_4 != 0) break;
    stack_word_4 = stack_word_4 + -1;
  }
  debrief_format_summary_line_far(0x18ce,arg_2,0,arg_3,arg_4,idx_val_2,idx_val_3,(word_val_1 & 0x7f) + 0xc0);
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format debriefing mission summary text line and casualty reports (far at c000:ff31)
 *
 * Constructs formatted text readout lines for debriefing screen display.
 *
 * @param format_flags: Line formatting control flags
 * @param text_id: Summary text string identifier
 * @param value1: Primary statistical value
 * @param value2: Secondary statistical value
 * @param field_width: Text display column width
 * @param color_attr: Text color attribute
 * @param indent_spaces: Number of indentation spaces
 * @return Formatted text line status code
 */

undefined2
debrief_format_summary_line_far(undefined2 arg_1,ulong arg_2,int arg_3,int arg_4,undefined2 arg_5,
                undefined2 arg_6,undefined2 arg_7)

{
  int *p_int_buf_1;
  undefined2 word_val_2;
  uint3 word_val_3;
  int idx_val_4;
  undefined2 word_val_5;
  undefined2 saved_cs;
  undefined2 saved_ds;
  uint stack_word_a;
  uint stack_word_8;
  
  if (15999 < iRam0001ff0a + 0x10) {
    do {
      idx_val_4 = func_0x000084bc(saved_cs,1);
      saved_cs = 0x718;
    } while (idx_val_4 != 0);
    *(undefined2 *)0xcc4c = 1;
    *(undefined2 *)0xcaa = 1;
    word_val_5 = (undefined2)(arg_2 >> 0x10);
    word_val_2 = *(undefined2 *)((int)arg_2 + 0xe);
    *(undefined2 *)0x18e = *(undefined2 *)((int)arg_2 + 0x10);
    *(undefined2 *)0x18c = word_val_2;
    return word_val_2;
  }
  if (*(char *)(arg_4 * 0x20 + arg_3 + 0x4b70) == '\0') {
    stack_word_8 = 1;
    while (((int)stack_word_8 < 0xff && (*(char *)(*(int *)(stack_word_8 * 2 + -0x4d1e) + 0x5b70) != -1))) {
      stack_word_8 = stack_word_8 + 1;
    }
    if (stack_word_8 == 0xff) {
      return 0;
    }
  }
  else {
    stack_word_8 = (uint)*(byte *)(arg_4 * 0x20 + arg_3 + 0x4b70);
  }
  ui_controls_1b9e();
  stack_word_a = stack_word_8;
  while (stack_word_a = stack_word_a + 1, (int)stack_word_a < 0x100) {
    p_int_buf_1 = (int *)(stack_word_a * 2 + -0x4d1e);
    *p_int_buf_1 = *p_int_buf_1 + 8;
  }
  if ((*(byte *)((int)*(undefined4 *)0xdbc + arg_4 * 0x20 + arg_3) & 0x80) != 0) {
    word_val_3 = (uint3)arg_2;
    arg_2 = (ulong)(word_val_3 | 0x400000);
  }
  idx_val_4 = *(int *)(stack_word_8 * 2 + -0x4d1e);
  *(undefined1 *)(idx_val_4 + 0x5b70) = (undefined1)arg_2;
  *(undefined1 *)(idx_val_4 + 0x5b71) = arg_2._2_1_;
  *(undefined2 *)(idx_val_4 + 0x5b72) = arg_5;
  *(undefined2 *)(idx_val_4 + 0x5b74) = arg_6;
  *(undefined2 *)(idx_val_4 + 0x5b76) = arg_7;
  *(undefined1 *)(arg_4 * 0x20 + arg_3 + 0x4b70) = (undefined1)stack_word_8;
  iRam0001ff0a = iRam0001ff0a + 8;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Format debriefing mission summary text line and casualty reports (near at c000:ff32)
 *
 * Constructs formatted text readout lines for debriefing screen display.
 *
 * @param format_flags: Line formatting control flags
 * @param text_id: Summary text string identifier
 * @param value1: Primary statistical value
 * @param value2: Secondary statistical value
 * @param field_width: Text display column width
 * @param color_attr: Text color attribute
 * @param indent_spaces: Number of indentation spaces
 * @return Formatted text line status code
 */

undefined2
debrief_format_summary_line(undefined2 arg_1,ulong arg_2,int arg_3,int arg_4,undefined2 arg_5,
                 undefined2 arg_6,undefined2 arg_7)

{
  int *p_int_buf_1;
  undefined2 word_val_2;
  uint3 word_val_3;
  int idx_val_4;
  undefined2 word_val_5;
  undefined2 saved_cs;
  undefined2 saved_ds;
  uint stack_word_a;
  uint stack_word_8;
  
  if (15999 < iRam0001ff0a + 0x10) {
    do {
      idx_val_4 = func_0x000084bc(saved_cs,1);
      saved_cs = 0x718;
    } while (idx_val_4 != 0);
    *(undefined2 *)0xcc4c = 1;
    *(undefined2 *)0xcaa = 1;
    word_val_5 = (undefined2)(arg_2 >> 0x10);
    word_val_2 = *(undefined2 *)((int)arg_2 + 0xe);
    *(undefined2 *)0x18e = *(undefined2 *)((int)arg_2 + 0x10);
    *(undefined2 *)0x18c = word_val_2;
    return word_val_2;
  }
  if (*(char *)(arg_4 * 0x20 + arg_3 + 0x4b70) == '\0') {
    stack_word_8 = 1;
    while (((int)stack_word_8 < 0xff && (*(char *)(*(int *)(stack_word_8 * 2 + -0x4d1e) + 0x5b70) != -1))) {
      stack_word_8 = stack_word_8 + 1;
    }
    if (stack_word_8 == 0xff) {
      return 0;
    }
  }
  else {
    stack_word_8 = (uint)*(byte *)(arg_4 * 0x20 + arg_3 + 0x4b70);
  }
  ui_controls_1b9e();
  stack_word_a = stack_word_8;
  while (stack_word_a = stack_word_a + 1, (int)stack_word_a < 0x100) {
    p_int_buf_1 = (int *)(stack_word_a * 2 + -0x4d1e);
    *p_int_buf_1 = *p_int_buf_1 + 8;
  }
  if ((*(byte *)((int)*(undefined4 *)0xdbc + arg_4 * 0x20 + arg_3) & 0x80) != 0) {
    word_val_3 = (uint3)arg_2;
    arg_2 = (ulong)(word_val_3 | 0x400000);
  }
  idx_val_4 = *(int *)(stack_word_8 * 2 + -0x4d1e);
  *(undefined1 *)(idx_val_4 + 0x5b70) = (undefined1)arg_2;
  *(undefined1 *)(idx_val_4 + 0x5b71) = arg_2._2_1_;
  *(undefined2 *)(idx_val_4 + 0x5b72) = arg_5;
  *(undefined2 *)(idx_val_4 + 0x5b74) = arg_6;
  *(undefined2 *)(idx_val_4 + 0x5b76) = arg_7;
  *(undefined1 *)(arg_4 * 0x20 + arg_3 + 0x4b70) = (undefined1)stack_word_8;
  iRam0001ff0a = iRam0001ff0a + 8;
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read binary combat event stream from flight simulator (far at d000:00b5)
 *
 * Reads individual event records from debrief stream: weapon release, hit, kill, damage.
 *
 * @param stream_flags: Stream reading control flags
 * @param event_type: Expected event type filter
 * @param p_event_data: Destination event record buffer
 * @param max_bytes: Maximum bytes to read
 * @param timeout_ticks: Timeout in timer ticks
 * @return Event read byte count, or zero on end of event stream
 */

byte debrief_read_event_stream_far(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5)

{
  int idx_val_1;
  int *p_int_buf_2;
  int idx_val_3;
  uint word_val_4;
  undefined2 saved_ds;
  bool flag_b_5;
  undefined4 word_val_6;
  int stack_int_e;
  byte stack_byte_c;
  
  if ((((-1 < arg_2) && (arg_2 < 0x20)) && (-1 < arg_3)) && (arg_3 < 0x20)) {
    idx_val_1 = func_0x0000d020();
    if (idx_val_1 != 0) {
      return 0;
    }
    p_int_buf_2 = (int *)(arg_3 * 4);
    if (p_int_buf_2[1] == 0 && *p_int_buf_2 == 0) {
      word_val_6 = func_0x0000e328(0xb38,0x400);
      p_int_buf_2[1] = (int)((ulong)word_val_6 >> 0x10);
      *p_int_buf_2 = (int)word_val_6;
      word_val_4 = arg_3 >> 0xf;
      idx_val_3 = 10;
      idx_val_1 = arg_3;
      do {
        flag_b_5 = idx_val_1 < 0;
        idx_val_1 = idx_val_1 << 1;
        word_val_4 = word_val_4 << 1 | (uint)flag_b_5;
        idx_val_3 = idx_val_3 + -1;
      } while (idx_val_3 != 0);
      func_0x000166d9(0xe1a,*(undefined2 *)0xdb8,*(undefined2 *)0xdba,idx_val_1,word_val_4,0);
      func_0x000163ba(0x1663,*p_int_buf_2,p_int_buf_2[1],0x400,1,*(undefined2 *)0xdb8,*(undefined2 *)0xdba);
    }
    stack_int_e = ((0x1fff - arg_5) / 0x400) * 2;
    if (arg_4 < 0) {
      arg_4 = arg_4 + 0x2000;
    }
    else {
      stack_int_e = stack_int_e + 1;
    }
    stack_byte_c = (byte)(0x80 >> ((byte)(arg_4 / 0x400) & 0x1f));
    return *(byte *)((int)*(undefined4 *)(arg_3 * 4) + arg_2 * 0x20 + stack_int_e) & stack_byte_c;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Read binary combat event stream from flight simulator (near at d000:00b6)
 *
 * Reads individual event records from debrief stream: weapon release, hit, kill, damage.
 *
 * @param stream_flags: Stream reading control flags
 * @param event_type: Expected event type filter
 * @param p_event_data: Destination event record buffer
 * @param max_bytes: Maximum bytes to read
 * @param timeout_ticks: Timeout in timer ticks
 * @return Event read byte count, or zero on end of event stream
 */

byte debrief_read_event_stream(undefined2 arg_1,int arg_2,int arg_3,int arg_4,int arg_5)

{
  int idx_val_1;
  int *p_int_buf_2;
  int idx_val_3;
  uint word_val_4;
  undefined2 saved_ds;
  bool flag_b_5;
  undefined4 word_val_6;
  int stack_int_e;
  byte stack_byte_c;
  
  if ((((-1 < arg_2) && (arg_2 < 0x20)) && (-1 < arg_3)) && (arg_3 < 0x20)) {
    idx_val_1 = func_0x0000d020();
    if (idx_val_1 != 0) {
      return 0;
    }
    p_int_buf_2 = (int *)(arg_3 * 4);
    if (p_int_buf_2[1] == 0 && *p_int_buf_2 == 0) {
      word_val_6 = func_0x0000e328(0xb38,0x400);
      p_int_buf_2[1] = (int)((ulong)word_val_6 >> 0x10);
      *p_int_buf_2 = (int)word_val_6;
      word_val_4 = arg_3 >> 0xf;
      idx_val_3 = 10;
      idx_val_1 = arg_3;
      do {
        flag_b_5 = idx_val_1 < 0;
        idx_val_1 = idx_val_1 << 1;
        word_val_4 = word_val_4 << 1 | (uint)flag_b_5;
        idx_val_3 = idx_val_3 + -1;
      } while (idx_val_3 != 0);
      func_0x000166d9(0xe1a,*(undefined2 *)0xdb8,*(undefined2 *)0xdba,idx_val_1,word_val_4,0);
      func_0x000163ba(0x1663,*p_int_buf_2,p_int_buf_2[1],0x400,1,*(undefined2 *)0xdb8,*(undefined2 *)0xdba);
    }
    stack_int_e = ((0x1fff - arg_5) / 0x400) * 2;
    if (arg_4 < 0) {
      arg_4 = arg_4 + 0x2000;
    }
    else {
      stack_int_e = stack_int_e + 1;
    }
    stack_byte_c = (byte)(0x80 >> ((byte)(arg_4 / 0x400) & 0x1f));
    return *(byte *)((int)*(undefined4 *)(arg_3 * 4) + arg_2 * 0x20 + stack_int_e) & stack_byte_c;
  }
  return 0;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update pilot career logbook, combat sorties, and flight hours (far at d000:01ef)
 *
 * Increments combat missions count, updates air-to-air kills, and logs flight duration.
 *
 * @param void
 * @return void
 */

void debrief_update_pilot_logbook_far(void)

{
  int idx_val_1;
  int idx_val_2;
  int idx_val_3;
  int saved_bp;
  undefined2 saved_cs;
  undefined2 word_val_4;
  undefined2 stack_word_a;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  do {
    idx_val_1 = func_0x00018ce4(saved_cs);
    idx_val_2 = func_0x00018ce4(0x18ce);
    word_val_4 = 0xb38;
    idx_val_3 = func_0x0000d8c6(0x18ce,idx_val_1 % 0x280,idx_val_2 % 0x1e0,&stack_word_a);
    if (idx_val_3 != 0) {
      idx_val_3 = debrief_read_event_stream_far(0xb38,stack_word_a,stack_word_8,stack_word_6,stack_word_4);
      if (idx_val_3 == 0) {
        func_0x0000aa4e(0xb38,0);
      }
      else {
        func_0x0000aa4e(0xb38,0xf);
      }
      word_val_4 = 0x13a5;
      func_0x00013a58(0x9e3,idx_val_1 % 0x280,idx_val_2 % 0x1e0);
    }
    saved_cs = 0x19a;
    idx_val_1 = func_0x00002300(word_val_4,1000,0);
  } while (idx_val_1 == 0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update pilot career logbook, combat sorties, and flight hours (near at d000:01f0)
 *
 * Increments combat missions count, updates air-to-air kills, and logs flight duration.
 *
 * @param void
 * @return void
 */

void debrief_update_pilot_logbook(void)

{
  int idx_val_1;
  int idx_val_2;
  int idx_val_3;
  undefined2 saved_cs;
  undefined2 word_val_4;
  undefined2 stack_word_a;
  undefined2 stack_word_8;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  
  do {
    idx_val_1 = func_0x00018ce4(saved_cs);
    idx_val_2 = func_0x00018ce4(0x18ce);
    word_val_4 = 0xb38;
    idx_val_3 = func_0x0000d8c6(0x18ce,idx_val_1 % 0x280,idx_val_2 % 0x1e0,&stack_word_a);
    if (idx_val_3 != 0) {
      idx_val_3 = debrief_read_event_stream_far(0xb38,stack_word_a,stack_word_8,stack_word_6,stack_word_4);
      if (idx_val_3 == 0) {
        func_0x0000aa4e(0xb38,0);
      }
      else {
        func_0x0000aa4e(0xb38,0xf);
      }
      word_val_4 = 0x13a5;
      func_0x00013a58(0x9e3,idx_val_1 % 0x280,idx_val_2 % 0x1e0);
    }
    saved_cs = 0x19a;
    idx_val_1 = func_0x00002300(word_val_4,1000,0);
  } while (idx_val_1 == 0);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate medal qualifications (DFC, AFC, Air Medal) and rank promotions (far at d000:028a)
 *
 * Checks pilot mission score against criteria for combat decorations and promotion points.
 *
 * @param pilot_idx: Pilot roster index
 * @param mission_score: Mission performance score
 * @param kills_count: Verified combat kills
 * @param decorations_mask: Bitmask of existing decorations
 * @return void
 */

void debrief_evaluate_decorations_far(undefined2 arg_1,int arg_2,int arg_3,int arg_4)

{
  int *p_int_buf_1;
  uint word_val_2;
  code *p_char_buf_3;
  char byte_code_4;
  int idx_val_5;
  int idx_val_6;
  undefined2 *p_uint_buf_7;
  int saved_bp;
  undefined1 **var_ppuVar8;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_12;
  undefined1 *p_stack_word_2;
  
  p_stack_word_2 = (undefined1 *)(saved_bp + 1);
  if (*(char *)(arg_4 * 0x20 + arg_3 + 0x5770) == '\0') {
    stack_int_12 = 1;
    while ((stack_int_12 < 0xff &&
           ((*(int *)((*(uint *)(stack_int_12 * 4 + -0x5610) & 0xfffe) + 0xadf0) != -1 ||
            (*(int *)((*(uint *)(stack_int_12 * 4 + -0x560e) & 0xfffe) + 0xadf0) != -1))))) {
      stack_int_12 = stack_int_12 + 1;
    }
    if (stack_int_12 == 0xff) {
      return;
    }
  }
  if (*(int *)0xda8 == 0) {
    var_ppuVar8 = &p_stack_word_2;
    if (((arg_2 != 0x21) && (var_ppuVar8 = &p_stack_word_2, arg_2 != 0x18)) &&
       (var_ppuVar8 = &p_stack_word_2, arg_2 != 0x13)) {
      p_char_buf_3 = (code *)swi(0x3f);
      byte_code_4 = (*p_char_buf_3)(0xbc90);
      p_stack_word_2[saved_di + 0x6c4] = p_stack_word_2[saved_di + 0x6c4] + byte_code_4;
      var_ppuVar8 = (undefined1 **)p_stack_word_2;
    }
  }
  else {
    var_ppuVar8 = &p_stack_word_2;
    if (((arg_2 != 0x10) && (var_ppuVar8 = &p_stack_word_2, arg_2 != 0x15)) &&
       (var_ppuVar8 = &p_stack_word_2, arg_2 != 0x1a)) {
      p_char_buf_3 = (code *)swi(0x3f);
      byte_code_4 = (*p_char_buf_3)(0xbc70);
      p_stack_word_2[saved_di + 0x6c4] = p_stack_word_2[saved_di + 0x6c4] + byte_code_4;
      var_ppuVar8 = (undefined1 **)p_stack_word_2;
    }
  }
  idx_val_5 = *(int *)((int)var_ppuVar8 + 6);
  idx_val_6 = *(int *)((int)var_ppuVar8 + -0x10) * 4 + -0x5610;
  *(int *)((int)var_ppuVar8 + -6) = idx_val_6;
  *(undefined2 *)((int)var_ppuVar8 + -4) = 0x24bd;
  word_val_2 = *(uint *)(idx_val_6 + idx_val_5 * 2);
  p_stack_word_2 = (undefined1 *)(0x3fe - word_val_2);
  *(uint *)((int)var_ppuVar8 + -2) = word_val_2 >> 1;
  ui_controls_1b9e();
  if (*(int *)((int)var_ppuVar8 + 6) == 0) {
    *(int *)(*(int *)((int)var_ppuVar8 + -6) + 2) = *(int *)(*(int *)((int)var_ppuVar8 + -6) + 2) + 2;
  }
  *(int *)((int)var_ppuVar8 + -0x12) = *(int *)((int)var_ppuVar8 + -0x10) + 1;
  while (*(int *)((int)var_ppuVar8 + -0x12) < 0x100) {
    idx_val_5 = *(int *)((int)var_ppuVar8 + -0x12) * 4;
    p_int_buf_1 = (int *)(idx_val_5 + -0x5610);
    *p_int_buf_1 = *p_int_buf_1 + 2;
    p_int_buf_1 = (int *)(idx_val_5 + -0x560e);
    *p_int_buf_1 = *p_int_buf_1 + 2;
    *(int *)((int)var_ppuVar8 + -0x12) = *(int *)((int)var_ppuVar8 + -0x12) + 1;
  }
  p_uint_buf_7 = (undefined2 *)
           ((*(uint *)(*(int *)((int)var_ppuVar8 + -0x10) * 4 + -0x5610 + *(int *)((int)var_ppuVar8 + 6) * 2
                      ) & 0xfffe) + 0xadf0);
  *(undefined2 *)((int)var_ppuVar8 + -0xc) = 0x24bd;
  *(undefined2 *)((int)var_ppuVar8 + -0xe) = p_uint_buf_7;
  *p_uint_buf_7 = *(undefined2 *)((int)var_ppuVar8 + 0xc);
  *(undefined1 *)(*(int *)((int)var_ppuVar8 + 10) * 0x20 + *(int *)((int)var_ppuVar8 + 8) + 0x5770) =
       *(undefined1 *)((int)var_ppuVar8 + -0x10);
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Evaluate medal qualifications (DFC, AFC, Air Medal) and rank promotions (near at d000:028b)
 *
 * Checks pilot mission score against criteria for combat decorations and promotion points.
 *
 * @param pilot_idx: Pilot roster index
 * @param mission_score: Mission performance score
 * @param kills_count: Verified combat kills
 * @param decorations_mask: Bitmask of existing decorations
 * @return void
 */

void debrief_evaluate_decorations(undefined2 arg_1,int arg_2,int arg_3,int arg_4)

{
  int *p_int_buf_1;
  code *p_char_buf_2;
  char byte_code_3;
  int idx_val_4;
  int idx_val_5;
  undefined2 *p_uint_buf_6;
  undefined1 *saved_bp;
  undefined1 *p_uint_buf_7;
  int saved_di;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_12;
  
  if (*(char *)(arg_4 * 0x20 + arg_3 + 0x5770) == '\0') {
    stack_int_12 = 1;
    while ((stack_int_12 < 0xff &&
           ((*(int *)((*(uint *)(stack_int_12 * 4 + -0x5610) & 0xfffe) + 0xadf0) != -1 ||
            (*(int *)((*(uint *)(stack_int_12 * 4 + -0x560e) & 0xfffe) + 0xadf0) != -1))))) {
      stack_int_12 = stack_int_12 + 1;
    }
    if (stack_int_12 == 0xff) {
      return;
    }
  }
  if (*(int *)0xda8 == 0) {
    p_uint_buf_7 = &stack0xfffe;
    if (((arg_2 != 0x21) && (p_uint_buf_7 = &stack0xfffe, arg_2 != 0x18)) &&
       (p_uint_buf_7 = &stack0xfffe, arg_2 != 0x13)) {
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_3 = (*p_char_buf_2)(0xbc90);
      saved_bp[saved_di + 0x6c4] = saved_bp[saved_di + 0x6c4] + byte_code_3;
      p_uint_buf_7 = saved_bp;
    }
  }
  else {
    p_uint_buf_7 = &stack0xfffe;
    if (((arg_2 != 0x10) && (p_uint_buf_7 = &stack0xfffe, arg_2 != 0x15)) &&
       (p_uint_buf_7 = &stack0xfffe, arg_2 != 0x1a)) {
      p_char_buf_2 = (code *)swi(0x3f);
      byte_code_3 = (*p_char_buf_2)(0xbc70);
      saved_bp[saved_di + 0x6c4] = saved_bp[saved_di + 0x6c4] + byte_code_3;
      p_uint_buf_7 = saved_bp;
    }
  }
  idx_val_4 = *(int *)(p_uint_buf_7 + 6);
  idx_val_5 = *(int *)(p_uint_buf_7 + -0x10) * 4 + -0x5610;
  *(int *)(p_uint_buf_7 + -6) = idx_val_5;
  *(undefined2 *)(p_uint_buf_7 + -4) = 0x24bd;
  *(uint *)(p_uint_buf_7 + -2) = *(uint *)(idx_val_5 + idx_val_4 * 2) >> 1;
  ui_controls_1b9e();
  if (*(int *)(p_uint_buf_7 + 6) == 0) {
    *(int *)(*(int *)(p_uint_buf_7 + -6) + 2) = *(int *)(*(int *)(p_uint_buf_7 + -6) + 2) + 2;
  }
  *(int *)(p_uint_buf_7 + -0x12) = *(int *)(p_uint_buf_7 + -0x10) + 1;
  while (*(int *)(p_uint_buf_7 + -0x12) < 0x100) {
    idx_val_4 = *(int *)(p_uint_buf_7 + -0x12) * 4;
    p_int_buf_1 = (int *)(idx_val_4 + -0x5610);
    *p_int_buf_1 = *p_int_buf_1 + 2;
    p_int_buf_1 = (int *)(idx_val_4 + -0x560e);
    *p_int_buf_1 = *p_int_buf_1 + 2;
    *(int *)(p_uint_buf_7 + -0x12) = *(int *)(p_uint_buf_7 + -0x12) + 1;
  }
  p_uint_buf_6 = (undefined2 *)
           ((*(uint *)(*(int *)(p_uint_buf_7 + -0x10) * 4 + -0x5610 + *(int *)(p_uint_buf_7 + 6) * 2) & 0xfffe)
           + 0xadf0);
  *(undefined2 *)(p_uint_buf_7 + -0xc) = 0x24bd;
  *(undefined2 **)(p_uint_buf_7 + -0xe) = p_uint_buf_6;
  *p_uint_buf_6 = *(undefined2 *)(p_uint_buf_7 + 0xc);
  *(undefined1 *)(*(int *)(p_uint_buf_7 + 10) * 0x20 + *(int *)(p_uint_buf_7 + 8) + 0x5770) = p_uint_buf_7[-0x10];
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update squadron aircraft inventory and combat attrition records (far at d000:0488)
 *
 * Decrements squadron aircraft count for lost airframes and queues repair for damaged jets.
 *
 * @param void
 * @return Squadron attrition status code
 */

undefined2 debrief_update_squadron_attrition_far(void)

{
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  if ((uRam0002fde2 == 0) && (uRam0002fde4 == 0)) {
    while( true ) {
      uRam0002fde2 = func_0x00018ce4(saved_cs);
      uRam0002fde2 = uRam0002fde2 & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fde4 = func_0x00018ce4(0x18ce);
      uRam0002fde4 = uRam0002fde4 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fde4 * 0x20 + uRam0002fde2) & 0x80) != 0)
      break;
      uRam0002fde2 = 0;
      uRam0002fde4 = 0;
    }
  }
  if ((uRam0002fde6 == 0) && (uRam0002fde8 == 0)) {
    while( true ) {
      uRam0002fde6 = func_0x00018ce4(saved_cs);
      uRam0002fde6 = uRam0002fde6 & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fde8 = func_0x00018ce4(0x18ce);
      uRam0002fde8 = uRam0002fde8 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fde8 * 0x20 + uRam0002fde6) & 0x80) != 0)
      break;
      uRam0002fde6 = 0;
      uRam0002fde8 = 0;
    }
  }
  if ((uRam0002fdea == 0) && (uRam0002fdec == 0)) {
    while( true ) {
      uRam0002fdea = func_0x00018ce4(saved_cs);
      uRam0002fdea = uRam0002fdea & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fdec = func_0x00018ce4(0x18ce);
      uRam0002fdec = uRam0002fdec & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdec * 0x20 + uRam0002fdea) & 0x80) != 0)
      break;
      uRam0002fdea = 0;
      uRam0002fdec = 0;
    }
  }
  if ((uRam0002fdee == 0) && (uRam0002fdf0 == 0)) {
    while( true ) {
      uRam0002fdee = func_0x00018ce4(saved_cs);
      uRam0002fdee = uRam0002fdee & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fdf0 = func_0x00018ce4(0x18ce);
      uRam0002fdf0 = uRam0002fdf0 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdf0 * 0x20 + uRam0002fdee) & 0x80) != 0)
      break;
      uRam0002fdee = 0;
      uRam0002fdf0 = 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Update squadron aircraft inventory and combat attrition records (near at d000:0489)
 *
 * Decrements squadron aircraft count for lost airframes and queues repair for damaged jets.
 *
 * @param void
 * @return Squadron attrition status code
 */

undefined2 debrief_update_squadron_attrition(void)

{
  undefined2 saved_cs;
  undefined2 saved_ds;
  
  if ((uRam0002fde2 == 0) && (uRam0002fde4 == 0)) {
    while( true ) {
      uRam0002fde2 = func_0x00018ce4(saved_cs);
      uRam0002fde2 = uRam0002fde2 & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fde4 = func_0x00018ce4(0x18ce);
      uRam0002fde4 = uRam0002fde4 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fde4 * 0x20 + uRam0002fde2) & 0x80) != 0)
      break;
      uRam0002fde2 = 0;
      uRam0002fde4 = 0;
    }
  }
  if ((uRam0002fde6 == 0) && (uRam0002fde8 == 0)) {
    while( true ) {
      uRam0002fde6 = func_0x00018ce4(saved_cs);
      uRam0002fde6 = uRam0002fde6 & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fde8 = func_0x00018ce4(0x18ce);
      uRam0002fde8 = uRam0002fde8 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fde8 * 0x20 + uRam0002fde6) & 0x80) != 0)
      break;
      uRam0002fde6 = 0;
      uRam0002fde8 = 0;
    }
  }
  if ((uRam0002fdea == 0) && (uRam0002fdec == 0)) {
    while( true ) {
      uRam0002fdea = func_0x00018ce4(saved_cs);
      uRam0002fdea = uRam0002fdea & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fdec = func_0x00018ce4(0x18ce);
      uRam0002fdec = uRam0002fdec & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdec * 0x20 + uRam0002fdea) & 0x80) != 0)
      break;
      uRam0002fdea = 0;
      uRam0002fdec = 0;
    }
  }
  if ((uRam0002fdee == 0) && (uRam0002fdf0 == 0)) {
    while( true ) {
      uRam0002fdee = func_0x00018ce4(saved_cs);
      uRam0002fdee = uRam0002fdee & 0x1f;
      saved_cs = 0x18ce;
      uRam0002fdf0 = func_0x00018ce4(0x18ce);
      uRam0002fdf0 = uRam0002fdf0 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdf0 * 0x20 + uRam0002fdee) & 0x80) != 0)
      break;
      uRam0002fdee = 0;
      uRam0002fdf0 = 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Deduct expended munitions and weapons from theater stockpiles (far at d000:0671)
 *
 * Decrements airbase munitions inventory for all bombs, missiles, and rounds fired.
 *
 * @param void
 * @return Munitions deduction status code
 */

undefined2 debrief_deduct_expended_ordnance_far(void)

{
  undefined2 saved_ds;
  
  func_0x00018ce4();
  if ((uRam0002fdf2 == 0) && (uRam0002fdf4 == 0)) {
    while( true ) {
      uRam0002fdf2 = func_0x00018ce4(0x18ce);
      uRam0002fdf2 = uRam0002fdf2 & 0x1f;
      uRam0002fdf4 = func_0x00018ce4(0x18ce);
      uRam0002fdf4 = uRam0002fdf4 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdf4 * 0x20 + uRam0002fdf2) & 0x80) != 0)
      break;
      uRam0002fdf2 = 0;
      uRam0002fdf4 = 0;
    }
  }
  if ((uRam0002fdf6 == 0) && (uRam0002fdf8 == 0)) {
    while( true ) {
      uRam0002fdf6 = func_0x00018ce4(0x18ce);
      uRam0002fdf6 = uRam0002fdf6 & 0x1f;
      uRam0002fdf8 = func_0x00018ce4(0x18ce);
      uRam0002fdf8 = uRam0002fdf8 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdf8 * 0x20 + uRam0002fdf6) & 0x80) != 0)
      break;
      uRam0002fdf6 = 0;
      uRam0002fdf8 = 0;
    }
  }
  if ((uRam0002fdfa == 0) && (uRam0002fdfc == 0)) {
    while( true ) {
      uRam0002fdfa = func_0x00018ce4(0x18ce);
      uRam0002fdfa = uRam0002fdfa & 0x1f;
      uRam0002fdfc = func_0x00018ce4(0x18ce);
      uRam0002fdfc = uRam0002fdfc & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdfc * 0x20 + uRam0002fdfa) & 0x80) != 0)
      break;
      uRam0002fdfa = 0;
      uRam0002fdfc = 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Deduct expended munitions and weapons from theater stockpiles (near at d000:0672)
 *
 * Decrements airbase munitions inventory for all bombs, missiles, and rounds fired.
 *
 * @param void
 * @return Munitions deduction status code
 */

undefined2 debrief_deduct_expended_ordnance(void)

{
  undefined2 saved_ds;
  
  func_0x00018ce4();
  if ((uRam0002fdf2 == 0) && (uRam0002fdf4 == 0)) {
    while( true ) {
      uRam0002fdf2 = func_0x00018ce4(0x18ce);
      uRam0002fdf2 = uRam0002fdf2 & 0x1f;
      uRam0002fdf4 = func_0x00018ce4(0x18ce);
      uRam0002fdf4 = uRam0002fdf4 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdf4 * 0x20 + uRam0002fdf2) & 0x80) != 0)
      break;
      uRam0002fdf2 = 0;
      uRam0002fdf4 = 0;
    }
  }
  if ((uRam0002fdf6 == 0) && (uRam0002fdf8 == 0)) {
    while( true ) {
      uRam0002fdf6 = func_0x00018ce4(0x18ce);
      uRam0002fdf6 = uRam0002fdf6 & 0x1f;
      uRam0002fdf8 = func_0x00018ce4(0x18ce);
      uRam0002fdf8 = uRam0002fdf8 & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdf8 * 0x20 + uRam0002fdf6) & 0x80) != 0)
      break;
      uRam0002fdf6 = 0;
      uRam0002fdf8 = 0;
    }
  }
  if ((uRam0002fdfa == 0) && (uRam0002fdfc == 0)) {
    while( true ) {
      uRam0002fdfa = func_0x00018ce4(0x18ce);
      uRam0002fdfa = uRam0002fdfa & 0x1f;
      uRam0002fdfc = func_0x00018ce4(0x18ce);
      uRam0002fdfc = uRam0002fdfc & 0x1f;
      if ((*(byte *)((int)*(undefined4 *)0xdbc + uRam0002fdfc * 0x20 + uRam0002fdfa) & 0x80) != 0)
      break;
      uRam0002fdfa = 0;
      uRam0002fdfc = 0;
    }
  }
  return 1;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Close debriefing data stream and release temporary memory buffers (far at d000:07ea)
 *
 * Closes debriefing file descriptors and frees event stream parsing buffers.
 *
 * @param void
 * @return void
 */

void debrief_close_data_stream_far(void)

{
  int idx_val_1;
  int idx_val_2;
  undefined2 saved_ds;
  
  *(undefined2 *)0xda0c = 0x20;
  *(undefined2 *)0xda0e = 0x20;
  for (idx_val_2 = 0; idx_val_2 < 0x20; idx_val_2 = idx_val_2 + 1) {
    idx_val_1 = idx_val_2 * 2;
    *(undefined2 *)(idx_val_1 + -0x418) = 0xffff;
    *(undefined2 *)(idx_val_1 + -0x3d8) = 0xffff;
    *(undefined2 *)(idx_val_1 + -0x398) = 0xffff;
    *(undefined2 *)(idx_val_1 + -0x358) = 0xffff;
  }
  uRam00044898 = 0x1b;
  uRam000448a2 = 0x12;
  uRam0004489a = 0x10;
  uRam000448a4 = 0x12;
  uRam0004489c = 0x16;
  uRam000448a6 = 0x1d;
  uRam0004489e = 0x16;
  uRam000448a8 = 0x1d;
  uRam000448a0 = 0x16;
  uRam000448aa = 0x1d;
  uRam000448ac = 0x1b;
  uRam000448b6 = 0xf;
  uRam000448ae = 0x16;
  uRam000448b8 = 0x13;
  uRam000448b0 = 0xe;
  uRam000448ba = 0xb;
  uRam000448b2 = 0x1b;
  uRam000448bc = 10;
  uRam000448b4 = 0x1b;
  uRam000448be = 2;
  *(undefined2 *)0xda08 = 0;
  *(undefined2 *)0xda0a = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Close debriefing data stream and release temporary memory buffers (near at d000:07eb)
 *
 * Closes debriefing file descriptors and frees event stream parsing buffers.
 *
 * @param void
 * @return void
 */

void debrief_close_data_stream(void)

{
  int idx_val_1;
  int idx_val_2;
  undefined2 saved_ds;
  
  *(undefined2 *)0xda0c = 0x20;
  *(undefined2 *)0xda0e = 0x20;
  for (idx_val_2 = 0; idx_val_2 < 0x20; idx_val_2 = idx_val_2 + 1) {
    idx_val_1 = idx_val_2 * 2;
    *(undefined2 *)(idx_val_1 + -0x418) = 0xffff;
    *(undefined2 *)(idx_val_1 + -0x3d8) = 0xffff;
    *(undefined2 *)(idx_val_1 + -0x398) = 0xffff;
    *(undefined2 *)(idx_val_1 + -0x358) = 0xffff;
  }
  uRam00044898 = 0x1b;
  uRam000448a2 = 0x12;
  uRam0004489a = 0x10;
  uRam000448a4 = 0x12;
  uRam0004489c = 0x16;
  uRam000448a6 = 0x1d;
  uRam0004489e = 0x16;
  uRam000448a8 = 0x1d;
  uRam000448a0 = 0x16;
  uRam000448aa = 0x1d;
  uRam000448ac = 0x1b;
  uRam000448b6 = 0xf;
  uRam000448ae = 0x16;
  uRam000448b8 = 0x13;
  uRam000448b0 = 0xe;
  uRam000448ba = 0xb;
  uRam000448b2 = 0x1b;
  uRam000448bc = 10;
  uRam000448b4 = 0x1b;
  uRam000448be = 2;
  *(undefined2 *)0xda08 = 0;
  *(undefined2 *)0xda0a = 0;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render mission debriefing statistics summary page 1 (targets, damage, and kills) (far at d000:0927)
 *
 * Renders graphical debriefing page 1: targets destroyed, bombs dropped, enemy kills.
 *
 * @param void
 * @return Page display status code
 */

undefined2 debrief_render_statistics_page1_far(void)

{
  uint word_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  int saved_bp;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_be;
  int stack_int_bc;
  int stack_int_ba;
  int stack_int_b8;
  int stack_int_b6;
  int stack_int_b4;
  int stack_int_ae;
  int local_buf_aistackac [82];
  int stack_int_8;
  int stack_int_6;
  int stack_int_4;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  if (iRam0001ff06 == 0) {
    return 1;
  }
  for (stack_int_b8 = 0; stack_int_b8 < 0x20; stack_int_b8 = stack_int_b8 + 1) {
    *(undefined2 *)(stack_int_b8 * 2 + -0x398) = 0xffff;
    *(undefined2 *)(stack_int_b8 * 2 + -0x358) = 0xffff;
    local_buf_aistackac[stack_int_b8] = 0;
  }
  stack_int_b8 = 0;
  do {
    if (4999 < stack_int_b8) {
      for (stack_int_b8 = 0; stack_int_b8 < *(int *)0xda0e; stack_int_b8 = stack_int_b8 + 1) {
        debrief_draw_target_recon_photo_far(saved_cs,*(undefined2 *)(stack_int_b8 * 2 + -0x398),
                         *(undefined2 *)(stack_int_b8 * 2 + -0x358));
      }
      return 1;
    }
    word_val_1 = func_0x00018ce4(saved_cs);
    word_val_1 = word_val_1 & 0x1f;
    saved_cs = 0x18ce;
    word_val_2 = func_0x00018ce4(0x18ce);
    word_val_2 = word_val_2 & 0x1f;
    stack_int_8 = word_val_2 * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8 + word_val_1) & 0x80) == 0x80) &&
       ((*(int *)0xda8 != 0 || (*(char *)(stack_int_8 + -0x47c8 + word_val_1) < '\x05')))) {
      stack_int_be = 0x40;
      if (*(int *)0xda8 == 0) {
        stack_int_4 = word_val_2 * 0x20;
        idx_val_4 = (int)*(char *)(stack_int_4 + -0x47c8 + word_val_1);
        stack_int_be = (*(byte *)(stack_int_4 + word_val_1 + -0x6610) + 0x40) - idx_val_4 * idx_val_4;
      }
      else {
        for (stack_int_b4 = 0; stack_int_b4 < 5; stack_int_b4 = stack_int_b4 + 1) {
          stack_int_6 = stack_int_b4 * 2;
          idx_val_4 = func_0x000183ee(saved_cs,*(int *)(stack_int_6 + -0x284) - word_val_1);
          saved_cs = 0x183e;
          idx_val_3 = func_0x000183ee(0x183e,*(int *)(stack_int_6 + -0x27a) - word_val_2);
          if (idx_val_4 + idx_val_3 < 3) {
            stack_int_be = 0x80;
          }
        }
      }
      if ((word_val_2 != 0) &&
         (idx_val_4 = (word_val_2 - 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_2 < 0x1f) &&
         (idx_val_4 = (word_val_2 + 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_1 != 0) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + -1) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6611) / 5;
      }
      if ((word_val_1 < 0x1f) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + 1) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x660f) / 5;
      }
      stack_int_ae = 0;
      stack_int_bc = -1;
      stack_int_ba = 32000;
      for (stack_int_b6 = 0; stack_int_b6 < *(int *)0xda0e; stack_int_b6 = stack_int_b6 + 1) {
        if (((*(uint *)(stack_int_b6 * 2 + -0x398) == word_val_1) &&
            (*(uint *)(stack_int_b6 * 2 + -0x358) == word_val_2)) &&
           (stack_int_ae = stack_int_ae + 1, *(int *)0xda8 * -2 + 2 < stack_int_ae)) {
          stack_int_bc = -1;
          break;
        }
        if (local_buf_aistackac[stack_int_b6] < stack_int_ba) {
          stack_int_bc = stack_int_b6;
          stack_int_ba = local_buf_aistackac[stack_int_b6];
        }
      }
      if ((-1 < stack_int_bc) && (stack_int_ba < stack_int_be)) {
        *(uint *)(stack_int_bc * 2 + -0x398) = word_val_1;
        *(uint *)(stack_int_bc * 2 + -0x358) = word_val_2;
        local_buf_aistackac[stack_int_bc] = stack_int_be;
      }
    }
    stack_int_b8 = stack_int_b8 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render mission debriefing statistics summary page 1 (targets, damage, and kills) (near at d000:0928)
 *
 * Renders graphical debriefing page 1: targets destroyed, bombs dropped, enemy kills.
 *
 * @param void
 * @return Page display status code
 */

undefined2 debrief_render_statistics_page1(void)

{
  uint word_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_be;
  int stack_int_bc;
  int stack_int_ba;
  int stack_int_b8;
  int stack_int_b6;
  int stack_int_b4;
  int stack_int_ae;
  int local_buf_aistackac [82];
  int stack_int_8;
  int stack_int_6;
  int stack_int_4;
  
  if (iRam0001ff06 == 0) {
    return 1;
  }
  for (stack_int_b8 = 0; stack_int_b8 < 0x20; stack_int_b8 = stack_int_b8 + 1) {
    *(undefined2 *)(stack_int_b8 * 2 + -0x398) = 0xffff;
    *(undefined2 *)(stack_int_b8 * 2 + -0x358) = 0xffff;
    local_buf_aistackac[stack_int_b8] = 0;
  }
  stack_int_b8 = 0;
  do {
    if (4999 < stack_int_b8) {
      for (stack_int_b8 = 0; stack_int_b8 < *(int *)0xda0e; stack_int_b8 = stack_int_b8 + 1) {
        debrief_draw_target_recon_photo_far(saved_cs,*(undefined2 *)(stack_int_b8 * 2 + -0x398),
                         *(undefined2 *)(stack_int_b8 * 2 + -0x358));
      }
      return 1;
    }
    word_val_1 = func_0x00018ce4(saved_cs);
    word_val_1 = word_val_1 & 0x1f;
    saved_cs = 0x18ce;
    word_val_2 = func_0x00018ce4(0x18ce);
    word_val_2 = word_val_2 & 0x1f;
    stack_int_8 = word_val_2 * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8 + word_val_1) & 0x80) == 0x80) &&
       ((*(int *)0xda8 != 0 || (*(char *)(stack_int_8 + -0x47c8 + word_val_1) < '\x05')))) {
      stack_int_be = 0x40;
      if (*(int *)0xda8 == 0) {
        stack_int_4 = word_val_2 * 0x20;
        idx_val_4 = (int)*(char *)(stack_int_4 + -0x47c8 + word_val_1);
        stack_int_be = (*(byte *)(stack_int_4 + word_val_1 + -0x6610) + 0x40) - idx_val_4 * idx_val_4;
      }
      else {
        for (stack_int_b4 = 0; stack_int_b4 < 5; stack_int_b4 = stack_int_b4 + 1) {
          stack_int_6 = stack_int_b4 * 2;
          idx_val_4 = func_0x000183ee(saved_cs,*(int *)(stack_int_6 + -0x284) - word_val_1);
          saved_cs = 0x183e;
          idx_val_3 = func_0x000183ee(0x183e,*(int *)(stack_int_6 + -0x27a) - word_val_2);
          if (idx_val_4 + idx_val_3 < 3) {
            stack_int_be = 0x80;
          }
        }
      }
      if ((word_val_2 != 0) &&
         (idx_val_4 = (word_val_2 - 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_2 < 0x1f) &&
         (idx_val_4 = (word_val_2 + 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_1 != 0) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + -1) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6611) / 5;
      }
      if ((word_val_1 < 0x1f) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + 1) & 0x80) == 0)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x660f) / 5;
      }
      stack_int_ae = 0;
      stack_int_bc = -1;
      stack_int_ba = 32000;
      for (stack_int_b6 = 0; stack_int_b6 < *(int *)0xda0e; stack_int_b6 = stack_int_b6 + 1) {
        if (((*(uint *)(stack_int_b6 * 2 + -0x398) == word_val_1) &&
            (*(uint *)(stack_int_b6 * 2 + -0x358) == word_val_2)) &&
           (stack_int_ae = stack_int_ae + 1, *(int *)0xda8 * -2 + 2 < stack_int_ae)) {
          stack_int_bc = -1;
          break;
        }
        if (local_buf_aistackac[stack_int_b6] < stack_int_ba) {
          stack_int_bc = stack_int_b6;
          stack_int_ba = local_buf_aistackac[stack_int_b6];
        }
      }
      if ((-1 < stack_int_bc) && (stack_int_ba < stack_int_be)) {
        *(uint *)(stack_int_bc * 2 + -0x398) = word_val_1;
        *(uint *)(stack_int_bc * 2 + -0x358) = word_val_2;
        local_buf_aistackac[stack_int_bc] = stack_int_be;
      }
    }
    stack_int_b8 = stack_int_b8 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render mission debriefing statistics summary page 2 (aircrew status & medal awards) (far at d000:0c82)
 *
 * Renders graphical debriefing page 2: aircrew fates, decorations awarded, promotions.
 *
 * @param void
 * @return Page display status code
 */

undefined2 debrief_render_statistics_page2_far(void)

{
  uint word_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  int saved_bp;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_be;
  int stack_int_bc;
  int stack_int_ba;
  int stack_int_b8;
  int stack_int_b6;
  int stack_int_b0;
  int stack_int_ae;
  int local_buf_aistackac [82];
  int stack_int_8;
  int stack_int_6;
  int stack_int_4;
  int stack_int_2;
  
  stack_int_2 = saved_bp + 1;
  if (iRam0001ff08 == 0) {
    return 1;
  }
  for (stack_int_b8 = 0; stack_int_b8 < 0x20; stack_int_b8 = stack_int_b8 + 1) {
    *(undefined2 *)(stack_int_b8 * 2 + -0x418) = 0xffff;
    *(undefined2 *)(stack_int_b8 * 2 + -0x3d8) = 0xffff;
    local_buf_aistackac[stack_int_b8] = 0;
  }
  stack_int_b8 = 0;
  do {
    if (4999 < stack_int_b8) {
      for (stack_int_b8 = 0; stack_int_b8 < *(int *)0xda0c; stack_int_b8 = stack_int_b8 + 1) {
        debrief_draw_medal_insignia_far(saved_cs,*(undefined2 *)(stack_int_b8 * 2 + -0x418),
                         *(undefined2 *)(stack_int_b8 * 2 + -0x3d8));
      }
      return 1;
    }
    word_val_1 = func_0x00018ce4(saved_cs);
    word_val_1 = word_val_1 & 0x1f;
    saved_cs = 0x18ce;
    word_val_2 = func_0x00018ce4(0x18ce);
    word_val_2 = word_val_2 & 0x1f;
    stack_int_8 = word_val_2 * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8 + word_val_1) & 0x80) == 0) &&
       ((*(int *)0xda8 != 0 || (*(char *)(stack_int_8 + -0x47c8 + word_val_1) < '\x05')))) {
      stack_int_be = 0x40;
      if (*(int *)0xda8 == 0) {
        stack_int_4 = word_val_2 * 0x20;
        idx_val_4 = (int)*(char *)(stack_int_4 + -0x47c8 + word_val_1);
        stack_int_be = (*(byte *)(stack_int_4 + word_val_1 + -0x6610) + 0x40) - idx_val_4 * idx_val_4;
      }
      else {
        for (stack_int_b6 = 0; stack_int_b6 < 5; stack_int_b6 = stack_int_b6 + 1) {
          stack_int_6 = stack_int_b6 * 2;
          idx_val_4 = func_0x000183ee(saved_cs,*(int *)(stack_int_6 + -0x298) - word_val_1);
          saved_cs = 0x183e;
          idx_val_3 = func_0x000183ee(0x183e,*(int *)(stack_int_6 + -0x28e) - word_val_2);
          if (idx_val_4 + idx_val_3 < 3) {
            stack_int_be = 0x80;
          }
        }
      }
      if ((word_val_2 != 0) &&
         (idx_val_4 = (word_val_2 - 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_2 < 0x1f) &&
         (idx_val_4 = (word_val_2 + 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_1 != 0) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + -1) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6611) / 5;
      }
      if ((word_val_1 < 0x1f) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + 1) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x660f) / 5;
      }
      stack_int_ae = 0;
      stack_int_bc = -1;
      stack_int_ba = 32000;
      for (stack_int_b0 = 0; stack_int_b0 < *(int *)0xda0c; stack_int_b0 = stack_int_b0 + 1) {
        if (((*(uint *)(stack_int_b0 * 2 + -0x418) == word_val_1) &&
            (*(uint *)(stack_int_b0 * 2 + -0x3d8) == word_val_2)) &&
           (stack_int_ae = stack_int_ae + 1, *(int *)0xda8 * -2 + 2 < stack_int_ae)) {
          stack_int_bc = -1;
          break;
        }
        if (local_buf_aistackac[stack_int_b0] < stack_int_ba) {
          stack_int_bc = stack_int_b0;
          stack_int_ba = local_buf_aistackac[stack_int_b0];
        }
      }
      if ((-1 < stack_int_bc) && (stack_int_ba < stack_int_be)) {
        *(uint *)(stack_int_bc * 2 + -0x418) = word_val_1;
        *(uint *)(stack_int_bc * 2 + -0x3d8) = word_val_2;
        local_buf_aistackac[stack_int_bc] = stack_int_be;
      }
    }
    stack_int_b8 = stack_int_b8 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Render mission debriefing statistics summary page 2 (aircrew status & medal awards) (near at d000:0c83)
 *
 * Renders graphical debriefing page 2: aircrew fates, decorations awarded, promotions.
 *
 * @param void
 * @return Page display status code
 */

undefined2 debrief_render_statistics_page2(void)

{
  uint word_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  undefined2 saved_cs;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int stack_int_be;
  int stack_int_bc;
  int stack_int_ba;
  int stack_int_b8;
  int stack_int_b6;
  int stack_int_b0;
  int stack_int_ae;
  int local_buf_aistackac [82];
  int stack_int_8;
  int stack_int_6;
  int stack_int_4;
  
  if (iRam0001ff08 == 0) {
    return 1;
  }
  for (stack_int_b8 = 0; stack_int_b8 < 0x20; stack_int_b8 = stack_int_b8 + 1) {
    *(undefined2 *)(stack_int_b8 * 2 + -0x418) = 0xffff;
    *(undefined2 *)(stack_int_b8 * 2 + -0x3d8) = 0xffff;
    local_buf_aistackac[stack_int_b8] = 0;
  }
  stack_int_b8 = 0;
  do {
    if (4999 < stack_int_b8) {
      for (stack_int_b8 = 0; stack_int_b8 < *(int *)0xda0c; stack_int_b8 = stack_int_b8 + 1) {
        debrief_draw_medal_insignia_far(saved_cs,*(undefined2 *)(stack_int_b8 * 2 + -0x418),
                         *(undefined2 *)(stack_int_b8 * 2 + -0x3d8));
      }
      return 1;
    }
    word_val_1 = func_0x00018ce4(saved_cs);
    word_val_1 = word_val_1 & 0x1f;
    saved_cs = 0x18ce;
    word_val_2 = func_0x00018ce4(0x18ce);
    word_val_2 = word_val_2 & 0x1f;
    stack_int_8 = word_val_2 * 0x20;
    if (((*(byte *)((int)*(undefined4 *)0xdbc + stack_int_8 + word_val_1) & 0x80) == 0) &&
       ((*(int *)0xda8 != 0 || (*(char *)(stack_int_8 + -0x47c8 + word_val_1) < '\x05')))) {
      stack_int_be = 0x40;
      if (*(int *)0xda8 == 0) {
        stack_int_4 = word_val_2 * 0x20;
        idx_val_4 = (int)*(char *)(stack_int_4 + -0x47c8 + word_val_1);
        stack_int_be = (*(byte *)(stack_int_4 + word_val_1 + -0x6610) + 0x40) - idx_val_4 * idx_val_4;
      }
      else {
        for (stack_int_b6 = 0; stack_int_b6 < 5; stack_int_b6 = stack_int_b6 + 1) {
          stack_int_6 = stack_int_b6 * 2;
          idx_val_4 = func_0x000183ee(saved_cs,*(int *)(stack_int_6 + -0x298) - word_val_1);
          saved_cs = 0x183e;
          idx_val_3 = func_0x000183ee(0x183e,*(int *)(stack_int_6 + -0x28e) - word_val_2);
          if (idx_val_4 + idx_val_3 < 3) {
            stack_int_be = 0x80;
          }
        }
      }
      if ((word_val_2 != 0) &&
         (idx_val_4 = (word_val_2 - 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_2 < 0x1f) &&
         (idx_val_4 = (word_val_2 + 1) * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6610) / 5;
      }
      if ((word_val_1 != 0) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + -1) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x6611) / 5;
      }
      if ((word_val_1 < 0x1f) &&
         (idx_val_4 = word_val_2 * 0x20 + word_val_1,
         (*(byte *)((int)*(undefined4 *)0xdbc + idx_val_4 + 1) & 0x80) == 0x80)) {
        stack_int_be = stack_int_be + *(byte *)(idx_val_4 + -0x660f) / 5;
      }
      stack_int_ae = 0;
      stack_int_bc = -1;
      stack_int_ba = 32000;
      for (stack_int_b0 = 0; stack_int_b0 < *(int *)0xda0c; stack_int_b0 = stack_int_b0 + 1) {
        if (((*(uint *)(stack_int_b0 * 2 + -0x418) == word_val_1) &&
            (*(uint *)(stack_int_b0 * 2 + -0x3d8) == word_val_2)) &&
           (stack_int_ae = stack_int_ae + 1, *(int *)0xda8 * -2 + 2 < stack_int_ae)) {
          stack_int_bc = -1;
          break;
        }
        if (local_buf_aistackac[stack_int_b0] < stack_int_ba) {
          stack_int_bc = stack_int_b0;
          stack_int_ba = local_buf_aistackac[stack_int_b0];
        }
      }
      if ((-1 < stack_int_bc) && (stack_int_ba < stack_int_be)) {
        *(uint *)(stack_int_bc * 2 + -0x418) = word_val_1;
        *(uint *)(stack_int_bc * 2 + -0x3d8) = word_val_2;
        local_buf_aistackac[stack_int_bc] = stack_int_be;
      }
    }
    stack_int_b8 = stack_int_b8 + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw debriefing awards, ribbon bars, and medal decorations graphics (far at d000:0feb)
 *
 * Renders colorful planar EGA/VGA sprites for awarded medals and ribbon bars.
 *
 * @param medal_id: Medal decoration type identifier
 * @param screen_x: Screen horizontal coordinate
 * @param screen_y: Screen vertical coordinate
 * @return void
 */

void debrief_draw_medal_insignia_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3)

{
  int idx_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  int idx_val_6;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  
  for (stack_word_4 = 0; stack_word_4 < 7; stack_word_4 = stack_word_4 + 1) {
    idx_val_1 = func_0x00018ce4(saved_cs);
    idx_val_5 = idx_val_1 % 16000 + -0x2000;
    idx_val_1 = func_0x00018ce4(0x18ce);
    idx_val_6 = idx_val_1 % 16000 + -0x2000;
    word_val_2 = func_0x00018ce4(0x18ce);
    stack_word_6 = (word_val_2 & 0x7f) - 0x40 & 0x1ff;
    idx_val_1 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_5,idx_val_6);
    if (idx_val_1 == 0) {
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
      idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
      if (idx_val_4 == 0) {
        if (*(int *)0xda8 == 0) {
          func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
        else {
          func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
      }
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
      idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
      if (idx_val_4 == 0) {
        if (*(int *)0xda8 == 0) {
          func_0x000dff31(0x18ce,0x1d,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
        else {
          func_0x000dff31(0x18ce,5,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
      }
      word_val_2 = func_0x00018ce4(0x18ce);
      if ((word_val_2 & 1) == 0) {
        word_val_2 = func_0x00018ce4(0x18ce);
        idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
        word_val_2 = func_0x00018ce4(0x18ce);
        idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
        idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
        if (idx_val_4 == 0) {
          if (*(int *)0xda8 == 0) {
            func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
          }
          else {
            func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
          }
        }
        word_val_2 = func_0x00018ce4(0x18ce);
        if ((word_val_2 & 1) == 0) {
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
          idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
          if (idx_val_4 == 0) {
            if (*(int *)0xda8 == 0) {
              func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
            }
            else {
              func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
            }
          }
          word_val_2 = func_0x00018ce4(0x18ce);
          if ((word_val_2 & 1) == 0) {
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_5 = (word_val_2 & 0xff) + idx_val_5;
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_6 = (word_val_2 & 0xff) + idx_val_6;
            idx_val_1 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_5,idx_val_6);
            if (idx_val_1 == 0) {
              if (*(int *)0xda8 == 0) {
                func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_5,idx_val_6,stack_word_6);
              }
              else {
                func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_5,idx_val_6,stack_word_6);
              }
            }
          }
        }
      }
    }
    saved_cs = 0x18ce;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw debriefing awards, ribbon bars, and medal decorations graphics (near at d000:0fec)
 *
 * Renders colorful planar EGA/VGA sprites for awarded medals and ribbon bars.
 *
 * @param medal_id: Medal decoration type identifier
 * @param screen_x: Screen horizontal coordinate
 * @param screen_y: Screen vertical coordinate
 * @return void
 */

void debrief_draw_medal_insignia(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3)

{
  int idx_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  int idx_val_6;
  undefined2 saved_cs;
  undefined2 saved_ds;
  undefined2 stack_word_6;
  undefined2 stack_word_4;
  
  for (stack_word_4 = 0; stack_word_4 < 7; stack_word_4 = stack_word_4 + 1) {
    idx_val_1 = func_0x00018ce4(saved_cs);
    idx_val_5 = idx_val_1 % 16000 + -0x2000;
    idx_val_1 = func_0x00018ce4(0x18ce);
    idx_val_6 = idx_val_1 % 16000 + -0x2000;
    word_val_2 = func_0x00018ce4(0x18ce);
    stack_word_6 = (word_val_2 & 0x7f) - 0x40 & 0x1ff;
    idx_val_1 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_5,idx_val_6);
    if (idx_val_1 == 0) {
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
      idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
      if (idx_val_4 == 0) {
        if (*(int *)0xda8 == 0) {
          func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
        else {
          func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
      }
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
      word_val_2 = func_0x00018ce4(0x18ce);
      idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
      idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
      if (idx_val_4 == 0) {
        if (*(int *)0xda8 == 0) {
          func_0x000dff31(0x18ce,0x1d,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
        else {
          func_0x000dff31(0x18ce,5,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
        }
      }
      word_val_2 = func_0x00018ce4(0x18ce);
      if ((word_val_2 & 1) == 0) {
        word_val_2 = func_0x00018ce4(0x18ce);
        idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
        word_val_2 = func_0x00018ce4(0x18ce);
        idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
        idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
        if (idx_val_4 == 0) {
          if (*(int *)0xda8 == 0) {
            func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
          }
          else {
            func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
          }
        }
        word_val_2 = func_0x00018ce4(0x18ce);
        if ((word_val_2 & 1) == 0) {
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_1 = (word_val_2 & 0xff) + idx_val_5;
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
          idx_val_4 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
          if (idx_val_4 == 0) {
            if (*(int *)0xda8 == 0) {
              func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
            }
            else {
              func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_1,idx_val_3,stack_word_6);
            }
          }
          word_val_2 = func_0x00018ce4(0x18ce);
          if ((word_val_2 & 1) == 0) {
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_5 = (word_val_2 & 0xff) + idx_val_5;
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_6 = (word_val_2 & 0xff) + idx_val_6;
            idx_val_1 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_5,idx_val_6);
            if (idx_val_1 == 0) {
              if (*(int *)0xda8 == 0) {
                func_0x000dff31(0x18ce,0x22,0,arg_2,arg_3,idx_val_5,idx_val_6,stack_word_6);
              }
              else {
                func_0x000dff31(0x18ce,0x19,0,arg_2,arg_3,idx_val_5,idx_val_6,stack_word_6);
              }
            }
          }
        }
      }
    }
    saved_cs = 0x18ce;
  }
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw aerial reconnaissance post-strike damage diagram and bomb crater overlay (far at d000:1288)
 *
 * Renders target diagram with smoke plumes, bomb craters, and destroyed structures.
 *
 * @param target_id: Target complex identifier
 * @param recon_x: Screen X position for recon photo
 * @param recon_y: Screen Y position for recon photo
 * @return void
 */

void debrief_draw_target_recon_photo_far(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3)

{
  int idx_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  int idx_val_6;
  int idx_val_7;
  uint *p_uint_buf_8;
  undefined2 saved_cs;
  undefined2 word_val_9;
  undefined2 saved_ds;
  undefined2 stack_word_c;
  
  stack_word_c = 0;
  do {
    if (99 < stack_word_c) {
LAB_d000_141b:
      for (stack_word_c = 0; stack_word_c < 7; stack_word_c = stack_word_c + 1) {
        idx_val_1 = func_0x00018ce4(saved_cs);
        idx_val_6 = idx_val_1 % 16000 + -0x2000;
        idx_val_1 = func_0x00018ce4(0x18ce);
        idx_val_7 = idx_val_1 % 16000 + -0x2000;
        word_val_2 = func_0x00018ce4(0x18ce);
        idx_val_1 = (word_val_2 & 0x7f) + 0xc0;
        idx_val_3 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_6,idx_val_7);
        if (idx_val_3 == 0) {
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
          word_val_9 = 0x18ce;
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
          idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
          if (idx_val_5 == 0) {
            if (*(int *)0xda8 == 0) {
              func_0x000dff31(0x18ce,0xc,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
            }
            else {
              word_val_9 = 0x11c2;
              idx_val_5 = func_0x0001254e(0x18ce,arg_2,arg_3);
              if (idx_val_5 == 0) {
                func_0x000dff31(0x11c2,0x1c,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
              else {
                func_0x000dff31(0x11c2,0x20,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
            }
          }
          word_val_2 = func_0x00018ce4(word_val_9);
          idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
          idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
          if (idx_val_5 == 0) {
            if (*(int *)0xda8 == 0) {
              func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
            }
            else {
              func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
            }
          }
          word_val_2 = func_0x00018ce4(0x18ce);
          if ((word_val_2 & 1) == 0) {
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
            idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
            if (idx_val_5 == 0) {
              if (*(int *)0xda8 == 0) {
                func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
              else {
                func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
            }
            word_val_2 = func_0x00018ce4(0x18ce);
            if ((word_val_2 & 1) == 0) {
              word_val_2 = func_0x00018ce4(0x18ce);
              idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
              word_val_2 = func_0x00018ce4(0x18ce);
              idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
              idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
              if (idx_val_5 == 0) {
                if (*(int *)0xda8 == 0) {
                  func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
                }
                else {
                  func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
                }
              }
              word_val_2 = func_0x00018ce4(0x18ce);
              if ((word_val_2 & 1) == 0) {
                word_val_2 = func_0x00018ce4(0x18ce);
                idx_val_6 = (word_val_2 & 0xff) + idx_val_6;
                word_val_2 = func_0x00018ce4(0x18ce);
                idx_val_7 = (word_val_2 & 0xff) + idx_val_7;
                idx_val_3 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_6,idx_val_7);
                if (idx_val_3 == 0) {
                  if (*(int *)0xda8 == 0) {
                    func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_6,idx_val_7,idx_val_1);
                  }
                  else {
                    func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_6,idx_val_7,idx_val_1);
                  }
                }
              }
            }
          }
        }
        saved_cs = 0x18ce;
      }
      return;
    }
    word_val_2 = func_0x00018ce4(saved_cs);
    idx_val_1 = (word_val_2 & 0x3fff) + 0xe000;
    saved_cs = 0x18ce;
    word_val_2 = func_0x00018ce4(0x18ce);
    idx_val_3 = (word_val_2 & 0x3fff) + 0xe000;
    idx_val_6 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
    if (idx_val_6 == 0) {
      word_val_2 = func_0x00018ce4(0x18ce);
      if (*(int *)0xda8 == 0) {
        func_0x000dff31(0x18ce,0x13,0,arg_2,arg_3,idx_val_1,idx_val_3,word_val_2 & 0x1ff);
      }
      else {
        func_0x000dff31(0x18ce,0x1a,0,arg_2,arg_3,idx_val_1,idx_val_3,word_val_2 & 0x1ff);
      }
      p_uint_buf_8 = (uint *)(iRam000302c0 * 0x12 + -0x5548);
      *p_uint_buf_8 = *p_uint_buf_8 & 0xfffe | 1;
      p_uint_buf_8 = (uint *)(iRam000302c0 * 0x12 + -0x5548);
      *p_uint_buf_8 = *p_uint_buf_8 & 0xfffd | 2;
      saved_cs = 0x18ce;
      idx_val_6 = func_0x00018ce4(0x18ce);
      *(undefined1 *)(iRam000302c0 * 0x12 + -0x5546) = (char)(idx_val_6 % 100);
      *(undefined1 *)(iRam000302c0 * 0x12 + -0x5545) = (char)arg_2;
      *(undefined1 *)(iRam000302c0 * 0x12 + -0x5544) = (char)arg_3;
      *(int *)(iRam000302c0 * 0x12 + -0x5542) = idx_val_1;
      *(int *)(iRam000302c0 * 0x12 + -0x5540) = idx_val_3;
      iRam000302b2 = iRam000302b2 + 1;
      iRam000302c0 = iRam000302c0 + 1;
      goto LAB_d000_141b;
    }
    stack_word_c = stack_word_c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Draw aerial reconnaissance post-strike damage diagram and bomb crater overlay (near at d000:1289)
 *
 * Renders target diagram with smoke plumes, bomb craters, and destroyed structures.
 *
 * @param target_id: Target complex identifier
 * @param recon_x: Screen X position for recon photo
 * @param recon_y: Screen Y position for recon photo
 * @return void
 */

void debrief_draw_target_recon_photo(undefined2 arg_1,undefined2 arg_2,undefined2 arg_3)

{
  int idx_val_1;
  uint word_val_2;
  int idx_val_3;
  int idx_val_4;
  int idx_val_5;
  int idx_val_6;
  int idx_val_7;
  uint *p_uint_buf_8;
  undefined2 saved_cs;
  undefined2 word_val_9;
  undefined2 saved_ds;
  undefined2 stack_word_c;
  
  stack_word_c = 0;
  do {
    if (99 < stack_word_c) {
LAB_d000_141b:
      for (stack_word_c = 0; stack_word_c < 7; stack_word_c = stack_word_c + 1) {
        idx_val_1 = func_0x00018ce4(saved_cs);
        idx_val_6 = idx_val_1 % 16000 + -0x2000;
        idx_val_1 = func_0x00018ce4(0x18ce);
        idx_val_7 = idx_val_1 % 16000 + -0x2000;
        word_val_2 = func_0x00018ce4(0x18ce);
        idx_val_1 = (word_val_2 & 0x7f) + 0xc0;
        idx_val_3 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_6,idx_val_7);
        if (idx_val_3 == 0) {
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
          word_val_9 = 0x18ce;
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
          idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
          if (idx_val_5 == 0) {
            if (*(int *)0xda8 == 0) {
              func_0x000dff31(0x18ce,0xc,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
            }
            else {
              word_val_9 = 0x11c2;
              idx_val_5 = func_0x0001254e(0x18ce,arg_2,arg_3);
              if (idx_val_5 == 0) {
                func_0x000dff31(0x11c2,0x1c,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
              else {
                func_0x000dff31(0x11c2,0x20,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
            }
          }
          word_val_2 = func_0x00018ce4(word_val_9);
          idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
          word_val_2 = func_0x00018ce4(0x18ce);
          idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
          idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
          if (idx_val_5 == 0) {
            if (*(int *)0xda8 == 0) {
              func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
            }
            else {
              func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
            }
          }
          word_val_2 = func_0x00018ce4(0x18ce);
          if ((word_val_2 & 1) == 0) {
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
            word_val_2 = func_0x00018ce4(0x18ce);
            idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
            idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
            if (idx_val_5 == 0) {
              if (*(int *)0xda8 == 0) {
                func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
              else {
                func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
              }
            }
            word_val_2 = func_0x00018ce4(0x18ce);
            if ((word_val_2 & 1) == 0) {
              word_val_2 = func_0x00018ce4(0x18ce);
              idx_val_3 = (word_val_2 & 0xff) + idx_val_6;
              word_val_2 = func_0x00018ce4(0x18ce);
              idx_val_4 = (word_val_2 & 0xff) + idx_val_7;
              idx_val_5 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_3,idx_val_4);
              if (idx_val_5 == 0) {
                if (*(int *)0xda8 == 0) {
                  func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
                }
                else {
                  func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_3,idx_val_4,idx_val_1);
                }
              }
              word_val_2 = func_0x00018ce4(0x18ce);
              if ((word_val_2 & 1) == 0) {
                word_val_2 = func_0x00018ce4(0x18ce);
                idx_val_6 = (word_val_2 & 0xff) + idx_val_6;
                word_val_2 = func_0x00018ce4(0x18ce);
                idx_val_7 = (word_val_2 & 0xff) + idx_val_7;
                idx_val_3 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_6,idx_val_7);
                if (idx_val_3 == 0) {
                  if (*(int *)0xda8 == 0) {
                    func_0x000dff31(0x18ce,0x14,0,arg_2,arg_3,idx_val_6,idx_val_7,idx_val_1);
                  }
                  else {
                    func_0x000dff31(0x18ce,3,0,arg_2,arg_3,idx_val_6,idx_val_7,idx_val_1);
                  }
                }
              }
            }
          }
        }
        saved_cs = 0x18ce;
      }
      return;
    }
    word_val_2 = func_0x00018ce4(saved_cs);
    idx_val_1 = (word_val_2 & 0x3fff) + 0xe000;
    saved_cs = 0x18ce;
    word_val_2 = func_0x00018ce4(0x18ce);
    idx_val_3 = (word_val_2 & 0x3fff) + 0xe000;
    idx_val_6 = debrief_read_event_stream_far(0x18ce,arg_2,arg_3,idx_val_1,idx_val_3);
    if (idx_val_6 == 0) {
      word_val_2 = func_0x00018ce4(0x18ce);
      if (*(int *)0xda8 == 0) {
        func_0x000dff31(0x18ce,0x13,0,arg_2,arg_3,idx_val_1,idx_val_3,word_val_2 & 0x1ff);
      }
      else {
        func_0x000dff31(0x18ce,0x1a,0,arg_2,arg_3,idx_val_1,idx_val_3,word_val_2 & 0x1ff);
      }
      p_uint_buf_8 = (uint *)(iRam000302c0 * 0x12 + -0x5548);
      *p_uint_buf_8 = *p_uint_buf_8 & 0xfffe | 1;
      p_uint_buf_8 = (uint *)(iRam000302c0 * 0x12 + -0x5548);
      *p_uint_buf_8 = *p_uint_buf_8 & 0xfffd | 2;
      saved_cs = 0x18ce;
      idx_val_6 = func_0x00018ce4(0x18ce);
      *(undefined1 *)(iRam000302c0 * 0x12 + -0x5546) = (char)(idx_val_6 % 100);
      *(undefined1 *)(iRam000302c0 * 0x12 + -0x5545) = (char)arg_2;
      *(undefined1 *)(iRam000302c0 * 0x12 + -0x5544) = (char)arg_3;
      *(int *)(iRam000302c0 * 0x12 + -0x5542) = idx_val_1;
      *(int *)(iRam000302c0 * 0x12 + -0x5540) = idx_val_3;
      iRam000302b2 = iRam000302b2 + 1;
      iRam000302c0 = iRam000302c0 + 1;
      goto LAB_d000_141b;
    }
    stack_word_c = stack_word_c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master modal debriefing viewer dialog event loop dispatcher (far at d000:1706)
 *
 * Master modal dialog dispatcher (574 lines): handles page turning, mouse clicks, and exit.
 *
 * @param void
 * @return void
 */

void debrief_dialog_master_dispatcher_far(void)

{
  uint *p_uint_buf_1;
  byte *p_byte_buf_2;
  uint word_val_3;
  uint word_val_4;
  code *p_char_buf_5;
  bool flag_b_6;
  char byte_code_7;
  int idx_val_8;
  undefined2 word_val_9;
  byte *p_byte_buf_10;
  int *p_int_buf_11;
  int *saved_si;
  byte *saved_di;
  int idx_val_12;
  int saved_ss;
  undefined2 saved_ds;
  int stack_int_27c;
  int stack_int_27a;
  int stack_int_276;
  uint stack_buf_26c [32];
  uint stack_buf_22c [32];
  uint stack_buf_1ec [64];
  uint stack_buf_16c [64];
  undefined1 stack_buf_ec [100];
  int *local_buf_pistack88;
  int stack_int_86;
  int *local_buf_pistack84;
  int stack_int_82;
  int stack_int_76;
  byte *local_buf_pbstack74;
  undefined2 stack_word_72;
  int stack_int_60;
  int stack_int_5e;
  int stack_int_58;
  undefined2 stack_word_56;
  undefined2 stack_word_54;
  int stack_int_50;
  int stack_int_4e;
  undefined2 stack_word_48;
  int stack_int_46;
  undefined2 stack_word_44;
  int stack_int_40;
  int stack_int_3e;
  undefined2 stack_word_38;
  int stack_int_36;
  undefined2 stack_word_34;
  int stack_int_32;
  int stack_int_2e;
  int stack_int_28;
  undefined2 stack_word_26;
  undefined2 stack_word_24;
  int stack_int_22;
  int stack_int_1e;
  undefined2 stack_word_18;
  int stack_int_16;
  undefined2 stack_word_14;
  int stack_int_12;
  undefined1 *p_stack_word_10;
  
  for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
    p_int_buf_11 = (int *)(stack_int_27c * 2);
    stack_int_86 = p_int_buf_11[-0x20c];
    local_buf_pistack88 = p_int_buf_11;
    if (-1 < stack_int_86) {
      saved_di = (byte *)0x24bd;
      stack_buf_26c[stack_int_27c] =
           (iRam00024bd0 * 4 + (uint)*(byte *)(p_int_buf_11[-0x1ec] * 0x20 + stack_int_86 + -0x6610)) *
           iRam0002fe1e;
      saved_si = p_int_buf_11;
    }
    p_int_buf_11 = (int *)(stack_int_27c * 2);
    stack_int_82 = p_int_buf_11[-0x1cc];
    local_buf_pistack84 = p_int_buf_11;
    if (-1 < stack_int_82) {
      saved_di = (byte *)0x24bd;
      stack_buf_22c[stack_int_27c] =
           (iRam00024bd2 * 4 + (uint)*(byte *)(p_int_buf_11[-0x1ac] * 0x20 + stack_int_82 + -0x6610)) *
           iRam0002fe22;
      saved_si = p_int_buf_11;
    }
  }
  for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
    for (stack_int_276 = 0; stack_int_276 < 0x20; stack_int_276 = stack_int_276 + 1) {
      if (stack_int_27c != stack_int_276) {
        p_int_buf_11 = (int *)(stack_int_27c * 2);
        if ((p_int_buf_11[-0x20c] == *(int *)(stack_int_276 * 2 + -0x418)) &&
           (p_int_buf_11[-0x1ec] == *(int *)(stack_int_276 * 2 + -0x3d8))) {
          stack_buf_26c[stack_int_27c] = stack_buf_26c[stack_int_27c] + stack_buf_26c[stack_int_276];
          stack_buf_26c[stack_int_276] = 0;
          saved_si = p_int_buf_11;
        }
        p_int_buf_11 = (int *)(stack_int_27c * 2);
        saved_di = (byte *)0x34b3;
        if ((p_int_buf_11[-0x1cc] == *(int *)(stack_int_276 * 2 + -0x398)) &&
           (saved_di = (byte *)0x34b3, p_int_buf_11[-0x1ac] == *(int *)(stack_int_276 * 2 + -0x358))) {
          stack_buf_22c[stack_int_27c] = stack_buf_22c[stack_int_27c] + stack_buf_22c[stack_int_276];
          stack_buf_22c[stack_int_276] = 0;
          saved_si = p_int_buf_11;
        }
      }
    }
  }
  func_0x00018942();
  func_0x00018942(0x1894,stack_buf_16c);
  func_0x00018942(0x1894,0xfce8,0x34b3,0,0x40);
  p_byte_buf_10 = (byte *)0xfd28;
  idx_val_12 = 0x1894;
  func_0x00018942(0x1894,0xfd28,0x34b3,0,0x40);
  stack_int_27c = 0;
  do {
    if (0x1f < stack_int_27c) {
      for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
        p_byte_buf_10 = (byte *)(stack_int_27c * 2 + -0x418);
        if (-1 < *(int *)p_byte_buf_10) {
          idx_val_8 = (int)(stack_buf_26c[stack_int_27c] * 5) >> 0xf;
          if ((idx_val_8 <= (int)stack_buf_1ec[stack_int_27c * 2 + 1]) &&
             ((idx_val_8 < (int)stack_buf_1ec[stack_int_27c * 2 + 1] ||
              (stack_buf_26c[stack_int_27c] * 5 < stack_buf_1ec[stack_int_27c * 2])))) {
            p_byte_buf_10[0] = 0xff;
            p_byte_buf_10[1] = 0xff;
            *(int *)0xda0c = *(int *)0xda0c + -1;
          }
          saved_di = (byte *)stack_buf_16c[stack_int_27c * 2];
          saved_si = (int *)(stack_int_27c * 2);
          p_byte_buf_10 = (byte *)(stack_buf_22c[stack_int_27c] * 5);
          if (((int)p_byte_buf_10 >> 0xf <= (int)stack_buf_16c[stack_int_27c * 2 + 1]) &&
             (((int)p_byte_buf_10 >> 0xf < (int)stack_buf_16c[stack_int_27c * 2 + 1] || (p_byte_buf_10 < saved_di))))
          {
            p_byte_buf_10 = (byte *)(saved_si + -0x1cc);
            p_byte_buf_10[0] = 0xff;
            p_byte_buf_10[1] = 0xff;
            *(int *)0xda0e = *(int *)0xda0e + -1;
          }
        }
      }
      for (stack_int_27a = 0; stack_int_27a < 1; stack_int_27a = stack_int_27a + 1) {
        if (iRam00024bd0 == 0) {
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            idx_val_8 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(idx_val_8 + -0x418);
            stack_int_60 = *(int *)p_byte_buf_10;
            if ((0 < stack_int_60) && (stack_int_60 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(idx_val_8 + -0x3d8);
              if (1 < *(int *)p_byte_buf_10) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)(idx_val_8 + -0x318);
                if (*(int *)p_byte_buf_10 == 0) {
                  saved_di = (byte *)0x34b3;
                  p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                    (*(int *)(idx_val_8 + -0x3d8) + -1) * 0x20 + stack_int_60);
                  if ((*p_byte_buf_10 & 0x80) != 0) {
                    flag_b_6 = true;
                    for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                        stack_int_276 = stack_int_276 + 1) {
                      stack_int_5e = stack_int_276 * 2;
                      p_byte_buf_10 = (byte *)(stack_int_5e + -0x398);
                      p_byte_buf_2 = p_byte_buf_10;
                      if (-1 < (int)*(byte **)p_byte_buf_2) {
                        p_byte_buf_10 = (byte *)*(undefined2 *)(stack_int_27c * 2 + -0x418);
                        if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                           (p_byte_buf_10 = (byte *)(stack_int_5e + -0x358),
                           *(int *)(stack_int_27c * 2 + -0x3d8) + -1 == *(int *)p_byte_buf_10)) {
                          flag_b_6 = false;
                        }
                      }
                    }
                    if (flag_b_6) {
                      stack_int_58 = stack_int_27c * 2;
                      p_int_buf_11 = (int *)(stack_int_58 + -0x3d8);
                      *p_int_buf_11 = *p_int_buf_11 + -1;
                      stack_word_56 = 0x34b3;
                      saved_si = (int *)(stack_int_58 + -0x418);
                      stack_word_54 = 0x34b3;
                      saved_di = (byte *)((int)*(undefined4 *)0xdbc + *p_int_buf_11 * 0x20 + *saved_si);
                      *saved_di = *saved_di & 0x7f;
                      p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *p_int_buf_11 * 0x20 + *saved_si);
                      *p_byte_buf_10 = *p_byte_buf_10 & 0x7f;
                    }
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            idx_val_8 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(idx_val_8 + -0x418);
            stack_int_50 = *(int *)p_byte_buf_10;
            if ((1 < stack_int_50) && (stack_int_50 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(idx_val_8 + -0x318);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(idx_val_8 + -0x3d8) * 0x20 + stack_int_50 + -1);
                if ((*p_byte_buf_10 & 0x80) != 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    stack_int_4e = stack_int_276 * 2;
                    p_byte_buf_10 = (byte *)(stack_int_4e + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x418) + -1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_4e + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x3d8) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x418);
                    *p_int_buf_11 = *p_int_buf_11 + -1;
                    stack_int_46 = *p_int_buf_11;
                    stack_word_48 = 0x34b3;
                    saved_si = (int *)(stack_int_27c * 2 + -0x3d8);
                    stack_word_44 = 0x34b3;
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + stack_int_46);
                    *saved_di = *saved_di & 0x7f;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 & 0x7f;
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            idx_val_8 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(idx_val_8 + -0x418);
            stack_int_40 = *(int *)p_byte_buf_10;
            if ((0 < stack_int_40) && (stack_int_40 < 0x1e)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(idx_val_8 + -0x318);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(idx_val_8 + -0x3d8) * 0x20 + stack_int_40 + 1);
                if ((*p_byte_buf_10 & 0x80) != 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    stack_int_3e = stack_int_276 * 2;
                    p_byte_buf_10 = (byte *)(stack_int_3e + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x418) + 1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_3e + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x3d8) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x418);
                    *p_int_buf_11 = *p_int_buf_11 + 1;
                    stack_int_36 = *p_int_buf_11;
                    stack_word_38 = 0x34b3;
                    saved_si = (int *)(stack_int_27c * 2 + -0x3d8);
                    stack_word_34 = 0x34b3;
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + stack_int_36);
                    *saved_di = *saved_di & 0x7f;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 & 0x7f;
                  }
                }
              }
            }
          }
        }
        if (iRam00024bd2 == 0) {
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            stack_int_32 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(stack_int_32 + -0x398);
            if ((0 < *(int *)p_byte_buf_10) && (*(int *)p_byte_buf_10 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(stack_int_32 + -0x358);
              if (*(int *)p_byte_buf_10 < 0x1e) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)(stack_int_32 + -0x2d8);
                if (*(int *)p_byte_buf_10 == 0) {
                  saved_di = (byte *)0x34b3;
                  p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                    (*(int *)(stack_int_32 + -0x3d8) + 1) * 0x20 +
                                    *(int *)(stack_int_32 + -0x418));
                  if ((*p_byte_buf_10 & 0x80) == 0) {
                    flag_b_6 = true;
                    for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                        stack_int_276 = stack_int_276 + 1) {
                      stack_int_2e = stack_int_276 * 2;
                      p_byte_buf_10 = (byte *)(stack_int_2e + -0x418);
                      p_byte_buf_2 = p_byte_buf_10;
                      if (-1 < (int)*(byte **)p_byte_buf_2) {
                        p_byte_buf_10 = (byte *)*(undefined2 *)(stack_int_27c * 2 + -0x398);
                        if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                           (p_byte_buf_10 = (byte *)(stack_int_2e + -0x3d8),
                           *(int *)(stack_int_27c * 2 + -0x358) + 1 == *(int *)p_byte_buf_10)) {
                          flag_b_6 = false;
                        }
                      }
                    }
                    if (flag_b_6) {
                      stack_int_28 = stack_int_27c * 2;
                      p_int_buf_11 = (int *)(stack_int_28 + -0x358);
                      *p_int_buf_11 = *p_int_buf_11 + 1;
                      stack_word_26 = 0x34b3;
                      saved_si = (int *)(stack_int_28 + -0x398);
                      stack_word_24 = 0x34b3;
                      saved_di = (byte *)((int)*(undefined4 *)0xdbc + *p_int_buf_11 * 0x20 + *saved_si);
                      *saved_di = *saved_di | 0x80;
                      p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *p_int_buf_11 * 0x20 + *saved_si);
                      *p_byte_buf_10 = *p_byte_buf_10 | 0x80;
                    }
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            stack_int_22 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(stack_int_22 + -0x398);
            if ((1 < *(int *)p_byte_buf_10) && (*(int *)p_byte_buf_10 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(stack_int_22 + -0x2d8);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(stack_int_22 + -0x3d8) * 0x20 + *(int *)(stack_int_22 + -0x418)
                                  + -1);
                if ((*p_byte_buf_10 & 0x80) == 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    stack_int_1e = stack_int_276 * 2;
                    p_byte_buf_10 = (byte *)(stack_int_1e + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x398) + -1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_1e + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x358) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x398);
                    *p_int_buf_11 = *p_int_buf_11 + -1;
                    stack_int_16 = *p_int_buf_11;
                    stack_word_18 = 0x34b3;
                    saved_si = (int *)(stack_int_27c * 2 + -0x358);
                    stack_word_14 = 0x34b3;
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + stack_int_16);
                    *saved_di = *saved_di | 0x80;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 | 0x80;
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            stack_int_12 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(stack_int_12 + -0x398);
            if ((0 < *(int *)p_byte_buf_10) && (*(int *)p_byte_buf_10 < 0x1e)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(stack_int_12 + -0x2d8);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(stack_int_12 + -0x3d8) * 0x20 + *(int *)(stack_int_12 + -0x418)
                                  + 1);
                if ((*p_byte_buf_10 & 0x80) == 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    p_byte_buf_10 = (byte *)(stack_int_276 * 2 + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x398) + 1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_276 * 2 + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x358) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x398);
                    *p_int_buf_11 = *p_int_buf_11 + 1;
                    saved_si = (int *)(stack_int_27c * 2 + -0x358);
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + *p_int_buf_11);
                    *saved_di = *saved_di | 0x80;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 | 0x80;
                  }
                }
              }
            }
          }
        }
      }
      if (100 < iRam0002fe1e) {
        iRam0002fe1e = 100;
      }
      if (iRam0002fe1e < 0) {
        iRam0002fe1e = 0;
      }
      if (100 < iRam0002fe22) {
        iRam0002fe22 = 100;
      }
      if (iRam0002fe22 < 0) {
        iRam0002fe22 = 0;
      }
      if (100 < iRam0002fe1c) {
        iRam0002fe1c = 100;
      }
      if (iRam0002fe1c < 0) {
        iRam0002fe1c = 0;
      }
      if (100 < iRam0002fe20) {
        iRam0002fe20 = 100;
      }
      if (iRam0002fe20 < 0) {
        iRam0002fe20 = 0;
      }
      if ((*(int *)0xda8 != 0) && (4 < *(int *)0xd750)) {
        p_stack_word_10 = stack_buf_ec;
        stack_word_14 = 0x2495;
        stack_int_12 = idx_val_12;
        flightplan_2afe();
        p_char_buf_5 = (code *)swi(0x3f);
        byte_code_7 = (*p_char_buf_5)();
        p_byte_buf_10 = p_byte_buf_10 + -1;
        saved_di[saved_ss + 0x6c4] = saved_di[saved_ss + 0x6c4] + byte_code_7;
        idx_val_12 = *(int *)0xda08;
        if (idx_val_12 == 0) {
          if (iRam0002fe12 + iRam0002fe1a + iRam0002fe16 < 2) {
            *(undefined2 *)0xda08 = 1;
          }
        }
        else if (((idx_val_12 != 1) && (idx_val_12 == 2)) && (iRam0002fe22 < 0x19)) {
          *(undefined2 *)0xda08 = 3;
        }
        if (((*(int *)0xda0a == 0) && (1 < iRam0002fe12)) && (iRam000448a0 < 0x10)) {
          *(undefined2 *)0xda0a = 1;
        }
        if (*(int *)0xda08 == 1) {
          iRam000448a0 = iRam000448a0 + -4;
          iRam000448aa = iRam000448aa + -3;
          iRam0004489e = iRam0004489e + -4;
          iRam000448a8 = iRam000448a8 + -3;
          if (iRam000448a0 < 7) {
            *(undefined2 *)0xda08 = 2;
          }
        }
        else if (*(int *)0xda08 == 3) {
          if (0 < iRam000448a2) {
            iRam000448a2 = iRam000448a2 + -1;
          }
          if (0 < iRam000448a4) {
            iRam000448a4 = iRam000448a4 + -1;
          }
          if (0 < iRam000448a6) {
            iRam000448a6 = iRam000448a6 + -1;
          }
          if (0 < iRam000448a8) {
            iRam000448a8 = iRam000448a8 + -1;
            iRam0004489e = iRam0004489e + 3;
          }
          if (0 < iRam000448aa) {
            iRam000448aa = iRam000448aa + -1;
            iRam000448a0 = iRam000448a0 + 3;
          }
        }
        if (*(int *)0xda0a == 1) {
          iRam000448b4 = iRam000448b4 + -4;
          iRam000448be = iRam000448be + 2;
          iRam000448b2 = iRam000448b2 + -4;
          iRam000448bc = iRam000448bc + 2;
          if (iRam000448b4 < 7) {
            *(undefined2 *)0xda0a = 2;
          }
        }
        else if (*(int *)0xda0a == 2) {
          if (0 < iRam000448b6) {
            iRam000448b6 = iRam000448b6 + 1;
          }
          if (0 < iRam000448b8) {
            iRam000448b8 = iRam000448b8 + 1;
          }
          if (0 < iRam000448ba) {
            iRam000448ba = iRam000448ba + 1;
          }
          if (0 < iRam000448bc) {
            iRam000448bc = iRam000448bc + 1;
            iRam000448b2 = iRam000448b2 + -2;
          }
          if (0 < iRam000448be) {
            iRam000448be = iRam000448be + 1;
            iRam000448b4 = iRam000448b4 + -2;
          }
        }
      }
      p_char_buf_5 = (code *)swi(0x3f);
      word_val_9 = (*p_char_buf_5)();
      *(int *)(p_byte_buf_10 + (int)saved_si) =
           *(int *)(p_byte_buf_10 + (int)saved_si) +
           CONCAT11((char)((uint)word_val_9 >> 8),(char)word_val_9 + -0x48);
      return;
    }
    p_byte_buf_10 = (byte *)(stack_int_27c * 2 + -0x418);
    if (-1 < *(int *)p_byte_buf_10) {
      saved_di = (byte *)0x34b3;
      p_byte_buf_10 = (byte *)(stack_int_27c * 2 + -0x3d8);
      for (stack_int_276 = 0; stack_int_276 < 0x20; stack_int_276 = stack_int_276 + 1) {
        stack_int_76 = stack_int_276 * 2;
        p_byte_buf_10 = (byte *)(stack_int_76 + -0x398);
        local_buf_pbstack74 = p_byte_buf_10;
        stack_word_72 = 0x34b3;
        if (-1 < *(int *)p_byte_buf_10) {
          saved_si = (int *)(stack_int_76 + -0x358);
          idx_val_12 = 0x183e;
          idx_val_8 = func_0x000183ee();
          if (idx_val_8 < 2) {
            idx_val_12 = 0x183e;
            idx_val_8 = func_0x000183ee();
            if (idx_val_8 < 2) {
              saved_si = (int *)(stack_int_27c * 2);
              if (*(int *)((int)stack_buf_22c + stack_int_76) * 3 < (int)stack_buf_26c[stack_int_27c]) {
                *(int *)0xda0e = *(int *)0xda0e + -1;
                local_buf_pbstack74[0] = 0xff;
                local_buf_pbstack74[1] = 0xff;
                p_byte_buf_10 = (byte *)(saved_si + -0x18c);
                *(int *)p_byte_buf_10 = *(int *)p_byte_buf_10 + 1;
              }
              else {
                saved_si = (int *)(stack_int_27c * 2);
                saved_di = (byte *)(stack_int_276 * 2);
                if ((int)(stack_buf_26c[stack_int_27c] * 3) < (int)stack_buf_22c[stack_int_276]) {
                  *(int *)0xda0c = *(int *)0xda0c + -1;
                  saved_si[-0x20c] = -1;
                  p_byte_buf_10 = saved_di + -0x2d8;
                  *(int *)p_byte_buf_10 = *(int *)p_byte_buf_10 + 1;
                  break;
                }
                word_val_4 = stack_buf_22c[stack_int_276];
                p_uint_buf_1 = stack_buf_1ec + stack_int_27c * 2;
                word_val_3 = *p_uint_buf_1;
                *p_uint_buf_1 = *p_uint_buf_1 + word_val_4;
                stack_buf_1ec[stack_int_27c * 2 + 1] =
                     stack_buf_1ec[stack_int_27c * 2 + 1] + ((int)word_val_4 >> 0xf) +
                     (uint)CARRY2(word_val_3,word_val_4);
                word_val_4 = stack_buf_26c[stack_int_27c];
                saved_si = (int *)(stack_int_276 * 4);
                p_uint_buf_1 = stack_buf_16c + stack_int_276 * 2;
                word_val_3 = *p_uint_buf_1;
                *p_uint_buf_1 = *p_uint_buf_1 + word_val_4;
                (stack_buf_16c + 1)[stack_int_276 * 2] =
                     (stack_buf_16c + 1)[stack_int_276 * 2] + ((int)word_val_4 >> 0xf) +
                     (uint)CARRY2(word_val_3,word_val_4);
              }
            }
          }
        }
      }
    }
    stack_int_27c = stack_int_27c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Master modal debriefing viewer dialog event loop dispatcher (near at d000:1707)
 *
 * Master modal dialog dispatcher (574 lines): handles page turning, mouse clicks, and exit.
 *
 * @param void
 * @return void
 */

void debrief_dialog_master_dispatcher(void)

{
  uint *p_uint_buf_1;
  byte *p_byte_buf_2;
  uint word_val_3;
  uint word_val_4;
  code *p_char_buf_5;
  bool flag_b_6;
  char byte_code_7;
  int idx_val_8;
  undefined2 word_val_9;
  byte *p_byte_buf_10;
  int *p_int_buf_11;
  int *saved_si;
  byte *saved_di;
  int idx_val_12;
  int saved_ss;
  undefined2 saved_ds;
  int stack_int_27c;
  int stack_int_27a;
  int stack_int_276;
  uint stack_buf_26c [32];
  uint stack_buf_22c [32];
  uint stack_buf_1ec [64];
  uint stack_buf_16c [64];
  undefined1 stack_buf_ec [100];
  int *local_buf_pistack88;
  int stack_int_86;
  int *local_buf_pistack84;
  int stack_int_82;
  int stack_int_76;
  byte *local_buf_pbstack74;
  undefined2 stack_word_72;
  int stack_int_60;
  int stack_int_5e;
  int stack_int_58;
  undefined2 stack_word_56;
  undefined2 stack_word_54;
  int stack_int_50;
  int stack_int_4e;
  undefined2 stack_word_48;
  int stack_int_46;
  undefined2 stack_word_44;
  int stack_int_40;
  int stack_int_3e;
  undefined2 stack_word_38;
  int stack_int_36;
  undefined2 stack_word_34;
  int stack_int_32;
  int stack_int_2e;
  int stack_int_28;
  undefined2 stack_word_26;
  undefined2 stack_word_24;
  int stack_int_22;
  int stack_int_1e;
  undefined2 stack_word_18;
  int stack_int_16;
  undefined2 stack_word_14;
  int stack_int_12;
  undefined1 *p_stack_word_10;
  
  for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
    p_int_buf_11 = (int *)(stack_int_27c * 2);
    stack_int_86 = p_int_buf_11[-0x20c];
    local_buf_pistack88 = p_int_buf_11;
    if (-1 < stack_int_86) {
      saved_di = (byte *)0x24bd;
      stack_buf_26c[stack_int_27c] =
           (iRam00024bd0 * 4 + (uint)*(byte *)(p_int_buf_11[-0x1ec] * 0x20 + stack_int_86 + -0x6610)) *
           iRam0002fe1e;
      saved_si = p_int_buf_11;
    }
    p_int_buf_11 = (int *)(stack_int_27c * 2);
    stack_int_82 = p_int_buf_11[-0x1cc];
    local_buf_pistack84 = p_int_buf_11;
    if (-1 < stack_int_82) {
      saved_di = (byte *)0x24bd;
      stack_buf_22c[stack_int_27c] =
           (iRam00024bd2 * 4 + (uint)*(byte *)(p_int_buf_11[-0x1ac] * 0x20 + stack_int_82 + -0x6610)) *
           iRam0002fe22;
      saved_si = p_int_buf_11;
    }
  }
  for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
    for (stack_int_276 = 0; stack_int_276 < 0x20; stack_int_276 = stack_int_276 + 1) {
      if (stack_int_27c != stack_int_276) {
        p_int_buf_11 = (int *)(stack_int_27c * 2);
        if ((p_int_buf_11[-0x20c] == *(int *)(stack_int_276 * 2 + -0x418)) &&
           (p_int_buf_11[-0x1ec] == *(int *)(stack_int_276 * 2 + -0x3d8))) {
          stack_buf_26c[stack_int_27c] = stack_buf_26c[stack_int_27c] + stack_buf_26c[stack_int_276];
          stack_buf_26c[stack_int_276] = 0;
          saved_si = p_int_buf_11;
        }
        p_int_buf_11 = (int *)(stack_int_27c * 2);
        saved_di = (byte *)0x34b3;
        if ((p_int_buf_11[-0x1cc] == *(int *)(stack_int_276 * 2 + -0x398)) &&
           (saved_di = (byte *)0x34b3, p_int_buf_11[-0x1ac] == *(int *)(stack_int_276 * 2 + -0x358))) {
          stack_buf_22c[stack_int_27c] = stack_buf_22c[stack_int_27c] + stack_buf_22c[stack_int_276];
          stack_buf_22c[stack_int_276] = 0;
          saved_si = p_int_buf_11;
        }
      }
    }
  }
  func_0x00018942();
  func_0x00018942(0x1894,stack_buf_16c);
  func_0x00018942(0x1894,0xfce8,0x34b3,0,0x40);
  p_byte_buf_10 = (byte *)0xfd28;
  idx_val_12 = 0x1894;
  func_0x00018942(0x1894,0xfd28,0x34b3,0,0x40);
  stack_int_27c = 0;
  do {
    if (0x1f < stack_int_27c) {
      for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
        p_byte_buf_10 = (byte *)(stack_int_27c * 2 + -0x418);
        if (-1 < *(int *)p_byte_buf_10) {
          idx_val_8 = (int)(stack_buf_26c[stack_int_27c] * 5) >> 0xf;
          if ((idx_val_8 <= (int)stack_buf_1ec[stack_int_27c * 2 + 1]) &&
             ((idx_val_8 < (int)stack_buf_1ec[stack_int_27c * 2 + 1] ||
              (stack_buf_26c[stack_int_27c] * 5 < stack_buf_1ec[stack_int_27c * 2])))) {
            p_byte_buf_10[0] = 0xff;
            p_byte_buf_10[1] = 0xff;
            *(int *)0xda0c = *(int *)0xda0c + -1;
          }
          saved_di = (byte *)stack_buf_16c[stack_int_27c * 2];
          saved_si = (int *)(stack_int_27c * 2);
          p_byte_buf_10 = (byte *)(stack_buf_22c[stack_int_27c] * 5);
          if (((int)p_byte_buf_10 >> 0xf <= (int)stack_buf_16c[stack_int_27c * 2 + 1]) &&
             (((int)p_byte_buf_10 >> 0xf < (int)stack_buf_16c[stack_int_27c * 2 + 1] || (p_byte_buf_10 < saved_di))))
          {
            p_byte_buf_10 = (byte *)(saved_si + -0x1cc);
            p_byte_buf_10[0] = 0xff;
            p_byte_buf_10[1] = 0xff;
            *(int *)0xda0e = *(int *)0xda0e + -1;
          }
        }
      }
      for (stack_int_27a = 0; stack_int_27a < 1; stack_int_27a = stack_int_27a + 1) {
        if (iRam00024bd0 == 0) {
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            idx_val_8 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(idx_val_8 + -0x418);
            stack_int_60 = *(int *)p_byte_buf_10;
            if ((0 < stack_int_60) && (stack_int_60 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(idx_val_8 + -0x3d8);
              if (1 < *(int *)p_byte_buf_10) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)(idx_val_8 + -0x318);
                if (*(int *)p_byte_buf_10 == 0) {
                  saved_di = (byte *)0x34b3;
                  p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                    (*(int *)(idx_val_8 + -0x3d8) + -1) * 0x20 + stack_int_60);
                  if ((*p_byte_buf_10 & 0x80) != 0) {
                    flag_b_6 = true;
                    for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                        stack_int_276 = stack_int_276 + 1) {
                      stack_int_5e = stack_int_276 * 2;
                      p_byte_buf_10 = (byte *)(stack_int_5e + -0x398);
                      p_byte_buf_2 = p_byte_buf_10;
                      if (-1 < (int)*(byte **)p_byte_buf_2) {
                        p_byte_buf_10 = (byte *)*(undefined2 *)(stack_int_27c * 2 + -0x418);
                        if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                           (p_byte_buf_10 = (byte *)(stack_int_5e + -0x358),
                           *(int *)(stack_int_27c * 2 + -0x3d8) + -1 == *(int *)p_byte_buf_10)) {
                          flag_b_6 = false;
                        }
                      }
                    }
                    if (flag_b_6) {
                      stack_int_58 = stack_int_27c * 2;
                      p_int_buf_11 = (int *)(stack_int_58 + -0x3d8);
                      *p_int_buf_11 = *p_int_buf_11 + -1;
                      stack_word_56 = 0x34b3;
                      saved_si = (int *)(stack_int_58 + -0x418);
                      stack_word_54 = 0x34b3;
                      saved_di = (byte *)((int)*(undefined4 *)0xdbc + *p_int_buf_11 * 0x20 + *saved_si);
                      *saved_di = *saved_di & 0x7f;
                      p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *p_int_buf_11 * 0x20 + *saved_si);
                      *p_byte_buf_10 = *p_byte_buf_10 & 0x7f;
                    }
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            idx_val_8 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(idx_val_8 + -0x418);
            stack_int_50 = *(int *)p_byte_buf_10;
            if ((1 < stack_int_50) && (stack_int_50 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(idx_val_8 + -0x318);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(idx_val_8 + -0x3d8) * 0x20 + stack_int_50 + -1);
                if ((*p_byte_buf_10 & 0x80) != 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    stack_int_4e = stack_int_276 * 2;
                    p_byte_buf_10 = (byte *)(stack_int_4e + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x418) + -1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_4e + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x3d8) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x418);
                    *p_int_buf_11 = *p_int_buf_11 + -1;
                    stack_int_46 = *p_int_buf_11;
                    stack_word_48 = 0x34b3;
                    saved_si = (int *)(stack_int_27c * 2 + -0x3d8);
                    stack_word_44 = 0x34b3;
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + stack_int_46);
                    *saved_di = *saved_di & 0x7f;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 & 0x7f;
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            idx_val_8 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(idx_val_8 + -0x418);
            stack_int_40 = *(int *)p_byte_buf_10;
            if ((0 < stack_int_40) && (stack_int_40 < 0x1e)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(idx_val_8 + -0x318);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(idx_val_8 + -0x3d8) * 0x20 + stack_int_40 + 1);
                if ((*p_byte_buf_10 & 0x80) != 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    stack_int_3e = stack_int_276 * 2;
                    p_byte_buf_10 = (byte *)(stack_int_3e + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x418) + 1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_3e + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x3d8) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x418);
                    *p_int_buf_11 = *p_int_buf_11 + 1;
                    stack_int_36 = *p_int_buf_11;
                    stack_word_38 = 0x34b3;
                    saved_si = (int *)(stack_int_27c * 2 + -0x3d8);
                    stack_word_34 = 0x34b3;
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + stack_int_36);
                    *saved_di = *saved_di & 0x7f;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 & 0x7f;
                  }
                }
              }
            }
          }
        }
        if (iRam00024bd2 == 0) {
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            stack_int_32 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(stack_int_32 + -0x398);
            if ((0 < *(int *)p_byte_buf_10) && (*(int *)p_byte_buf_10 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(stack_int_32 + -0x358);
              if (*(int *)p_byte_buf_10 < 0x1e) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)(stack_int_32 + -0x2d8);
                if (*(int *)p_byte_buf_10 == 0) {
                  saved_di = (byte *)0x34b3;
                  p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                    (*(int *)(stack_int_32 + -0x3d8) + 1) * 0x20 +
                                    *(int *)(stack_int_32 + -0x418));
                  if ((*p_byte_buf_10 & 0x80) == 0) {
                    flag_b_6 = true;
                    for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                        stack_int_276 = stack_int_276 + 1) {
                      stack_int_2e = stack_int_276 * 2;
                      p_byte_buf_10 = (byte *)(stack_int_2e + -0x418);
                      p_byte_buf_2 = p_byte_buf_10;
                      if (-1 < (int)*(byte **)p_byte_buf_2) {
                        p_byte_buf_10 = (byte *)*(undefined2 *)(stack_int_27c * 2 + -0x398);
                        if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                           (p_byte_buf_10 = (byte *)(stack_int_2e + -0x3d8),
                           *(int *)(stack_int_27c * 2 + -0x358) + 1 == *(int *)p_byte_buf_10)) {
                          flag_b_6 = false;
                        }
                      }
                    }
                    if (flag_b_6) {
                      stack_int_28 = stack_int_27c * 2;
                      p_int_buf_11 = (int *)(stack_int_28 + -0x358);
                      *p_int_buf_11 = *p_int_buf_11 + 1;
                      stack_word_26 = 0x34b3;
                      saved_si = (int *)(stack_int_28 + -0x398);
                      stack_word_24 = 0x34b3;
                      saved_di = (byte *)((int)*(undefined4 *)0xdbc + *p_int_buf_11 * 0x20 + *saved_si);
                      *saved_di = *saved_di | 0x80;
                      p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *p_int_buf_11 * 0x20 + *saved_si);
                      *p_byte_buf_10 = *p_byte_buf_10 | 0x80;
                    }
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            stack_int_22 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(stack_int_22 + -0x398);
            if ((1 < *(int *)p_byte_buf_10) && (*(int *)p_byte_buf_10 < 0x1f)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(stack_int_22 + -0x2d8);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(stack_int_22 + -0x3d8) * 0x20 + *(int *)(stack_int_22 + -0x418)
                                  + -1);
                if ((*p_byte_buf_10 & 0x80) == 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    stack_int_1e = stack_int_276 * 2;
                    p_byte_buf_10 = (byte *)(stack_int_1e + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x398) + -1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_1e + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x358) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x398);
                    *p_int_buf_11 = *p_int_buf_11 + -1;
                    stack_int_16 = *p_int_buf_11;
                    stack_word_18 = 0x34b3;
                    saved_si = (int *)(stack_int_27c * 2 + -0x358);
                    stack_word_14 = 0x34b3;
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + stack_int_16);
                    *saved_di = *saved_di | 0x80;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 | 0x80;
                  }
                }
              }
            }
          }
          for (stack_int_27c = 0; stack_int_27c < 0x20; stack_int_27c = stack_int_27c + 1) {
            stack_int_12 = stack_int_27c * 2;
            p_byte_buf_10 = (byte *)(stack_int_12 + -0x398);
            if ((0 < *(int *)p_byte_buf_10) && (*(int *)p_byte_buf_10 < 0x1e)) {
              saved_di = (byte *)0x34b3;
              p_byte_buf_10 = (byte *)(stack_int_12 + -0x2d8);
              if (*(int *)p_byte_buf_10 == 0) {
                saved_di = (byte *)0x34b3;
                p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdbc +
                                  *(int *)(stack_int_12 + -0x3d8) * 0x20 + *(int *)(stack_int_12 + -0x418)
                                  + 1);
                if ((*p_byte_buf_10 & 0x80) == 0) {
                  flag_b_6 = true;
                  for (stack_int_276 = 0; saved_di = (byte *)0x34b3, stack_int_276 < 0x20;
                      stack_int_276 = stack_int_276 + 1) {
                    p_byte_buf_10 = (byte *)(stack_int_276 * 2 + -0x398);
                    p_byte_buf_2 = p_byte_buf_10;
                    if (-1 < (int)*(byte **)p_byte_buf_2) {
                      p_byte_buf_10 = (byte *)(*(int *)(stack_int_27c * 2 + -0x398) + 1);
                      if ((p_byte_buf_10 == *(byte **)p_byte_buf_2) &&
                         (p_byte_buf_10 = (byte *)(stack_int_276 * 2 + -0x358),
                         *(int *)(stack_int_27c * 2 + -0x358) == *(int *)p_byte_buf_10)) {
                        flag_b_6 = false;
                      }
                    }
                  }
                  if (flag_b_6) {
                    p_int_buf_11 = (int *)(stack_int_27c * 2 + -0x398);
                    *p_int_buf_11 = *p_int_buf_11 + 1;
                    saved_si = (int *)(stack_int_27c * 2 + -0x358);
                    saved_di = (byte *)((int)*(undefined4 *)0xdbc + *saved_si * 0x20 + *p_int_buf_11);
                    *saved_di = *saved_di | 0x80;
                    p_byte_buf_10 = (byte *)((int)*(undefined4 *)0xdc0 + *saved_si * 0x20 + *p_int_buf_11);
                    *p_byte_buf_10 = *p_byte_buf_10 | 0x80;
                  }
                }
              }
            }
          }
        }
      }
      if (100 < iRam0002fe1e) {
        iRam0002fe1e = 100;
      }
      if (iRam0002fe1e < 0) {
        iRam0002fe1e = 0;
      }
      if (100 < iRam0002fe22) {
        iRam0002fe22 = 100;
      }
      if (iRam0002fe22 < 0) {
        iRam0002fe22 = 0;
      }
      if (100 < iRam0002fe1c) {
        iRam0002fe1c = 100;
      }
      if (iRam0002fe1c < 0) {
        iRam0002fe1c = 0;
      }
      if (100 < iRam0002fe20) {
        iRam0002fe20 = 100;
      }
      if (iRam0002fe20 < 0) {
        iRam0002fe20 = 0;
      }
      if ((*(int *)0xda8 != 0) && (4 < *(int *)0xd750)) {
        p_stack_word_10 = stack_buf_ec;
        stack_word_14 = 0x2495;
        stack_int_12 = idx_val_12;
        flightplan_2afe();
        p_char_buf_5 = (code *)swi(0x3f);
        byte_code_7 = (*p_char_buf_5)();
        p_byte_buf_10 = p_byte_buf_10 + -1;
        saved_di[saved_ss + 0x6c4] = saved_di[saved_ss + 0x6c4] + byte_code_7;
        idx_val_12 = *(int *)0xda08;
        if (idx_val_12 == 0) {
          if (iRam0002fe12 + iRam0002fe1a + iRam0002fe16 < 2) {
            *(undefined2 *)0xda08 = 1;
          }
        }
        else if (((idx_val_12 != 1) && (idx_val_12 == 2)) && (iRam0002fe22 < 0x19)) {
          *(undefined2 *)0xda08 = 3;
        }
        if (((*(int *)0xda0a == 0) && (1 < iRam0002fe12)) && (iRam000448a0 < 0x10)) {
          *(undefined2 *)0xda0a = 1;
        }
        if (*(int *)0xda08 == 1) {
          iRam000448a0 = iRam000448a0 + -4;
          iRam000448aa = iRam000448aa + -3;
          iRam0004489e = iRam0004489e + -4;
          iRam000448a8 = iRam000448a8 + -3;
          if (iRam000448a0 < 7) {
            *(undefined2 *)0xda08 = 2;
          }
        }
        else if (*(int *)0xda08 == 3) {
          if (0 < iRam000448a2) {
            iRam000448a2 = iRam000448a2 + -1;
          }
          if (0 < iRam000448a4) {
            iRam000448a4 = iRam000448a4 + -1;
          }
          if (0 < iRam000448a6) {
            iRam000448a6 = iRam000448a6 + -1;
          }
          if (0 < iRam000448a8) {
            iRam000448a8 = iRam000448a8 + -1;
            iRam0004489e = iRam0004489e + 3;
          }
          if (0 < iRam000448aa) {
            iRam000448aa = iRam000448aa + -1;
            iRam000448a0 = iRam000448a0 + 3;
          }
        }
        if (*(int *)0xda0a == 1) {
          iRam000448b4 = iRam000448b4 + -4;
          iRam000448be = iRam000448be + 2;
          iRam000448b2 = iRam000448b2 + -4;
          iRam000448bc = iRam000448bc + 2;
          if (iRam000448b4 < 7) {
            *(undefined2 *)0xda0a = 2;
          }
        }
        else if (*(int *)0xda0a == 2) {
          if (0 < iRam000448b6) {
            iRam000448b6 = iRam000448b6 + 1;
          }
          if (0 < iRam000448b8) {
            iRam000448b8 = iRam000448b8 + 1;
          }
          if (0 < iRam000448ba) {
            iRam000448ba = iRam000448ba + 1;
          }
          if (0 < iRam000448bc) {
            iRam000448bc = iRam000448bc + 1;
            iRam000448b2 = iRam000448b2 + -2;
          }
          if (0 < iRam000448be) {
            iRam000448be = iRam000448be + 1;
            iRam000448b4 = iRam000448b4 + -2;
          }
        }
      }
      p_char_buf_5 = (code *)swi(0x3f);
      word_val_9 = (*p_char_buf_5)();
      *(int *)(p_byte_buf_10 + (int)saved_si) =
           *(int *)(p_byte_buf_10 + (int)saved_si) +
           CONCAT11((char)((uint)word_val_9 >> 8),(char)word_val_9 + -0x48);
      return;
    }
    p_byte_buf_10 = (byte *)(stack_int_27c * 2 + -0x418);
    if (-1 < *(int *)p_byte_buf_10) {
      saved_di = (byte *)0x34b3;
      p_byte_buf_10 = (byte *)(stack_int_27c * 2 + -0x3d8);
      for (stack_int_276 = 0; stack_int_276 < 0x20; stack_int_276 = stack_int_276 + 1) {
        stack_int_76 = stack_int_276 * 2;
        p_byte_buf_10 = (byte *)(stack_int_76 + -0x398);
        local_buf_pbstack74 = p_byte_buf_10;
        stack_word_72 = 0x34b3;
        if (-1 < *(int *)p_byte_buf_10) {
          saved_si = (int *)(stack_int_76 + -0x358);
          idx_val_12 = 0x183e;
          idx_val_8 = func_0x000183ee();
          if (idx_val_8 < 2) {
            idx_val_12 = 0x183e;
            idx_val_8 = func_0x000183ee();
            if (idx_val_8 < 2) {
              saved_si = (int *)(stack_int_27c * 2);
              if (*(int *)((int)stack_buf_22c + stack_int_76) * 3 < (int)stack_buf_26c[stack_int_27c]) {
                *(int *)0xda0e = *(int *)0xda0e + -1;
                local_buf_pbstack74[0] = 0xff;
                local_buf_pbstack74[1] = 0xff;
                p_byte_buf_10 = (byte *)(saved_si + -0x18c);
                *(int *)p_byte_buf_10 = *(int *)p_byte_buf_10 + 1;
              }
              else {
                saved_si = (int *)(stack_int_27c * 2);
                saved_di = (byte *)(stack_int_276 * 2);
                if ((int)(stack_buf_26c[stack_int_27c] * 3) < (int)stack_buf_22c[stack_int_276]) {
                  *(int *)0xda0c = *(int *)0xda0c + -1;
                  saved_si[-0x20c] = -1;
                  p_byte_buf_10 = saved_di + -0x2d8;
                  *(int *)p_byte_buf_10 = *(int *)p_byte_buf_10 + 1;
                  break;
                }
                word_val_4 = stack_buf_22c[stack_int_276];
                p_uint_buf_1 = stack_buf_1ec + stack_int_27c * 2;
                word_val_3 = *p_uint_buf_1;
                *p_uint_buf_1 = *p_uint_buf_1 + word_val_4;
                stack_buf_1ec[stack_int_27c * 2 + 1] =
                     stack_buf_1ec[stack_int_27c * 2 + 1] + ((int)word_val_4 >> 0xf) +
                     (uint)CARRY2(word_val_3,word_val_4);
                word_val_4 = stack_buf_26c[stack_int_27c];
                saved_si = (int *)(stack_int_276 * 4);
                p_uint_buf_1 = stack_buf_16c + stack_int_276 * 2;
                word_val_3 = *p_uint_buf_1;
                *p_uint_buf_1 = *p_uint_buf_1 + word_val_4;
                (stack_buf_16c + 1)[stack_int_276 * 2] =
                     (stack_buf_16c + 1)[stack_int_276 * 2] + ((int)word_val_4 >> 0xf) +
                     (uint)CARRY2(word_val_3,word_val_4);
              }
            }
          }
        }
      }
    }
    stack_int_27c = stack_int_27c + 1;
  } while( true );
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Debriefing dialog exit handler and return to main campaign command loop (far at d000:26ee)
 *
 * Cleans up debriefing dialog resources and returns control to main campaign menu.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */
void debrief_dialog_exit_handler_far(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  byte flag_b_3;
  char byte_code_4;
  undefined1 *p_uint_buf_5;
  int *p_int_buf_6;
  int *p_int_buf_7;
  int saved_bp;
  undefined2 *p_uint_buf_8;
  int *p_int_buf_9;
  int *p_int_buf_10;
  uint word_val_11;
  int idx_val_12;
  undefined2 saved_cs;
  undefined2 word_val_13;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int idx_val_14;
  undefined1 stack_buf_70 [96];
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  int stack_int_c;
  
  p_uint_buf_8 = (undefined2 *)(saved_bp + 1);
  idx_val_12 = 0;
  stack_int_c = 0;
  for (word_val_11 = 0; (int)word_val_11 < 0x400; word_val_11 = word_val_11 + 1) {
    flag_b_3 = *(byte *)((int)*(undefined4 *)0xdbc + word_val_11);
    word_val_13 = saved_cs;
    if ((flag_b_3 & 4) != 0) {
      if ((flag_b_3 & 0x80) == 0) {
        idx_val_14 = 0x20;
        word_val_13 = 0x11c2;
        flag_b_3 = func_0x00012438(saved_cs,(int)word_val_11 / 0x20,word_val_11 & 0x1f);
        idx_val_12 = idx_val_12 + (idx_val_14 >> (flag_b_3 & 0x1f));
      }
      else {
        idx_val_14 = 0x20;
        word_val_13 = 0x11c2;
        flag_b_3 = func_0x00012438(saved_cs,(int)word_val_11 / 0x20,word_val_11 & 0x1f,0x20);
        stack_int_c = stack_int_c + (idx_val_14 >> (flag_b_3 & 0x1f));
      }
    }
    saved_cs = word_val_13;
  }
  flightplan_2afe(saved_cs,stack_buf_70);
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)(stack_buf_70);
  p_char_buf_1 = (char *)((int)p_uint_buf_8 + idx_val_12 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  stack_int_c = saved_bp + -0x6d;
  stack_word_e = 0x1696;
  stack_word_10 = 0x27b4;
  flightplan_2afe();
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_int_buf_9 = (int *)*p_uint_buf_8;
  p_char_buf_1 = (char *)((int)p_int_buf_9 + idx_val_12 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  p_int_buf_9[-2] = (idx_val_12 << 5) / p_int_buf_9[-4];
  p_int_buf_9[-1] = (p_int_buf_9[-5] << 5) / p_int_buf_9[-3];
  *p_uint_buf_8 = *(undefined2 *)0xda0e;
  *(undefined2 *)(saved_bp + -1) = *(undefined2 *)0xda0c;
  *(undefined2 *)(saved_bp + -3) = saved_ds;
  *(undefined2 *)(saved_bp + -5) = 0xbcfb;
  *(undefined2 *)(saved_bp + -7) = saved_ss;
  *(int *)(saved_bp + -9) = (int)(p_int_buf_9 + -0x37);
  *(undefined2 *)(saved_bp + -0xb) = 0x1696;
  p_uint_buf_5 = (undefined1 *)(saved_bp + -0xd);
  *(undefined2 *)(saved_bp + -0xd) = 0x27f8;
  flightplan_2afe();
  *(undefined2 *)(p_uint_buf_5 + 10) = saved_ss;
  *(int **)(p_uint_buf_5 + 8) = p_int_buf_9 + -0x37;
  *(undefined2 *)(p_uint_buf_5 + 6) = 0;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_int_buf_10 = (int *)*p_int_buf_9;
  p_char_buf_1 = (char *)((int)p_int_buf_10 + idx_val_12 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  *p_int_buf_9 = p_int_buf_10[-1];
  p_int_buf_9[-1] = p_int_buf_10[-2];
  p_int_buf_9[-2] = saved_ds;
  p_int_buf_9[-3] = 0xbd0e;
  p_int_buf_9[-4] = saved_ss;
  p_int_buf_9[-5] = (int)(p_int_buf_10 + -0x37);
  p_int_buf_9[-6] = 0x1696;
  p_int_buf_6 = p_int_buf_9 + -7;
  p_int_buf_9[-7] = 0x2820;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_buf_6 + 10) = saved_ss;
  *(int *)((int)p_int_buf_6 + 8) = (int)(p_int_buf_10 + -0x37);
  *(undefined2 *)((int)p_int_buf_6 + 6) = 0;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_int_buf_9 = (int *)*p_int_buf_10;
  p_char_buf_1 = (char *)((int)p_int_buf_9 + idx_val_12 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  if ((*(int *)0xda0c < p_int_buf_9[-2]) &&
     (*(int *)0xda0c = *(int *)0xda0c + p_int_buf_9[-2] / 4, p_int_buf_9[-2] < *(int *)0xda0c)) {
    *(int *)0xda0c = p_int_buf_9[-2];
  }
  if ((*(int *)0xda0e < p_int_buf_9[-1]) &&
     (*(int *)0xda0e = *(int *)0xda0e + p_int_buf_9[-1] / 4, p_int_buf_9[-1] < *(int *)0xda0e)) {
    *(int *)0xda0e = p_int_buf_9[-1];
  }
  *p_int_buf_10 = *(int *)0xda0e;
  p_int_buf_10[-1] = *(undefined2 *)0xda0c;
  p_int_buf_10[-2] = saved_ds;
  p_int_buf_10[-3] = 0xbd29;
  p_int_buf_10[-4] = saved_ss;
  p_int_buf_10[-5] = (int)(p_int_buf_9 + -0x37);
  p_int_buf_10[-6] = 0x1696;
  p_int_buf_7 = p_int_buf_10 + -7;
  p_int_buf_10[-7] = 0x288e;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_buf_7 + 10) = saved_ss;
  *(int *)((int)p_int_buf_7 + 8) = (int)(p_int_buf_9 + -0x37);
  *(undefined2 *)((int)p_int_buf_7 + 6) = 0;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_char_buf_1 = (char *)(*p_int_buf_9 + idx_val_12 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

/**
 * @brief Debriefing dialog exit handler and return to main campaign command loop (near at d000:26ef)
 *
 * Cleans up debriefing dialog resources and returns control to main campaign menu.
 *
 * @param void
 * @return void
 */

/* WARNING: Unable to track spacebase fully for stack */
void debrief_dialog_exit_handler(void)

{
  char *p_char_buf_1;
  code *p_char_buf_2;
  byte flag_b_3;
  char byte_code_4;
  undefined2 *p_uint_buf_5;
  int *p_int_buf_6;
  int *p_int_buf_7;
  undefined2 *saved_bp;
  int *p_int_buf_8;
  int *p_int_buf_9;
  uint word_val_10;
  int idx_val_11;
  undefined2 saved_cs;
  undefined2 word_val_12;
  undefined2 saved_ss;
  undefined2 saved_ds;
  int idx_val_13;
  undefined1 stack_buf_70 [96];
  undefined2 stack_word_10;
  undefined2 stack_word_e;
  undefined2 *p_stack_word_c;
  
  idx_val_11 = 0;
  p_stack_word_c = (undefined2 *)0x0;
  for (word_val_10 = 0; (int)word_val_10 < 0x400; word_val_10 = word_val_10 + 1) {
    flag_b_3 = *(byte *)((int)*(undefined4 *)0xdbc + word_val_10);
    word_val_12 = saved_cs;
    if ((flag_b_3 & 4) != 0) {
      if ((flag_b_3 & 0x80) == 0) {
        idx_val_13 = 0x20;
        word_val_12 = 0x11c2;
        flag_b_3 = func_0x00012438(saved_cs,(int)word_val_10 / 0x20,word_val_10 & 0x1f);
        idx_val_11 = idx_val_11 + (idx_val_13 >> (flag_b_3 & 0x1f));
      }
      else {
        idx_val_13 = 0x20;
        word_val_12 = 0x11c2;
        flag_b_3 = func_0x00012438(saved_cs,(int)word_val_10 / 0x20,word_val_10 & 0x1f,0x20);
        p_stack_word_c = (undefined2 *)((int)p_stack_word_c + (idx_val_13 >> (flag_b_3 & 0x1f)));
      }
    }
    saved_cs = word_val_12;
  }
  flightplan_2afe(saved_cs,stack_buf_70);
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)(stack_buf_70);
  p_char_buf_1 = (char *)((int)saved_bp + idx_val_11 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  p_stack_word_c = saved_bp + -0x37;
  stack_word_e = 0x1696;
  stack_word_10 = 0x27b4;
  flightplan_2afe();
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_int_buf_8 = (int *)*saved_bp;
  p_char_buf_1 = (char *)((int)p_int_buf_8 + idx_val_11 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  p_int_buf_8[-2] = (idx_val_11 << 5) / p_int_buf_8[-4];
  p_int_buf_8[-1] = (p_int_buf_8[-5] << 5) / p_int_buf_8[-3];
  *saved_bp = *(undefined2 *)0xda0e;
  saved_bp[-1] = *(undefined2 *)0xda0c;
  saved_bp[-2] = saved_ds;
  saved_bp[-3] = 0xbcfb;
  saved_bp[-4] = saved_ss;
  saved_bp[-5] = p_int_buf_8 + -0x37;
  saved_bp[-6] = 0x1696;
  p_uint_buf_5 = saved_bp + -7;
  saved_bp[-7] = 0x27f8;
  flightplan_2afe();
  *(undefined2 *)((int)p_uint_buf_5 + 10) = saved_ss;
  *(int *)((int)p_uint_buf_5 + 8) = (int)(p_int_buf_8 + -0x37);
  *(undefined2 *)((int)p_uint_buf_5 + 6) = 0;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_int_buf_9 = (int *)*p_int_buf_8;
  p_char_buf_1 = (char *)((int)p_int_buf_9 + idx_val_11 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  *p_int_buf_8 = p_int_buf_9[-1];
  p_int_buf_8[-1] = p_int_buf_9[-2];
  p_int_buf_8[-2] = saved_ds;
  p_int_buf_8[-3] = 0xbd0e;
  p_int_buf_8[-4] = saved_ss;
  p_int_buf_8[-5] = (int)(p_int_buf_9 + -0x37);
  p_int_buf_8[-6] = 0x1696;
  p_int_buf_6 = p_int_buf_8 + -7;
  p_int_buf_8[-7] = 0x2820;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_buf_6 + 10) = saved_ss;
  *(int *)((int)p_int_buf_6 + 8) = (int)(p_int_buf_9 + -0x37);
  *(undefined2 *)((int)p_int_buf_6 + 6) = 0;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_int_buf_8 = (int *)*p_int_buf_9;
  p_char_buf_1 = (char *)((int)p_int_buf_8 + idx_val_11 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  if ((*(int *)0xda0c < p_int_buf_8[-2]) &&
     (*(int *)0xda0c = *(int *)0xda0c + p_int_buf_8[-2] / 4, p_int_buf_8[-2] < *(int *)0xda0c)) {
    *(int *)0xda0c = p_int_buf_8[-2];
  }
  if ((*(int *)0xda0e < p_int_buf_8[-1]) &&
     (*(int *)0xda0e = *(int *)0xda0e + p_int_buf_8[-1] / 4, p_int_buf_8[-1] < *(int *)0xda0e)) {
    *(int *)0xda0e = p_int_buf_8[-1];
  }
  *p_int_buf_9 = *(int *)0xda0e;
  p_int_buf_9[-1] = *(undefined2 *)0xda0c;
  p_int_buf_9[-2] = saved_ds;
  p_int_buf_9[-3] = 0xbd29;
  p_int_buf_9[-4] = saved_ss;
  p_int_buf_9[-5] = (int)(p_int_buf_8 + -0x37);
  p_int_buf_9[-6] = 0x1696;
  p_int_buf_7 = p_int_buf_9 + -7;
  p_int_buf_9[-7] = 0x288e;
  flightplan_2afe();
  *(undefined2 *)((int)p_int_buf_7 + 10) = saved_ss;
  *(int *)((int)p_int_buf_7 + 8) = (int)(p_int_buf_8 + -0x37);
  *(undefined2 *)((int)p_int_buf_7 + 6) = 0;
  p_char_buf_2 = (code *)swi(0x3f);
  byte_code_4 = (*p_char_buf_2)();
  p_char_buf_1 = (char *)(*p_int_buf_8 + idx_val_11 + 0x6c4);
  *p_char_buf_1 = *p_char_buf_1 + byte_code_4;
  return;
}



// -------------------------------------------------------------

// -------------------------------------------------------------

