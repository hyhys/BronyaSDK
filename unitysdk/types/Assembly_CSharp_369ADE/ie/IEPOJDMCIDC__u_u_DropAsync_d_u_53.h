#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"

#define IEPOJDMCIDC_U_U_DROPASYNC_D_U_53_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x30807C0)
#define IEPOJDMCIDC_U_U_DROPASYNC_D_U_53_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct IEPOJDMCIDC__u_u_DropAsync_d_u_53_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86262u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x30u;
    static constexpr ::std::size_t kField_boardSkillID = 0x34u;
    static constexpr ::std::size_t kField__diceItemID_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField_boardItemID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x30807C0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEPOJDMCIDC__u_u_DropAsync_d_u_53_TypeDefinitionIndex = 86262u;
#pragma pack(push, 1)
struct IEPOJDMCIDC__u_u_DropAsync_d_u_53 {
    ::IEPOJDMCIDC* u_u_4_u_this; // 0x0
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<JFGLAMDBCCH>)
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x30
    ::System::UInt32 boardSkillID; // 0x34
    ::System::Int32 _diceItemID_5_u_2; // 0x38
    ::System::Int32 boardItemID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x30807C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_U_U_DROPASYNC_D_U_53_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_U_U_DROPASYNC_D_U_53_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEPOJDMCIDC_U_U_DROPASYNC_D_U_53_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEPOJDMCIDC_U_U_DROPASYNC_D_U_53_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEPOJDMCIDC__u_u_DropAsync_d_u_53) == 0x40, "IEPOJDMCIDC__u_u_DropAsync_d_u_53 size mismatch");
static_assert(offsetof(IEPOJDMCIDC__u_u_DropAsync_d_u_53, u_u_4_u_this) == 0x0, "IEPOJDMCIDC__u_u_DropAsync_d_u_53.u_u_4_u_this offset mismatch");
static_assert(offsetof(IEPOJDMCIDC__u_u_DropAsync_d_u_53, u_u_u_u_1) == 0x8, "IEPOJDMCIDC__u_u_DropAsync_d_u_53.u_u_u_u_1 offset mismatch");
static_assert(offsetof(IEPOJDMCIDC__u_u_DropAsync_d_u_53, u_u_t_u_builder) == 0x20, "IEPOJDMCIDC__u_u_DropAsync_d_u_53.u_u_t_u_builder offset mismatch");
static_assert(offsetof(IEPOJDMCIDC__u_u_DropAsync_d_u_53, u_u_1_u_state) == 0x30, "IEPOJDMCIDC__u_u_DropAsync_d_u_53.u_u_1_u_state offset mismatch");
static_assert(offsetof(IEPOJDMCIDC__u_u_DropAsync_d_u_53, boardSkillID) == 0x34, "IEPOJDMCIDC__u_u_DropAsync_d_u_53.boardSkillID offset mismatch");
static_assert(offsetof(IEPOJDMCIDC__u_u_DropAsync_d_u_53, _diceItemID_5_u_2) == 0x38, "IEPOJDMCIDC__u_u_DropAsync_d_u_53._diceItemID_5_u_2 offset mismatch");
static_assert(offsetof(IEPOJDMCIDC__u_u_DropAsync_d_u_53, boardItemID) == 0x3C, "IEPOJDMCIDC__u_u_DropAsync_d_u_53.boardItemID offset mismatch");
UNITYSDK_DIAG_POP
