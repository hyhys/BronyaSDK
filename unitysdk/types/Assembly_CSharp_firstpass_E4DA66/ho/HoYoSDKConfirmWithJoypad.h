#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B78C0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9B7810)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9B7940)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9B7CA0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_SHOW_OFFSET UNITYSDK_OFFSET(0xB9B7AB0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONOPERATION_OFFSET UNITYSDK_OFFSET(0xB9B7E30)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONRECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9B7EA0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKConfirmWithJoypad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48621u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_joypadConfig = 0x18u;
    static constexpr ::std::uint32_t kStatic__instance = 0x73C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B78C0u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9B7810u;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9B7940u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9B7CA0u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9B7AB0u;
    static constexpr ::std::uintptr_t kRva_OnOperation = 0xB9B7E30u;
    static constexpr ::std::uintptr_t kRva_OnReceiveMessage = 0xB9B7EA0u;
    static constexpr int kSlot_OnReceiveMessage = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKConfirmWithJoypad_TypeDefinitionIndex = 48621u;
#pragma pack(push, 1)
class HoYoSDKConfirmWithJoypad : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
    using EventName = ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad__EventName;
    using ConfirmWithJoypadElements = ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad__ConfirmWithJoypadElements;
    using JoypadConfig = ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad__JoypadConfig;
    using ConfirmWithJoypadAdapterMsgID = ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad__ConfirmWithJoypadAdapterMsgID;
    ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad__JoypadConfig* joypadConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKConfirmWithJoypad_TypeDefinitionIndex, 0x73C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9B7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKConfirmWithJoypad* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9B7940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9B7CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9B7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOperation = ::System::Void (*)(void*, ::MiHoYo::SDK::ConfirmWithJoypad__ConfirmResult, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnOperation { static constexpr ::std::uintptr_t rva = 0xB9B7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOperation"; using Fn = Fn_OnOperation; };
    ::System::Void OnOperation(::MiHoYo::SDK::ConfirmWithJoypad__ConfirmResult a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ConfirmWithJoypad__ConfirmResult, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONOPERATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnReceiveMessage { static constexpr ::std::uintptr_t rva = 0xB9B7EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReceiveMessage"; using Fn = Fn_OnReceiveMessage; };
    ::System::Void OnReceiveMessage(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONRECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKCONFIRMWITHJOYPAD_ONRECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReceiveMessage(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKConfirmWithJoypad) == 0x20, "HoYoSDKConfirmWithJoypad size mismatch");
static_assert(offsetof(HoYoSDKConfirmWithJoypad, joypadConfig) == 0x18, "HoYoSDKConfirmWithJoypad.joypadConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
