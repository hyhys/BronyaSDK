#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EED750)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_ADD_VISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EECD30)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_REMOVE_VISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EECD90)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ROOTOBJECT_OFFSET UNITYSDK_OFFSET(0x20EECDF0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x20EECE00)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EECE20)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EECE40)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ACTIVETAB_OFFSET UNITYSDK_OFFSET(0x20EED3B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_OPENTAB_OFFSET UNITYSDK_OFFSET(0x20EED3F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_UNLOAD_OFFSET UNITYSDK_OFFSET(0x20EED4B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_LOAD_OFFSET UNITYSDK_OFFSET(0x20EECFA0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20EED560)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_MOVESCROLLCONTENT_OFFSET UNITYSDK_OFFSET(0x20EED5A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SELECTNEXTTAB_OFFSET UNITYSDK_OFFSET(0x20EED640)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SELECTPRETAB_OFFSET UNITYSDK_OFFSET(0x20EED670)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20EED6A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SRDEBUGGER_SERVICES_IDEBUGPANELSERVICE_ISTABSHOW_OFFSET UNITYSDK_OFFSET(0x20EED6F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISINCONTROLMODE_OFFSET UNITYSDK_OFFSET(0x20EED730)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SET_ISINCONTROLMODE_OFFSET UNITYSDK_OFFSET(0x20EED740)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct DebugPanelServiceImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39664u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__debugPanelRootObject = 0x18u;
    static constexpr ::std::size_t kField_VisibilityChanged = 0x20u;
    static constexpr ::std::size_t kField__isVisible = 0x28u;
    static constexpr ::std::size_t kField__cursorWasVisible = 0x29u;
    static constexpr ::std::size_t kField__cursorLockMode = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsInControlMode_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EED750u;
    static constexpr ::std::uintptr_t kRva_add_VisibilityChanged = 0x20EECD30u;
    static constexpr int kSlot_add_VisibilityChanged = 8;
    static constexpr ::std::uintptr_t kRva_remove_VisibilityChanged = 0x20EECD90u;
    static constexpr int kSlot_remove_VisibilityChanged = 9;
    static constexpr ::std::uintptr_t kRva_get_RootObject = 0x20EECDF0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0x20EECE00u;
    static constexpr int kSlot_get_IsLoaded = 4;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x20EECE20u;
    static constexpr int kSlot_get_IsVisible = 5;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x20EECE40u;
    static constexpr int kSlot_set_IsVisible = 6;
    static constexpr ::std::uintptr_t kRva_get_ActiveTab = 0x20EED3B0u;
    static constexpr int kSlot_get_ActiveTab = 7;
    static constexpr ::std::uintptr_t kRva_OpenTab = 0x20EED3F0u;
    static constexpr int kSlot_OpenTab = 11;
    static constexpr ::std::uintptr_t kRva_Unload = 0x20EED4B0u;
    static constexpr int kSlot_Unload = 10;
    static constexpr ::std::uintptr_t kRva_Load = 0x20EECFA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20EED560u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_MoveScrollContent = 0x20EED5A0u;
    static constexpr int kSlot_MoveScrollContent = 13;
    static constexpr ::std::uintptr_t kRva_SelectNextTab = 0x20EED640u;
    static constexpr int kSlot_SelectNextTab = 14;
    static constexpr ::std::uintptr_t kRva_SelectPreTab = 0x20EED670u;
    static constexpr int kSlot_SelectPreTab = 15;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20EED6A0u;
    static constexpr int kSlot_OptionControl = 18;
    static constexpr ::std::uintptr_t kRva_SRDebugger_Services_IDebugPanelService_IsTabShow = 0x20EED6F0u;
    static constexpr int kSlot_SRDebugger_Services_IDebugPanelService_IsTabShow = 12;
    static constexpr ::std::uintptr_t kRva_get_IsInControlMode = 0x20EED730u;
    static constexpr int kSlot_get_IsInControlMode = 16;
    static constexpr ::std::uintptr_t kRva_set_IsInControlMode = 0x20EED740u;
    static constexpr int kSlot_set_IsInControlMode = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugPanelServiceImpl_TypeDefinitionIndex = 39664u;
