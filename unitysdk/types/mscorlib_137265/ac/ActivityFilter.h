#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E19B100)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_DISABLEFILTER_OFFSET UNITYSDK_OFFSET(0x1E199870)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_UPDATEFILTER_OFFSET UNITYSDK_OFFSET(0x1E199DE0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_PASSESACTIVITYFILTER_OFFSET UNITYSDK_OFFSET(0x1E19A350)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_FLOWACTIVITYIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1E19AA90)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_UPDATEKWDTRIGGERS_OFFSET UNITYSDK_OFFSET(0x1E19ADE0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETFILTERASTUPLE_OFFSET UNITYSDK_OFFSET(0x1E19AF70)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E199BE0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_ENSUREACTIVITYCLEANUPDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E199C80)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETACTIVITYDYINGDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E19B2E0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_ENABLEFILTER_OFFSET UNITYSDK_OFFSET(0x1E19A280)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_TRIMACTIVEACTIVITYSTORE_OFFSET UNITYSDK_OFFSET(0x1E19AC20)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETACTIVEACTIVITIES_OFFSET UNITYSDK_OFFSET(0x1E19AA60)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ActivityFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1696u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_activeActivities = 0x10u;
    static constexpr ::std::size_t kField_m_rootActiveActivities = 0x18u;
    static constexpr ::std::size_t kField_m_next = 0x20u;
    static constexpr ::std::size_t kField_m_myActivityDelegate = 0x28u;
    static constexpr ::std::size_t kField_m_samplingFreq = 0x30u;
    static constexpr ::std::size_t kField_m_perEventSourceSessionId = 0x34u;
    static constexpr ::std::size_t kField_m_eventId = 0x38u;
    static constexpr ::std::size_t kField_m_curSampleCount = 0x3Cu;
    static constexpr ::std::size_t kField_m_providerGuid = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E19B100u;
    static constexpr ::std::uintptr_t kRva_DisableFilter = 0x1E199870u;
    static constexpr ::std::uintptr_t kRva_UpdateFilter = 0x1E199DE0u;
    static constexpr ::std::uintptr_t kRva_PassesActivityFilter = 0x1E19A350u;
    static constexpr ::std::uintptr_t kRva_FlowActivityIfNeeded = 0x1E19AA90u;
    static constexpr ::std::uintptr_t kRva_UpdateKwdTriggers = 0x1E19ADE0u;
    static constexpr ::std::uintptr_t kRva_GetFilterAsTuple = 0x1E19AF70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E199BE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EnsureActivityCleanupDelegate = 0x1E199C80u;
    static constexpr ::std::uintptr_t kRva_GetActivityDyingDelegate = 0x1E19B2E0u;
    static constexpr ::std::uintptr_t kRva_EnableFilter = 0x1E19A280u;
    static constexpr ::std::uintptr_t kRva_TrimActiveActivityStore = 0x1E19AC20u;
    static constexpr ::std::uintptr_t kRva_GetActiveActivities = 0x1E19AA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFilter_TypeDefinitionIndex = 1696u;
