#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF55B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_GET_DOCKCONSOLECONTROLLER_OFFSET UNITYSDK_OFFSET(0x20EEF490)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ADD_OPTIONPINSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x20EF3970)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REMOVE_OPTIONPINSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x20EF39D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ADD_OPTIONSCANVASCREATED_OFFSET UNITYSDK_OFFSET(0x20EF3A30)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REMOVE_OPTIONSCANVASCREATED_OFFSET UNITYSDK_OFFSET(0x20EF3A90)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_GET_ISPROFILERPINNED_OFFSET UNITYSDK_OFFSET(0x20EF3AF0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_SET_ISPROFILERPINNED_OFFSET UNITYSDK_OFFSET(0x20EF3B30)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_PIN_OFFSET UNITYSDK_OFFSET(0x20EF3B90)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UNPIN_OFFSET UNITYSDK_OFFSET(0x20EF3E10)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONPINNEDSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x20EF3DF0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UNPINALL_OFFSET UNITYSDK_OFFSET(0x20EF3FD0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_HASPINNED_OFFSET UNITYSDK_OFFSET(0x20EF4190)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EF4210)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20EF4350)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONRPGAPPRESTART_OFFSET UNITYSDK_OFFSET(0x20EF4430)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EF4440)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_LOAD_OFFSET UNITYSDK_OFFSET(0x20EF3300)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UPDATEANCHORS_OFFSET UNITYSDK_OFFSET(0x20EF47B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EF5140)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONOPTIONSUPDATED_OFFSET UNITYSDK_OFFSET(0x20EF5260)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONDEBUGPANELVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EF55A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REFRESH_OFFSET UNITYSDK_OFFSET(0x20EF5150)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct PinnedUIServiceImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39673u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__controlList = 0x48u;
    static constexpr ::std::size_t kField__pinnedObjects = 0x50u;
    static constexpr ::std::size_t kField__queueRefresh = 0x58u;
    static constexpr ::std::size_t kField__uiRoot = 0x60u;
    static constexpr ::std::size_t kField_OptionPinStateChanged = 0x68u;
    static constexpr ::std::size_t kField_OptionsCanvasCreated = 0x70u;
    static constexpr ::std::size_t kField_m_NeedReload = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF55B0u;
    static constexpr ::std::uintptr_t kRva_get_DockConsoleController = 0x20EEF490u;
    static constexpr ::std::uintptr_t kRva_add_OptionPinStateChanged = 0x20EF3970u;
    static constexpr int kSlot_add_OptionPinStateChanged = 11;
    static constexpr ::std::uintptr_t kRva_remove_OptionPinStateChanged = 0x20EF39D0u;
    static constexpr int kSlot_remove_OptionPinStateChanged = 12;
    static constexpr ::std::uintptr_t kRva_add_OptionsCanvasCreated = 0x20EF3A30u;
    static constexpr int kSlot_add_OptionsCanvasCreated = 13;
    static constexpr ::std::uintptr_t kRva_remove_OptionsCanvasCreated = 0x20EF3A90u;
    static constexpr int kSlot_remove_OptionsCanvasCreated = 14;
    static constexpr ::std::uintptr_t kRva_get_IsProfilerPinned = 0x20EF3AF0u;
    static constexpr int kSlot_get_IsProfilerPinned = 15;
    static constexpr ::std::uintptr_t kRva_set_IsProfilerPinned = 0x20EF3B30u;
    static constexpr int kSlot_set_IsProfilerPinned = 16;
    static constexpr ::std::uintptr_t kRva_Pin = 0x20EF3B90u;
    static constexpr int kSlot_Pin = 17;
    static constexpr ::std::uintptr_t kRva_Unpin = 0x20EF3E10u;
    static constexpr int kSlot_Unpin = 18;
    static constexpr ::std::uintptr_t kRva_OnPinnedStateChanged = 0x20EF3DF0u;
    static constexpr ::std::uintptr_t kRva_UnpinAll = 0x20EF3FD0u;
    static constexpr int kSlot_UnpinAll = 19;
    static constexpr ::std::uintptr_t kRva_HasPinned = 0x20EF4190u;
    static constexpr int kSlot_HasPinned = 20;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EF4210u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20EF4350u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_m_OnRPGAppRestart = 0x20EF4430u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EF4440u;
    static constexpr ::std::uintptr_t kRva_Load = 0x20EF3300u;
    static constexpr ::std::uintptr_t kRva_UpdateAnchors = 0x20EF47B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EF5140u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_OnOptionsUpdated = 0x20EF5260u;
    static constexpr ::std::uintptr_t kRva_OnDebugPanelVisibilityChanged = 0x20EF55A0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20EF5150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinnedUIServiceImpl_TypeDefinitionIndex = 39673u;
