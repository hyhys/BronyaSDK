#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NIFDKOKEMGA_M_EXITRESULTASYNC_D_U_21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2A680)
#define NIFDKOKEMGA_M_EXITRESULTASYNC_D_U_21_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct NIFDKOKEMGA__m_ExitResultAsync_d_u_21_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86075u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onStoryModeAllCleared = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
    static constexpr ::std::size_t kField_closeResultWindow = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_isCurrentResultOperation = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2A680u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIFDKOKEMGA__m_ExitResultAsync_d_u_21_TypeDefinitionIndex = 86075u;
#pragma pack(push, 1)
struct NIFDKOKEMGA__m_ExitResultAsync_d_u_21 {
    ::System::Action* onStoryModeAllCleared; // 0x0
    ::NIFDKOKEMGA* u_u_4_u_this; // 0x8
    ::System::Action* closeResultWindow; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::Il2CppObject* isCurrentResultOperation; // 0x30
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x38 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2A680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_M_EXITRESULTASYNC_D_U_21_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_M_EXITRESULTASYNC_D_U_21_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIFDKOKEMGA_M_EXITRESULTASYNC_D_U_21_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIFDKOKEMGA_M_EXITRESULTASYNC_D_U_21_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21) == 0x58, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21 size mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, onStoryModeAllCleared) == 0x0, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.onStoryModeAllCleared offset mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, u_u_4_u_this) == 0x8, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.u_u_4_u_this offset mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, closeResultWindow) == 0x10, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.closeResultWindow offset mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, u_u_u_u_1) == 0x18, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.u_u_u_u_1 offset mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, cancellationToken) == 0x28, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.cancellationToken offset mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, isCurrentResultOperation) == 0x30, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.isCurrentResultOperation offset mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, u_u_t_u_builder) == 0x38, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.u_u_t_u_builder offset mismatch");
static_assert(offsetof(NIFDKOKEMGA__m_ExitResultAsync_d_u_21, u_u_1_u_state) == 0x50, "NIFDKOKEMGA__m_ExitResultAsync_d_u_21.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
