#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Systems.h"

#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9EDC0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E9EFE0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CCTOR_OFFSET UNITYSDK_OFFSET(0x17EA08D0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALINITIALIZESYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9E430)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALEXECUTESYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9E5B0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALCLEANUPSYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9E730)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALTEARDOWNSYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9E8B0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALSYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9EA30)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_INITIALIZESYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9EBB0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTESYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9EBD0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPSYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9EBF0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TEARDOWNSYSTEMSCOUNT_OFFSET UNITYSDK_OFFSET(0x17E9EC10)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17E9EC30)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17E9EC40)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_SYSTEMINFO_OFFSET UNITYSDK_OFFSET(0x17E9EC50)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTEDURATION_OFFSET UNITYSDK_OFFSET(0x17E9EC60)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPDURATION_OFFSET UNITYSDK_OFFSET(0x17E9EC70)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_INITIALIZESYSTEMINFOS_OFFSET UNITYSDK_OFFSET(0x17E9EC80)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTESYSTEMINFOS_OFFSET UNITYSDK_OFFSET(0x17E9ECD0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPSYSTEMINFOS_OFFSET UNITYSDK_OFFSET(0x17E9ED20)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TEARDOWNSYSTEMINFOS_OFFSET UNITYSDK_OFFSET(0x17E9ED70)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E9EE70)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_ADD_OFFSET UNITYSDK_OFFSET(0x17E9F280)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_RESETDURATIONS_OFFSET UNITYSDK_OFFSET(0x17E9F670)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_INITIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x17E9F8A0)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17E9FC20)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CLEANUP_OFFSET UNITYSDK_OFFSET(0x17EA0070)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_STEPEXECUTE_OFFSET UNITYSDK_OFFSET(0x17E9FC30)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_STEPCLEANUP_OFFSET UNITYSDK_OFFSET(0x17EA0080)
#define ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17EA0530)

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct DebugSystems_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10197u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stopwatch = 0x30u;
    static constexpr ::std::size_t kField__executeSystemInfos = 0x38u;
    static constexpr ::std::size_t kField__name = 0x40u;
    static constexpr ::std::size_t kField__initializeSystemInfos = 0x48u;
    static constexpr ::std::size_t kField__cleanupSystemInfos = 0x50u;
    static constexpr ::std::size_t kField__systemInfo = 0x58u;
    static constexpr ::std::size_t kField__gameObject = 0x60u;
    static constexpr ::std::size_t kField__systems = 0x68u;
    static constexpr ::std::size_t kField__tearDownSystemInfos = 0x70u;
    static constexpr ::std::size_t kField__executeDuration = 0x78u;
    static constexpr ::std::size_t kField_paused = 0x80u;
    static constexpr ::std::size_t kField__cleanupDuration = 0x88u;
    static constexpr ::std::uint32_t kStatic_avgResetInterval = 0x9DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9EDC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E9EFE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17EA08D0u;
    static constexpr ::std::uintptr_t kRva_get_totalInitializeSystemsCount = 0x17E9E430u;
    static constexpr ::std::uintptr_t kRva_get_totalExecuteSystemsCount = 0x17E9E5B0u;
    static constexpr ::std::uintptr_t kRva_get_totalCleanupSystemsCount = 0x17E9E730u;
    static constexpr ::std::uintptr_t kRva_get_totalTearDownSystemsCount = 0x17E9E8B0u;
    static constexpr ::std::uintptr_t kRva_get_totalSystemsCount = 0x17E9EA30u;
    static constexpr ::std::uintptr_t kRva_get_initializeSystemsCount = 0x17E9EBB0u;
    static constexpr ::std::uintptr_t kRva_get_executeSystemsCount = 0x17E9EBD0u;
    static constexpr ::std::uintptr_t kRva_get_cleanupSystemsCount = 0x17E9EBF0u;
    static constexpr ::std::uintptr_t kRva_get_tearDownSystemsCount = 0x17E9EC10u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x17E9EC30u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x17E9EC40u;
    static constexpr ::std::uintptr_t kRva_get_systemInfo = 0x17E9EC50u;
    static constexpr ::std::uintptr_t kRva_get_executeDuration = 0x17E9EC60u;
    static constexpr ::std::uintptr_t kRva_get_cleanupDuration = 0x17E9EC70u;
    static constexpr ::std::uintptr_t kRva_get_initializeSystemInfos = 0x17E9EC80u;
    static constexpr ::std::uintptr_t kRva_get_executeSystemInfos = 0x17E9ECD0u;
    static constexpr ::std::uintptr_t kRva_get_cleanupSystemInfos = 0x17E9ED20u;
    static constexpr ::std::uintptr_t kRva_get_tearDownSystemInfos = 0x17E9ED70u;
    static constexpr ::std::uintptr_t kRva_initialize = 0x17E9EE70u;
    static constexpr ::std::uintptr_t kRva_Add = 0x17E9F280u;
    static constexpr int kSlot_Add = 8;
    static constexpr ::std::uintptr_t kRva_ResetDurations = 0x17E9F670u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17E9F8A0u;
    static constexpr int kSlot_Initialize = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17E9FC20u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x17EA0070u;
    static constexpr int kSlot_Cleanup = 11;
    static constexpr ::std::uintptr_t kRva_StepExecute = 0x17E9FC30u;
    static constexpr ::std::uintptr_t kRva_StepCleanup = 0x17EA0080u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17EA0530u;
    static constexpr int kSlot_TearDown = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugSystems_TypeDefinitionIndex = 10197u;
