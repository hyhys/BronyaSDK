#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EOELNLCONCI_U_U_RELEASECONSUMEDDICEASYNC_D_U_17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3070F90)
#define EOELNLCONCI_U_U_RELEASECONSUMEDDICEASYNC_D_U_17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80997u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField__services_5_u_3 = 0x8u;
    static constexpr ::std::size_t kField__dice_5_u_6 = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField__buffTags_5_u_8 = 0x28u;
    static constexpr ::std::size_t kField_consumedDiceRuntimeIDs = 0x30u;
    static constexpr ::std::size_t kField__board_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField_boardComponent = 0x40u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField__index_5_u_5 = 0x5Cu;
    static constexpr ::std::size_t kField__characterRuntimeID_5_u_4 = 0x60u;
    static constexpr ::std::size_t kField__diceRuntimeID_5_u_7 = 0x64u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3070F90u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17_TypeDefinitionIndex = 80997u;
#pragma pack(push, 1)
struct EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::IMPIEEHBDPL* _services_5_u_3; // 0x8
    ::OKIBCDEFAAM* _dice_5_u_6; // 0x10
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x18
    ::Il2CppObject* _buffTags_5_u_8; // 0x28
    ::Il2CppList<::System::Int32>* consumedDiceRuntimeIDs; // 0x30
    ::OKIBCDEFAAM* _board_5_u_2; // 0x38
    ::FDEMIEJIALL* boardComponent; // 0x40
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x58
    ::System::Int32 _index_5_u_5; // 0x5C
    ::System::Int32 _characterRuntimeID_5_u_4; // 0x60
    ::System::Int32 _diceRuntimeID_5_u_7; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3070F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELNLCONCI_U_U_RELEASECONSUMEDDICEASYNC_D_U_17_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELNLCONCI_U_U_RELEASECONSUMEDDICEASYNC_D_U_17_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOELNLCONCI_U_U_RELEASECONSUMEDDICEASYNC_D_U_17_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOELNLCONCI_U_U_RELEASECONSUMEDDICEASYNC_D_U_17_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17) == 0x68, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17 size mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, cancellationToken) == 0x0, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17.cancellationToken offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, _services_5_u_3) == 0x8, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17._services_5_u_3 offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, _dice_5_u_6) == 0x10, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17._dice_5_u_6 offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, u_u_t_u_builder) == 0x18, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17.u_u_t_u_builder offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, _buffTags_5_u_8) == 0x28, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17._buffTags_5_u_8 offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, consumedDiceRuntimeIDs) == 0x30, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17.consumedDiceRuntimeIDs offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, _board_5_u_2) == 0x38, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17._board_5_u_2 offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, boardComponent) == 0x40, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17.boardComponent offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, u_u_u_u_1) == 0x48, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17.u_u_u_u_1 offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, u_u_1_u_state) == 0x58, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17.u_u_1_u_state offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, _index_5_u_5) == 0x5C, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17._index_5_u_5 offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, _characterRuntimeID_5_u_4) == 0x60, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17._characterRuntimeID_5_u_4 offset mismatch");
static_assert(offsetof(EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17, _diceRuntimeID_5_u_7) == 0x64, "EOELNLCONCI__u_u_ReleaseConsumedDiceAsync_d_u_17._diceRuntimeID_5_u_7 offset mismatch");
UNITYSDK_DIAG_POP
