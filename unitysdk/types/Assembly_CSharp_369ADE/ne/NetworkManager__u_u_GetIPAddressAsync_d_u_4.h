#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsyncVoidMethodBuilder.h"

#define RPG_CLIENT_NETWORKMANAGER_U_U_GETIPADDRESSASYNC_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xFF180)
#define RPG_CLIENT_NETWORKMANAGER_U_U_GETIPADDRESSASYNC_D_U_4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171A0)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__u_u_GetIPAddressAsync_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72539u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_url = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xFF180u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x171A0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_GetIPAddressAsync_d_u_4_TypeDefinitionIndex = 72539u;
#pragma pack(push, 1)
struct NetworkManager__u_u_GetIPAddressAsync_d_u_4 {
    ::RPG::Client::NetworkManager* u_u_4_u_this; // 0x0
    ::System::String* url; // 0x8
    ::std::uint8_t u_u_u_u_1[0x8]; // 0x10 (opaque: System.Runtime.CompilerServices.TaskAwaiter<System.Net.IPHostEntry>)
    ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder u_u_t_u_builder; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xFF180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_GETIPADDRESSASYNC_D_U_4_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_GETIPADDRESSASYNC_D_U_4_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x171A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_GETIPADDRESSASYNC_D_U_4_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_GETIPADDRESSASYNC_D_U_4_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_GetIPAddressAsync_d_u_4) == 0x40, "NetworkManager__u_u_GetIPAddressAsync_d_u_4 size mismatch");
static_assert(offsetof(NetworkManager__u_u_GetIPAddressAsync_d_u_4, u_u_4_u_this) == 0x0, "NetworkManager__u_u_GetIPAddressAsync_d_u_4.u_u_4_u_this offset mismatch");
static_assert(offsetof(NetworkManager__u_u_GetIPAddressAsync_d_u_4, url) == 0x8, "NetworkManager__u_u_GetIPAddressAsync_d_u_4.url offset mismatch");
static_assert(offsetof(NetworkManager__u_u_GetIPAddressAsync_d_u_4, u_u_u_u_1) == 0x10, "NetworkManager__u_u_GetIPAddressAsync_d_u_4.u_u_u_u_1 offset mismatch");
static_assert(offsetof(NetworkManager__u_u_GetIPAddressAsync_d_u_4, u_u_t_u_builder) == 0x18, "NetworkManager__u_u_GetIPAddressAsync_d_u_4.u_u_t_u_builder offset mismatch");
static_assert(offsetof(NetworkManager__u_u_GetIPAddressAsync_d_u_4, u_u_1_u_state) == 0x38, "NetworkManager__u_u_GetIPAddressAsync_d_u_4.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