#pragma pack(push, 1)
class PinnedUIServiceImpl : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x38];
    ::Il2CppList<::SRDebugger::UI::Controls::OptionsControlBase*>* _controlList; // 0x48
    ::Il2CppDictionary<::SRDebugger::OptionDefinition*, ::SRDebugger::UI::Controls::OptionsControlBase*>* _pinnedObjects; // 0x50
    ::System::Boolean _queueRefresh; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::SRDebugger::UI::Other::PinnedUIRoot* _uiRoot; // 0x60
    ::Il2CppObject* OptionPinStateChanged; // 0x68
    ::Il2CppObject* OptionsCanvasCreated; // 0x70
    ::System::Boolean m_NeedReload; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DockConsoleController = ::SRDebugger::UI::Other::DockConsoleController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DockConsoleController { static constexpr ::std::uintptr_t rva = 0x20EEF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DockConsoleController"; using Fn = Fn_get_DockConsoleController; };
    ::SRDebugger::UI::Other::DockConsoleController* get_DockConsoleController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_GET_DOCKCONSOLECONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Other::DockConsoleController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_GET_DOCKCONSOLECONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OptionPinStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OptionPinStateChanged { static constexpr ::std::uintptr_t rva = 0x20EF3970u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_OptionPinStateChanged"; using Fn = Fn_add_OptionPinStateChanged; };
    ::System::Void add_OptionPinStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ADD_OPTIONPINSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ADD_OPTIONPINSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OptionPinStateChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_OptionPinStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OptionPinStateChanged { static constexpr ::std::uintptr_t rva = 0x20EF39D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_OptionPinStateChanged"; using Fn = Fn_remove_OptionPinStateChanged; };
    ::System::Void remove_OptionPinStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REMOVE_OPTIONPINSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REMOVE_OPTIONPINSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OptionPinStateChanged(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_add_OptionsCanvasCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OptionsCanvasCreated { static constexpr ::std::uintptr_t rva = 0x20EF3A30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OptionsCanvasCreated"; using Fn = Fn_add_OptionsCanvasCreated; };
    ::System::Void add_OptionsCanvasCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ADD_OPTIONSCANVASCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ADD_OPTIONSCANVASCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OptionsCanvasCreated(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OptionsCanvasCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OptionsCanvasCreated { static constexpr ::std::uintptr_t rva = 0x20EF3A90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OptionsCanvasCreated"; using Fn = Fn_remove_OptionsCanvasCreated; };
    ::System::Void remove_OptionsCanvasCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REMOVE_OPTIONSCANVASCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REMOVE_OPTIONSCANVASCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OptionsCanvasCreated(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_IsProfilerPinned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProfilerPinned { static constexpr ::std::uintptr_t rva = 0x20EF3AF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsProfilerPinned"; using Fn = Fn_get_IsProfilerPinned; };
    ::System::Boolean get_IsProfilerPinned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_GET_ISPROFILERPINNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_GET_ISPROFILERPINNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProfilerPinned() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_IsProfilerPinned = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProfilerPinned { static constexpr ::std::uintptr_t rva = 0x20EF3B30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_IsProfilerPinned"; using Fn = Fn_set_IsProfilerPinned; };
    ::System::Void set_IsProfilerPinned(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_SET_ISPROFILERPINNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_SET_ISPROFILERPINNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsProfilerPinned(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Pin = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Pin { static constexpr ::std::uintptr_t rva = 0x20EF3B90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Pin"; using Fn = Fn_Pin; };
    ::System::Void Pin(::SRDebugger::OptionDefinition* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_PIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_PIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Pin(::SRDebugger::OptionDefinition* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_Unpin = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_Unpin { static constexpr ::std::uintptr_t rva = 0x20EF3E10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Unpin"; using Fn = Fn_Unpin; };
    ::System::Void Unpin(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UNPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UNPIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unpin(::SRDebugger::OptionDefinition* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnPinnedStateChanged = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnPinnedStateChanged { static constexpr ::std::uintptr_t rva = 0x20EF3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPinnedStateChanged"; using Fn = Fn_OnPinnedStateChanged; };
    ::System::Void OnPinnedStateChanged(::SRDebugger::OptionDefinition* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONPINNEDSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONPINNEDSTATECHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnpinAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnpinAll { static constexpr ::std::uintptr_t rva = 0x20EF3FD0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "UnpinAll"; using Fn = Fn_UnpinAll; };
    ::System::Void UnpinAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UNPINALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UNPINALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnpinAll() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_HasPinned = ::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_HasPinned { static constexpr ::std::uintptr_t rva = 0x20EF4190u; static constexpr int slot = 20; static constexpr ::std::string_view name = "HasPinned"; using Fn = Fn_HasPinned; };
    ::System::Boolean HasPinned(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_HASPINNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_HASPINNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasPinned(::SRDebugger::OptionDefinition* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EF4210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20EF4350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnRPGAppRestart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRPGAppRestart { static constexpr ::std::uintptr_t rva = 0x20EF4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRPGAppRestart"; using Fn = Fn_m_OnRPGAppRestart; };
    ::System::Void m_OnRPGAppRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONRPGAPPRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONRPGAPPRESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EF4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20EF3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAnchors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAnchors { static constexpr ::std::uintptr_t rva = 0x20EF47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAnchors"; using Fn = Fn_UpdateAnchors; };
    ::System::Void UpdateAnchors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UPDATEANCHORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UPDATEANCHORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EF5140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnOptionsUpdated = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_OnOptionsUpdated { static constexpr ::std::uintptr_t rva = 0x20EF5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOptionsUpdated"; using Fn = Fn_OnOptionsUpdated; };
    ::System::Void OnOptionsUpdated(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONOPTIONSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONOPTIONSUPDATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDebugPanelVisibilityChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnDebugPanelVisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20EF55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDebugPanelVisibilityChanged"; using Fn = Fn_OnDebugPanelVisibilityChanged; };
    ::System::Void OnDebugPanelVisibilityChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONDEBUGPANELVISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_ONDEBUGPANELVISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20EF5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINNEDUISERVICEIMPL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinnedUIServiceImpl) == 0x80, "PinnedUIServiceImpl size mismatch");
static_assert(offsetof(PinnedUIServiceImpl, _controlList) == 0x48, "PinnedUIServiceImpl._controlList offset mismatch");
static_assert(offsetof(PinnedUIServiceImpl, _pinnedObjects) == 0x50, "PinnedUIServiceImpl._pinnedObjects offset mismatch");
static_assert(offsetof(PinnedUIServiceImpl, _queueRefresh) == 0x58, "PinnedUIServiceImpl._queueRefresh offset mismatch");
static_assert(offsetof(PinnedUIServiceImpl, _uiRoot) == 0x60, "PinnedUIServiceImpl._uiRoot offset mismatch");
static_assert(offsetof(PinnedUIServiceImpl, OptionPinStateChanged) == 0x68, "PinnedUIServiceImpl.OptionPinStateChanged offset mismatch");
static_assert(offsetof(PinnedUIServiceImpl, OptionsCanvasCreated) == 0x70, "PinnedUIServiceImpl.OptionsCanvasCreated offset mismatch");
static_assert(offsetof(PinnedUIServiceImpl, m_NeedReload) == 0x78, "PinnedUIServiceImpl.m_NeedReload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
