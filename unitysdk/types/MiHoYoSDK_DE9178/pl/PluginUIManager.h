#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF6BB80)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF6CBF0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF53470)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_PAUSEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF6BCD0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_RESUMEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF6BD20)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_REGISTERPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF6BD70)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_ISUSINGPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF6BFE0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_PLUGINUIENABLE_OFFSET UNITYSDK_OFFSET(0x1DF6C0E0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_ISPLUGINUIVISIBLE_OFFSET UNITYSDK_OFFSET(0x1DF6C1A0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SAVEACTIONS_OFFSET UNITYSDK_OFFSET(0x1DF6C270)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLEARACTIONS_OFFSET UNITYSDK_OFFSET(0x1DF6C520)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SENDPLUGINUIMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DF536A0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SENDPLUGINUINOTIFYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DF6C760)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLOSEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF6C830)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLOSEALL_OFFSET UNITYSDK_OFFSET(0x1DF6C8A0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_POP_OFFSET UNITYSDK_OFFSET(0x1DF6CA90)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9386u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_setPluginUINames = 0x10u;
    static constexpr ::std::size_t kField_m_dicUIActions = 0x18u;
    static constexpr ::std::size_t kField_m_lstShowingPluginUI = 0x20u;
    static constexpr ::std::size_t kField_m_bIsPluginUIPaused = 0x28u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xCE90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF6BB80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF6CBF0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1DF53470u;
    static constexpr ::std::uintptr_t kRva_PausePluginUI = 0x1DF6BCD0u;
    static constexpr ::std::uintptr_t kRva_ResumePluginUI = 0x1DF6BD20u;
    static constexpr ::std::uintptr_t kRva_RegisterPluginUI = 0x1DF6BD70u;
    static constexpr ::std::uintptr_t kRva_IsUsingPluginUI = 0x1DF6BFE0u;
    static constexpr ::std::uintptr_t kRva_PluginUIEnable = 0x1DF6C0E0u;
    static constexpr ::std::uintptr_t kRva_IsPluginUIVisible = 0x1DF6C1A0u;
    static constexpr ::std::uintptr_t kRva_SaveActions = 0x1DF6C270u;
    static constexpr ::std::uintptr_t kRva_ClearActions = 0x1DF6C520u;
    static constexpr ::std::uintptr_t kRva_SendPluginUIMessage = 0x1DF536A0u;
    static constexpr ::std::uintptr_t kRva_SendPluginUINotifyMessage = 0x1DF6C760u;
    static constexpr ::std::uintptr_t kRva_ClosePluginUI = 0x1DF6C830u;
    static constexpr ::std::uintptr_t kRva_CloseAll = 0x1DF6C8A0u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x1DF6CA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIManager_TypeDefinitionIndex = 9386u;
