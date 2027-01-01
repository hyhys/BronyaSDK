#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9C9050)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONRECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9C6F30)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONSHOWELEMENT_OFFSET UNITYSDK_OFFSET(0xB9C7260)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONHIDEELEMENT_OFFSET UNITYSDK_OFFSET(0xB9C7270)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONELEMENTSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0xB9C7280)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_SHOW_OFFSET UNITYSDK_OFFSET(0xB9C7290)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CLOSE_OFFSET UNITYSDK_OFFSET(0xB9C7320)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTS_OFFSET UNITYSDK_OFFSET(0xB9C7590)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_SENDNOTIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9C78A0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOACTION_OFFSET UNITYSDK_OFFSET(0xB9C7930)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENT_OFFSET UNITYSDK_OFFSET(0xB9C7A70)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ISELEMENTVISIBLE_OFFSET UNITYSDK_OFFSET(0xB9C7BC0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ISELEMENTCHECKED_OFFSET UNITYSDK_OFFSET(0xB9C7BF0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTTEXT_OFFSET UNITYSDK_OFFSET(0xB9C7C20)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTHINTTEXT_OFFSET UNITYSDK_OFFSET(0xB9C7C50)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTACTION_OFFSET UNITYSDK_OFFSET(0xB9C7A50)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMACTION_OFFSET UNITYSDK_OFFSET(0xB9C7C80)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMDELETEACTION_OFFSET UNITYSDK_OFFSET(0xB9C7FF0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMACTION_OFFSET_2 UNITYSDK_OFFSET(0xB9C7CA0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTELEMENT_OFFSET UNITYSDK_OFFSET(0xB9C80A0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTELEMENTITEMS_OFFSET UNITYSDK_OFFSET(0xB9C8020)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTITEMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xB9C8310)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTITEMATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0xB9C84C0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_REGISTERUPDATETEXTACTION_OFFSET UNITYSDK_OFFSET(0xB9C8740)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTTEXT_OFFSET UNITYSDK_OFFSET(0xB9C7740)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CLEARELEMENTS_OFFSET UNITYSDK_OFFSET(0xB9C7490)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_PARSEELEMENTS_OFFSET UNITYSDK_OFFSET(0xB9C8880)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTVISIBLEATTR_OFFSET UNITYSDK_OFFSET(0xB9C7170)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_APPENDLISTITEMINDEXPARAM_OFFSET UNITYSDK_OFFSET(0xB9C8120)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_TRYREMOVELISTITEM_OFFSET UNITYSDK_OFFSET(0xB9C8BD0)
#define MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_REMOVELISTITEM_OFFSET UNITYSDK_OFFSET(0xB9C8F40)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48754u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicUIElements = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9C9050u;
    static constexpr ::std::uintptr_t kRva_OnReceiveMessage = 0xB9C6F30u;
    static constexpr int kSlot_OnReceiveMessage = 6;
    static constexpr ::std::uintptr_t kRva_OnShowElement = 0xB9C7260u;
    static constexpr int kSlot_OnShowElement = 7;
    static constexpr ::std::uintptr_t kRva_OnHideElement = 0xB9C7270u;
    static constexpr int kSlot_OnHideElement = 8;
    static constexpr ::std::uintptr_t kRva_OnElementStatusChanged = 0xB9C7280u;
    static constexpr int kSlot_OnElementStatusChanged = 9;
    static constexpr ::std::uintptr_t kRva_Show = 0xB9C7290u;
    static constexpr ::std::uintptr_t kRva_Close = 0xB9C7320u;
    static constexpr ::std::uintptr_t kRva_UpdateElements = 0xB9C7590u;
    static constexpr ::std::uintptr_t kRva_SendNotifyMessage = 0xB9C78A0u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0xB9C7930u;
    static constexpr ::std::uintptr_t kRva_GetElement = 0xB9C7A70u;
    static constexpr ::std::uintptr_t kRva_IsElementVisible = 0xB9C7BC0u;
    static constexpr ::std::uintptr_t kRva_IsElementChecked = 0xB9C7BF0u;
    static constexpr ::std::uintptr_t kRva_GetElementText = 0xB9C7C20u;
    static constexpr ::std::uintptr_t kRva_GetElementHintText = 0xB9C7C50u;
    static constexpr ::std::uintptr_t kRva_GetElementAction = 0xB9C7A50u;
    static constexpr ::std::uintptr_t kRva_DoListItemAction = 0xB9C7C80u;
    static constexpr ::std::uintptr_t kRva_DoListItemDeleteAction = 0xB9C7FF0u;
    static constexpr ::std::uintptr_t kRva_DoListItemAction_2 = 0xB9C7CA0u;
    static constexpr ::std::uintptr_t kRva_GetListElement = 0xB9C80A0u;
    static constexpr ::std::uintptr_t kRva_GetListElementItems = 0xB9C8020u;
    static constexpr ::std::uintptr_t kRva_GetListItemAttribute = 0xB9C8310u;
    static constexpr ::std::uintptr_t kRva_GetListItemAttribute_2 = 0xB9C84C0u;
    static constexpr ::std::uintptr_t kRva_RegisterUpdateTextAction = 0xB9C8740u;
    static constexpr ::std::uintptr_t kRva_UpdateElementText = 0xB9C7740u;
    static constexpr ::std::uintptr_t kRva_ClearElements = 0xB9C7490u;
    static constexpr ::std::uintptr_t kRva_ParseElements = 0xB9C8880u;
    static constexpr ::std::uintptr_t kRva_UpdateElementVisibleAttr = 0xB9C7170u;
    static constexpr ::std::uintptr_t kRva_AppendListItemIndexParam = 0xB9C8120u;
    static constexpr ::std::uintptr_t kRva_TryRemoveListItem = 0xB9C8BD0u;
    static constexpr ::std::uintptr_t kRva_RemoveListItem = 0xB9C8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUIContainer_TypeDefinitionIndex = 48754u;
