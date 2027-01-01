#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoSDKUIContainer.h"

#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xB9BD1A0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9BD0F0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONRECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9BD220)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONSHOW_OFFSET UNITYSDK_OFFSET(0xB9BD430)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONCLOSE_OFFSET UNITYSDK_OFFSET(0xB9BD610)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_DOSHOW_OFFSET UNITYSDK_OFFSET(0xB9BD580)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_OFFSET UNITYSDK_OFFSET(0xB9BD7D0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_UNREGISTERDELEGATE_OFFSET UNITYSDK_OFFSET(0xB9BD990)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_DOCLOSE_OFFSET UNITYSDK_OFFSET(0xB9BD6D0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_HANDLECUSTOMNOTIFYMSG_OFFSET UNITYSDK_OFFSET(0xB9BD250)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_0_OFFSET UNITYSDK_OFFSET(0xB9BDA20)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_1_OFFSET UNITYSDK_OFFSET(0xB9BDA60)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_2_OFFSET UNITYSDK_OFFSET(0xB9BDAA0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_3_OFFSET UNITYSDK_OFFSET(0xB9BDAE0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKQRLogin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48641u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x7E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9BD1A0u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9BD0F0u;
    static constexpr ::std::uintptr_t kRva_OnReceiveMessage = 0xB9BD220u;
    static constexpr int kSlot_OnReceiveMessage = 6;
    static constexpr ::std::uintptr_t kRva_OnShow = 0xB9BD430u;
    static constexpr int kSlot_OnShow = 4;
    static constexpr ::std::uintptr_t kRva_OnClose = 0xB9BD610u;
    static constexpr int kSlot_OnClose = 5;
    static constexpr ::std::uintptr_t kRva_DoShow = 0xB9BD580u;
    static constexpr ::std::uintptr_t kRva_RegisterDelegate = 0xB9BD7D0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterDelegate = 0xB9BD990u;
    static constexpr ::std::uintptr_t kRva_DoClose = 0xB9BD6D0u;
    static constexpr ::std::uintptr_t kRva_HandleCustomNotifyMsg = 0xB9BD250u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_6_0 = 0xB9BDA20u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_6_1 = 0xB9BDA60u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_6_2 = 0xB9BDAA0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterDelegate_b_u_6_3 = 0xB9BDAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoSDKQRLogin_TypeDefinitionIndex = 48641u;
#pragma pack(push, 1)
class HoYoSDKQRLogin : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer {
public:
    using QRLoginDialogMsgID = ::MiHoYo::SDK::PluginUI::HoYoSDKQRLogin__QRLoginDialogMsgID;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::HoYoSDKQRLogin** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKQRLogin**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoSDKQRLogin_TypeDefinitionIndex, 0x7E20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9BD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::PluginUI::HoYoSDKQRLogin* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9BD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::PluginUI::HoYoSDKQRLogin* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::HoYoSDKQRLogin* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnReceiveMessage { static constexpr ::std::uintptr_t rva = 0xB9BD220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReceiveMessage"; using Fn = Fn_OnReceiveMessage; };
    ::System::Void OnReceiveMessage(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONRECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONRECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReceiveMessage(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShow { static constexpr ::std::uintptr_t rva = 0xB9BD430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnShow"; using Fn = Fn_OnShow; };
    ::System::Void OnShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShow() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClose { static constexpr ::std::uintptr_t rva = 0xB9BD610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnClose"; using Fn = Fn_OnClose; };
    ::System::Void OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_ONCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoShow { static constexpr ::std::uintptr_t rva = 0xB9BD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoShow"; using Fn = Fn_DoShow; };
    ::System::Void DoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_DOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_DOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterDelegate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterDelegate { static constexpr ::std::uintptr_t rva = 0xB9BD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDelegate"; using Fn = Fn_RegisterDelegate; };
    ::System::Void RegisterDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterDelegate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterDelegate { static constexpr ::std::uintptr_t rva = 0xB9BD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterDelegate"; using Fn = Fn_UnRegisterDelegate; };
    ::System::Void UnRegisterDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_UNREGISTERDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_UNREGISTERDELEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoClose { static constexpr ::std::uintptr_t rva = 0xB9BD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoClose"; using Fn = Fn_DoClose; };
    ::System::Void DoClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_DOCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_DOCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleCustomNotifyMsg = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleCustomNotifyMsg { static constexpr ::std::uintptr_t rva = 0xB9BD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleCustomNotifyMsg"; using Fn = Fn_HandleCustomNotifyMsg; };
    ::System::Void HandleCustomNotifyMsg(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_HANDLECUSTOMNOTIFYMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_HANDLECUSTOMNOTIFYMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xB9BDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__6_0"; using Fn = Fn_m_RegisterDelegate_b_u_6_0; };
    ::System::Void m_RegisterDelegate_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_6_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xB9BDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__6_1"; using Fn = Fn_m_RegisterDelegate_b_u_6_1; };
    ::System::Void m_RegisterDelegate_b_u_6_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_6_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xB9BDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__6_2"; using Fn = Fn_m_RegisterDelegate_b_u_6_2; };
    ::System::Void m_RegisterDelegate_b_u_6_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterDelegate_b_u_6_3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RegisterDelegate_b_u_6_3 { static constexpr ::std::uintptr_t rva = 0xB9BDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterDelegate>b__6_3"; using Fn = Fn_m_RegisterDelegate_b_u_6_3; };
    ::System::Void m_RegisterDelegate_b_u_6_3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_HOYOSDKQRLOGIN_REGISTERDELEGATE_B_6_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoSDKQRLogin) == 0x18, "HoYoSDKQRLogin size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
