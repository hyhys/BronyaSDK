#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E19CA30)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E19CA40)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ONSTART_OFFSET UNITYSDK_OFFSET(0x1E19B8E0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ONSTOP_OFFSET UNITYSDK_OFFSET(0x1E19C110)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ENABLE_OFFSET UNITYSDK_OFFSET(0x1E19BE70)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E19C610)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_FINDACTIVEACTIVITY_OFFSET UNITYSDK_OFFSET(0x1E19C090)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_NORMALIZEACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0x1E19BF10)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYCHANGING_OFFSET UNITYSDK_OFFSET(0x1E19C640)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ActivityTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_current = 0x10u;
    static constexpr ::std::size_t kField_m_checkedForEnable = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_activityTrackerInstance = 0xC2D0u;
    static constexpr ::std::uint32_t kStatic_m_nextId = 0x4B50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E19CA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E19CA40u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0x1E19B8E0u;
    static constexpr ::std::uintptr_t kRva_OnStop = 0x1E19C110u;
    static constexpr ::std::uintptr_t kRva_Enable = 0x1E19BE70u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1E19C610u;
    static constexpr ::std::uintptr_t kRva_FindActiveActivity = 0x1E19C090u;
    static constexpr ::std::uintptr_t kRva_NormalizeActivityName = 0x1E19BF10u;
    static constexpr ::std::uintptr_t kRva_ActivityChanging = 0x1E19C640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTracker_TypeDefinitionIndex = 1674u;
#pragma pack(push, 1)
class ActivityTracker : public ::Il2CppObject {
public:
    using ActivityInfo = ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo;
    ::Il2CppObject* m_current; // 0x10
    ::System::Boolean m_checkedForEnable; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::Tracing::ActivityTracker** StaticGet_s_activityTrackerInstance() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::ActivityTracker**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityTracker_TypeDefinitionIndex, 0xC2D0u));
    }
    [[nodiscard]] static ::System::Int64* StaticGet_m_nextId() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityTracker_TypeDefinitionIndex, 0x4B50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E19CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E19CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Guid*, ::System::Guid*, ::System::Diagnostics::Tracing::EventActivityOptions, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0x1E19B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Guid* a4, ::System::Guid* a5, ::System::Diagnostics::Tracing::EventActivityOptions a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Guid*, ::System::Guid*, ::System::Diagnostics::Tracing::EventActivityOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ONSTART_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OnStop = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Guid*, const ::MethodInfo*);
    struct Hook_OnStop { static constexpr ::std::uintptr_t rva = 0x1E19C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStop"; using Fn = Fn_OnStop; };
    ::System::Void OnStop(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Guid* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ONSTOP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Enable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0x1E19BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::System::Diagnostics::Tracing::ActivityTracker* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1E19C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::System::Diagnostics::Tracing::ActivityTracker* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::ActivityTracker* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FindActiveActivity = ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, const ::MethodInfo*);
    struct Hook_FindActiveActivity { static constexpr ::std::uintptr_t rva = 0x1E19C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindActiveActivity"; using Fn = Fn_FindActiveActivity; };
    ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* FindActiveActivity(::System::String* a1, ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_FINDACTIVEACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_FINDACTIVEACTIVITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NormalizeActivityName = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NormalizeActivityName { static constexpr ::std::uintptr_t rva = 0x1E19BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeActivityName"; using Fn = Fn_NormalizeActivityName; };
    ::System::String* NormalizeActivityName(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_NORMALIZEACTIVITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_NORMALIZEACTIVITYNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ActivityChanging = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ActivityChanging { static constexpr ::std::uintptr_t rva = 0x1E19C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivityChanging"; using Fn = Fn_ActivityChanging; };
    ::System::Void ActivityChanging(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYCHANGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYCHANGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTracker) == 0x20, "ActivityTracker size mismatch");
static_assert(offsetof(ActivityTracker, m_current) == 0x10, "ActivityTracker.m_current offset mismatch");
static_assert(offsetof(ActivityTracker, m_checkedForEnable) == 0x18, "ActivityTracker.m_checkedForEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
