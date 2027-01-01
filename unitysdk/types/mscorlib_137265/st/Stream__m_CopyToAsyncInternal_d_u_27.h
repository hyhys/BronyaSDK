#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable__ConfiguredTaskAwait.h"

#define SYSTEM_IO_STREAM_M_COPYTOASYNCINTERNAL_D_U_27_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EBE3F0)
#define SYSTEM_IO_STREAM_M_COPYTOASYNCINTERNAL_D_U_27_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17210)

namespace System::IO {
namespace offsets {
struct Stream__m_CopyToAsyncInternal_d_u_27_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 691u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__buffer_5_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x18u;
    static constexpr ::std::size_t kField_destination = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_cancellationToken = 0x50u;
    static constexpr ::std::size_t kField__bytesRead_5_u_2 = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::size_t kField_bufferSize = 0x60u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EBE3F0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17210u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stream__m_CopyToAsyncInternal_d_u_27_TypeDefinitionIndex = 691u;
#pragma pack(push, 1)
struct Stream__m_CopyToAsyncInternal_d_u_27 {
    ::Il2CppArray<::System::Byte>* _buffer_5_u_1; // 0x0
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter u_u_u_u_1; // 0x8
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x18 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Int32>)
    ::System::IO::Stream* destination; // 0x28
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x30 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder)
    ::System::IO::Stream* u_u_4_u_this; // 0x48
    ::System::Threading::CancellationToken cancellationToken; // 0x50
    ::System::Int32 _bytesRead_5_u_2; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
    ::System::Int32 bufferSize; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EBE3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_M_COPYTOASYNCINTERNAL_D_U_27_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_M_COPYTOASYNCINTERNAL_D_U_27_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_M_COPYTOASYNCINTERNAL_D_U_27_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_M_COPYTOASYNCINTERNAL_D_U_27_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stream__m_CopyToAsyncInternal_d_u_27) == 0x68, "Stream__m_CopyToAsyncInternal_d_u_27 size mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, _buffer_5_u_1) == 0x0, "Stream__m_CopyToAsyncInternal_d_u_27._buffer_5_u_1 offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, u_u_u_u_1) == 0x8, "Stream__m_CopyToAsyncInternal_d_u_27.u_u_u_u_1 offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, u_u_u_u_2) == 0x18, "Stream__m_CopyToAsyncInternal_d_u_27.u_u_u_u_2 offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, destination) == 0x28, "Stream__m_CopyToAsyncInternal_d_u_27.destination offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, u_u_t_u_builder) == 0x30, "Stream__m_CopyToAsyncInternal_d_u_27.u_u_t_u_builder offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, u_u_4_u_this) == 0x48, "Stream__m_CopyToAsyncInternal_d_u_27.u_u_4_u_this offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, cancellationToken) == 0x50, "Stream__m_CopyToAsyncInternal_d_u_27.cancellationToken offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, _bytesRead_5_u_2) == 0x58, "Stream__m_CopyToAsyncInternal_d_u_27._bytesRead_5_u_2 offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, u_u_1_u_state) == 0x5C, "Stream__m_CopyToAsyncInternal_d_u_27.u_u_1_u_state offset mismatch");
static_assert(offsetof(Stream__m_CopyToAsyncInternal_d_u_27, bufferSize) == 0x60, "Stream__m_CopyToAsyncInternal_d_u_27.bufferSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
