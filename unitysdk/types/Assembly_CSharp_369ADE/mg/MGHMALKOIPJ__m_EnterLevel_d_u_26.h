#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooPreparationKind.h"

#define MGHMALKOIPJ_M_ENTERLEVEL_D_U_26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x24AA0)
#define MGHMALKOIPJ_M_ENTERLEVEL_D_U_26_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct MGHMALKOIPJ__m_EnterLevel_d_u_26_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87740u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_levelService = 0x0u;
    static constexpr ::std::size_t kField_level = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_levelID = 0x40u;
    static constexpr ::std::size_t kField_preparationKind = 0x44u;
    static constexpr ::std::size_t kField_enableAutoSettle = 0x48u;
    static constexpr ::std::size_t kField_skipPreviewEntities = 0x49u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x24AA0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHMALKOIPJ__m_EnterLevel_d_u_26_TypeDefinitionIndex = 87740u;
#pragma pack(push, 1)
struct MGHMALKOIPJ__m_EnterLevel_d_u_26 {
    ::AMKNOKFMPKG* levelService; // 0x0
    ::EAEAHAEBJCH* level; // 0x8
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x10 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.LittleGameSandboxCompletionResult>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x28 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.LittleGameSandboxCompletionResult>)
    ::MGHMALKOIPJ* u_u_4_u_this; // 0x38
    ::System::UInt32 levelID; // 0x40
    ::RPG::Client::ActivityBangboo::BangbooPreparationKind preparationKind; // 0x44
    ::System::Boolean enableAutoSettle; // 0x48
    ::System::Boolean skipPreviewEntities; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x24AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_M_ENTERLEVEL_D_U_26_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_M_ENTERLEVEL_D_U_26_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_M_ENTERLEVEL_D_U_26_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_M_ENTERLEVEL_D_U_26_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHMALKOIPJ__m_EnterLevel_d_u_26) == 0x50, "MGHMALKOIPJ__m_EnterLevel_d_u_26 size mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, levelService) == 0x0, "MGHMALKOIPJ__m_EnterLevel_d_u_26.levelService offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, level) == 0x8, "MGHMALKOIPJ__m_EnterLevel_d_u_26.level offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, u_u_t_u_builder) == 0x10, "MGHMALKOIPJ__m_EnterLevel_d_u_26.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, u_u_u_u_1) == 0x28, "MGHMALKOIPJ__m_EnterLevel_d_u_26.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, u_u_4_u_this) == 0x38, "MGHMALKOIPJ__m_EnterLevel_d_u_26.u_u_4_u_this offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, levelID) == 0x40, "MGHMALKOIPJ__m_EnterLevel_d_u_26.levelID offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, preparationKind) == 0x44, "MGHMALKOIPJ__m_EnterLevel_d_u_26.preparationKind offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, enableAutoSettle) == 0x48, "MGHMALKOIPJ__m_EnterLevel_d_u_26.enableAutoSettle offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, skipPreviewEntities) == 0x49, "MGHMALKOIPJ__m_EnterLevel_d_u_26.skipPreviewEntities offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__m_EnterLevel_d_u_26, u_u_1_u_state) == 0x4C, "MGHMALKOIPJ__m_EnterLevel_d_u_26.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
