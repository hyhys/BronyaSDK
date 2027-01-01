#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_M_PLAYMIRACLEHINTASYNC_D_U_0_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_M_PLAYMIRACLEHINTASYNC_D_U_0_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86310u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField__callback_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x40u;
    static constexpr ::std::size_t kField_miracleID = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5F60u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0_TypeDefinitionIndex = 86310u;
#pragma pack(push, 1)
struct MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0 {
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0* u_u_8_u_1; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView* u_u_4_u_this; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::Il2CppObject* _callback_5_u_2; // 0x28
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x30
    ::std::uint8_t u_u_7_u_wrap2[0x18]; // 0x40 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::UInt32 miracleID; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_M_PLAYMIRACLEHINTASYNC_D_U_0_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_M_PLAYMIRACLEHINTASYNC_D_U_0_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_M_PLAYMIRACLEHINTASYNC_D_U_0_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_M_PLAYMIRACLEHINTASYNC_D_U_0_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0) == 0x60, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, u_u_8_u_1) == 0x0, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.u_u_8_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, u_u_u_u_1) == 0x8, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, u_u_4_u_this) == 0x18, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, cancellationToken) == 0x20, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, _callback_5_u_2) == 0x28, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0._callback_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, u_u_t_u_builder) == 0x30, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, u_u_7_u_wrap2) == 0x40, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, miracleID) == 0x58, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.miracleID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0, u_u_1_u_state) == 0x5C, "MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
