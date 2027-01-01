#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE1D340)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_0_PINGBYUDP_B_0_OFFSET UNITYSDK_OFFSET(0xEE1D350)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__u_u_c_u_DisplayClass125_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72532u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_current = 0x10u;
    static constexpr ::std::size_t kField_result = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE1D340u;
    static constexpr ::std::uintptr_t kRva_m_PingByUdp_b_u_0 = 0xEE1D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_u_DisplayClass125_0_TypeDefinitionIndex = 72532u;
#pragma pack(push, 1)
class NetworkManager__u_u_c_u_DisplayClass125_0 : public ::Il2CppObject {
public:
    ::System::Threading::SynchronizationContext* current; // 0x10
    ::Il2CppObject* result; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE1D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PingByUdp_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PingByUdp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE1D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PingByUdp>b__0"; using Fn = Fn_m_PingByUdp_b_u_0; };
    ::System::Void m_PingByUdp_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_0_PINGBYUDP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_0_PINGBYUDP_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c_u_DisplayClass125_0) == 0x20, "NetworkManager__u_u_c_u_DisplayClass125_0 size mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass125_0, current) == 0x10, "NetworkManager__u_u_c_u_DisplayClass125_0.current offset mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass125_0, result) == 0x18, "NetworkManager__u_u_c_u_DisplayClass125_0.result offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
