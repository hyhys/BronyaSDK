#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEE1D480)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_1_PINGBYUDP_B_1_OFFSET UNITYSDK_OFFSET(0xEE1D490)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__u_u_c_u_DisplayClass125_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72533u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_rttList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE1D480u;
    static constexpr ::std::uintptr_t kRva_m_PingByUdp_b_u_1 = 0xEE1D490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_u_DisplayClass125_1_TypeDefinitionIndex = 72533u;
#pragma pack(push, 1)
class NetworkManager__u_u_c_u_DisplayClass125_1 : public ::Il2CppObject {
public:
    ::RPG::Client::NetworkManager__u_u_c_u_DisplayClass125_0* CS_u_8_u_locals1; // 0x10
    ::Il2CppObject* rttList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE1D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PingByUdp_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PingByUdp_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEE1D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PingByUdp>b__1"; using Fn = Fn_m_PingByUdp_b_u_1; };
    ::System::Void m_PingByUdp_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_1_PINGBYUDP_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS125_1_PINGBYUDP_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c_u_DisplayClass125_1) == 0x20, "NetworkManager__u_u_c_u_DisplayClass125_1 size mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass125_1, CS_u_8_u_locals1) == 0x10, "NetworkManager__u_u_c_u_DisplayClass125_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass125_1, rttList) == 0x18, "NetworkManager__u_u_c_u_DisplayClass125_1.rttList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
