#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsyncVoidMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskAwaiter.h"

#define RPG_CUSTOMRP_DLSSPASS_M_WARMUP_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3ED13E0)
#define RPG_CUSTOMRP_DLSSPASS_M_WARMUP_D_U_4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17170)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__m_Warmup_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39152u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3ED13E0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17170u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__m_Warmup_d_u_4_TypeDefinitionIndex = 39152u;
#pragma pack(push, 1)
struct DLSSPass__m_Warmup_d_u_4 {
    ::System::Runtime::CompilerServices::TaskAwaiter u_u_u_u_1; // 0x0
    ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder u_u_t_u_builder; // 0x8
    ::System::Int32 u_u_1_u_state; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3ED13E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_M_WARMUP_D_U_4_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_M_WARMUP_D_U_4_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_M_WARMUP_D_U_4_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_M_WARMUP_D_U_4_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__m_Warmup_d_u_4) == 0x30, "DLSSPass__m_Warmup_d_u_4 size mismatch");
static_assert(offsetof(DLSSPass__m_Warmup_d_u_4, u_u_u_u_1) == 0x0, "DLSSPass__m_Warmup_d_u_4.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DLSSPass__m_Warmup_d_u_4, u_u_t_u_builder) == 0x8, "DLSSPass__m_Warmup_d_u_4.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DLSSPass__m_Warmup_d_u_4, u_u_1_u_state) == 0x28, "DLSSPass__m_Warmup_d_u_4.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
