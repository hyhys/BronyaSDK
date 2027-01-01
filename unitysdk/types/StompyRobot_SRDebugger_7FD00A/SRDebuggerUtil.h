#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GET_ISMOBILEPLATFORM_OFFSET UNITYSDK_OFFSET(0x20EE5AE0)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_ENSUREEVENTSYSTEMEXISTS_OFFSET UNITYSDK_OFFSET(0x20EE5B30)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_CREATEDEFAULTEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x20EE5D00)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_ADDLEGACYINPUTSYSTEM_OFFSET UNITYSDK_OFFSET(0x20EE5D90)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_SCANFOROPTIONS_OFFSET UNITYSDK_OFFSET(0x20EE5DE0)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETNUMBERSTRING_OFFSET UNITYSDK_OFFSET(0x20EE6760)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_CONFIGURECANVAS_OFFSET UNITYSDK_OFFSET(0x20EE6790)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETPROPERTYOPTIONDEFINITION_OFFSET UNITYSDK_OFFSET(0x20EE6910)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETMETHODOPTIONDEFINITION_OFFSET UNITYSDK_OFFSET(0x20EE6C40)
#define SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GENERATEOPTIONDEFINITIONINITPARAM_OFFSET UNITYSDK_OFFSET(0x20EE69D0)

namespace SRDebugger::Internal {
namespace offsets {
struct SRDebuggerUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_IsMobilePlatform = 0x20EE5AE0u;
    static constexpr ::std::uintptr_t kRva_EnsureEventSystemExists = 0x20EE5B30u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultEventSystem = 0x20EE5D00u;
    static constexpr ::std::uintptr_t kRva_AddLegacyInputSystem = 0x20EE5D90u;
    static constexpr ::std::uintptr_t kRva_ScanForOptions = 0x20EE5DE0u;
    static constexpr ::std::uintptr_t kRva_GetNumberString = 0x20EE6760u;
    static constexpr ::std::uintptr_t kRva_ConfigureCanvas = 0x20EE6790u;
    static constexpr ::std::uintptr_t kRva_GetPropertyOptionDefinition = 0x20EE6910u;
    static constexpr ::std::uintptr_t kRva_GetMethodOptionDefinition = 0x20EE6C40u;
    static constexpr ::std::uintptr_t kRva_m_GenerateOptionDefinitionInitParam = 0x20EE69D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebuggerUtil_TypeDefinitionIndex = 39696u;
#pragma pack(push, 1)
class SRDebuggerUtil : public ::Il2CppObject {
public:
    using u_u_O = ::SRDebugger::Internal::SRDebuggerUtil__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsMobilePlatform = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMobilePlatform { static constexpr ::std::uintptr_t rva = 0x20EE5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMobilePlatform"; using Fn = Fn_get_IsMobilePlatform; };
    static ::System::Boolean get_IsMobilePlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GET_ISMOBILEPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GET_ISMOBILEPLATFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnsureEventSystemExists = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_EnsureEventSystemExists { static constexpr ::std::uintptr_t rva = 0x20EE5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureEventSystemExists"; using Fn = Fn_EnsureEventSystemExists; };
    static ::System::Boolean EnsureEventSystemExists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_ENSUREEVENTSYSTEMEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_ENSUREEVENTSYSTEMEXISTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateDefaultEventSystem = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateDefaultEventSystem { static constexpr ::std::uintptr_t rva = 0x20EE5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultEventSystem"; using Fn = Fn_CreateDefaultEventSystem; };
    static ::System::Void CreateDefaultEventSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_CREATEDEFAULTEVENTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_CREATEDEFAULTEVENTSYSTEM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddLegacyInputSystem = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddLegacyInputSystem { static constexpr ::std::uintptr_t rva = 0x20EE5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLegacyInputSystem"; using Fn = Fn_AddLegacyInputSystem; };
    static ::System::Void AddLegacyInputSystem(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_ADDLEGACYINPUTSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_ADDLEGACYINPUTSYSTEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ScanForOptions = ::Il2CppList<::SRDebugger::OptionDefinition*>* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ScanForOptions { static constexpr ::std::uintptr_t rva = 0x20EE5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanForOptions"; using Fn = Fn_ScanForOptions; };
    static ::Il2CppList<::SRDebugger::OptionDefinition*>* ScanForOptions(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_SCANFOROPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SRDebugger::OptionDefinition*>* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_SCANFOROPTIONS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetNumberString = ::System::String* (*)(::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNumberString { static constexpr ::std::uintptr_t rva = 0x20EE6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberString"; using Fn = Fn_GetNumberString; };
    static ::System::String* GetNumberString(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETNUMBERSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETNUMBERSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConfigureCanvas = ::System::Void (*)(::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ConfigureCanvas { static constexpr ::std::uintptr_t rva = 0x20EE6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfigureCanvas"; using Fn = Fn_ConfigureCanvas; };
    static ::System::Void ConfigureCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_CONFIGURECANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_CONFIGURECANVAS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPropertyOptionDefinition = ::SRDebugger::OptionDefinition* (*)(::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_GetPropertyOptionDefinition { static constexpr ::std::uintptr_t rva = 0x20EE6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyOptionDefinition"; using Fn = Fn_GetPropertyOptionDefinition; };
    static ::SRDebugger::OptionDefinition* GetPropertyOptionDefinition(::Il2CppObject* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETPROPERTYOPTIONDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::OptionDefinition* (*)(::Il2CppObject*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETPROPERTYOPTIONDEFINITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodOptionDefinition = ::SRDebugger::OptionDefinition* (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_GetMethodOptionDefinition { static constexpr ::std::uintptr_t rva = 0x20EE6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodOptionDefinition"; using Fn = Fn_GetMethodOptionDefinition; };
    static ::SRDebugger::OptionDefinition* GetMethodOptionDefinition(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETMETHODOPTIONDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::OptionDefinition* (*)(::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GETMETHODOPTIONDEFINITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateOptionDefinitionInitParam = ::SRDebugger::OptionDefinitionInitParams* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_m_GenerateOptionDefinitionInitParam { static constexpr ::std::uintptr_t rva = 0x20EE69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateOptionDefinitionInitParam"; using Fn = Fn_m_GenerateOptionDefinitionInitParam; };
    static ::SRDebugger::OptionDefinitionInitParams* m_GenerateOptionDefinitionInitParam(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GENERATEOPTIONDEFINITIONINITPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::OptionDefinitionInitParams* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGGERUTIL_GENERATEOPTIONDEFINITIONINITPARAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebuggerUtil) == 0x10, "SRDebuggerUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
