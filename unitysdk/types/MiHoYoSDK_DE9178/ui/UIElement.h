#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIBase.h"

#define MIHOYO_SDK_UIELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB68B0)
#define MIHOYO_SDK_UIELEMENT_GET_PREFABNAME_OFFSET UNITYSDK_OFFSET(0x1DFE5AC0)
#define MIHOYO_SDK_UIELEMENT_SET_PREFABNAME_OFFSET UNITYSDK_OFFSET(0x1DFE5AD0)
#define MIHOYO_SDK_UIELEMENT_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x1DFE5AE0)
#define MIHOYO_SDK_UIELEMENT_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0x1DFE5AF0)
#define MIHOYO_SDK_UIELEMENT_GETUIMANAGER_OFFSET UNITYSDK_OFFSET(0x1DFE5B00)
#define MIHOYO_SDK_UIELEMENT_TABACTIVE_OFFSET UNITYSDK_OFFSET(0x1DFDC080)
#define MIHOYO_SDK_UIELEMENT_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DFE5B10)
#define MIHOYO_SDK_UIELEMENT_ISINGLOBALUISTACKTOP_OFFSET UNITYSDK_OFFSET(0x1DFE6070)
#define MIHOYO_SDK_UIELEMENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DFE60B0)

namespace MiHoYo::SDK {
namespace offsets {
struct UIElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8281u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTab = 0x18u;
    static constexpr ::std::size_t kField_OnReturn = 0x20u;
    static constexpr ::std::size_t kField_OnEsc = 0x28u;
    static constexpr ::std::size_t kField_OnEnabled = 0x30u;
    static constexpr ::std::size_t kField_m_PrefabName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Manager_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_tabPosition = 0x48u;
    static constexpr ::std::size_t kField_tabList = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB68B0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabName = 0x1DFE5AC0u;
    static constexpr int kSlot_get_PrefabName = 6;
    static constexpr ::std::uintptr_t kRva_set_PrefabName = 0x1DFE5AD0u;
    static constexpr int kSlot_set_PrefabName = 7;
    static constexpr ::std::uintptr_t kRva_get_Manager = 0x1DFE5AE0u;
    static constexpr ::std::uintptr_t kRva_set_Manager = 0x1DFE5AF0u;
    static constexpr ::std::uintptr_t kRva_GetUIManager = 0x1DFE5B00u;
    static constexpr ::std::uintptr_t kRva_TabActive = 0x1DFDC080u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DFE5B10u;
    static constexpr ::std::uintptr_t kRva_IsInGlobalUIStackTop = 0x1DFE6070u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DFE60B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIElement_TypeDefinitionIndex = 8281u;
#pragma pack(push, 1)
class UIElement : public ::MiHoYo::SDK::UIBase {
public:
    ::System::Action* OnTab; // 0x18
    ::System::Action* OnReturn; // 0x20
    ::System::Action* OnEsc; // 0x28
    ::System::Action* OnEnabled; // 0x30
    ::System::String* m_PrefabName_k_u_BackingField; // 0x38
    ::MiHoYo::SDK::UIManager* m_Manager_k_u_BackingField; // 0x40
    ::System::Int32 tabPosition; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::Il2CppObject*>* tabList; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabName { static constexpr ::std::uintptr_t rva = 0x1DFE5AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PrefabName"; using Fn = Fn_get_PrefabName; };
    ::System::String* get_PrefabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_GET_PREFABNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_GET_PREFABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PrefabName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PrefabName { static constexpr ::std::uintptr_t rva = 0x1DFE5AD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_PrefabName"; using Fn = Fn_set_PrefabName; };
    ::System::Void set_PrefabName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_SET_PREFABNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_SET_PREFABNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PrefabName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Manager = ::MiHoYo::SDK::UIManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Manager { static constexpr ::std::uintptr_t rva = 0x1DFE5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Manager"; using Fn = Fn_get_Manager; };
    ::MiHoYo::SDK::UIManager* get_Manager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_GET_MANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UIManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_GET_MANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Manager = ::System::Void (*)(void*, ::MiHoYo::SDK::UIManager*, const ::MethodInfo*);
    struct Hook_set_Manager { static constexpr ::std::uintptr_t rva = 0x1DFE5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Manager"; using Fn = Fn_set_Manager; };
    ::System::Void set_Manager(::MiHoYo::SDK::UIManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_SET_MANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UIManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_SET_MANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUIManager = ::MiHoYo::SDK::UIManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIManager { static constexpr ::std::uintptr_t rva = 0x1DFE5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIManager"; using Fn = Fn_GetUIManager; };
    ::MiHoYo::SDK::UIManager* GetUIManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_GETUIMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UIManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_GETUIMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TabActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TabActive { static constexpr ::std::uintptr_t rva = 0x1DFDC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TabActive"; using Fn = Fn_TabActive; };
    ::System::Void TabActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_TABACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_TABACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DFE5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInGlobalUIStackTop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInGlobalUIStackTop { static constexpr ::std::uintptr_t rva = 0x1DFE6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGlobalUIStackTop"; using Fn = Fn_IsInGlobalUIStackTop; };
    ::System::Boolean IsInGlobalUIStackTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_ISINGLOBALUISTACKTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_ISINGLOBALUISTACKTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DFE60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIELEMENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIELEMENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIElement) == 0x58, "UIElement size mismatch");
static_assert(offsetof(UIElement, OnTab) == 0x18, "UIElement.OnTab offset mismatch");
static_assert(offsetof(UIElement, OnReturn) == 0x20, "UIElement.OnReturn offset mismatch");
static_assert(offsetof(UIElement, OnEsc) == 0x28, "UIElement.OnEsc offset mismatch");
static_assert(offsetof(UIElement, OnEnabled) == 0x30, "UIElement.OnEnabled offset mismatch");
static_assert(offsetof(UIElement, m_PrefabName_k_u_BackingField) == 0x38, "UIElement.m_PrefabName_k_u_BackingField offset mismatch");
static_assert(offsetof(UIElement, m_Manager_k_u_BackingField) == 0x40, "UIElement.m_Manager_k_u_BackingField offset mismatch");
static_assert(offsetof(UIElement, tabPosition) == 0x48, "UIElement.tabPosition offset mismatch");
static_assert(offsetof(UIElement, tabList) == 0x50, "UIElement.tabList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
