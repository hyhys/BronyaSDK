#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1295_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE1D4F0)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1295_0_REQUESTSERVERDISPATCH_B_0_OFFSET UNITYSDK_OFFSET(0xEE1D500)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__u_u_c_u_DisplayClass1295_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72534u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_handleResult = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE1D4F0u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestServerDispatch_b_u_0 = 0xEE1D500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_u_DisplayClass1295_0_TypeDefinitionIndex = 72534u;
#pragma pack(push, 1)
class NetworkManager__u_u_c_u_DisplayClass1295_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::NMGLDNNFHFB* handleResult; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE1D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1295_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1295_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestServerDispatch_b_u_0 = ::System::Void (*)(void*, ::NMGLDNNFHFB*, const ::MethodInfo*);
    struct Hook_u_u_RequestServerDispatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE1D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestServerDispatch>b__0"; using Fn = Fn_u_u_RequestServerDispatch_b_u_0; };
    ::System::Void u_u_RequestServerDispatch_b_u_0(::NMGLDNNFHFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1295_0_REQUESTSERVERDISPATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMGLDNNFHFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1295_0_REQUESTSERVERDISPATCH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c_u_DisplayClass1295_0) == 0x20, "NetworkManager__u_u_c_u_DisplayClass1295_0 size mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass1295_0, u_u_9_u_0) == 0x10, "NetworkManager__u_u_c_u_DisplayClass1295_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass1295_0, handleResult) == 0x18, "NetworkManager__u_u_c_u_DisplayClass1295_0.handleResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
