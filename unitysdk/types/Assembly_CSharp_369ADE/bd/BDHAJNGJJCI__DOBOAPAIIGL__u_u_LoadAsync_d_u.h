#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"

#define BDHAJNGJJCI_DOBOAPAIIGL_U_U_LOADASYNC_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10230)
#define BDHAJNGJJCI_DOBOAPAIIGL_U_U_LOADASYNC_D_U_12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52061u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__loaded_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_path = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_cts = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_version = 0x48u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x10230u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12_TypeDefinitionIndex = 52061u;
#pragma pack(push, 1)
struct BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12 {
    ::BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD* _loaded_5_u_2; // 0x0
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<UnityEngine.GameObject>)
    ::System::String* path; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x28
    ::System::Threading::CancellationTokenSource* cts; // 0x30
    ::BDHAJNGJJCI__DOBOAPAIIGL* u_u_4_u_this; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::Int64 version; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x10230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_U_U_LOADASYNC_D_U_12_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_U_U_LOADASYNC_D_U_12_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_U_U_LOADASYNC_D_U_12_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_U_U_LOADASYNC_D_U_12_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12) == 0x50, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12 size mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, _loaded_5_u_2) == 0x0, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12._loaded_5_u_2 offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, u_u_u_u_1) == 0x8, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, path) == 0x20, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12.path offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, u_u_t_u_builder) == 0x28, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, cts) == 0x30, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12.cts offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, u_u_4_u_this) == 0x38, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12.u_u_4_u_this offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, u_u_1_u_state) == 0x40, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12.u_u_1_u_state offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12, version) == 0x48, "BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12.version offset mismatch");
UNITYSDK_DIAG_POP
