#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8ED790)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB8ED7C0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_INSTANCE_B_12_0_OFFSET UNITYSDK_OFFSET(0xB8ED7D0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_HOYOSDKINTERNALPLUGINUICALLBACK_B_36_0_OFFSET UNITYSDK_OFFSET(0xB8ED7E0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatNative__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x64AE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x64AE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x64AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8ED790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8ED7C0u;
    static constexpr ::std::uintptr_t kRva_m_Instance_b_u_12_0 = 0xB8ED7D0u;
    static constexpr ::std::uintptr_t kRva_m_HoYoSDKInternalPluginUICallback_b_u_36_0 = 0xB8ED7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatNative__u_u_c_TypeDefinitionIndex = 47951u;
#pragma pack(push, 1)
class AccountPlatNative__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatNative__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatNative__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative__u_u_c_TypeDefinitionIndex, 0x64AE0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative__u_u_c_TypeDefinitionIndex, 0x64AE8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(AccountPlatNative__u_u_c_TypeDefinitionIndex, 0x64AF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8ED790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8ED7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Instance_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Instance_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xB8ED7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Instance>b__12_0"; using Fn = Fn_m_Instance_b_u_12_0; };
    ::System::Void m_Instance_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_INSTANCE_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_INSTANCE_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HoYoSDKInternalPluginUICallback_b_u_36_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HoYoSDKInternalPluginUICallback_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xB8ED7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HoYoSDKInternalPluginUICallback>b__36_0"; using Fn = Fn_m_HoYoSDKInternalPluginUICallback_b_u_36_0; };
    ::System::Void m_HoYoSDKInternalPluginUICallback_b_u_36_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_HOYOSDKINTERNALPLUGINUICALLBACK_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATNATIVE_U_U_C_HOYOSDKINTERNALPLUGINUICALLBACK_B_36_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatNative__u_u_c) == 0x10, "AccountPlatNative__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
