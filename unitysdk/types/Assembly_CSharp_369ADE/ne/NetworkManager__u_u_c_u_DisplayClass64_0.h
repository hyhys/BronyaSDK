#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE1D6A0)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS64_0_GETSERVERLATENCY_B_0_OFFSET UNITYSDK_OFFSET(0xEE1D6B0)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__u_u_c_u_DisplayClass64_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72537u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_finishCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE1D6A0u;
    static constexpr ::std::uintptr_t kRva_m_GetServerLatency_b_u_0 = 0xEE1D6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_u_DisplayClass64_0_TypeDefinitionIndex = 72537u;
#pragma pack(push, 1)
class NetworkManager__u_u_c_u_DisplayClass64_0 : public ::Il2CppObject {
public:
    ::RPG::Client::NetworkManager* u_u_4_u_this; // 0x10
    ::System::Action* finishCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE1D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS64_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetServerLatency_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetServerLatency_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE1D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetServerLatency>b__0"; using Fn = Fn_m_GetServerLatency_b_u_0; };
    ::System::Void m_GetServerLatency_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS64_0_GETSERVERLATENCY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS64_0_GETSERVERLATENCY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c_u_DisplayClass64_0) == 0x20, "NetworkManager__u_u_c_u_DisplayClass64_0 size mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass64_0, u_u_4_u_this) == 0x10, "NetworkManager__u_u_c_u_DisplayClass64_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass64_0, finishCallback) == 0x18, "NetworkManager__u_u_c_u_DisplayClass64_0.finishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
