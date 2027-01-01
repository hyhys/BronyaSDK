#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGHMALKOIPJ_M_ENTERGAME_D_U_25_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x24A90)
#define MGHMALKOIPJ_M_ENTERGAME_D_U_25_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct MGHMALKOIPJ__m_EnterGame_d_u_25_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87739u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__gameInstance_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_levelConfig = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_initialWave = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField_enableAutoSettle = 0x58u;
    static constexpr ::std::size_t kField_combineUnlocked = 0x59u;
    static constexpr ::std::size_t kField_skipPreviewEntities = 0x5Au;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x24A90u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHMALKOIPJ__m_EnterGame_d_u_25_TypeDefinitionIndex = 87739u;
#pragma pack(push, 1)
struct MGHMALKOIPJ__m_EnterGame_d_u_25 {
    ::DPKGIFLKKJM* _gameInstance_5_u_2; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.LittleGameSandboxCompletionResult>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x20 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.LittleGameSandboxCompletionResult>)
    ::RPG::GameCore::BangbooVsChenlingLevelConfig* levelConfig; // 0x30
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x38 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::MGHMALKOIPJ* u_u_4_u_this; // 0x48
    ::System::Int32 initialWave; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Boolean enableAutoSettle; // 0x58
    ::System::Boolean combineUnlocked; // 0x59
    ::System::Boolean skipPreviewEntities; // 0x5A
    ::std::uint8_t _tail_pad_0x5B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x24A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_M_ENTERGAME_D_U_25_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_M_ENTERGAME_D_U_25_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_M_ENTERGAME_D_U_25_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_M_ENTERGAME_D_U_25_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHMALKOIPJ__m_EnterGame_d_u_25) == 0x60, "MGHMALKOIPJ__m_EnterGame_d_u_25 size mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, _gameInstance_5_u_2) == 0x0, "MGHMALKOIPJ__m_EnterGame_d_u_25._gameInstance_5_u_2 offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, u_u_t_u_builder) == 0x8, "MGHMALKOIPJ__m_EnterGame_d_u_25.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, u_u_u_u_1) == 0x20, "MGHMALKOIPJ__m_EnterGame_d_u_25.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, levelConfig) == 0x30, "MGHMALKOIPJ__m_EnterGame_d_u_25.levelConfig offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, u_u_u_u_2) == 0x38, "MGHMALKOIPJ__m_EnterGame_d_u_25.u_u_u_u_2 offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, u_u_4_u_this) == 0x48, "MGHMALKOIPJ__m_EnterGame_d_u_25.u_u_4_u_this offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, initialWave) == 0x50, "MGHMALKOIPJ__m_EnterGame_d_u_25.initialWave offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, u_u_1_u_state) == 0x54, "MGHMALKOIPJ__m_EnterGame_d_u_25.u_u_1_u_state offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, enableAutoSettle) == 0x58, "MGHMALKOIPJ__m_EnterGame_d_u_25.enableAutoSettle offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, combineUnlocked) == 0x59, "MGHMALKOIPJ__m_EnterGame_d_u_25.combineUnlocked offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterGame_d_u_25, skipPreviewEntities) == 0x5A, "MGHMALKOIPJ__m_EnterGame_d_u_25.skipPreviewEntities offset mismatch");
UNITYSDK_DIAG_POP
