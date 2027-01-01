#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GNHPHPDCLBD_M_EXECUTEASYNC_D_U_2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BD60)
#define GNHPHPDCLBD_M_EXECUTEASYNC_D_U_2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct GNHPHPDCLBD__m_ExecuteAsync_d_u_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80912u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_command = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x38u;
    static constexpr ::std::size_t kField__battleScene_5_u_2 = 0x48u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x50u;
    static constexpr ::std::size_t kField__record_5_u_6 = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x60u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap3 = 0x64u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x307BD60u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHPHPDCLBD__m_ExecuteAsync_d_u_2_TypeDefinitionIndex = 80912u;
#pragma pack(push, 1)
struct GNHPHPDCLBD__m_ExecuteAsync_d_u_2 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<FMLNOJNCHOE>)
    ::JJKEEKKIBEK* command; // 0x18
    ::Il2CppObject* u_u_7_u_wrap2; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::FMLNOJNCHOE* u_u_7_u_wrap4; // 0x30
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x38
    ::OKIBCDEFAAM* _battleScene_5_u_2; // 0x48
    ::GNHPHPDCLBD* u_u_4_u_this; // 0x50
    ::CAHJOIJGAHN* _record_5_u_6; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x60
    ::System::Int32 u_u_7_u_wrap3; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x307BD60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_M_EXECUTEASYNC_D_U_2_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_M_EXECUTEASYNC_D_U_2_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHPHPDCLBD_M_EXECUTEASYNC_D_U_2_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHPHPDCLBD_M_EXECUTEASYNC_D_U_2_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2) == 0x68, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2 size mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, u_u_t_u_builder) == 0x0, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.u_u_t_u_builder offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, command) == 0x18, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.command offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, u_u_7_u_wrap2) == 0x20, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, cancellationToken) == 0x28, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.cancellationToken offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, u_u_7_u_wrap4) == 0x30, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, u_u_u_u_1) == 0x38, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.u_u_u_u_1 offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, _battleScene_5_u_2) == 0x48, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2._battleScene_5_u_2 offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, u_u_4_u_this) == 0x50, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.u_u_4_u_this offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, _record_5_u_6) == 0x58, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2._record_5_u_6 offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, u_u_1_u_state) == 0x60, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.u_u_1_u_state offset mismatch");
static_assert(offsetof(GNHPHPDCLBD__m_ExecuteAsync_d_u_2, u_u_7_u_wrap3) == 0x64, "GNHPHPDCLBD__m_ExecuteAsync_d_u_2.u_u_7_u_wrap3 offset mismatch");
UNITYSDK_DIAG_POP
