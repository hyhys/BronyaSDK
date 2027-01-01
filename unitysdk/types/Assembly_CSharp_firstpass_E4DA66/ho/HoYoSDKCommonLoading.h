#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B6E80)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9B6DD0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9B6F00)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9B6FC0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKCommonLoading_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48618u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x7370u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B6E80u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9B6DD0u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9B6F00u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9B6FC0u;
    static constexpr int kSlot_OnClose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKCommonLoading_TypeDefinitionIndex = 48618u;
#pragma pack(push, 1)
class HoYoSDKCommonLoading : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKCommonLoading** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKCommonLoading**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKCommonLoading_TypeDefinitionIndex, 0x7370u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKCommonLoading* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9B6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKCommonLoading* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKCommonLoading* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9B6F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9B6FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCOMMONLOADING_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKCommonLoading) == 0x18, "HoYoSDKCommonLoading size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
