#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/SystemInterfaceFlags.h"

#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9F080)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x17EA13C0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEMNAME_OFFSET UNITYSDK_OFFSET(0x17EA13D0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEMFULLNAME_OFFSET UNITYSDK_OFFSET(0x17EA13E0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISINITIALIZESYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9F620)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISEXECUTESYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9F630)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISCLEANUPSYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9F650)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISTEARDOWNSYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9F660)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISREACTIVESYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9F640)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_INITIALIZATIONDURATION_OFFSET UNITYSDK_OFFSET(0x17EA13F0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_INITIALIZATIONDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1400)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ACCUMULATEDEXECUTIONDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1410)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MINEXECUTIONDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1420)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MAXEXECUTIONDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1430)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AVERAGEEXECUTIONDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1440)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ACCUMULATEDCLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1460)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MINCLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1470)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MAXCLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1480)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AVERAGECLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17EA1490)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_CLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17EA14B0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_CLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17EA14C0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_TEARDOWNDURATION_OFFSET UNITYSDK_OFFSET(0x17EA14D0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_TEARDOWNDURATION_OFFSET UNITYSDK_OFFSET(0x17EA14E0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AREALLPARENTSACTIVE_OFFSET UNITYSDK_OFFSET(0x17EA14F0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_ADDEXECUTIONDURATION_OFFSET UNITYSDK_OFFSET(0x17EA0480)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_ADDCLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17EA04D0)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_RESETDURATIONS_OFFSET UNITYSDK_OFFSET(0x17E9F880)
#define ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GETINTERFACEFLAGS_OFFSET UNITYSDK_OFFSET(0x17EA1510)

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct SystemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10200u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__system = 0x10u;
    static constexpr ::std::size_t kField_parentSystemInfo = 0x18u;
    static constexpr ::std::size_t kField__systemFullName = 0x20u;
    static constexpr ::std::size_t kField__systemName = 0x28u;
    static constexpr ::std::size_t kField__minCleanupDuration = 0x30u;
    static constexpr ::std::size_t kField__minExecutionDuration = 0x38u;
    static constexpr ::std::size_t kField__cleanupDuration_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField__maxExecutionDuration = 0x48u;
    static constexpr ::std::size_t kField__initializationDuration_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField__interfaceFlags = 0x58u;
    static constexpr ::std::size_t kField__cleanupDurationsCount = 0x5Cu;
    static constexpr ::std::size_t kField__accumulatedExecutionDuration = 0x60u;
    static constexpr ::std::size_t kField__accumulatedCleanupDuration = 0x68u;
    static constexpr ::std::size_t kField__teardownDuration_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField__executionDurationsCount = 0x78u;
    static constexpr ::std::size_t kField_isActive = 0x7Cu;
    static constexpr ::std::size_t kField__maxCleanupDuration = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9F080u;
    static constexpr ::std::uintptr_t kRva_get_system = 0x17EA13C0u;
    static constexpr ::std::uintptr_t kRva_get_systemName = 0x17EA13D0u;
    static constexpr ::std::uintptr_t kRva_get_systemFullName = 0x17EA13E0u;
    static constexpr ::std::uintptr_t kRva_get_isInitializeSystems = 0x17E9F620u;
    static constexpr ::std::uintptr_t kRva_get_isExecuteSystems = 0x17E9F630u;
    static constexpr ::std::uintptr_t kRva_get_isCleanupSystems = 0x17E9F650u;
    static constexpr ::std::uintptr_t kRva_get_isTearDownSystems = 0x17E9F660u;
    static constexpr ::std::uintptr_t kRva_get_isReactiveSystems = 0x17E9F640u;
    static constexpr ::std::uintptr_t kRva_get_initializationDuration = 0x17EA13F0u;
    static constexpr ::std::uintptr_t kRva_set_initializationDuration = 0x17EA1400u;
    static constexpr ::std::uintptr_t kRva_get_accumulatedExecutionDuration = 0x17EA1410u;
    static constexpr ::std::uintptr_t kRva_get_minExecutionDuration = 0x17EA1420u;
    static constexpr ::std::uintptr_t kRva_get_maxExecutionDuration = 0x17EA1430u;
    static constexpr ::std::uintptr_t kRva_get_averageExecutionDuration = 0x17EA1440u;
    static constexpr ::std::uintptr_t kRva_get_accumulatedCleanupDuration = 0x17EA1460u;
    static constexpr ::std::uintptr_t kRva_get_minCleanupDuration = 0x17EA1470u;
    static constexpr ::std::uintptr_t kRva_get_maxCleanupDuration = 0x17EA1480u;
    static constexpr ::std::uintptr_t kRva_get_averageCleanupDuration = 0x17EA1490u;
    static constexpr ::std::uintptr_t kRva_get_cleanupDuration = 0x17EA14B0u;
    static constexpr ::std::uintptr_t kRva_set_cleanupDuration = 0x17EA14C0u;
    static constexpr ::std::uintptr_t kRva_get_teardownDuration = 0x17EA14D0u;
    static constexpr ::std::uintptr_t kRva_set_teardownDuration = 0x17EA14E0u;
    static constexpr ::std::uintptr_t kRva_get_areAllParentsActive = 0x17EA14F0u;
    static constexpr ::std::uintptr_t kRva_AddExecutionDuration = 0x17EA0480u;
    static constexpr ::std::uintptr_t kRva_AddCleanupDuration = 0x17EA04D0u;
    static constexpr ::std::uintptr_t kRva_ResetDurations = 0x17E9F880u;
    static constexpr ::std::uintptr_t kRva_getInterfaceFlags = 0x17EA1510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemInfo_TypeDefinitionIndex = 10200u;
