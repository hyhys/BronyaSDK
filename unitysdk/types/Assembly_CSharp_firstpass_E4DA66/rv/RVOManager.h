#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RVO_RVOMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA3DD00)
#define RVO_RVOMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA400F0)
#define RVO_RVOMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA3E070)
#define RVO_RVOMANAGER_SIMULATE_OFFSET UNITYSDK_OFFSET(0xBA3E3D0)
#define RVO_RVOMANAGER_ALLOCAGENT_OFFSET UNITYSDK_OFFSET(0xBA3E890)
#define RVO_RVOMANAGER_RELEASEAGENT_OFFSET UNITYSDK_OFFSET(0xBA3E9D0)
#define RVO_RVOMANAGER_ADDOBSTACLE_OFFSET UNITYSDK_OFFSET(0xBA3EAF0)
#define RVO_RVOMANAGER_PROCESSOBSTACLES_OFFSET UNITYSDK_OFFSET(0xBA40090)
#define RVO_RVOMANAGER_GET_SIMULATOR_OFFSET UNITYSDK_OFFSET(0xBA400E0)

namespace RVO {
namespace offsets {
struct RVOManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47891u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AgentPool = 0x10u;
    static constexpr ::std::size_t kField_m_Simulator = 0x18u;
    static constexpr ::std::size_t kField_m_Agents = 0x20u;
    static constexpr ::std::uint32_t kStatic_InvalidParam = 0x5B40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA3DD00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA400F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA3E070u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Simulate = 0xBA3E3D0u;
    static constexpr ::std::uintptr_t kRva_AllocAgent = 0xBA3E890u;
    static constexpr ::std::uintptr_t kRva_ReleaseAgent = 0xBA3E9D0u;
    static constexpr ::std::uintptr_t kRva_AddObstacle = 0xBA3EAF0u;
    static constexpr ::std::uintptr_t kRva_ProcessObstacles = 0xBA40090u;
    static constexpr ::std::uintptr_t kRva_get_Simulator = 0xBA400E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RVOManager_TypeDefinitionIndex = 47891u;
#pragma pack(push, 1)
class RVOManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RVO::RVOAgent*>* m_AgentPool; // 0x10
    ::RVO::Simulator* m_Simulator; // 0x18
    ::Il2CppList<::RVO::RVOAgent*>* m_Agents; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RVO::RVOAgentParam* StaticGet_InvalidParam() noexcept {
        return reinterpret_cast<::RVO::RVOAgentParam*>(::Il2CppClass::GetStaticFieldFromIndex(RVOManager_TypeDefinitionIndex, 0x5B40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA3DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA3E070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Simulate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Simulate { static constexpr ::std::uintptr_t rva = 0xBA3E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate; };
    ::System::Void Simulate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_SIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_SIMULATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AllocAgent = ::RVO::RVOAgent* (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*);
    struct Hook_AllocAgent { static constexpr ::std::uintptr_t rva = 0xBA3E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocAgent"; using Fn = Fn_AllocAgent; };
    ::RVO::RVOAgent* AllocAgent(::RVO::RVOAgentParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_ALLOCAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RVO::RVOAgent* (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_ALLOCAGENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseAgent = ::System::Void (*)(void*, ::RVO::RVOAgent*, const ::MethodInfo*);
    struct Hook_ReleaseAgent { static constexpr ::std::uintptr_t rva = 0xBA3E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAgent"; using Fn = Fn_ReleaseAgent; };
    ::System::Void ReleaseAgent(::RVO::RVOAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_RELEASEAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::RVOAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_RELEASEAGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddObstacle = ::System::Void (*)(void*, ::RVO::RVOObstacleParam*, const ::MethodInfo*);
    struct Hook_AddObstacle { static constexpr ::std::uintptr_t rva = 0xBA3EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddObstacle"; using Fn = Fn_AddObstacle; };
    ::System::Void AddObstacle(::RVO::RVOObstacleParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_ADDOBSTACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::RVOObstacleParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_ADDOBSTACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessObstacles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessObstacles { static constexpr ::std::uintptr_t rva = 0xBA40090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessObstacles"; using Fn = Fn_ProcessObstacles; };
    ::System::Void ProcessObstacles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_PROCESSOBSTACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_PROCESSOBSTACLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Simulator = ::RVO::Simulator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Simulator { static constexpr ::std::uintptr_t rva = 0xBA400E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Simulator"; using Fn = Fn_get_Simulator; };
    ::RVO::Simulator* get_Simulator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_RVOMANAGER_GET_SIMULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RVO::Simulator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_RVOMANAGER_GET_SIMULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RVOManager) == 0x28, "RVOManager size mismatch");
static_assert(offsetof(RVOManager, m_AgentPool) == 0x10, "RVOManager.m_AgentPool offset mismatch");
static_assert(offsetof(RVOManager, m_Simulator) == 0x18, "RVOManager.m_Simulator offset mismatch");
static_assert(offsetof(RVOManager, m_Agents) == 0x20, "RVOManager.m_Agents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
