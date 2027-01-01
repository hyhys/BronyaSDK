#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define ILLGJKLMADF_U_U_ADDNEWBUFFASYNC_D_U_10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E70)
#define ILLGJKLMADF_U_U_ADDNEWBUFFASYNC_D_U_10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80964u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ownerEntity_5_u_3 = 0x0u;
    static constexpr ::std::size_t kField__buff_5_u_4 = 0x8u;
    static constexpr ::std::size_t kField_configData = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_component = 0x30u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField_services = 0x40u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x48u;
    static constexpr ::std::size_t kField_buffConfigID = 0x58u;
    static constexpr ::std::size_t kField__initialStack_5_u_2 = 0x5Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x60u;
    static constexpr ::std::size_t kField_amount = 0x64u;
    static constexpr ::std::size_t kField__characterRuntimeID_5_u_5 = 0x68u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x11E70u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10_TypeDefinitionIndex = 80964u;
#pragma pack(push, 1)
struct ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10 {
    ::OKIBCDEFAAM* _ownerEntity_5_u_3; // 0x0
    ::OKIBCDEFAAM* _buff_5_u_4; // 0x8
    ::FELBEADNIKB* configData; // 0x10
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Int32>)
    ::HBEGPBBCBDL* component; // 0x30
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::IMPIEEHBDPL* services; // 0x40
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x48
    ::System::UInt32 buffConfigID; // 0x58
    ::System::Int32 _initialStack_5_u_2; // 0x5C
    ::System::Int32 u_u_1_u_state; // 0x60
    ::System::Int32 amount; // 0x64
    ::System::Int32 _characterRuntimeID_5_u_5; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x11E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGJKLMADF_U_U_ADDNEWBUFFASYNC_D_U_10_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGJKLMADF_U_U_ADDNEWBUFFASYNC_D_U_10_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGJKLMADF_U_U_ADDNEWBUFFASYNC_D_U_10_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGJKLMADF_U_U_ADDNEWBUFFASYNC_D_U_10_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10) == 0x70, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10 size mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, _ownerEntity_5_u_3) == 0x0, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10._ownerEntity_5_u_3 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, _buff_5_u_4) == 0x8, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10._buff_5_u_4 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, configData) == 0x10, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.configData offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, u_u_t_u_builder) == 0x18, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.u_u_t_u_builder offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, component) == 0x30, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.component offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, cancellationToken) == 0x38, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.cancellationToken offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, services) == 0x40, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.services offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, u_u_u_u_1) == 0x48, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.u_u_u_u_1 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, buffConfigID) == 0x58, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.buffConfigID offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, _initialStack_5_u_2) == 0x5C, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10._initialStack_5_u_2 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, u_u_1_u_state) == 0x60, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.u_u_1_u_state offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, amount) == 0x64, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10.amount offset mismatch");
static_assert(offsetof(ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10, _characterRuntimeID_5_u_5) == 0x68, "ILLGJKLMADF__u_u_AddNewBuffAsync_d_u_10._characterRuntimeID_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
