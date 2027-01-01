#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LCADBHAAKCI_M_ENTERASYNC_D_U_2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1B0)
#define LCADBHAAKCI_M_ENTERASYNC_D_U_2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct LCADBHAAKCI__m_EnterAsync_d_u_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86335u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_entranceConfig = 0x30u;
    static constexpr ::std::size_t kField_casterSide = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1F1B0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCADBHAAKCI__m_EnterAsync_d_u_2_TypeDefinitionIndex = 86335u;
#pragma pack(push, 1)
struct LCADBHAAKCI__m_EnterAsync_d_u_2 {
    ::LCADBHAAKCI* u_u_4_u_this; // 0x0
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* entranceConfig; // 0x30
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterSide; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1F1B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCADBHAAKCI_M_ENTERASYNC_D_U_2_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCADBHAAKCI_M_ENTERASYNC_D_U_2_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCADBHAAKCI_M_ENTERASYNC_D_U_2_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCADBHAAKCI_M_ENTERASYNC_D_U_2_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCADBHAAKCI__m_EnterAsync_d_u_2) == 0x40, "LCADBHAAKCI__m_EnterAsync_d_u_2 size mismatch");
static_assert(offsetof(LCADBHAAKCI__m_EnterAsync_d_u_2, u_u_4_u_this) == 0x0, "LCADBHAAKCI__m_EnterAsync_d_u_2.u_u_4_u_this offset mismatch");
static_assert(offsetof(LCADBHAAKCI__m_EnterAsync_d_u_2, u_u_u_u_1) == 0x8, "LCADBHAAKCI__m_EnterAsync_d_u_2.u_u_u_u_1 offset mismatch");
static_assert(offsetof(LCADBHAAKCI__m_EnterAsync_d_u_2, u_u_t_u_builder) == 0x18, "LCADBHAAKCI__m_EnterAsync_d_u_2.u_u_t_u_builder offset mismatch");
static_assert(offsetof(LCADBHAAKCI__m_EnterAsync_d_u_2, cancellationToken) == 0x28, "LCADBHAAKCI__m_EnterAsync_d_u_2.cancellationToken offset mismatch");
static_assert(offsetof(LCADBHAAKCI__m_EnterAsync_d_u_2, entranceConfig) == 0x30, "LCADBHAAKCI__m_EnterAsync_d_u_2.entranceConfig offset mismatch");
static_assert(offsetof(LCADBHAAKCI__m_EnterAsync_d_u_2, casterSide) == 0x38, "LCADBHAAKCI__m_EnterAsync_d_u_2.casterSide offset mismatch");
static_assert(offsetof(LCADBHAAKCI__m_EnterAsync_d_u_2, u_u_1_u_state) == 0x3C, "LCADBHAAKCI__m_EnterAsync_d_u_2.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
