#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF51AB0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF520D0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF51930)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_REGISTERACTION_OFFSET UNITYSDK_OFFSET(0x1DF51B50)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_UNREGISTERACTION_OFFSET UNITYSDK_OFFSET(0x1DF51C90)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_DOACTION_OFFSET UNITYSDK_OFFSET(0x1DF51D80)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_GETACTION_OFFSET UNITYSDK_OFFSET(0x1DF51FC0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIActionManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9287u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicAction = 0x10u;
    static constexpr ::std::size_t kField_m_nActionIndex = 0x18u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xBC00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF51AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF520D0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1DF51930u;
    static constexpr ::std::uintptr_t kRva_RegisterAction = 0x1DF51B50u;
    static constexpr ::std::uintptr_t kRva_UnRegisterAction = 0x1DF51C90u;
    static constexpr ::std::uintptr_t kRva_DoAction = 0x1DF51D80u;
    static constexpr ::std::uintptr_t kRva_GetAction = 0x1DF51FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIActionManager_TypeDefinitionIndex = 9287u;
#pragma pack(push, 1)
class PluginUIActionManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_dicAction; // 0x10
    ::System::Int32 m_nActionIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::PluginUIActionManager** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIActionManager**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIActionManager_TypeDefinitionIndex, 0xBC00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF51AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF520D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::PluginUIActionManager* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1DF51930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::PluginUIActionManager* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIActionManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterAction = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterAction { static constexpr ::std::uintptr_t rva = 0x1DF51B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAction"; using Fn = Fn_RegisterAction; };
    ::System::Int32 RegisterAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_REGISTERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_REGISTERACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterAction = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnRegisterAction { static constexpr ::std::uintptr_t rva = 0x1DF51C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterAction"; using Fn = Fn_UnRegisterAction; };
    ::System::Void UnRegisterAction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_UNREGISTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_UNREGISTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoAction = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoAction { static constexpr ::std::uintptr_t rva = 0x1DF51D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAction"; using Fn = Fn_DoAction; };
    ::System::Void DoAction(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_DOACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_DOACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAction = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAction { static constexpr ::std::uintptr_t rva = 0x1DF51FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAction"; using Fn = Fn_GetAction; };
    ::Il2CppObject* GetAction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_GETACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIACTIONMANAGER_GETACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIActionManager) == 0x20, "PluginUIActionManager size mismatch");
static_assert(offsetof(PluginUIActionManager, m_dicAction) == 0x10, "PluginUIActionManager.m_dicAction offset mismatch");
static_assert(offsetof(PluginUIActionManager, m_nActionIndex) == 0x18, "PluginUIActionManager.m_nActionIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
