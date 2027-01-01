#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE1910)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x20EE1900)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADDOPTION_OFFSET UNITYSDK_OFFSET(0x20EE19D0)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVEOPTION_OFFSET UNITYSDK_OFFSET(0x20EE1A80)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_SRDEBUGGER_IOPTIONCONTAINER_GETOPTIONS_OFFSET UNITYSDK_OFFSET(0x20EE1AD0)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_GET_ISDYNAMIC_OFFSET UNITYSDK_OFFSET(0x20EE1AE0)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADD_OPTIONADDED_OFFSET UNITYSDK_OFFSET(0x20EE1AF0)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVE_OPTIONADDED_OFFSET UNITYSDK_OFFSET(0x20EE1B50)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADD_OPTIONREMOVED_OFFSET UNITYSDK_OFFSET(0x20EE1BB0)
#define SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVE_OPTIONREMOVED_OFFSET UNITYSDK_OFFSET(0x20EE1C10)

namespace SRDebugger {
namespace offsets {
struct DynamicOptionContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39538u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionAdded = 0x10u;
    static constexpr ::std::size_t kField__optionsReadOnly = 0x18u;
    static constexpr ::std::size_t kField__options = 0x20u;
    static constexpr ::std::size_t kField_OptionRemoved = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE1910u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0x20EE1900u;
    static constexpr ::std::uintptr_t kRva_AddOption = 0x20EE19D0u;
    static constexpr ::std::uintptr_t kRva_RemoveOption = 0x20EE1A80u;
    static constexpr ::std::uintptr_t kRva_SRDebugger_IOptionContainer_GetOptions = 0x20EE1AD0u;
    static constexpr int kSlot_SRDebugger_IOptionContainer_GetOptions = 4;
    static constexpr ::std::uintptr_t kRva_get_IsDynamic = 0x20EE1AE0u;
    static constexpr int kSlot_get_IsDynamic = 5;
    static constexpr ::std::uintptr_t kRva_add_OptionAdded = 0x20EE1AF0u;
    static constexpr int kSlot_add_OptionAdded = 6;
    static constexpr ::std::uintptr_t kRva_remove_OptionAdded = 0x20EE1B50u;
    static constexpr int kSlot_remove_OptionAdded = 7;
    static constexpr ::std::uintptr_t kRva_add_OptionRemoved = 0x20EE1BB0u;
    static constexpr int kSlot_add_OptionRemoved = 8;
    static constexpr ::std::uintptr_t kRva_remove_OptionRemoved = 0x20EE1C10u;
    static constexpr int kSlot_remove_OptionRemoved = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicOptionContainer_TypeDefinitionIndex = 39538u;
#pragma pack(push, 1)
class DynamicOptionContainer : public ::Il2CppObject {
public:
    ::Il2CppObject* OptionAdded; // 0x10
    ::Il2CppObject* _optionsReadOnly; // 0x18
    ::Il2CppList<::SRDebugger::OptionDefinition*>* _options; // 0x20
    ::Il2CppObject* OptionRemoved; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Options = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0x20EE1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppObject* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOption = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_AddOption { static constexpr ::std::uintptr_t rva = 0x20EE19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOption"; using Fn = Fn_AddOption; };
    ::System::Void AddOption(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADDOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADDOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveOption = ::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_RemoveOption { static constexpr ::std::uintptr_t rva = 0x20EE1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOption"; using Fn = Fn_RemoveOption; };
    ::System::Boolean RemoveOption(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVEOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVEOPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SRDebugger_IOptionContainer_GetOptions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_SRDebugger_IOptionContainer_GetOptions { static constexpr ::std::uintptr_t rva = 0x20EE1AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SRDebugger.IOptionContainer.GetOptions"; using Fn = Fn_SRDebugger_IOptionContainer_GetOptions; };
    ::Il2CppObject* SRDebugger_IOptionContainer_GetOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_SRDEBUGGER_IOPTIONCONTAINER_GETOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_SRDEBUGGER_IOPTIONCONTAINER_GETOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_SRDebugger_IOptionContainer_GetOptions() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsDynamic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDynamic { static constexpr ::std::uintptr_t rva = 0x20EE1AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDynamic"; using Fn = Fn_get_IsDynamic; };
    ::System::Boolean get_IsDynamic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_GET_ISDYNAMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_GET_ISDYNAMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDynamic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_add_OptionAdded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OptionAdded { static constexpr ::std::uintptr_t rva = 0x20EE1AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_OptionAdded"; using Fn = Fn_add_OptionAdded; };
    ::System::Void add_OptionAdded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADD_OPTIONADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADD_OPTIONADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OptionAdded(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_OptionAdded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OptionAdded { static constexpr ::std::uintptr_t rva = 0x20EE1B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_OptionAdded"; using Fn = Fn_remove_OptionAdded; };
    ::System::Void remove_OptionAdded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVE_OPTIONADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVE_OPTIONADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OptionAdded(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_add_OptionRemoved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OptionRemoved { static constexpr ::std::uintptr_t rva = 0x20EE1BB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "add_OptionRemoved"; using Fn = Fn_add_OptionRemoved; };
    ::System::Void add_OptionRemoved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADD_OPTIONREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_ADD_OPTIONREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OptionRemoved(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_remove_OptionRemoved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OptionRemoved { static constexpr ::std::uintptr_t rva = 0x20EE1C10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "remove_OptionRemoved"; using Fn = Fn_remove_OptionRemoved; };
    ::System::Void remove_OptionRemoved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVE_OPTIONREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DYNAMICOPTIONCONTAINER_REMOVE_OPTIONREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OptionRemoved(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicOptionContainer) == 0x30, "DynamicOptionContainer size mismatch");
static_assert(offsetof(DynamicOptionContainer, OptionAdded) == 0x10, "DynamicOptionContainer.OptionAdded offset mismatch");
static_assert(offsetof(DynamicOptionContainer, _optionsReadOnly) == 0x18, "DynamicOptionContainer._optionsReadOnly offset mismatch");
static_assert(offsetof(DynamicOptionContainer, _options) == 0x20, "DynamicOptionContainer._options offset mismatch");
static_assert(offsetof(DynamicOptionContainer, OptionRemoved) == 0x28, "DynamicOptionContainer.OptionRemoved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