#pragma pack(push, 1)
class PluginUIManager : public ::Il2CppObject {
public:
    ::Il2CppObject* m_setPluginUINames; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Int32>*>* m_dicUIActions; // 0x18
    ::Il2CppList<::System::String*>* m_lstShowingPluginUI; // 0x20
    ::System::Boolean m_bIsPluginUIPaused; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::PluginUIManager** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIManager**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIManager_TypeDefinitionIndex, 0xCE90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF6BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF6CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::PluginUIManager* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1DF53470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::PluginUIManager* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PausePluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PausePluginUI { static constexpr ::std::uintptr_t rva = 0x1DF6BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PausePluginUI"; using Fn = Fn_PausePluginUI; };
    ::System::Void PausePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_PAUSEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_PAUSEPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumePluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumePluginUI { static constexpr ::std::uintptr_t rva = 0x1DF6BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumePluginUI"; using Fn = Fn_ResumePluginUI; };
    ::System::Void ResumePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_RESUMEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_RESUMEPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterPluginUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF6BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPluginUI"; using Fn = Fn_RegisterPluginUI; };
    ::System::Void RegisterPluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_REGISTERPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_REGISTERPLUGINUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUsingPluginUI = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsUsingPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF6BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingPluginUI"; using Fn = Fn_IsUsingPluginUI; };
    ::System::Boolean IsUsingPluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_ISUSINGPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_ISUSINGPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PluginUIEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PluginUIEnable { static constexpr ::std::uintptr_t rva = 0x1DF6C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginUIEnable"; using Fn = Fn_PluginUIEnable; };
    ::System::Boolean PluginUIEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_PLUGINUIENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_PLUGINUIENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPluginUIVisible = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsPluginUIVisible { static constexpr ::std::uintptr_t rva = 0x1DF6C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPluginUIVisible"; using Fn = Fn_IsPluginUIVisible; };
    ::System::Boolean IsPluginUIVisible(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_ISPLUGINUIVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_ISPLUGINUIVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveActions = ::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::PluginUIBridgeEventModel*, const ::MethodInfo*);
    struct Hook_SaveActions { static constexpr ::std::uintptr_t rva = 0x1DF6C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveActions"; using Fn = Fn_SaveActions; };
    ::System::Void SaveActions(::MiHoYo::SDK::PluginUI::PluginUIBridgeEventModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SAVEACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::PluginUIBridgeEventModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SAVEACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearActions = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearActions { static constexpr ::std::uintptr_t rva = 0x1DF6C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearActions"; using Fn = Fn_ClearActions; };
    ::System::Void ClearActions(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLEARACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLEARACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendPluginUIMessage = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::PluginUIBridgeEventModel*, const ::MethodInfo*);
    struct Hook_SendPluginUIMessage { static constexpr ::std::uintptr_t rva = 0x1DF536A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPluginUIMessage"; using Fn = Fn_SendPluginUIMessage; };
    ::System::Void SendPluginUIMessage(::System::String* a1, ::MiHoYo::SDK::PluginUI::PluginUIBridgeEventModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SENDPLUGINUIMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::PluginUI::PluginUIBridgeEventModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SENDPLUGINUIMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendPluginUINotifyMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::PluginUIBridgeNotifyMessageModel*, const ::MethodInfo*);
    struct Hook_SendPluginUINotifyMessage { static constexpr ::std::uintptr_t rva = 0x1DF6C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPluginUINotifyMessage"; using Fn = Fn_SendPluginUINotifyMessage; };
    ::System::Void SendPluginUINotifyMessage(::MiHoYo::SDK::PluginUI::PluginUIBridgeNotifyMessageModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SENDPLUGINUINOTIFYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PluginUI::PluginUIBridgeNotifyMessageModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_SENDPLUGINUINOTIFYMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClosePluginUI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClosePluginUI { static constexpr ::std::uintptr_t rva = 0x1DF6C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClosePluginUI"; using Fn = Fn_ClosePluginUI; };
    ::System::Void ClosePluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLOSEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLOSEPLUGINUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseAll { static constexpr ::std::uintptr_t rva = 0x1DF6C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAll"; using Fn = Fn_CloseAll; };
    ::System::Void CloseAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLOSEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_CLOSEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x1DF6CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::System::Void Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_POP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIMANAGER_POP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIManager) == 0x30, "PluginUIManager size mismatch");
static_assert(offsetof(PluginUIManager, m_setPluginUINames) == 0x10, "PluginUIManager.m_setPluginUINames offset mismatch");
static_assert(offsetof(PluginUIManager, m_dicUIActions) == 0x18, "PluginUIManager.m_dicUIActions offset mismatch");
static_assert(offsetof(PluginUIManager, m_lstShowingPluginUI) == 0x20, "PluginUIManager.m_lstShowingPluginUI offset mismatch");
static_assert(offsetof(PluginUIManager, m_bIsPluginUIPaused) == 0x28, "PluginUIManager.m_bIsPluginUIPaused offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
