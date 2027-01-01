#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable__ConfiguredTaskAwait.h"
#include "unitysdk/types/mscorlib_137265/cr/CryptoStream__HopToThreadPoolAwaitable.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM_M_WRITEASYNCINTERNAL_D_U_37_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EC1440)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM_M_WRITEASYNCINTERNAL_D_U_37_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17150)

namespace System::Security::Cryptography {
namespace offsets {
struct CryptoStream__m_WriteAsyncInternal_d_u_37_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1015u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sem_5_u_4 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x30u;
    static constexpr ::std::size_t kField_buffer = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField_count = 0x4Cu;
    static constexpr ::std::size_t kField__bytesToWrite_5_u_1 = 0x50u;
    static constexpr ::std::size_t kField_offset = 0x54u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x58u;
    static constexpr ::std::size_t kField__currentInputIndex_5_u_2 = 0x5Cu;
    static constexpr ::std::size_t kField__numWholeBlocksInBytes_5_u_3 = 0x60u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EC1440u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17150u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CryptoStream__m_WriteAsyncInternal_d_u_37_TypeDefinitionIndex = 1015u;
#pragma pack(push, 1)
struct CryptoStream__m_WriteAsyncInternal_d_u_37 {
    ::System::Threading::SemaphoreSlim* _sem_5_u_4; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder)
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter u_u_u_u_2; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x30
    ::Il2CppArray<::System::Byte>* buffer; // 0x38
    ::System::Security::Cryptography::CryptoStream* u_u_4_u_this; // 0x40
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Int32 count; // 0x4C
    ::System::Int32 _bytesToWrite_5_u_1; // 0x50
    ::System::Int32 offset; // 0x54
    ::System::Security::Cryptography::CryptoStream__HopToThreadPoolAwaitable u_u_u_u_1; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 _currentInputIndex_5_u_2; // 0x5C
    ::System::Int32 _numWholeBlocksInBytes_5_u_3; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EC1440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM_M_WRITEASYNCINTERNAL_D_U_37_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM_M_WRITEASYNCINTERNAL_D_U_37_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM_M_WRITEASYNCINTERNAL_D_U_37_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CRYPTOSTREAM_M_WRITEASYNCINTERNAL_D_U_37_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CryptoStream__m_WriteAsyncInternal_d_u_37) == 0x68, "CryptoStream__m_WriteAsyncInternal_d_u_37 size mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, _sem_5_u_4) == 0x0, "CryptoStream__m_WriteAsyncInternal_d_u_37._sem_5_u_4 offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, u_u_t_u_builder) == 0x8, "CryptoStream__m_WriteAsyncInternal_d_u_37.u_u_t_u_builder offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, u_u_u_u_2) == 0x20, "CryptoStream__m_WriteAsyncInternal_d_u_37.u_u_u_u_2 offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, cancellationToken) == 0x30, "CryptoStream__m_WriteAsyncInternal_d_u_37.cancellationToken offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, buffer) == 0x38, "CryptoStream__m_WriteAsyncInternal_d_u_37.buffer offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, u_u_4_u_this) == 0x40, "CryptoStream__m_WriteAsyncInternal_d_u_37.u_u_4_u_this offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, u_u_1_u_state) == 0x48, "CryptoStream__m_WriteAsyncInternal_d_u_37.u_u_1_u_state offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, count) == 0x4C, "CryptoStream__m_WriteAsyncInternal_d_u_37.count offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, _bytesToWrite_5_u_1) == 0x50, "CryptoStream__m_WriteAsyncInternal_d_u_37._bytesToWrite_5_u_1 offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, offset) == 0x54, "CryptoStream__m_WriteAsyncInternal_d_u_37.offset offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, u_u_u_u_1) == 0x58, "CryptoStream__m_WriteAsyncInternal_d_u_37.u_u_u_u_1 offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, _currentInputIndex_5_u_2) == 0x5C, "CryptoStream__m_WriteAsyncInternal_d_u_37._currentInputIndex_5_u_2 offset mismatch");
static_assert(offsetof(CryptoStream__m_WriteAsyncInternal_d_u_37, _numWholeBlocksInBytes_5_u_3) == 0x60, "CryptoStream__m_WriteAsyncInternal_d_u_37._numWholeBlocksInBytes_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
