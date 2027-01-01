#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9B5F80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B5FC0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_0_OFFSET UNITYSDK_OFFSET(0xB9B5FD0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_1_OFFSET UNITYSDK_OFFSET(0xB9B6010)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_2_OFFSET UNITYSDK_OFFSET(0xB9B6050)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_3_OFFSET UNITYSDK_OFFSET(0xB9B6090)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKAccountLogin__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48612u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x7090u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x7098u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x70A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_3 = 0x70A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x70B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9B5F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B5FC0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_0 = 0xB9B5FD0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_1 = 0xB9B6010u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_2 = 0xB9B6050u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_3 = 0xB9B6090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKAccountLogin__u_u_c_TypeDefinitionIndex = 48612u;
#pragma pack(push, 1)
class HoYoSDKAccountLogin__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountLogin__u_u_c_TypeDefinitionIndex, 0x7090u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKAccountLogin__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountLogin__u_u_c_TypeDefinitionIndex, 0x7098u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountLogin__u_u_c_TypeDefinitionIndex, 0x70A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountLogin__u_u_c_TypeDefinitionIndex, 0x70A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountLogin__u_u_c_TypeDefinitionIndex, 0x70B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9B5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xB9B5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_0"; using Fn = Fn_m_Show_b_u_4_0; };
    ::System::Void m_Show_b_u_4_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xB9B6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_1"; using Fn = Fn_m_Show_b_u_4_1; };
    ::System::Void m_Show_b_u_4_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xB9B6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_2"; using Fn = Fn_m_Show_b_u_4_2; };
    ::System::Void m_Show_b_u_4_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_3 { static constexpr ::std::uintptr_t rva = 0xB9B6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_3"; using Fn = Fn_m_Show_b_u_4_3; };
    ::System::Void m_Show_b_u_4_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLOGIN_U_U_C_SHOW_B_4_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKAccountLogin__u_u_c) == 0x10, "HoYoSDKAccountLogin__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