#pragma pack(push, 1)
class SystemInfo : public ::Il2CppObject {
public:
    ::Entitas::ISystem* _system; // 0x10
    ::Entitas::VisualDebugging::Unity::SystemInfo* parentSystemInfo; // 0x18
    ::System::String* _systemFullName; // 0x20
    ::System::String* _systemName; // 0x28
    ::System::Double _minCleanupDuration; // 0x30
    ::System::Double _minExecutionDuration; // 0x38
    ::System::Double _cleanupDuration_k_u_BackingField; // 0x40
    ::System::Double _maxExecutionDuration; // 0x48
    ::System::Double _initializationDuration_k_u_BackingField; // 0x50
    ::Entitas::VisualDebugging::Unity::SystemInterfaceFlags _interfaceFlags; // 0x58
    ::System::Int32 _cleanupDurationsCount; // 0x5C
    ::System::Double _accumulatedExecutionDuration; // 0x60
    ::System::Double _accumulatedCleanupDuration; // 0x68
    ::System::Double _teardownDuration_k_u_BackingField; // 0x70
    ::System::Int32 _executionDurationsCount; // 0x78
    ::System::Boolean isActive; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Double _maxCleanupDuration; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_system = ::Entitas::ISystem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_system { static constexpr ::std::uintptr_t rva = 0x17EA13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_system"; using Fn = Fn_get_system; };
    ::Entitas::ISystem* get_system(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::ISystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_systemName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_systemName { static constexpr ::std::uintptr_t rva = 0x17EA13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemName"; using Fn = Fn_get_systemName; };
    ::System::String* get_systemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_systemFullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_systemFullName { static constexpr ::std::uintptr_t rva = 0x17EA13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemFullName"; using Fn = Fn_get_systemFullName; };
    ::System::String* get_systemFullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEMFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_SYSTEMFULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isInitializeSystems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isInitializeSystems { static constexpr ::std::uintptr_t rva = 0x17E9F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInitializeSystems"; using Fn = Fn_get_isInitializeSystems; };
    ::System::Boolean get_isInitializeSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISINITIALIZESYSTEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISINITIALIZESYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isExecuteSystems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isExecuteSystems { static constexpr ::std::uintptr_t rva = 0x17E9F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isExecuteSystems"; using Fn = Fn_get_isExecuteSystems; };
    ::System::Boolean get_isExecuteSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISEXECUTESYSTEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISEXECUTESYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isCleanupSystems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCleanupSystems { static constexpr ::std::uintptr_t rva = 0x17E9F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCleanupSystems"; using Fn = Fn_get_isCleanupSystems; };
    ::System::Boolean get_isCleanupSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISCLEANUPSYSTEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISCLEANUPSYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isTearDownSystems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isTearDownSystems { static constexpr ::std::uintptr_t rva = 0x17E9F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isTearDownSystems"; using Fn = Fn_get_isTearDownSystems; };
    ::System::Boolean get_isTearDownSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISTEARDOWNSYSTEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISTEARDOWNSYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isReactiveSystems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isReactiveSystems { static constexpr ::std::uintptr_t rva = 0x17E9F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isReactiveSystems"; using Fn = Fn_get_isReactiveSystems; };
    ::System::Boolean get_isReactiveSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISREACTIVESYSTEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ISREACTIVESYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_initializationDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_initializationDuration { static constexpr ::std::uintptr_t rva = 0x17EA13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initializationDuration"; using Fn = Fn_get_initializationDuration; };
    ::System::Double get_initializationDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_INITIALIZATIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_INITIALIZATIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initializationDuration = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_initializationDuration { static constexpr ::std::uintptr_t rva = 0x17EA1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initializationDuration"; using Fn = Fn_set_initializationDuration; };
    ::System::Void set_initializationDuration(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_INITIALIZATIONDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_INITIALIZATIONDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_accumulatedExecutionDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_accumulatedExecutionDuration { static constexpr ::std::uintptr_t rva = 0x17EA1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_accumulatedExecutionDuration"; using Fn = Fn_get_accumulatedExecutionDuration; };
    ::System::Double get_accumulatedExecutionDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ACCUMULATEDEXECUTIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ACCUMULATEDEXECUTIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_minExecutionDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_minExecutionDuration { static constexpr ::std::uintptr_t rva = 0x17EA1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minExecutionDuration"; using Fn = Fn_get_minExecutionDuration; };
    ::System::Double get_minExecutionDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MINEXECUTIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MINEXECUTIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxExecutionDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxExecutionDuration { static constexpr ::std::uintptr_t rva = 0x17EA1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxExecutionDuration"; using Fn = Fn_get_maxExecutionDuration; };
    ::System::Double get_maxExecutionDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MAXEXECUTIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MAXEXECUTIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_averageExecutionDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_averageExecutionDuration { static constexpr ::std::uintptr_t rva = 0x17EA1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_averageExecutionDuration"; using Fn = Fn_get_averageExecutionDuration; };
    ::System::Double get_averageExecutionDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AVERAGEEXECUTIONDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AVERAGEEXECUTIONDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_accumulatedCleanupDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_accumulatedCleanupDuration { static constexpr ::std::uintptr_t rva = 0x17EA1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_accumulatedCleanupDuration"; using Fn = Fn_get_accumulatedCleanupDuration; };
    ::System::Double get_accumulatedCleanupDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ACCUMULATEDCLEANUPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_ACCUMULATEDCLEANUPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_minCleanupDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_minCleanupDuration { static constexpr ::std::uintptr_t rva = 0x17EA1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minCleanupDuration"; using Fn = Fn_get_minCleanupDuration; };
    ::System::Double get_minCleanupDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MINCLEANUPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MINCLEANUPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxCleanupDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxCleanupDuration { static constexpr ::std::uintptr_t rva = 0x17EA1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxCleanupDuration"; using Fn = Fn_get_maxCleanupDuration; };
    ::System::Double get_maxCleanupDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MAXCLEANUPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_MAXCLEANUPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_averageCleanupDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_averageCleanupDuration { static constexpr ::std::uintptr_t rva = 0x17EA1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_averageCleanupDuration"; using Fn = Fn_get_averageCleanupDuration; };
    ::System::Double get_averageCleanupDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AVERAGECLEANUPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AVERAGECLEANUPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cleanupDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_cleanupDuration { static constexpr ::std::uintptr_t rva = 0x17EA14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cleanupDuration"; using Fn = Fn_get_cleanupDuration; };
    ::System::Double get_cleanupDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_CLEANUPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_CLEANUPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cleanupDuration = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_cleanupDuration { static constexpr ::std::uintptr_t rva = 0x17EA14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cleanupDuration"; using Fn = Fn_set_cleanupDuration; };
    ::System::Void set_cleanupDuration(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_CLEANUPDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_CLEANUPDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_teardownDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_teardownDuration { static constexpr ::std::uintptr_t rva = 0x17EA14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_teardownDuration"; using Fn = Fn_get_teardownDuration; };
    ::System::Double get_teardownDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_TEARDOWNDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_TEARDOWNDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_teardownDuration = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_teardownDuration { static constexpr ::std::uintptr_t rva = 0x17EA14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_teardownDuration"; using Fn = Fn_set_teardownDuration; };
    ::System::Void set_teardownDuration(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_TEARDOWNDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_SET_TEARDOWNDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areAllParentsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_areAllParentsActive { static constexpr ::std::uintptr_t rva = 0x17EA14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areAllParentsActive"; using Fn = Fn_get_areAllParentsActive; };
    ::System::Boolean get_areAllParentsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AREALLPARENTSACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GET_AREALLPARENTSACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddExecutionDuration = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddExecutionDuration { static constexpr ::std::uintptr_t rva = 0x17EA0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExecutionDuration"; using Fn = Fn_AddExecutionDuration; };
    ::System::Void AddExecutionDuration(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_ADDEXECUTIONDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_ADDEXECUTIONDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCleanupDuration = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddCleanupDuration { static constexpr ::std::uintptr_t rva = 0x17EA04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCleanupDuration"; using Fn = Fn_AddCleanupDuration; };
    ::System::Void AddCleanupDuration(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_ADDCLEANUPDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_ADDCLEANUPDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetDurations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDurations { static constexpr ::std::uintptr_t rva = 0x17E9F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDurations"; using Fn = Fn_ResetDurations; };
    ::System::Void ResetDurations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_RESETDURATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_RESETDURATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getInterfaceFlags = ::Entitas::VisualDebugging::Unity::SystemInterfaceFlags (*)(::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook_getInterfaceFlags { static constexpr ::std::uintptr_t rva = 0x17EA1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getInterfaceFlags"; using Fn = Fn_getInterfaceFlags; };
    static ::Entitas::VisualDebugging::Unity::SystemInterfaceFlags getInterfaceFlags(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GETINTERFACEFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Entitas::VisualDebugging::Unity::SystemInterfaceFlags (*)(::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_SYSTEMINFO_GETINTERFACEFLAGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemInfo) == 0x88, "SystemInfo size mismatch");
static_assert(offsetof(SystemInfo, _system) == 0x10, "SystemInfo._system offset mismatch");
static_assert(offsetof(SystemInfo, parentSystemInfo) == 0x18, "SystemInfo.parentSystemInfo offset mismatch");
static_assert(offsetof(SystemInfo, _systemFullName) == 0x20, "SystemInfo._systemFullName offset mismatch");
static_assert(offsetof(SystemInfo, _systemName) == 0x28, "SystemInfo._systemName offset mismatch");
static_assert(offsetof(SystemInfo, _minCleanupDuration) == 0x30, "SystemInfo._minCleanupDuration offset mismatch");
static_assert(offsetof(SystemInfo, _minExecutionDuration) == 0x38, "SystemInfo._minExecutionDuration offset mismatch");
static_assert(offsetof(SystemInfo, _cleanupDuration_k_u_BackingField) == 0x40, "SystemInfo._cleanupDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(SystemInfo, _maxExecutionDuration) == 0x48, "SystemInfo._maxExecutionDuration offset mismatch");
static_assert(offsetof(SystemInfo, _initializationDuration_k_u_BackingField) == 0x50, "SystemInfo._initializationDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(SystemInfo, _interfaceFlags) == 0x58, "SystemInfo._interfaceFlags offset mismatch");
static_assert(offsetof(SystemInfo, _cleanupDurationsCount) == 0x5C, "SystemInfo._cleanupDurationsCount offset mismatch");
static_assert(offsetof(SystemInfo, _accumulatedExecutionDuration) == 0x60, "SystemInfo._accumulatedExecutionDuration offset mismatch");
static_assert(offsetof(SystemInfo, _accumulatedCleanupDuration) == 0x68, "SystemInfo._accumulatedCleanupDuration offset mismatch");
static_assert(offsetof(SystemInfo, _teardownDuration_k_u_BackingField) == 0x70, "SystemInfo._teardownDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(SystemInfo, _executionDurationsCount) == 0x78, "SystemInfo._executionDurationsCount offset mismatch");
static_assert(offsetof(SystemInfo, isActive) == 0x7C, "SystemInfo.isActive offset mismatch");
static_assert(offsetof(SystemInfo, _maxCleanupDuration) == 0x80, "SystemInfo._maxCleanupDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::VisualDebugging::Unity