#pragma pack(push, 1)
class DebugPanelServiceImpl : public ::UnityEngine::ScriptableObject {
public:
    ::SRDebugger::UI::DebugPanelRoot* _debugPanelRootObject; // 0x18
    ::Il2CppObject* VisibilityChanged; // 0x20
    ::System::Boolean _isVisible; // 0x28
    ::std::uint8_t _cursorWasVisible[0x2]; // 0x29 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x2B[0x1];
    ::std::uint8_t _cursorLockMode[0x8]; // 0x2C (opaque: System.Nullable<UnityEngine.CursorLockMode>)
    ::System::Boolean m_IsInControlMode_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EED750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_VisibilityChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_VisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20EECD30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "add_VisibilityChanged"; using Fn = Fn_add_VisibilityChanged; };
    ::System::Void add_VisibilityChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_ADD_VISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_ADD_VISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_VisibilityChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_remove_VisibilityChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_VisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20EECD90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "remove_VisibilityChanged"; using Fn = Fn_remove_VisibilityChanged; };
    ::System::Void remove_VisibilityChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_REMOVE_VISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_REMOVE_VISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_VisibilityChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_RootObject = ::SRDebugger::UI::DebugPanelRoot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootObject { static constexpr ::std::uintptr_t rva = 0x20EECDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootObject"; using Fn = Fn_get_RootObject; };
    ::SRDebugger::UI::DebugPanelRoot* get_RootObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ROOTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::DebugPanelRoot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ROOTOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0x20EECE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x20EECE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x20EECE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsVisible(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_ActiveTab = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveTab { static constexpr ::std::uintptr_t rva = 0x20EED3B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ActiveTab"; using Fn = Fn_get_ActiveTab; };
    ::Il2CppObject* get_ActiveTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ACTIVETAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ACTIVETAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ActiveTab() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OpenTab = ::System::Void (*)(void*, ::SRDebugger::DefaultTabs, const ::MethodInfo*);
    struct Hook_OpenTab { static constexpr ::std::uintptr_t rva = 0x20EED3F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OpenTab"; using Fn = Fn_OpenTab; };
    ::System::Void OpenTab(::SRDebugger::DefaultTabs a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_OPENTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::DefaultTabs, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_OPENTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenTab(::SRDebugger::DefaultTabs a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0x20EED4B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Unload() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20EECFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20EED560u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_MoveScrollContent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MoveScrollContent { static constexpr ::std::uintptr_t rva = 0x20EED5A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MoveScrollContent"; using Fn = Fn_MoveScrollContent; };
    ::System::Void MoveScrollContent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_MOVESCROLLCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_MOVESCROLLCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveScrollContent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_SelectNextTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectNextTab { static constexpr ::std::uintptr_t rva = 0x20EED640u; static constexpr int slot = 14; static constexpr ::std::string_view name = "SelectNextTab"; using Fn = Fn_SelectNextTab; };
    ::System::Void SelectNextTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SELECTNEXTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SELECTNEXTTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectNextTab() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_SelectPreTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectPreTab { static constexpr ::std::uintptr_t rva = 0x20EED670u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SelectPreTab"; using Fn = Fn_SelectPreTab; };
    ::System::Void SelectPreTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SELECTPRETAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SELECTPRETAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SelectPreTab() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20EED6A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_SRDebugger_Services_IDebugPanelService_IsTabShow = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SRDebugger_Services_IDebugPanelService_IsTabShow { static constexpr ::std::uintptr_t rva = 0x20EED6F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SRDebugger.Services.IDebugPanelService.IsTabShow"; using Fn = Fn_SRDebugger_Services_IDebugPanelService_IsTabShow; };
    ::System::Boolean SRDebugger_Services_IDebugPanelService_IsTabShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SRDEBUGGER_SERVICES_IDEBUGPANELSERVICE_ISTABSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SRDEBUGGER_SERVICES_IDEBUGPANELSERVICE_ISTABSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SRDebugger_Services_IDebugPanelService_IsTabShow(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_IsInControlMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInControlMode { static constexpr ::std::uintptr_t rva = 0x20EED730u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsInControlMode"; using Fn = Fn_get_IsInControlMode; };
    ::System::Boolean get_IsInControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISINCONTROLMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_GET_ISINCONTROLMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInControlMode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_IsInControlMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInControlMode { static constexpr ::std::uintptr_t rva = 0x20EED740u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_IsInControlMode"; using Fn = Fn_set_IsInControlMode; };
    ::System::Void set_IsInControlMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SET_ISINCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_DEBUGPANELSERVICEIMPL_SET_ISINCONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsInControlMode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugPanelServiceImpl) == 0x38, "DebugPanelServiceImpl size mismatch");
static_assert(offsetof(DebugPanelServiceImpl, _debugPanelRootObject) == 0x18, "DebugPanelServiceImpl._debugPanelRootObject offset mismatch");
static_assert(offsetof(DebugPanelServiceImpl, VisibilityChanged) == 0x20, "DebugPanelServiceImpl.VisibilityChanged offset mismatch");
static_assert(offsetof(DebugPanelServiceImpl, _isVisible) == 0x28, "DebugPanelServiceImpl._isVisible offset mismatch");
static_assert(offsetof(DebugPanelServiceImpl, _cursorWasVisible) == 0x29, "DebugPanelServiceImpl._cursorWasVisible offset mismatch");
static_assert(offsetof(DebugPanelServiceImpl, _cursorLockMode) == 0x2C, "DebugPanelServiceImpl._cursorLockMode offset mismatch");
static_assert(offsetof(DebugPanelServiceImpl, m_IsInControlMode_k_u_BackingField) == 0x34, "DebugPanelServiceImpl.m_IsInControlMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
