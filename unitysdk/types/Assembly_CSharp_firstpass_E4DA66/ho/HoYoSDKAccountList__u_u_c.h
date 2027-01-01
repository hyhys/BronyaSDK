#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9B4140)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B4180)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_0_OFFSET UNITYSDK_OFFSET(0xB9B4190)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_1_OFFSET UNITYSDK_OFFSET(0xB9B41C0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_2_OFFSET UNITYSDK_OFFSET(0xB9B41F0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKAccountList__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48609u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x6EF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6EF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x6F00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x6F08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9B4140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B4180u;
    static constexpr ::std::uintptr_t kRva_m_DoShow_b_u_6_0 = 0xB9B4190u;
    static constexpr ::std::uintptr_t kRva_m_DoShow_b_u_6_1 = 0xB9B41C0u;
    static constexpr ::std::uintptr_t kRva_m_DoShow_b_u_6_2 = 0xB9B41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKAccountList__u_u_c_TypeDefinitionIndex = 48609u;
#pragma pack(push, 1)
class HoYoSDKAccountList__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountList__u_u_c_TypeDefinitionIndex, 0x6EF0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKAccountList__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKAccountList__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountList__u_u_c_TypeDefinitionIndex, 0x6EF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountList__u_u_c_TypeDefinitionIndex, 0x6F00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKAccountList__u_u_c_TypeDefinitionIndex, 0x6F08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9B4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoShow_b_u_6_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_DoShow_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xB9B4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoShow>b__6_0"; using Fn = Fn_m_DoShow_b_u_6_0; };
    ::System::Void m_DoShow_b_u_6_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoShow_b_u_6_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_DoShow_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xB9B41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoShow>b__6_1"; using Fn = Fn_m_DoShow_b_u_6_1; };
    ::System::Void m_DoShow_b_u_6_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoShow_b_u_6_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_DoShow_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xB9B41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoShow>b__6_2"; using Fn = Fn_m_DoShow_b_u_6_2; };
    ::System::Void m_DoShow_b_u_6_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKACCOUNTLIST_U_U_C_DOSHOW_B_6_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKAccountList__u_u_c) == 0x10, "HoYoSDKAccountList__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
