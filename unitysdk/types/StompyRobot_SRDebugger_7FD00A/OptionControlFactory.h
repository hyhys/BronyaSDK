#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATECONTROL_OFFSET UNITYSDK_OFFSET(0x20EE4420)
#define SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATEACTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20EE4FC0)
#define SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATEDATACONTROL_OFFSET UNITYSDK_OFFSET(0x20EE4C10)

namespace SRDebugger::Internal {
namespace offsets {
struct OptionControlFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__actionControlPrefab = 0x9290u;
    static constexpr ::std::uint32_t kStatic__dataControlPrefabs = 0x9298u;
    static constexpr ::std::uintptr_t kRva_CreateControl = 0x20EE4420u;
    static constexpr ::std::uintptr_t kRva_CreateActionControl = 0x20EE4FC0u;
    static constexpr ::std::uintptr_t kRva_CreateDataControl = 0x20EE4C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionControlFactory_TypeDefinitionIndex = 39691u;
#pragma pack(push, 1)
class OptionControlFactory : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::SRDebugger::Internal::OptionControlFactory__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SRDebugger::UI::Controls::Data::ActionControl** StaticGet__actionControlPrefab() noexcept {
        return reinterpret_cast<::SRDebugger::UI::Controls::Data::ActionControl**>(::Il2CppClass::GetStaticFieldFromIndex(OptionControlFactory_TypeDefinitionIndex, 0x9290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__dataControlPrefabs() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OptionControlFactory_TypeDefinitionIndex, 0x9298u));
    }
    using Fn_CreateControl = ::SRDebugger::UI::Controls::OptionsControlBase* (*)(::SRDebugger::OptionDefinition*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateControl { static constexpr ::std::uintptr_t rva = 0x20EE4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateControl"; using Fn = Fn_CreateControl; };
    static ::SRDebugger::UI::Controls::OptionsControlBase* CreateControl(::SRDebugger::OptionDefinition* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATECONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Controls::OptionsControlBase* (*)(::SRDebugger::OptionDefinition*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATECONTROL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateActionControl = ::SRDebugger::UI::Controls::Data::ActionControl* (*)(::SRDebugger::OptionDefinition*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateActionControl { static constexpr ::std::uintptr_t rva = 0x20EE4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActionControl"; using Fn = Fn_CreateActionControl; };
    static ::SRDebugger::UI::Controls::Data::ActionControl* CreateActionControl(::SRDebugger::OptionDefinition* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATEACTIONCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Controls::Data::ActionControl* (*)(::SRDebugger::OptionDefinition*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATEACTIONCONTROL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDataControl = ::SRDebugger::UI::Controls::DataBoundControl* (*)(::SRDebugger::OptionDefinition*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateDataControl { static constexpr ::std::uintptr_t rva = 0x20EE4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataControl"; using Fn = Fn_CreateDataControl; };
    static ::SRDebugger::UI::Controls::DataBoundControl* CreateDataControl(::SRDebugger::OptionDefinition* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATEDATACONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Controls::DataBoundControl* (*)(::SRDebugger::OptionDefinition*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_OPTIONCONTROLFACTORY_CREATEDATACONTROL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionControlFactory) == 0x10, "OptionControlFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
