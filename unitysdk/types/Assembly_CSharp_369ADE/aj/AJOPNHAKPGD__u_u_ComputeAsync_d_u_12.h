#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define AJOPNHAKPGD_U_U_COMPUTEASYNC_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x306F2A0)
#define AJOPNHAKPGD_U_U_COMPUTEASYNC_D_U_12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct AJOPNHAKPGD__u_u_ComputeAsync_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81024u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_3 = 0x30u;
    static constexpr ::std::size_t kField_runtime = 0x48u;
    static constexpr ::std::size_t kField__records_5_u_3 = 0x50u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x58u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x60u;
    static constexpr ::std::size_t kField_casterCamp = 0x70u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x74u;
    static constexpr ::std::size_t kField__targetCount_5_u_4 = 0x78u;
    static constexpr ::std::size_t kField__linkStopped_5_u_2 = 0x7Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x306F2A0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJOPNHAKPGD__u_u_ComputeAsync_d_u_12_TypeDefinitionIndex = 81024u;
#pragma pack(push, 1)
struct AJOPNHAKPGD__u_u_ComputeAsync_d_u_12 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<CMKMOLLHDCH>)
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x20
    ::std::uint8_t u_u_u_u_3[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<CMKMOLLHDCH>)
    ::EIINIOMCNLI* runtime; // 0x48
    ::Il2CppObject* _records_5_u_3; // 0x50
    ::AJOPNHAKPGD* u_u_4_u_this; // 0x58
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x60 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x70
    ::System::Int32 u_u_1_u_state; // 0x74
    ::System::Int32 _targetCount_5_u_4; // 0x78
    ::System::Boolean _linkStopped_5_u_2; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x306F2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_U_U_COMPUTEASYNC_D_U_12_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_U_U_COMPUTEASYNC_D_U_12_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_U_U_COMPUTEASYNC_D_U_12_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_U_U_COMPUTEASYNC_D_U_12_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12) == 0x80, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12 size mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, u_u_t_u_builder) == 0x0, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.u_u_t_u_builder offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, cancellationToken) == 0x18, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.cancellationToken offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, u_u_u_u_2) == 0x20, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.u_u_u_u_2 offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, u_u_u_u_3) == 0x30, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.u_u_u_u_3 offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, runtime) == 0x48, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.runtime offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, _records_5_u_3) == 0x50, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12._records_5_u_3 offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, u_u_4_u_this) == 0x58, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.u_u_4_u_this offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, u_u_u_u_1) == 0x60, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.u_u_u_u_1 offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, casterCamp) == 0x70, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.casterCamp offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, u_u_1_u_state) == 0x74, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12.u_u_1_u_state offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, _targetCount_5_u_4) == 0x78, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12._targetCount_5_u_4 offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__u_u_ComputeAsync_d_u_12, _linkStopped_5_u_2) == 0x7C, "AJOPNHAKPGD__u_u_ComputeAsync_d_u_12._linkStopped_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
