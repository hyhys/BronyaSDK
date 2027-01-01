#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonLevelProgressDisplayResult.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMDAMDMLEJD_U_U_PLAYLEVELPROGRESSDIALOGASYNC_D_U_11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27980)
#define BMDAMDMLEJD_U_U_PLAYLEVELPROGRESSDIALOGASYNC_D_U_11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86052u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x38u;
    static constexpr ::std::size_t kField__result_5_u_2 = 0x48u;
    static constexpr ::std::size_t kField_levelID = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_currentNodeID = 0x54u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x27980u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11_TypeDefinitionIndex = 86052u;
#pragma pack(push, 1)
struct BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.DiceyDungeon.DiceyDungeonLevelProgressDisplayResult>)
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x20
    ::BMDAMDMLEJD* u_u_4_u_this; // 0x30
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x38 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.DiceyDungeonLevelProgressDisplayResult>)
    ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDisplayResult _result_5_u_2; // 0x48
    ::System::UInt32 levelID; // 0x4C
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::UInt32 currentNodeID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x27980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_PLAYLEVELPROGRESSDIALOGASYNC_D_U_11_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_PLAYLEVELPROGRESSDIALOGASYNC_D_U_11_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_PLAYLEVELPROGRESSDIALOGASYNC_D_U_11_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_PLAYLEVELPROGRESSDIALOGASYNC_D_U_11_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11) == 0x58, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11 size mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, u_u_t_u_builder) == 0x0, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, cancellationToken) == 0x18, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.cancellationToken offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, u_u_u_u_2) == 0x20, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.u_u_u_u_2 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, u_u_4_u_this) == 0x30, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.u_u_4_u_this offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, u_u_u_u_1) == 0x38, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, _result_5_u_2) == 0x48, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11._result_5_u_2 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, levelID) == 0x4C, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.levelID offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, u_u_1_u_state) == 0x50, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.u_u_1_u_state offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11, currentNodeID) == 0x54, "BMDAMDMLEJD__u_u_PlayLevelProgressDialogAsync_d_u_11.currentNodeID offset mismatch");
UNITYSDK_DIAG_POP
