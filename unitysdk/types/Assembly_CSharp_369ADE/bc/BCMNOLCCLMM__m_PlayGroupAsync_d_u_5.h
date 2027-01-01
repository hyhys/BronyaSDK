#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingBattleDialoguePhase.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define BCMNOLCCLMM_M_PLAYGROUPASYNC_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10080)
#define BCMNOLCCLMM_M_PLAYGROUPASYNC_D_U_5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BCMNOLCCLMM__m_PlayGroupAsync_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87833u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_dialog = 0x28u;
    static constexpr ::std::size_t kField__cancellation_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField_phase = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x10080u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCMNOLCCLMM__m_PlayGroupAsync_d_u_5_TypeDefinitionIndex = 87833u;
#pragma pack(push, 1)
struct BCMNOLCCLMM__m_PlayGroupAsync_d_u_5 {
    ::BCMNOLCCLMM* u_u_4_u_this; // 0x0
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x18
    ::RPG::GameCore::BangbooVsChenlingDialogConfig* dialog; // 0x28
    ::System::Threading::CancellationTokenSource* _cancellation_5_u_2; // 0x30
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase phase; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x10080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_M_PLAYGROUPASYNC_D_U_5_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_M_PLAYGROUPASYNC_D_U_5_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_M_PLAYGROUPASYNC_D_U_5_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_M_PLAYGROUPASYNC_D_U_5_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5) == 0x40, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5 size mismatch");
static_assert(offsetof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5, u_u_4_u_this) == 0x0, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5, u_u_u_u_1) == 0x8, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5, u_u_t_u_builder) == 0x18, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5, dialog) == 0x28, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5.dialog offset mismatch");
static_assert(offsetof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5, _cancellation_5_u_2) == 0x30, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5._cancellation_5_u_2 offset mismatch");
static_assert(offsetof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5, phase) == 0x38, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5.phase offset mismatch");
static_assert(offsetof(BCMNOLCCLMM__m_PlayGroupAsync_d_u_5, u_u_1_u_state) == 0x3C, "BCMNOLCCLMM__m_PlayGroupAsync_d_u_5.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