#pragma pack(push, 1)
class MiHoYoSDKUIContainer : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer__u_u_c_u_DisplayClass19_0;
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>* m_dicUIElements; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9C9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnReceiveMessage { static constexpr ::std::uintptr_t rva = 0xB9C6F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReceiveMessage"; using Fn = Fn_OnReceiveMessage; };
    ::System::Void OnReceiveMessage(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONRECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONRECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReceiveMessage(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_OnShowElement = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OnShowElement { static constexpr ::std::uintptr_t rva = 0xB9C7260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnShowElement"; using Fn = Fn_OnShowElement; };
    ::System::Void OnShowElement(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONSHOWELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONSHOWELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShowElement(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnHideElement = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_OnHideElement { static constexpr ::std::uintptr_t rva = 0xB9C7270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnHideElement"; using Fn = Fn_OnHideElement; };
    ::System::Void OnHideElement(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONHIDEELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONHIDEELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnHideElement(::Il2CppList<::System::String*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnElementStatusChanged = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnElementStatusChanged { static constexpr ::std::uintptr_t rva = 0xB9C7280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnElementStatusChanged"; using Fn = Fn_OnElementStatusChanged; };
    ::System::Void OnElementStatusChanged(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONELEMENTSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ONELEMENTSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnElementStatusChanged(::System::String* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_Show = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xB9C7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0xB9C7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateElements = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>*, const ::MethodInfo*);
    struct Hook_UpdateElements { static constexpr ::std::uintptr_t rva = 0xB9C7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateElements"; using Fn = Fn_UpdateElements; };
    ::System::Void UpdateElements(::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendNotifyMessage = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SendNotifyMessage { static constexpr ::std::uintptr_t rva = 0xB9C78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNotifyMessage"; using Fn = Fn_SendNotifyMessage; };
    ::System::Void SendNotifyMessage(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_SENDNOTIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_SENDNOTIFYMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0xB9C7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOACTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetElement = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetElement { static constexpr ::std::uintptr_t rva = 0xB9C7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElement"; using Fn = Fn_GetElement; };
    ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement* GetElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIElement* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsElementVisible = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsElementVisible { static constexpr ::std::uintptr_t rva = 0xB9C7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsElementVisible"; using Fn = Fn_IsElementVisible; };
    ::System::Boolean IsElementVisible(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ISELEMENTVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ISELEMENTVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsElementChecked = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsElementChecked { static constexpr ::std::uintptr_t rva = 0xB9C7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsElementChecked"; using Fn = Fn_IsElementChecked; };
    ::System::Boolean IsElementChecked(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ISELEMENTCHECKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_ISELEMENTCHECKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetElementText = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetElementText { static constexpr ::std::uintptr_t rva = 0xB9C7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElementText"; using Fn = Fn_GetElementText; };
    ::System::String* GetElementText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetElementHintText = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetElementHintText { static constexpr ::std::uintptr_t rva = 0xB9C7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElementHintText"; using Fn = Fn_GetElementHintText; };
    ::System::String* GetElementHintText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTHINTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTHINTTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetElementAction = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetElementAction { static constexpr ::std::uintptr_t rva = 0xB9C7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElementAction"; using Fn = Fn_GetElementAction; };
    ::Il2CppObject* GetElementAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETELEMENTACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoListItemAction = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoListItemAction { static constexpr ::std::uintptr_t rva = 0xB9C7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoListItemAction"; using Fn = Fn_DoListItemAction; };
    ::System::Void DoListItemAction(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMACTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoListItemDeleteAction = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoListItemDeleteAction { static constexpr ::std::uintptr_t rva = 0xB9C7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoListItemDeleteAction"; using Fn = Fn_DoListItemDeleteAction; };
    ::System::Void DoListItemDeleteAction(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMDELETEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMDELETEACTION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoListItemAction_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoListItemAction_2 { static constexpr ::std::uintptr_t rva = 0xB9C7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoListItemAction"; using Fn = Fn_DoListItemAction_2; };
    ::System::Void DoListItemAction_2(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMACTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_DOLISTITEMACTION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetListElement = ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListElement* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetListElement { static constexpr ::std::uintptr_t rva = 0xB9C80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListElement"; using Fn = Fn_GetListElement; };
    ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListElement* GetListElement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListElement* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetListElementItems = ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetListElementItems { static constexpr ::std::uintptr_t rva = 0xB9C8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListElementItems"; using Fn = Fn_GetListElementItems; };
    ::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*>* GetListElementItems(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTELEMENTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTELEMENTITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetListItemAttribute = ::System::String* (*)(void*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetListItemAttribute { static constexpr ::std::uintptr_t rva = 0xB9C8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListItemAttribute"; using Fn = Fn_GetListItemAttribute; };
    ::System::String* GetListItemAttribute(::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTITEMATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIListItem*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTITEMATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetListItemAttribute_2 = ::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetListItemAttribute_2 { static constexpr ::std::uintptr_t rva = 0xB9C84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListItemAttribute"; using Fn = Fn_GetListItemAttribute_2; };
    ::System::String* GetListItemAttribute_2(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTITEMATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_GETLISTITEMATTRIBUTE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterUpdateTextAction = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterUpdateTextAction { static constexpr ::std::uintptr_t rva = 0xB9C8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterUpdateTextAction"; using Fn = Fn_RegisterUpdateTextAction; };
    ::System::Void RegisterUpdateTextAction(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_REGISTERUPDATETEXTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_REGISTERUPDATETEXTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateElementText = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateElementText { static constexpr ::std::uintptr_t rva = 0xB9C7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateElementText"; using Fn = Fn_UpdateElementText; };
    ::System::Void UpdateElementText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearElements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearElements { static constexpr ::std::uintptr_t rva = 0xB9C7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearElements"; using Fn = Fn_ClearElements; };
    ::System::Void ClearElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CLEARELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_CLEARELEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseElements = ::Il2CppList<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseElements { static constexpr ::std::uintptr_t rva = 0xB9C8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseElements"; using Fn = Fn_ParseElements; };
    ::Il2CppList<::System::String*>* ParseElements(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_PARSEELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_PARSEELEMENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateElementVisibleAttr = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateElementVisibleAttr { static constexpr ::std::uintptr_t rva = 0xB9C7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateElementVisibleAttr"; using Fn = Fn_UpdateElementVisibleAttr; };
    ::System::Void UpdateElementVisibleAttr(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTVISIBLEATTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_UPDATEELEMENTVISIBLEATTR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendListItemIndexParam = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AppendListItemIndexParam { static constexpr ::std::uintptr_t rva = 0xB9C8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendListItemIndexParam"; using Fn = Fn_AppendListItemIndexParam; };
    ::System::String* AppendListItemIndexParam(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_APPENDLISTITEMINDEXPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_APPENDLISTITEMINDEXPARAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRemoveListItem = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_TryRemoveListItem { static constexpr ::std::uintptr_t rva = 0xB9C8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveListItem"; using Fn = Fn_TryRemoveListItem; };
    ::System::Void TryRemoveListItem(::System::String* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_TRYREMOVELISTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_TRYREMOVELISTITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveListItem = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveListItem { static constexpr ::std::uintptr_t rva = 0xB9C8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListItem"; using Fn = Fn_RemoveListItem; };
    ::System::Void RemoveListItem(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_REMOVELISTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_MIHOYOSDKUICONTAINER_REMOVELISTITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUIContainer) == 0x18, "MiHoYoSDKUIContainer size mismatch");
static_assert(offsetof(MiHoYoSDKUIContainer, m_dicUIElements) == 0x10, "MiHoYoSDKUIContainer.m_dicUIElements offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
