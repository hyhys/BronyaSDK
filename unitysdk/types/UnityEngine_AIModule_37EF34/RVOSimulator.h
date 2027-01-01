#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_AI_RVOSIMULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x215538A0)
#define UNITYENGINE_AI_RVOSIMULATOR_INTERNAL_CREATERVOSIMULATOR_OFFSET UNITYSDK_OFFSET(0x215538B0)
#define UNITYENGINE_AI_RVOSIMULATOR_SET_TIMESTEP_OFFSET UNITYSDK_OFFSET(0x215538C0)
#define UNITYENGINE_AI_RVOSIMULATOR_SET_NEIGHBORHEIGHTLIMIT_OFFSET UNITYSDK_OFFSET(0x215538D0)
#define UNITYENGINE_AI_RVOSIMULATOR_SET_ENABLEPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0x215538E0)
#define UNITYENGINE_AI_RVOSIMULATOR_REMOVE_OFFSET UNITYSDK_OFFSET(0x215538F0)
#define UNITYENGINE_AI_RVOSIMULATOR_REGISTERAGENT_OFFSET UNITYSDK_OFFSET(0x21553910)
#define UNITYENGINE_AI_RVOSIMULATOR_UNREGISTERAGENT_OFFSET UNITYSDK_OFFSET(0x21553920)
#define UNITYENGINE_AI_RVOSIMULATOR_ADDOBSTACLE_OFFSET UNITYSDK_OFFSET(0x21553930)
#define UNITYENGINE_AI_RVOSIMULATOR_UNREGISTERALLTYPEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x21553900)
#define UNITYENGINE_AI_RVOSIMULATOR_PROCESSOBSTACLES_OFFSET UNITYSDK_OFFSET(0x21553940)
#define UNITYENGINE_AI_RVOSIMULATOR_SIMULATE_OFFSET UNITYSDK_OFFSET(0x21553950)
#define UNITYENGINE_AI_RVOSIMULATOR_ASYNCSIMULATE_OFFSET UNITYSDK_OFFSET(0x21553960)
#define UNITYENGINE_AI_RVOSIMULATOR_FETCHRESULT_OFFSET UNITYSDK_OFFSET(0x21553970)

namespace UnityEngine::AI {
namespace offsets {
struct RVOSimulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5693u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215538A0u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateRVOSimulator = 0x215538B0u;
    static constexpr ::std::uintptr_t kRva_set_timeStep = 0x215538C0u;
    static constexpr ::std::uintptr_t kRva_set_neighborHeightLimit = 0x215538D0u;
    static constexpr ::std::uintptr_t kRva_set_enablePostProcess = 0x215538E0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x215538F0u;
    static constexpr ::std::uintptr_t kRva_RegisterAgent = 0x21553910u;
    static constexpr ::std::uintptr_t kRva_UnregisterAgent = 0x21553920u;
    static constexpr ::std::uintptr_t kRva_AddObstacle = 0x21553930u;
    static constexpr ::std::uintptr_t kRva_UnRegisterAllTypedInternal = 0x21553900u;
    static constexpr ::std::uintptr_t kRva_ProcessObstacles = 0x21553940u;
    static constexpr ::std::uintptr_t kRva_Simulate = 0x21553950u;
    static constexpr ::std::uintptr_t kRva_AsyncSimulate = 0x21553960u;
    static constexpr ::std::uintptr_t kRva_FetchResult = 0x21553970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RVOSimulator_TypeDefinitionIndex = 5693u;
#pragma pack(push, 1)
class RVOSimulator : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215538A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_CreateRVOSimulator = ::System::Void (*)(::UnityEngine::AI::RVOSimulator*, const ::MethodInfo*);
    struct Hook_Internal_CreateRVOSimulator { static constexpr ::std::uintptr_t rva = 0x215538B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateRVOSimulator"; using Fn = Fn_Internal_CreateRVOSimulator; };
    static ::System::Void Internal_CreateRVOSimulator(::UnityEngine::AI::RVOSimulator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_INTERNAL_CREATERVOSIMULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::RVOSimulator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_INTERNAL_CREATERVOSIMULATOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_timeStep = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_timeStep { static constexpr ::std::uintptr_t rva = 0x215538C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeStep"; using Fn = Fn_set_timeStep; };
    ::System::Void set_timeStep(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_SET_TIMESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_SET_TIMESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_neighborHeightLimit = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_neighborHeightLimit { static constexpr ::std::uintptr_t rva = 0x215538D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_neighborHeightLimit"; using Fn = Fn_set_neighborHeightLimit; };
    ::System::Void set_neighborHeightLimit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_SET_NEIGHBORHEIGHTLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_SET_NEIGHBORHEIGHTLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_enablePostProcess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enablePostProcess { static constexpr ::std::uintptr_t rva = 0x215538E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enablePostProcess"; using Fn = Fn_set_enablePostProcess; };
    ::System::Void set_enablePostProcess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_SET_ENABLEPOSTPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_SET_ENABLEPOSTPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::UnityEngine::AI::ClearFlag, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x215538F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::UnityEngine::AI::ClearFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::ClearFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAgent = ::System::Void (*)(void*, ::UnityEngine::AI::RVOAgent*, const ::MethodInfo*);
    struct Hook_RegisterAgent { static constexpr ::std::uintptr_t rva = 0x21553910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAgent"; using Fn = Fn_RegisterAgent; };
    ::System::Void RegisterAgent(::UnityEngine::AI::RVOAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_REGISTERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::RVOAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_REGISTERAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterAgent = ::System::Void (*)(void*, ::UnityEngine::AI::RVOAgent*, const ::MethodInfo*);
    struct Hook_UnregisterAgent { static constexpr ::std::uintptr_t rva = 0x21553920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterAgent"; using Fn = Fn_UnregisterAgent; };
    ::System::Void UnregisterAgent(::UnityEngine::AI::RVOAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_UNREGISTERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::RVOAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_UNREGISTERAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddObstacle = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_AddObstacle { static constexpr ::std::uintptr_t rva = 0x21553930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddObstacle"; using Fn = Fn_AddObstacle; };
    ::System::Void AddObstacle(::Il2CppArray<::UnityEngine::Vector2>* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_ADDOBSTACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_ADDOBSTACLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterAllTypedInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnRegisterAllTypedInternal { static constexpr ::std::uintptr_t rva = 0x21553900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterAllTypedInternal"; using Fn = Fn_UnRegisterAllTypedInternal; };
    ::System::Void UnRegisterAllTypedInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_UNREGISTERALLTYPEDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_UNREGISTERALLTYPEDINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessObstacles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessObstacles { static constexpr ::std::uintptr_t rva = 0x21553940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessObstacles"; using Fn = Fn_ProcessObstacles; };
    ::System::Void ProcessObstacles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_PROCESSOBSTACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_PROCESSOBSTACLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Simulate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Simulate { static constexpr ::std::uintptr_t rva = 0x21553950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate; };
    ::System::Void Simulate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_SIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_SIMULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncSimulate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncSimulate { static constexpr ::std::uintptr_t rva = 0x21553960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncSimulate"; using Fn = Fn_AsyncSimulate; };
    ::System::Void AsyncSimulate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_ASYNCSIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_ASYNCSIMULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchResult { static constexpr ::std::uintptr_t rva = 0x21553970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchResult"; using Fn = Fn_FetchResult; };
    ::System::Void FetchResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOSIMULATOR_FETCHRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOSIMULATOR_FETCHRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RVOSimulator) == 0x18, "RVOSimulator size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
