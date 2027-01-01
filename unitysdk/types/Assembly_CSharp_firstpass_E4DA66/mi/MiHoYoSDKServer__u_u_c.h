#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__ServerAddress.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB97AD90)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB97ADC0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_GET_INSTANCE_B_5_0_OFFSET UNITYSDK_OFFSET(0xB97ADD0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_GETGATEADDRESS_B_83_1_OFFSET UNITYSDK_OFFSET(0xB97ADE0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_ONGETGATEADDRESSFAILED_B_86_0_OFFSET UNITYSDK_OFFSET(0xB97AF40)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_83_1 = 0x1920u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x1928u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_86_0 = 0x1930u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1938u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB97AD90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB97ADC0u;
    static constexpr ::std::uintptr_t kRva__get_Instance_b_u_5_0 = 0xB97ADD0u;
    static constexpr ::std::uintptr_t kRva_m_GetGateAddress_b_u_83_1 = 0xB97ADE0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetGateAddressFailed_b_u_86_0 = 0xB97AF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__u_u_c_TypeDefinitionIndex = 48179u;
#pragma pack(push, 1)
class MiHoYoSDKServer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_83_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer__u_u_c_TypeDefinitionIndex, 0x1920u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer__u_u_c_TypeDefinitionIndex, 0x1928u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_86_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer__u_u_c_TypeDefinitionIndex, 0x1930u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKServer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKServer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKServer__u_u_c_TypeDefinitionIndex, 0x1938u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB97AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB97ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_Instance_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_Instance_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xB97ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Instance>b__5_0"; using Fn = Fn__get_Instance_b_u_5_0; };
    ::System::Void _get_Instance_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_GET_INSTANCE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_GET_INSTANCE_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGateAddress_b_u_83_1 = ::MiHoYo::SDK::SecurityTunnel__ServerAddress (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_GetGateAddress_b_u_83_1 { static constexpr ::std::uintptr_t rva = 0xB97ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGateAddress>b__83_1"; using Fn = Fn_m_GetGateAddress_b_u_83_1; };
    ::MiHoYo::SDK::SecurityTunnel__ServerAddress m_GetGateAddress_b_u_83_1(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_GETGATEADDRESS_B_83_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__ServerAddress (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_GETGATEADDRESS_B_83_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetGateAddressFailed_b_u_86_0 = ::MiHoYo::SDK::SecurityTunnel__ServerAddress (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGetGateAddressFailed_b_u_86_0 { static constexpr ::std::uintptr_t rva = 0xB97AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetGateAddressFailed>b__86_0"; using Fn = Fn_m_OnGetGateAddressFailed_b_u_86_0; };
    ::MiHoYo::SDK::SecurityTunnel__ServerAddress m_OnGetGateAddressFailed_b_u_86_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_ONGETGATEADDRESSFAILED_B_86_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SecurityTunnel__ServerAddress (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_ONGETGATEADDRESSFAILED_B_86_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__u_u_c) == 0x10, "MiHoYoSDKServer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