#pragma pack(push, 1)
class DebugSystems : public ::Entitas::Systems {
public:
    ::System::Diagnostics::Stopwatch* _stopwatch; // 0x30
    ::Il2CppList<::Entitas::VisualDebugging::Unity::SystemInfo*>* _executeSystemInfos; // 0x38
    ::System::String* _name; // 0x40
    ::Il2CppList<::Entitas::VisualDebugging::Unity::SystemInfo*>* _initializeSystemInfos; // 0x48
    ::Il2CppList<::Entitas::VisualDebugging::Unity::SystemInfo*>* _cleanupSystemInfos; // 0x50
    ::Entitas::VisualDebugging::Unity::SystemInfo* _systemInfo; // 0x58
    ::UnityEngine::GameObject* _gameObject; // 0x60
    ::Il2CppList<::Entitas::ISystem*>* _systems; // 0x68
    ::Il2CppList<::Entitas::VisualDebugging::Unity::SystemInfo*>* _tearDownSystemInfos; // 0x70
    ::System::Double _executeDuration; // 0x78
    ::System::Boolean paused; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::System::Double _cleanupDuration; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Entitas::VisualDebugging::Unity::AvgResetInterval* StaticGet_avgResetInterval() noexcept {
        return reinterpret_cast<::Entitas::VisualDebugging::Unity::AvgResetInterval*>(::Il2CppClass::GetStaticFieldFromIndex(DebugSystems_TypeDefinitionIndex, 0x9DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E9EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17EA08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_totalInitializeSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalInitializeSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalInitializeSystemsCount"; using Fn = Fn_get_totalInitializeSystemsCount; };
    ::System::Int32 get_totalInitializeSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALINITIALIZESYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALINITIALIZESYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_totalExecuteSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalExecuteSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalExecuteSystemsCount"; using Fn = Fn_get_totalExecuteSystemsCount; };
    ::System::Int32 get_totalExecuteSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALEXECUTESYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALEXECUTESYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_totalCleanupSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalCleanupSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalCleanupSystemsCount"; using Fn = Fn_get_totalCleanupSystemsCount; };
    ::System::Int32 get_totalCleanupSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALCLEANUPSYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALCLEANUPSYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_totalTearDownSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalTearDownSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalTearDownSystemsCount"; using Fn = Fn_get_totalTearDownSystemsCount; };
    ::System::Int32 get_totalTearDownSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALTEARDOWNSYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALTEARDOWNSYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_totalSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalSystemsCount"; using Fn = Fn_get_totalSystemsCount; };
    ::System::Int32 get_totalSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALSYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TOTALSYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_initializeSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_initializeSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initializeSystemsCount"; using Fn = Fn_get_initializeSystemsCount; };
    ::System::Int32 get_initializeSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_INITIALIZESYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_INITIALIZESYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_executeSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_executeSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_executeSystemsCount"; using Fn = Fn_get_executeSystemsCount; };
    ::System::Int32 get_executeSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTESYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTESYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cleanupSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cleanupSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cleanupSystemsCount"; using Fn = Fn_get_cleanupSystemsCount; };
    ::System::Int32 get_cleanupSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPSYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPSYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tearDownSystemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tearDownSystemsCount { static constexpr ::std::uintptr_t rva = 0x17E9EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tearDownSystemsCount"; using Fn = Fn_get_tearDownSystemsCount; };
    ::System::Int32 get_tearDownSystemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TEARDOWNSYSTEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TEARDOWNSYSTEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x17E9EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x17E9EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_systemInfo = ::Entitas::VisualDebugging::Unity::SystemInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_systemInfo { static constexpr ::std::uintptr_t rva = 0x17E9EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemInfo"; using Fn = Fn_get_systemInfo; };
    ::Entitas::VisualDebugging::Unity::SystemInfo* get_systemInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_SYSTEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::VisualDebugging::Unity::SystemInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_SYSTEMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_executeDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_executeDuration { static constexpr ::std::uintptr_t rva = 0x17E9EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_executeDuration"; using Fn = Fn_get_executeDuration; };
    ::System::Double get_executeDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cleanupDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_cleanupDuration { static constexpr ::std::uintptr_t rva = 0x17E9EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cleanupDuration"; using Fn = Fn_get_cleanupDuration; };
    ::System::Double get_cleanupDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_initializeSystemInfos = ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_initializeSystemInfos { static constexpr ::std::uintptr_t rva = 0x17E9EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initializeSystemInfos"; using Fn = Fn_get_initializeSystemInfos; };
    ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* get_initializeSystemInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_INITIALIZESYSTEMINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_INITIALIZESYSTEMINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_executeSystemInfos = ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_executeSystemInfos { static constexpr ::std::uintptr_t rva = 0x17E9ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_executeSystemInfos"; using Fn = Fn_get_executeSystemInfos; };
    ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* get_executeSystemInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTESYSTEMINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_EXECUTESYSTEMINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cleanupSystemInfos = ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cleanupSystemInfos { static constexpr ::std::uintptr_t rva = 0x17E9ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cleanupSystemInfos"; using Fn = Fn_get_cleanupSystemInfos; };
    ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* get_cleanupSystemInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPSYSTEMINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_CLEANUPSYSTEMINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tearDownSystemInfos = ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tearDownSystemInfos { static constexpr ::std::uintptr_t rva = 0x17E9ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tearDownSystemInfos"; using Fn = Fn_get_tearDownSystemInfos; };
    ::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* get_tearDownSystemInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TEARDOWNSYSTEMINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::VisualDebugging::Unity::SystemInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_GET_TEARDOWNSYSTEMINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_initialize = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_initialize { static constexpr ::std::uintptr_t rva = 0x17E9EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "initialize"; using Fn = Fn_initialize; };
    ::System::Void initialize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::Entitas::Systems* (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x17E9F280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::Entitas::Systems* Add(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::Systems* (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Entitas::Systems* CallVirtual_Add(::Entitas::ISystem* a1) {
        return ::unitysdk::invoke_virtual<::Entitas::Systems*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ResetDurations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDurations { static constexpr ::std::uintptr_t rva = 0x17E9F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDurations"; using Fn = Fn_ResetDurations; };
    ::System::Void ResetDurations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_RESETDURATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_RESETDURATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17E9F8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_INITIALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_INITIALIZE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17E9FC20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x17EA0070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_StepExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StepExecute { static constexpr ::std::uintptr_t rva = 0x17E9FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StepExecute"; using Fn = Fn_StepExecute; };
    ::System::Void StepExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_STEPEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_STEPEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StepCleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StepCleanup { static constexpr ::std::uintptr_t rva = 0x17EA0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StepCleanup"; using Fn = Fn_StepCleanup; };
    ::System::Void StepCleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_STEPCLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_STEPCLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17EA0530u; static constexpr int slot = 12; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_DEBUGSYSTEMS_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugSystems) == 0x90, "DebugSystems size mismatch");
static_assert(offsetof(DebugSystems, _stopwatch) == 0x30, "DebugSystems._stopwatch offset mismatch");
static_assert(offsetof(DebugSystems, _executeSystemInfos) == 0x38, "DebugSystems._executeSystemInfos offset mismatch");
static_assert(offsetof(DebugSystems, _name) == 0x40, "DebugSystems._name offset mismatch");
static_assert(offsetof(DebugSystems, _initializeSystemInfos) == 0x48, "DebugSystems._initializeSystemInfos offset mismatch");
static_assert(offsetof(DebugSystems, _cleanupSystemInfos) == 0x50, "DebugSystems._cleanupSystemInfos offset mismatch");
static_assert(offsetof(DebugSystems, _systemInfo) == 0x58, "DebugSystems._systemInfo offset mismatch");
static_assert(offsetof(DebugSystems, _gameObject) == 0x60, "DebugSystems._gameObject offset mismatch");
static_assert(offsetof(DebugSystems, _systems) == 0x68, "DebugSystems._systems offset mismatch");
static_assert(offsetof(DebugSystems, _tearDownSystemInfos) == 0x70, "DebugSystems._tearDownSystemInfos offset mismatch");
static_assert(offsetof(DebugSystems, _executeDuration) == 0x78, "DebugSystems._executeDuration offset mismatch");
static_assert(offsetof(DebugSystems, paused) == 0x80, "DebugSystems.paused offset mismatch");
static_assert(offsetof(DebugSystems, _cleanupDuration) == 0x88, "DebugSystems._cleanupDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::VisualDebugging::Unity
