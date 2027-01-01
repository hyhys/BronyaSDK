#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CFPCIDHNAGI_M_CONFIRMASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF60F0)
#define CFPCIDHNAGI_M_CONFIRMASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct CFPCIDHNAGI__m_ConfirmAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87888u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField__registration_5_u_4 = 0x30u;
    static constexpr ::std::size_t kField__dialog_5_u_2 = 0x48u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField_currentRound = 0x5Cu;
    static constexpr ::std::size_t kField__completed_5_u_3 = 0x60u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF60F0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPCIDHNAGI__m_ConfirmAsync_d_u_0_TypeDefinitionIndex = 87888u;
#pragma pack(push, 1)
struct CFPCIDHNAGI__m_ConfirmAsync_d_u_0 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.ActivityBangboo.BangbooInfinityExitChoice>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x20 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.ActivityBangboo.BangbooInfinityExitChoice>)
    ::std::uint8_t _registration_5_u_4[0x18]; // 0x30 (opaque: System.Threading.CancellationTokenRegistration)
    ::JBJMILFNKPF* _dialog_5_u_2; // 0x48
    ::CFPCIDHNAGI__u_u_c_u_DisplayClass0_0* u_u_8_u_1; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x58
    ::System::UInt32 currentRound; // 0x5C
    ::System::Boolean _completed_5_u_3; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF60F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_M_CONFIRMASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_M_CONFIRMASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPCIDHNAGI_M_CONFIRMASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPCIDHNAGI_M_CONFIRMASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0) == 0x68, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0 size mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, cancellationToken) == 0x0, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, u_u_t_u_builder) == 0x8, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, u_u_u_u_1) == 0x20, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, _registration_5_u_4) == 0x30, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0._registration_5_u_4 offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, _dialog_5_u_2) == 0x48, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0._dialog_5_u_2 offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, u_u_8_u_1) == 0x50, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0.u_u_8_u_1 offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, u_u_1_u_state) == 0x58, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0.u_u_1_u_state offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, currentRound) == 0x5C, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0.currentRound offset mismatch");
static_assert(offsetof(CFPCIDHNAGI__m_ConfirmAsync_d_u_0, _completed_5_u_3) == 0x60, "CFPCIDHNAGI__m_ConfirmAsync_d_u_0._completed_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
