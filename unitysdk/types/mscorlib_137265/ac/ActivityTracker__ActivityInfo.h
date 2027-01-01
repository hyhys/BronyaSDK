#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventActivityOptions.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E19C590)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E19CB20)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_PATH_OFFSET UNITYSDK_OFFSET(0x1E19CB30)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E19CB90)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_LIVEACTIVITIES_OFFSET UNITYSDK_OFFSET(0x1E19C040)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CANBEORPHAN_OFFSET UNITYSDK_OFFSET(0x1E19C600)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CREATEACTIVITYPATHGUID_OFFSET UNITYSDK_OFFSET(0x1E19CA70)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CREATEOVERFLOWGUID_OFFSET UNITYSDK_OFFSET(0x1E19CDA0)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_ADDIDTOGUID_OFFSET UNITYSDK_OFFSET(0x1E19CC60)
#define SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_WRITENIBBLE_OFFSET UNITYSDK_OFFSET(0x1E19CE00)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ActivityTracker__ActivityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1675u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_creator = 0x10u;
    static constexpr ::std::size_t kField_m_name = 0x18u;
    static constexpr ::std::size_t kField_m_activityPathGuidOffset = 0x20u;
    static constexpr ::std::size_t kField_m_stopped = 0x24u;
    static constexpr ::std::size_t kField_m_uniqueId = 0x28u;
    static constexpr ::std::size_t kField_m_guid = 0x30u;
    static constexpr ::std::size_t kField_m_activityIdToRestore = 0x40u;
    static constexpr ::std::size_t kField_m_lastChildID = 0x50u;
    static constexpr ::std::size_t kField_m_eventOptions = 0x58u;
    static constexpr ::std::size_t kField_m_level = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E19C590u;
    static constexpr ::std::uintptr_t kRva_get_ActivityId = 0x1E19CB20u;
    static constexpr ::std::uintptr_t kRva_Path = 0x1E19CB30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E19CB90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_LiveActivities = 0x1E19C040u;
    static constexpr ::std::uintptr_t kRva_CanBeOrphan = 0x1E19C600u;
    static constexpr ::std::uintptr_t kRva_CreateActivityPathGuid = 0x1E19CA70u;
    static constexpr ::std::uintptr_t kRva_CreateOverflowGuid = 0x1E19CDA0u;
    static constexpr ::std::uintptr_t kRva_AddIdToGuid = 0x1E19CC60u;
    static constexpr ::std::uintptr_t kRva_WriteNibble = 0x1E19CE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTracker__ActivityInfo_TypeDefinitionIndex = 1675u;
#pragma pack(push, 1)
class ActivityTracker__ActivityInfo : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* m_creator; // 0x10
    ::System::String* m_name; // 0x18
    ::System::Int32 m_activityPathGuidOffset; // 0x20
    ::System::Int32 m_stopped; // 0x24
    ::System::Int64 m_uniqueId; // 0x28
    ::System::Guid m_guid; // 0x30
    ::System::Guid m_activityIdToRestore; // 0x40
    ::System::Int64 m_lastChildID; // 0x50
    ::System::Diagnostics::Tracing::EventActivityOptions m_eventOptions; // 0x58
    ::System::Int32 m_level; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, ::System::Guid, ::System::Diagnostics::Tracing::EventActivityOptions, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E19C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int64 a2, ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* a3, ::System::Guid a4, ::System::Diagnostics::Tracing::EventActivityOptions a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, ::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, ::System::Guid, ::System::Diagnostics::Tracing::EventActivityOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ActivityId = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityId { static constexpr ::std::uintptr_t rva = 0x1E19CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityId"; using Fn = Fn_get_ActivityId; };
    ::System::Guid get_ActivityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Path = ::System::String* (*)(::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, const ::MethodInfo*);
    struct Hook_Path { static constexpr ::std::uintptr_t rva = 0x1E19CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Path"; using Fn = Fn_Path; };
    static ::System::String* Path(::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_PATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E19CB90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_LiveActivities = ::System::String* (*)(::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, const ::MethodInfo*);
    struct Hook_LiveActivities { static constexpr ::std::uintptr_t rva = 0x1E19C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LiveActivities"; using Fn = Fn_LiveActivities; };
    static ::System::String* LiveActivities(::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_LIVEACTIVITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Diagnostics::Tracing::ActivityTracker__ActivityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_LIVEACTIVITIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanBeOrphan = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanBeOrphan { static constexpr ::std::uintptr_t rva = 0x1E19C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBeOrphan"; using Fn = Fn_CanBeOrphan; };
    ::System::Boolean CanBeOrphan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CANBEORPHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CANBEORPHAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateActivityPathGuid = ::System::Void (*)(void*, ::System::Guid*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateActivityPathGuid { static constexpr ::std::uintptr_t rva = 0x1E19CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActivityPathGuid"; using Fn = Fn_CreateActivityPathGuid; };
    ::System::Void CreateActivityPathGuid(::System::Guid* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CREATEACTIVITYPATHGUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CREATEACTIVITYPATHGUID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateOverflowGuid = ::System::Void (*)(void*, ::System::Guid*, const ::MethodInfo*);
    struct Hook_CreateOverflowGuid { static constexpr ::std::uintptr_t rva = 0x1E19CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOverflowGuid"; using Fn = Fn_CreateOverflowGuid; };
    ::System::Void CreateOverflowGuid(::System::Guid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CREATEOVERFLOWGUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_CREATEOVERFLOWGUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddIdToGuid = ::System::Int32 (*)(::System::Guid*, ::System::Int32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddIdToGuid { static constexpr ::std::uintptr_t rva = 0x1E19CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIdToGuid"; using Fn = Fn_AddIdToGuid; };
    static ::System::Int32 AddIdToGuid(::System::Guid* a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_ADDIDTOGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Guid*, ::System::Int32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_ADDIDTOGUID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteNibble = ::System::Void (*)(::System::Byte**, ::System::Byte*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteNibble { static constexpr ::std::uintptr_t rva = 0x1E19CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteNibble"; using Fn = Fn_WriteNibble; };
    static ::System::Void WriteNibble(::System::Byte** a1, ::System::Byte* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_WRITENIBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte**, ::System::Byte*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_ACTIVITYTRACKER_ACTIVITYINFO_WRITENIBBLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTracker__ActivityInfo) == 0x60, "ActivityTracker__ActivityInfo size mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_creator) == 0x10, "ActivityTracker__ActivityInfo.m_creator offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_name) == 0x18, "ActivityTracker__ActivityInfo.m_name offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_activityPathGuidOffset) == 0x20, "ActivityTracker__ActivityInfo.m_activityPathGuidOffset offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_stopped) == 0x24, "ActivityTracker__ActivityInfo.m_stopped offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_uniqueId) == 0x28, "ActivityTracker__ActivityInfo.m_uniqueId offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_guid) == 0x30, "ActivityTracker__ActivityInfo.m_guid offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_activityIdToRestore) == 0x40, "ActivityTracker__ActivityInfo.m_activityIdToRestore offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_lastChildID) == 0x50, "ActivityTracker__ActivityInfo.m_lastChildID offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_eventOptions) == 0x58, "ActivityTracker__ActivityInfo.m_eventOptions offset mismatch");
static_assert(offsetof(ActivityTracker__ActivityInfo, m_level) == 0x5C, "ActivityTracker__ActivityInfo.m_level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
