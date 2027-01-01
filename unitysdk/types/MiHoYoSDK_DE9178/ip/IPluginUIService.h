#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF51680)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CREATESERVICE_OFFSET UNITYSDK_OFFSET(0x1DF50FF0)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_ONREGISTERTASK_OFFSET UNITYSDK_OFFSET(0x1DF51080)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_REGISTERTASK_OFFSET UNITYSDK_OFFSET(0x1DF51090)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_TRYGETELEMENTACTION_OFFSET UNITYSDK_OFFSET(0x1DF51140)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_MAKELISTITEMDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x1DF51410)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_MAKECLOSEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x1DF51360)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_DOCLOSEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x1DF514D0)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CLOSEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF515E0)
#define MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_DOELEMENTDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x1DF514F0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct IPluginUIService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9278u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_parentService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF51680u;
    static constexpr ::std::uintptr_t kRva_CreateService = 0x1DF50FF0u;
    static constexpr ::std::uintptr_t kRva_OnRegisterTask = 0x1DF51080u;
    static constexpr int kSlot_OnRegisterTask = 5;
    static constexpr ::std::uintptr_t kRva_RegisterTask = 0x1DF51090u;
    static constexpr ::std::uintptr_t kRva_TryGetElementAction = 0x1DF51140u;
    static constexpr ::std::uintptr_t kRva_MakeListItemDefaultAction = 0x1DF51410u;
    static constexpr ::std::uintptr_t kRva_MakeCloseDefaultAction = 0x1DF51360u;
    static constexpr ::std::uintptr_t kRva_DoCloseDefaultAction = 0x1DF514D0u;
    static constexpr ::std::uintptr_t kRva_ClosePluginUI = 0x1DF515E0u;
    static constexpr ::std::uintptr_t kRva_DoElementDefaultAction = 0x1DF514F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPluginUIService_TypeDefinitionIndex = 9278u;
#pragma pack(push, 1)
class IPluginUIService : public ::Il2CppObject {
public:
    using ShowPluginUITask = ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask;
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::PluginUI::IPluginUIService__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::PluginUI::IPluginUIService__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::PluginUI::IPluginUIService__u_u_c_u_DisplayClass7_0;
    ::MiHoYo::SDK::PluginUI::IPluginUIService* m_parentService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF51680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateService = ::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::IPluginUIService*, const ::MethodInfo*);
    struct Hook_CreateService { static constexpr ::std::uintptr_t rva = 0x1DF50FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateService"; using Fn = Fn_CreateService; };
    ::System::Void CreateService(::MiHoYo::SDK::PluginUI::IPluginUIService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CREATESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::IPluginUIService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CREATESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRegisterTask = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask*, const ::MethodInfo*);
    struct Hook_OnRegisterTask { static constexpr ::std::uintptr_t rva = 0x1DF51080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRegisterTask"; using Fn = Fn_OnRegisterTask; };
    ::System::Void OnRegisterTask(::System::String* a1, ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_ONREGISTERTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_ONREGISTERTASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRegisterTask(::System::String* a1, ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_RegisterTask = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask*, const ::MethodInfo*);
    struct Hook_RegisterTask { static constexpr ::std::uintptr_t rva = 0x1DF51090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTask"; using Fn = Fn_RegisterTask; };
    ::System::Void RegisterTask(::System::String* a1, ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_REGISTERTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::IPluginUIService__ShowPluginUITask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_REGISTERTASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetElementAction = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetElementAction { static constexpr ::std::uintptr_t rva = 0x1DF51140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetElementAction"; using Fn = Fn_TryGetElementAction; };
    ::Il2CppObject* TryGetElementAction(::System::String* a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, ::System::Boolean a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_TRYGETELEMENTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_TRYGETELEMENTACTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MakeListItemDefaultAction = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeListItemDefaultAction { static constexpr ::std::uintptr_t rva = 0x1DF51410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeListItemDefaultAction"; using Fn = Fn_MakeListItemDefaultAction; };
    ::Il2CppObject* MakeListItemDefaultAction(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_MAKELISTITEMDEFAULTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_MAKELISTITEMDEFAULTACTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MakeCloseDefaultAction = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MakeCloseDefaultAction { static constexpr ::std::uintptr_t rva = 0x1DF51360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeCloseDefaultAction"; using Fn = Fn_MakeCloseDefaultAction; };
    ::Il2CppObject* MakeCloseDefaultAction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_MAKECLOSEDEFAULTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_MAKECLOSEDEFAULTACTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoCloseDefaultAction = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoCloseDefaultAction { static constexpr ::std::uintptr_t rva = 0x1DF514D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCloseDefaultAction"; using Fn = Fn_DoCloseDefaultAction; };
    ::System::Void DoCloseDefaultAction(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_DOCLOSEDEFAULTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_DOCLOSEDEFAULTACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClosePluginUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClosePluginUI { static constexpr ::std::uintptr_t rva = 0x1DF515E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePluginUI"; using Fn = Fn_ClosePluginUI; };
    ::System::Void ClosePluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CLOSEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_CLOSEPLUGINUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoElementDefaultAction = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoElementDefaultAction { static constexpr ::std::uintptr_t rva = 0x1DF514F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoElementDefaultAction"; using Fn = Fn_DoElementDefaultAction; };
    ::System::Void DoElementDefaultAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_DOELEMENTDEFAULTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_IPLUGINUISERVICE_DOELEMENTDEFAULTACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPluginUIService) == 0x18, "IPluginUIService size mismatch");
static_assert(offsetof(IPluginUIService, m_parentService) == 0x10, "IPluginUIService.m_parentService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
