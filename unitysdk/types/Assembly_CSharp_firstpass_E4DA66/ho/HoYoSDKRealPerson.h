#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_CTOR_OFFSET UNITYSDK_OFFSET(0xB9BE7B0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9BE700)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9BE830)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9BEB70)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_OFFSET UNITYSDK_OFFSET(0xB9BE8F0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_0_OFFSET UNITYSDK_OFFSET(0xB9BECB0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_1_OFFSET UNITYSDK_OFFSET(0xB9BECF0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_2_OFFSET UNITYSDK_OFFSET(0xB9BED30)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_3_OFFSET UNITYSDK_OFFSET(0xB9BED70)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKRealPerson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48645u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x81E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9BE7B0u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9BE700u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9BE830u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9BEB70u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9BE8F0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_0 = 0xB9BECB0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_1 = 0xB9BECF0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_2 = 0xB9BED30u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_4_3 = 0xB9BED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKRealPerson_TypeDefinitionIndex = 48645u;
#pragma pack(push, 1)
class HoYoSDKRealPerson : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKRealPerson** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKRealPerson**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKRealPerson_TypeDefinitionIndex, 0x81E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9BE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKRealPerson* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9BE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKRealPerson* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKRealPerson* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9BE830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9BEB70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9BE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xB9BECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_0"; using Fn = Fn_m_Show_b_u_4_0; };
    ::System::Void m_Show_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xB9BECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_1"; using Fn = Fn_m_Show_b_u_4_1; };
    ::System::Void m_Show_b_u_4_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xB9BED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_2"; using Fn = Fn_m_Show_b_u_4_2; };
    ::System::Void m_Show_b_u_4_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_4_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_4_3 { static constexpr ::std::uintptr_t rva = 0xB9BED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__4_3"; using Fn = Fn_m_Show_b_u_4_3; };
    ::System::Void m_Show_b_u_4_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKREALPERSON_SHOW_B_4_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKRealPerson) == 0x18, "HoYoSDKRealPerson size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
