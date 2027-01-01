#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCGNNKIOAOM.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GOOHEACGPEE_U_U_RESOLVEPENDINGHITSASYNC_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BEF0)
#define GOOHEACGPEE_U_U_RESOLVEPENDINGHITSASYNC_D_U_5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81067u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x18u;
    static constexpr ::std::size_t kField__battleScene_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField__resolvedCount_5_u_9 = 0x5Cu;
    static constexpr ::std::size_t kField_u_u_7_u_wrap6 = 0x60u;
    static constexpr ::std::size_t kField__casterSide_5_u_8 = 0x68u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap5 = 0x6Cu;
    static constexpr ::std::size_t kField__restoreFlowBusy_5_u_3 = 0x70u;
    static constexpr ::std::size_t kField_enemyOnly = 0x71u;
    static constexpr ::std::size_t kField__wasResolvingHits_5_u_4 = 0x72u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x307BEF0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5_TypeDefinitionIndex = 81067u;
#pragma pack(push, 1)
struct GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x8
    ::Il2CppObject* u_u_7_u_wrap4; // 0x18
    ::OKIBCDEFAAM* _battleScene_5_u_2; // 0x20
    ::GOOHEACGPEE* u_u_4_u_this; // 0x28
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<GCGNNKIOAOM>)
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x48 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::System::Int32 u_u_1_u_state; // 0x58
    ::System::UInt32 _resolvedCount_5_u_9; // 0x5C
    ::GCGNNKIOAOM u_u_7_u_wrap6; // 0x60
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _casterSide_5_u_8; // 0x68
    ::System::Int32 u_u_7_u_wrap5; // 0x6C
    ::System::Boolean _restoreFlowBusy_5_u_3; // 0x70
    ::System::Boolean enemyOnly; // 0x71
    ::System::Boolean _wasResolvingHits_5_u_4; // 0x72
    ::std::uint8_t _tail_pad_0x73[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x307BEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_U_U_RESOLVEPENDINGHITSASYNC_D_U_5_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_U_U_RESOLVEPENDINGHITSASYNC_D_U_5_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_U_U_RESOLVEPENDINGHITSASYNC_D_U_5_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_U_U_RESOLVEPENDINGHITSASYNC_D_U_5_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5) == 0x78, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5 size mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, cancellationToken) == 0x0, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.cancellationToken offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_u_u_1) == 0x8, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_u_u_1 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_7_u_wrap4) == 0x18, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, _battleScene_5_u_2) == 0x20, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5._battleScene_5_u_2 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_4_u_this) == 0x28, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_t_u_builder) == 0x30, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_t_u_builder offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_u_u_2) == 0x48, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_u_u_2 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_1_u_state) == 0x58, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_1_u_state offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, _resolvedCount_5_u_9) == 0x5C, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5._resolvedCount_5_u_9 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_7_u_wrap6) == 0x60, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_7_u_wrap6 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, _casterSide_5_u_8) == 0x68, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5._casterSide_5_u_8 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, u_u_7_u_wrap5) == 0x6C, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.u_u_7_u_wrap5 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, _restoreFlowBusy_5_u_3) == 0x70, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5._restoreFlowBusy_5_u_3 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, enemyOnly) == 0x71, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5.enemyOnly offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5, _wasResolvingHits_5_u_4) == 0x72, "GOOHEACGPEE__u_u_ResolvePendingHitsAsync_d_u_5._wasResolvingHits_5_u_4 offset mismatch");
UNITYSDK_DIAG_POP
