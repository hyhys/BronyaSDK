#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE19670)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_SENDENTERAETHERDIVIDESCENECSREQ_B_0_OFFSET UNITYSDK_OFFSET(0xEE1D510)
#define RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_SENDENTERAETHERDIVIDESCENECSREQ_B_1_OFFSET UNITYSDK_OFFSET(0xEE1D610)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__u_u_c_u_DisplayClass1407_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72535u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_doTransferAction = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_gymID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE19670u;
    static constexpr ::std::uintptr_t kRva_m_SendEnterAetherDivideSceneCsReq_b_u_0 = 0xEE1D510u;
    static constexpr ::std::uintptr_t kRva_m_SendEnterAetherDivideSceneCsReq_b_u_1 = 0xEE1D610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__u_u_c_u_DisplayClass1407_0_TypeDefinitionIndex = 72535u;
#pragma pack(push, 1)
class NetworkManager__u_u_c_u_DisplayClass1407_0 : public ::Il2CppObject {
public:
    ::System::Action* doTransferAction; // 0x10
    ::RPG::Client::NetworkManager* u_u_4_u_this; // 0x18
    ::System::UInt32 gymID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE19670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendEnterAetherDivideSceneCsReq_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendEnterAetherDivideSceneCsReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE1D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendEnterAetherDivideSceneCsReq>b__0"; using Fn = Fn_m_SendEnterAetherDivideSceneCsReq_b_u_0; };
    ::System::Void m_SendEnterAetherDivideSceneCsReq_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_SENDENTERAETHERDIVIDESCENECSREQ_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_SENDENTERAETHERDIVIDESCENECSREQ_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendEnterAetherDivideSceneCsReq_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SendEnterAetherDivideSceneCsReq_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEE1D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendEnterAetherDivideSceneCsReq>b__1"; using Fn = Fn_m_SendEnterAetherDivideSceneCsReq_b_u_1; };
    ::System::Void m_SendEnterAetherDivideSceneCsReq_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_SENDENTERAETHERDIVIDESCENECSREQ_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_U_U_C_U_DISPLAYCLASS1407_0_SENDENTERAETHERDIVIDESCENECSREQ_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__u_u_c_u_DisplayClass1407_0) == 0x28, "NetworkManager__u_u_c_u_DisplayClass1407_0 size mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass1407_0, doTransferAction) == 0x10, "NetworkManager__u_u_c_u_DisplayClass1407_0.doTransferAction offset mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass1407_0, u_u_4_u_this) == 0x18, "NetworkManager__u_u_c_u_DisplayClass1407_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NetworkManager__u_u_c_u_DisplayClass1407_0, gymID) == 0x20, "NetworkManager__u_u_c_u_DisplayClass1407_0.gymID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
