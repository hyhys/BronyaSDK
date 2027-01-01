#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF8A3C0)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_0_OFFSET UNITYSDK_OFFSET(0x1DF8C7D0)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_1_OFFSET UNITYSDK_OFFSET(0x1DF8C800)
#define MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_2_OFFSET UNITYSDK_OFFSET(0x1DF8C820)

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolManager__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8107u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF8A3C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckShowLaunchProtocolCompliance_b_u_0 = 0x1DF8C7D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckShowLaunchProtocolCompliance_b_u_1 = 0x1DF8C800u;
    static constexpr ::std::uintptr_t kRva_m_CheckShowLaunchProtocolCompliance_b_u_2 = 0x1DF8C820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 8107u;
#pragma pack(push, 1)
class ProtocolManager__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::ProtocolManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF8A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckShowLaunchProtocolCompliance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckShowLaunchProtocolCompliance_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF8C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckShowLaunchProtocolCompliance>b__0"; using Fn = Fn_m_CheckShowLaunchProtocolCompliance_b_u_0; };
    ::System::Void m_CheckShowLaunchProtocolCompliance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckShowLaunchProtocolCompliance_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckShowLaunchProtocolCompliance_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF8C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckShowLaunchProtocolCompliance>b__1"; using Fn = Fn_m_CheckShowLaunchProtocolCompliance_b_u_1; };
    ::System::Void m_CheckShowLaunchProtocolCompliance_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckShowLaunchProtocolCompliance_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckShowLaunchProtocolCompliance_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF8C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckShowLaunchProtocolCompliance>b__2"; using Fn = Fn_m_CheckShowLaunchProtocolCompliance_b_u_2; };
    ::System::Void m_CheckShowLaunchProtocolCompliance_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOCOLMANAGER_U_U_C_U_DISPLAYCLASS63_0_CHECKSHOWLAUNCHPROTOCOLCOMPLIANCE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager__u_u_c_u_DisplayClass63_0) == 0x20, "ProtocolManager__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass63_0, callback) == 0x10, "ProtocolManager__u_u_c_u_DisplayClass63_0.callback offset mismatch");
static_assert(offsetof(ProtocolManager__u_u_c_u_DisplayClass63_0, u_u_4_u_this) == 0x18, "ProtocolManager__u_u_c_u_DisplayClass63_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
