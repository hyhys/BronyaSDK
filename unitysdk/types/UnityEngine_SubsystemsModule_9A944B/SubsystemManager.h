#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SUBSYSTEMMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21645040)
#define UNITYENGINE_SUBSYSTEMMANAGER_REPORTSINGLESUBSYSTEMANALYTICS_OFFSET UNITYSDK_OFFSET(0x216444E0)
#define UNITYENGINE_SUBSYSTEMMANAGER_STATICCONSTRUCTSCRIPTINGCLASSMAP_OFFSET UNITYSDK_OFFSET(0x21645050)
#define UNITYENGINE_SUBSYSTEMMANAGER_INTERNAL_RELOADSUBSYSTEMSSTARTED_OFFSET UNITYSDK_OFFSET(0x21645060)
#define UNITYENGINE_SUBSYSTEMMANAGER_INTERNAL_RELOADSUBSYSTEMSCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21645110)

namespace UnityEngine {
namespace offsets {
struct SubsystemManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5851u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_reloadSubsytemsStarted = 0x3D0u;
    static constexpr ::std::uint32_t kStatic_reloadSubsytemsCompleted = 0x3D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21645040u;
    static constexpr ::std::uintptr_t kRva_ReportSingleSubsystemAnalytics = 0x216444E0u;
    static constexpr ::std::uintptr_t kRva_StaticConstructScriptingClassMap = 0x21645050u;
    static constexpr ::std::uintptr_t kRva_Internal_ReloadSubsystemsStarted = 0x21645060u;
    static constexpr ::std::uintptr_t kRva_Internal_ReloadSubsystemsCompleted = 0x21645110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubsystemManager_TypeDefinitionIndex = 5851u;
#pragma pack(push, 1)
class SubsystemManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_reloadSubsytemsStarted() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(SubsystemManager_TypeDefinitionIndex, 0x3D0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_reloadSubsytemsCompleted() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(SubsystemManager_TypeDefinitionIndex, 0x3D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21645040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SUBSYSTEMMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SUBSYSTEMMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReportSingleSubsystemAnalytics = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReportSingleSubsystemAnalytics { static constexpr ::std::uintptr_t rva = 0x216444E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportSingleSubsystemAnalytics"; using Fn = Fn_ReportSingleSubsystemAnalytics; };
    static ::System::Void ReportSingleSubsystemAnalytics(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SUBSYSTEMMANAGER_REPORTSINGLESUBSYSTEMANALYTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SUBSYSTEMMANAGER_REPORTSINGLESUBSYSTEMANALYTICS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StaticConstructScriptingClassMap = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StaticConstructScriptingClassMap { static constexpr ::std::uintptr_t rva = 0x21645050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StaticConstructScriptingClassMap"; using Fn = Fn_StaticConstructScriptingClassMap; };
    static ::System::Void StaticConstructScriptingClassMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SUBSYSTEMMANAGER_STATICCONSTRUCTSCRIPTINGCLASSMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SUBSYSTEMMANAGER_STATICCONSTRUCTSCRIPTINGCLASSMAP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_ReloadSubsystemsStarted = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_ReloadSubsystemsStarted { static constexpr ::std::uintptr_t rva = 0x21645060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ReloadSubsystemsStarted"; using Fn = Fn_Internal_ReloadSubsystemsStarted; };
    static ::System::Void Internal_ReloadSubsystemsStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SUBSYSTEMMANAGER_INTERNAL_RELOADSUBSYSTEMSSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SUBSYSTEMMANAGER_INTERNAL_RELOADSUBSYSTEMSSTARTED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_ReloadSubsystemsCompleted = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_ReloadSubsystemsCompleted { static constexpr ::std::uintptr_t rva = 0x21645110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ReloadSubsystemsCompleted"; using Fn = Fn_Internal_ReloadSubsystemsCompleted; };
    static ::System::Void Internal_ReloadSubsystemsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SUBSYSTEMMANAGER_INTERNAL_RELOADSUBSYSTEMSCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SUBSYSTEMMANAGER_INTERNAL_RELOADSUBSYSTEMSCOMPLETED_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubsystemManager) == 0x10, "SubsystemManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