#pragma pack(push, 1)
class ActivityFilter : public ::Il2CppObject {
public:
    using m_GetFilterAsTuple_d_u_7 = ::System::Diagnostics::Tracing::ActivityFilter__m_GetFilterAsTuple_d_u_7;
    using u_u_c_u_DisplayClass11_0 = ::System::Diagnostics::Tracing::ActivityFilter__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass13_0 = ::System::Diagnostics::Tracing::ActivityFilter__u_u_c_u_DisplayClass13_0;
    ::Il2CppObject* m_activeActivities; // 0x10
    ::Il2CppObject* m_rootActiveActivities; // 0x18
    ::System::Diagnostics::Tracing::ActivityFilter* m_next; // 0x20
    ::Il2CppObject* m_myActivityDelegate; // 0x28
    ::System::Int32 m_samplingFreq; // 0x30
    ::System::Int32 m_perEventSourceSessionId; // 0x34
    ::System::Int32 m_eventId; // 0x38
    ::System::Int32 m_curSampleCount; // 0x3C
    ::System::Guid m_providerGuid; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E19B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Diagnostics::Tracing::EventSource* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Diagnostics::Tracing::ActivityFilter* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DisableFilter = ::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter**, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*);
    struct Hook_DisableFilter { static constexpr ::std::uintptr_t rva = 0x1E199870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableFilter"; using Fn = Fn_DisableFilter; };
    static ::System::Void DisableFilter(::System::Diagnostics::Tracing::ActivityFilter** a1, ::System::Diagnostics::Tracing::EventSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_DISABLEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter**, ::System::Diagnostics::Tracing::EventSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_DISABLEFILTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateFilter = ::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter**, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateFilter { static constexpr ::std::uintptr_t rva = 0x1E199DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFilter"; using Fn = Fn_UpdateFilter; };
    static ::System::Void UpdateFilter(::System::Diagnostics::Tracing::ActivityFilter** a1, ::System::Diagnostics::Tracing::EventSource* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_UPDATEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter**, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_UPDATEFILTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PassesActivityFilter = ::System::Boolean (*)(::System::Diagnostics::Tracing::ActivityFilter*, ::System::Guid*, ::System::Boolean, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PassesActivityFilter { static constexpr ::std::uintptr_t rva = 0x1E19A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PassesActivityFilter"; using Fn = Fn_PassesActivityFilter; };
    static ::System::Boolean PassesActivityFilter(::System::Diagnostics::Tracing::ActivityFilter* a1, ::System::Guid* a2, ::System::Boolean a3, ::System::Diagnostics::Tracing::EventSource* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_PASSESACTIVITYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Diagnostics::Tracing::ActivityFilter*, ::System::Guid*, ::System::Boolean, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_PASSESACTIVITYFILTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FlowActivityIfNeeded = ::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter*, ::System::Guid*, ::System::Guid*, const ::MethodInfo*);
    struct Hook_FlowActivityIfNeeded { static constexpr ::std::uintptr_t rva = 0x1E19AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlowActivityIfNeeded"; using Fn = Fn_FlowActivityIfNeeded; };
    static ::System::Void FlowActivityIfNeeded(::System::Diagnostics::Tracing::ActivityFilter* a1, ::System::Guid* a2, ::System::Guid* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_FLOWACTIVITYIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter*, ::System::Guid*, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_FLOWACTIVITYIFNEEDED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateKwdTriggers = ::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter*, ::System::Guid, ::System::Diagnostics::Tracing::EventSource*, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*);
    struct Hook_UpdateKwdTriggers { static constexpr ::std::uintptr_t rva = 0x1E19ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateKwdTriggers"; using Fn = Fn_UpdateKwdTriggers; };
    static ::System::Void UpdateKwdTriggers(::System::Diagnostics::Tracing::ActivityFilter* a1, ::System::Guid a2, ::System::Diagnostics::Tracing::EventSource* a3, ::System::Diagnostics::Tracing::EventKeywords a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_UPDATEKWDTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter*, ::System::Guid, ::System::Diagnostics::Tracing::EventSource*, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_UPDATEKWDTRIGGERS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFilterAsTuple = ::Il2CppObject* (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_GetFilterAsTuple { static constexpr ::std::uintptr_t rva = 0x1E19AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterAsTuple"; using Fn = Fn_GetFilterAsTuple; };
    ::Il2CppObject* GetFilterAsTuple(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETFILTERASTUPLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETFILTERASTUPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E199BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EnsureActivityCleanupDelegate = ::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*);
    struct Hook_EnsureActivityCleanupDelegate { static constexpr ::std::uintptr_t rva = 0x1E199C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureActivityCleanupDelegate"; using Fn = Fn_EnsureActivityCleanupDelegate; };
    static ::System::Void EnsureActivityCleanupDelegate(::System::Diagnostics::Tracing::ActivityFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_ENSUREACTIVITYCLEANUPDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_ENSUREACTIVITYCLEANUPDELEGATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActivityDyingDelegate = ::Il2CppObject* (*)(::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*);
    struct Hook_GetActivityDyingDelegate { static constexpr ::std::uintptr_t rva = 0x1E19B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityDyingDelegate"; using Fn = Fn_GetActivityDyingDelegate; };
    static ::Il2CppObject* GetActivityDyingDelegate(::System::Diagnostics::Tracing::ActivityFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETACTIVITYDYINGDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETACTIVITYDYINGDELEGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableFilter = ::System::Boolean (*)(::System::Diagnostics::Tracing::ActivityFilter**, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnableFilter { static constexpr ::std::uintptr_t rva = 0x1E19A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableFilter"; using Fn = Fn_EnableFilter; };
    static ::System::Boolean EnableFilter(::System::Diagnostics::Tracing::ActivityFilter** a1, ::System::Diagnostics::Tracing::EventSource* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_ENABLEFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Diagnostics::Tracing::ActivityFilter**, ::System::Diagnostics::Tracing::EventSource*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_ENABLEFILTER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TrimActiveActivityStore = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TrimActiveActivityStore { static constexpr ::std::uintptr_t rva = 0x1E19AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimActiveActivityStore"; using Fn = Fn_TrimActiveActivityStore; };
    static ::System::Void TrimActiveActivityStore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_TRIMACTIVEACTIVITYSTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_TRIMACTIVEACTIVITYSTORE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActiveActivities = ::Il2CppObject* (*)(::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*);
    struct Hook_GetActiveActivities { static constexpr ::std::uintptr_t rva = 0x1E19AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveActivities"; using Fn = Fn_GetActiveActivities; };
    static ::Il2CppObject* GetActiveActivities(::System::Diagnostics::Tracing::ActivityFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETACTIVEACTIVITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Diagnostics::Tracing::ActivityFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYFILTER_GETACTIVEACTIVITIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFilter) == 0x50, "ActivityFilter size mismatch");
static_assert(offsetof(ActivityFilter, m_activeActivities) == 0x10, "ActivityFilter.m_activeActivities offset mismatch");
static_assert(offsetof(ActivityFilter, m_rootActiveActivities) == 0x18, "ActivityFilter.m_rootActiveActivities offset mismatch");
static_assert(offsetof(ActivityFilter, m_next) == 0x20, "ActivityFilter.m_next offset mismatch");
static_assert(offsetof(ActivityFilter, m_myActivityDelegate) == 0x28, "ActivityFilter.m_myActivityDelegate offset mismatch");
static_assert(offsetof(ActivityFilter, m_samplingFreq) == 0x30, "ActivityFilter.m_samplingFreq offset mismatch");
static_assert(offsetof(ActivityFilter, m_perEventSourceSessionId) == 0x34, "ActivityFilter.m_perEventSourceSessionId offset mismatch");
static_assert(offsetof(ActivityFilter, m_eventId) == 0x38, "ActivityFilter.m_eventId offset mismatch");
static_assert(offsetof(ActivityFilter, m_curSampleCount) == 0x3C, "ActivityFilter.m_curSampleCount offset mismatch");
static_assert(offsetof(ActivityFilter, m_providerGuid) == 0x40, "ActivityFilter.m_providerGuid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
