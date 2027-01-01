#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fp/FPBBBGGNCIF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SOFA_BASESOFACONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE65EC0)
#define SOFA_BASESOFACONTROL_GET_VIEWTRANSFORM_OFFSET UNITYSDK_OFFSET(0xFE654A0)
#define SOFA_BASESOFACONTROL_GET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xFE654F0)
#define SOFA_BASESOFACONTROL_SET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xFE65500)
#define SOFA_BASESOFACONTROL_INITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xFE65510)
#define SOFA_BASESOFACONTROL_BINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xFE65730)
#define SOFA_BASESOFACONTROL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE658A0)
#define SOFA_BASESOFACONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFE65A30)
#define SOFA_BASESOFACONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xFE65A80)
#define SOFA_BASESOFACONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xFE65AC0)
#define SOFA_BASESOFACONTROL_ONDESTROY_OFFSET_2 UNITYSDK_OFFSET(0xFE65B00)
#define SOFA_BASESOFACONTROL_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xFE65B40)
#define SOFA_BASESOFACONTROL_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0xFE65C30)
#define SOFA_BASESOFACONTROL_BIND_OFFSET UNITYSDK_OFFSET(0xFE65D20)
#define SOFA_BASESOFACONTROL_ASYNCLOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xFE65E30)
#define SOFA_BASESOFACONTROL_GET_CONTROLHOST_OFFSET UNITYSDK_OFFSET(0xFE65690)
#define SOFA_BASESOFACONTROL_GET_CONTROLHOST_B_27_0_OFFSET UNITYSDK_OFFSET(0xFE65EF0)

namespace Sofa {
namespace offsets {
struct BaseSofaControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51617u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataContext_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Disposed = 0x20u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x28u;
    static constexpr ::std::size_t kField_m_ControlHostInstance = 0x30u;
    static constexpr ::std::size_t kField_OwnerWindow = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE65EC0u;
    static constexpr ::std::uintptr_t kRva_get_ViewTransform = 0xFE654A0u;
    static constexpr int kSlot_get_ViewTransform = 11;
    static constexpr ::std::uintptr_t kRva_get_DataContext = 0xFE654F0u;
    static constexpr int kSlot_get_DataContext = 8;
    static constexpr ::std::uintptr_t kRva_set_DataContext = 0xFE65500u;
    static constexpr int kSlot_set_DataContext = 9;
    static constexpr ::std::uintptr_t kRva_InitializeComponent = 0xFE65510u;
    static constexpr int kSlot_InitializeComponent = 6;
    static constexpr ::std::uintptr_t kRva_BindViewModel = 0xFE65730u;
    static constexpr int kSlot_BindViewModel = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE658A0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFE65A30u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xFE65A80u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xFE65AC0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xFE65B00u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_AddChild = 0xFE65B40u;
    static constexpr ::std::uintptr_t kRva_m_RemoveChild = 0xFE65C30u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xFE65D20u;
    static constexpr int kSlot_Bind = 15;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadSpriteTo = 0xFE65E30u;
    static constexpr ::std::uintptr_t kRva_get_u_ControlHost = 0xFE65690u;
    static constexpr ::std::uintptr_t kRva__get_u_ControlHost_b_u_27_0 = 0xFE65EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSofaControl_TypeDefinitionIndex = 51617u;
#pragma pack(push, 1)
class BaseSofaControl : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* m_DataContext_k_u_BackingField; // 0x18
    ::System::Boolean m_Disposed; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::EKOGCACGADH* m_AssetLoader; // 0x28
    ::EIAPGPIHHKO* m_ControlHostInstance; // 0x30
    ::Sofa::BaseSofaWindow* OwnerWindow; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE65EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewTransform { static constexpr ::std::uintptr_t rva = 0xFE654A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ViewTransform"; using Fn = Fn_get_ViewTransform; };
    ::UnityEngine::Transform* get_ViewTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_GET_VIEWTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_GET_VIEWTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_ViewTransform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_DataContext = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataContext { static constexpr ::std::uintptr_t rva = 0xFE654F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DataContext"; using Fn = Fn_get_DataContext; };
    ::Il2CppObject* get_DataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_GET_DATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_GET_DATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DataContext() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_DataContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DataContext { static constexpr ::std::uintptr_t rva = 0xFE65500u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_DataContext"; using Fn = Fn_set_DataContext; };
    ::System::Void set_DataContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_SET_DATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_SET_DATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_DataContext(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_InitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeComponent { static constexpr ::std::uintptr_t rva = 0xFE65510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "InitializeComponent"; using Fn = Fn_InitializeComponent; };
    ::System::Void InitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_INITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_INITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindViewModel { static constexpr ::std::uintptr_t rva = 0xFE65730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BindViewModel"; using Fn = Fn_BindViewModel; };
    ::System::Void BindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_BINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_BINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE658A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFE65A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xFE65A80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xFE65AC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFE65B00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_ONDESTROY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_ONDESTROY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_AddChild = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_m_AddChild { static constexpr ::std::uintptr_t rva = 0xFE65B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddChild"; using Fn = Fn_m_AddChild; };
    ::System::Void m_AddChild(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_ADDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_ADDCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveChild = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_m_RemoveChild { static constexpr ::std::uintptr_t rva = 0xFE65C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveChild"; using Fn = Fn_m_RemoveChild; };
    ::System::Void m_RemoveChild(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_REMOVECHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_REMOVECHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::IDisposable* (*)(void*, ::Il2CppObject*, ::FPBBBGGNCIF, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xFE65D20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::IDisposable* Bind(::Il2CppObject* a1, ::FPBBBGGNCIF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_BIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, ::FPBBBGGNCIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_BIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_Bind(::Il2CppObject* a1, ::FPBBBGGNCIF a2) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_m_AsyncLoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xFE65E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AsyncLoadSpriteTo"; using Fn = Fn_m_AsyncLoadSpriteTo; };
    ::System::Void m_AsyncLoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_ASYNCLOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_ASYNCLOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_ControlHost = ::EIAPGPIHHKO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ControlHost { static constexpr ::std::uintptr_t rva = 0xFE65690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ControlHost"; using Fn = Fn_get_u_ControlHost; };
    ::EIAPGPIHHKO* get_u_ControlHost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_GET_CONTROLHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIAPGPIHHKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_GET_CONTROLHOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_ControlHost_b_u_27_0 = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook__get_u_ControlHost_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xFE65EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ControlHost>b__27_0"; using Fn = Fn__get_u_ControlHost_b_u_27_0; };
    ::System::Void _get_u_ControlHost_b_u_27_0(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFACONTROL_GET_CONTROLHOST_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFACONTROL_GET_CONTROLHOST_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSofaControl) == 0x40, "BaseSofaControl size mismatch");
static_assert(offsetof(BaseSofaControl, m_DataContext_k_u_BackingField) == 0x18, "BaseSofaControl.m_DataContext_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseSofaControl, m_Disposed) == 0x20, "BaseSofaControl.m_Disposed offset mismatch");
static_assert(offsetof(BaseSofaControl, m_AssetLoader) == 0x28, "BaseSofaControl.m_AssetLoader offset mismatch");
static_assert(offsetof(BaseSofaControl, m_ControlHostInstance) == 0x30, "BaseSofaControl.m_ControlHostInstance offset mismatch");
static_assert(offsetof(BaseSofaControl, OwnerWindow) == 0x38, "BaseSofaControl.OwnerWindow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa
