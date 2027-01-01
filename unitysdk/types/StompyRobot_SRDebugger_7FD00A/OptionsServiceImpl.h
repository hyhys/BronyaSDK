#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF10B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADD_OPTIONSUPDATED_OFFSET UNITYSDK_OFFSET(0x20EF0A20)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVE_OPTIONSUPDATED_OFFSET UNITYSDK_OFFSET(0x20EF0A80)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x20EF0AE0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONSCONTAINERONOPTIONADDED_OFFSET UNITYSDK_OFFSET(0x20EF0AF0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONSCONTAINERONOPTIONREMOVED_OFFSET UNITYSDK_OFFSET(0x20EF0E40)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_SCAN_OFFSET UNITYSDK_OFFSET(0x20EF11F0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADDCONTAINER_OFFSET UNITYSDK_OFFSET(0x20EF1240)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADDCONTAINER_OFFSET_2 UNITYSDK_OFFSET(0x20EF12A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVECONTAINER_OFFSET UNITYSDK_OFFSET(0x20EF1910)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVECONTAINER_OFFSET_2 UNITYSDK_OFFSET(0x20EF1960)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ONOPTIONSUPDATED_OFFSET UNITYSDK_OFFSET(0x20EF0DE0)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct OptionsServiceImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39669u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__optionContainerLookup = 0x10u;
    static constexpr ::std::size_t kField__optionsReadonly = 0x18u;
    static constexpr ::std::size_t kField_OptionsUpdated = 0x20u;
    static constexpr ::std::size_t kField__optionContainerEventHandlerLookup = 0x28u;
    static constexpr ::std::size_t kField__options = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF10B0u;
    static constexpr ::std::uintptr_t kRva_add_OptionsUpdated = 0x20EF0A20u;
    static constexpr int kSlot_add_OptionsUpdated = 4;
    static constexpr ::std::uintptr_t kRva_remove_OptionsUpdated = 0x20EF0A80u;
    static constexpr int kSlot_remove_OptionsUpdated = 5;
    static constexpr ::std::uintptr_t kRva_get_Options = 0x20EF0AE0u;
    static constexpr int kSlot_get_Options = 6;
    static constexpr ::std::uintptr_t kRva_OptionsContainerOnOptionAdded = 0x20EF0AF0u;
    static constexpr ::std::uintptr_t kRva_OptionsContainerOnOptionRemoved = 0x20EF0E40u;
    static constexpr ::std::uintptr_t kRva_Scan = 0x20EF11F0u;
    static constexpr int kSlot_Scan = 7;
    static constexpr ::std::uintptr_t kRva_AddContainer = 0x20EF1240u;
    static constexpr int kSlot_AddContainer = 8;
    static constexpr ::std::uintptr_t kRva_AddContainer_2 = 0x20EF12A0u;
    static constexpr int kSlot_AddContainer_2 = 9;
    static constexpr ::std::uintptr_t kRva_RemoveContainer = 0x20EF1910u;
    static constexpr int kSlot_RemoveContainer = 10;
    static constexpr ::std::uintptr_t kRva_RemoveContainer_2 = 0x20EF1960u;
    static constexpr int kSlot_RemoveContainer_2 = 11;
    static constexpr ::std::uintptr_t kRva_OnOptionsUpdated = 0x20EF0DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionsServiceImpl_TypeDefinitionIndex = 39669u;
#pragma pack(push, 1)
class OptionsServiceImpl : public ::Il2CppObject {
public:
    using ReflectionOptionContainer = ::SRDebugger::Services::Implementation::OptionsServiceImpl__ReflectionOptionContainer;
    using OptionContainerEventHandler = ::SRDebugger::Services::Implementation::OptionsServiceImpl__OptionContainerEventHandler;
    ::Il2CppDictionary<::SRDebugger::IOptionContainer*, ::Il2CppList<::SRDebugger::OptionDefinition*>*>* _optionContainerLookup; // 0x10
    ::Il2CppObject* _optionsReadonly; // 0x18
    ::System::EventHandler* OptionsUpdated; // 0x20
    ::Il2CppDictionary<::SRDebugger::IOptionContainer*, ::SRDebugger::Services::Implementation::OptionsServiceImpl__OptionContainerEventHandler*>* _optionContainerEventHandlerLookup; // 0x28
    ::Il2CppList<::SRDebugger::OptionDefinition*>* _options; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OptionsUpdated = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_OptionsUpdated { static constexpr ::std::uintptr_t rva = 0x20EF0A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_OptionsUpdated"; using Fn = Fn_add_OptionsUpdated; };
    ::System::Void add_OptionsUpdated(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADD_OPTIONSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADD_OPTIONSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OptionsUpdated(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_OptionsUpdated = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_OptionsUpdated { static constexpr ::std::uintptr_t rva = 0x20EF0A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_OptionsUpdated"; using Fn = Fn_remove_OptionsUpdated; };
    ::System::Void remove_OptionsUpdated(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVE_OPTIONSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVE_OPTIONSUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OptionsUpdated(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Options = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0x20EF0AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppObject* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Options() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OptionsContainerOnOptionAdded = ::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_OptionsContainerOnOptionAdded { static constexpr ::std::uintptr_t rva = 0x20EF0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptionsContainerOnOptionAdded"; using Fn = Fn_OptionsContainerOnOptionAdded; };
    ::System::Void OptionsContainerOnOptionAdded(::SRDebugger::IOptionContainer* a1, ::SRDebugger::OptionDefinition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONSCONTAINERONOPTIONADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONSCONTAINERONOPTIONADDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OptionsContainerOnOptionRemoved = ::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_OptionsContainerOnOptionRemoved { static constexpr ::std::uintptr_t rva = 0x20EF0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptionsContainerOnOptionRemoved"; using Fn = Fn_OptionsContainerOnOptionRemoved; };
    ::System::Void OptionsContainerOnOptionRemoved(::SRDebugger::IOptionContainer* a1, ::SRDebugger::OptionDefinition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONSCONTAINERONOPTIONREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_OPTIONSCONTAINERONOPTIONREMOVED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Scan = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Scan { static constexpr ::std::uintptr_t rva = 0x20EF11F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Scan"; using Fn = Fn_Scan; };
    ::System::Void Scan(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_SCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_SCAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Scan(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AddContainer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddContainer { static constexpr ::std::uintptr_t rva = 0x20EF1240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AddContainer"; using Fn = Fn_AddContainer; };
    ::System::Void AddContainer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADDCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADDCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddContainer(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AddContainer_2 = ::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, const ::MethodInfo*);
    struct Hook_AddContainer_2 { static constexpr ::std::uintptr_t rva = 0x20EF12A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AddContainer"; using Fn = Fn_AddContainer_2; };
    ::System::Void AddContainer_2(::SRDebugger::IOptionContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADDCONTAINER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ADDCONTAINER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddContainer_2(::SRDebugger::IOptionContainer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_RemoveContainer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveContainer { static constexpr ::std::uintptr_t rva = 0x20EF1910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RemoveContainer"; using Fn = Fn_RemoveContainer; };
    ::System::Void RemoveContainer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVECONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVECONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveContainer(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_RemoveContainer_2 = ::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, const ::MethodInfo*);
    struct Hook_RemoveContainer_2 { static constexpr ::std::uintptr_t rva = 0x20EF1960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RemoveContainer"; using Fn = Fn_RemoveContainer_2; };
    ::System::Void RemoveContainer_2(::SRDebugger::IOptionContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVECONTAINER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::IOptionContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_REMOVECONTAINER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveContainer_2(::SRDebugger::IOptionContainer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnOptionsUpdated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnOptionsUpdated { static constexpr ::std::uintptr_t rva = 0x20EF0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOptionsUpdated"; using Fn = Fn_OnOptionsUpdated; };
    ::System::Void OnOptionsUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ONOPTIONSUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_OPTIONSSERVICEIMPL_ONOPTIONSUPDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionsServiceImpl) == 0x38, "OptionsServiceImpl size mismatch");
static_assert(offsetof(OptionsServiceImpl, _optionContainerLookup) == 0x10, "OptionsServiceImpl._optionContainerLookup offset mismatch");
static_assert(offsetof(OptionsServiceImpl, _optionsReadonly) == 0x18, "OptionsServiceImpl._optionsReadonly offset mismatch");
static_assert(offsetof(OptionsServiceImpl, OptionsUpdated) == 0x20, "OptionsServiceImpl.OptionsUpdated offset mismatch");
static_assert(offsetof(OptionsServiceImpl, _optionContainerEventHandlerLookup) == 0x28, "OptionsServiceImpl._optionContainerEventHandlerLookup offset mismatch");
static_assert(offsetof(OptionsServiceImpl, _options) == 0x30, "OptionsServiceImpl._options offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
