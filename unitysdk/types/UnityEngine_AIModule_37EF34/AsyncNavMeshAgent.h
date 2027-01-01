#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/AgentHandle.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/AsyncNavMeshAgent__MotionSnapshot.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_CTOR_OFFSET UNITYSDK_OFFSET(0x215506B0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_CREATEMOTIONSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x215506D0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_AUTOBRAKING_OFFSET UNITYSDK_OFFSET(0x215506E0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x21550740)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x21550790)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_MAXACCELERATION_OFFSET UNITYSDK_OFFSET(0x215507E0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_MAXACCELERATION_OFFSET UNITYSDK_OFFSET(0x21550830)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x21550890)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x215508E0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x21550940)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x215509F0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21550A60)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_OVERRIDEPOSITION_OFFSET UNITYSDK_OFFSET(0x21550B10)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21550B80)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21550C30)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_RECORDSTATE_OFFSET UNITYSDK_OFFSET(0x21550CA0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_RESUMESTATE_OFFSET UNITYSDK_OFFSET(0x21550D40)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_STOP_OFFSET UNITYSDK_OFFSET(0x21550DC0)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_STOP_OFFSET_2 UNITYSDK_OFFSET(0x21550E10)
#define UNITYENGINE_AI_ASYNCNAVMESHAGENT_RESUME_OFFSET UNITYSDK_OFFSET(0x21550F40)

namespace UnityEngine::AI {
namespace offsets {
struct AsyncNavMeshAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5687u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_MotionSnapshot = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215506B0u;
    static constexpr ::std::uintptr_t kRva_CreateMotionSnapshot = 0x215506D0u;
    static constexpr ::std::uintptr_t kRva_set_autoBraking = 0x215506E0u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0x21550740u;
    static constexpr ::std::uintptr_t kRva_get_height = 0x21550790u;
    static constexpr ::std::uintptr_t kRva_get_maxAcceleration = 0x215507E0u;
    static constexpr ::std::uintptr_t kRva_set_maxAcceleration = 0x21550830u;
    static constexpr ::std::uintptr_t kRva_get_maxSpeed = 0x21550890u;
    static constexpr ::std::uintptr_t kRva_set_maxSpeed = 0x215508E0u;
    static constexpr ::std::uintptr_t kRva_get_destination = 0x21550940u;
    static constexpr ::std::uintptr_t kRva_set_destination = 0x215509F0u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x21550A60u;
    static constexpr ::std::uintptr_t kRva_set_overridePosition = 0x21550B10u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x21550B80u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x21550C30u;
    static constexpr ::std::uintptr_t kRva_RecordState = 0x21550CA0u;
    static constexpr ::std::uintptr_t kRva_ResumeState = 0x21550D40u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21550DC0u;
    static constexpr ::std::uintptr_t kRva_Stop_2 = 0x21550E10u;
    static constexpr ::std::uintptr_t kRva_Resume = 0x21550F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncNavMeshAgent_TypeDefinitionIndex = 5687u;
#pragma pack(push, 1)
class AsyncNavMeshAgent : public ::Il2CppObject {
public:
    using MotionSnapshot = ::UnityEngine::AI::AsyncNavMeshAgent__MotionSnapshot;
    ::UnityEngine::AI::AgentHandle m_Handle; // 0x10
    ::UnityEngine::AI::AsyncNavMeshSimulator* m_Owner; // 0x18
    ::UnityEngine::AI::AsyncNavMeshAgent__MotionSnapshot m_MotionSnapshot; // 0x20
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::AI::AsyncNavMeshSimulator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215506B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::AI::AgentHandle a1, ::UnityEngine::AI::AsyncNavMeshSimulator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AgentHandle, ::UnityEngine::AI::AsyncNavMeshSimulator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateMotionSnapshot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMotionSnapshot { static constexpr ::std::uintptr_t rva = 0x215506D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMotionSnapshot"; using Fn = Fn_CreateMotionSnapshot; };
    ::System::Void CreateMotionSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_CREATEMOTIONSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_CREATEMOTIONSNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoBraking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoBraking { static constexpr ::std::uintptr_t rva = 0x215506E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoBraking"; using Fn = Fn_set_autoBraking; };
    ::System::Void set_autoBraking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_AUTOBRAKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_AUTOBRAKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0x21550740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x21550790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Single get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxAcceleration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxAcceleration { static constexpr ::std::uintptr_t rva = 0x215507E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxAcceleration"; using Fn = Fn_get_maxAcceleration; };
    ::System::Single get_maxAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_MAXACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_MAXACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxAcceleration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxAcceleration { static constexpr ::std::uintptr_t rva = 0x21550830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxAcceleration"; using Fn = Fn_set_maxAcceleration; };
    ::System::Void set_maxAcceleration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_MAXACCELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_MAXACCELERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxSpeed { static constexpr ::std::uintptr_t rva = 0x21550890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxSpeed"; using Fn = Fn_get_maxSpeed; };
    ::System::Single get_maxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_MAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_MAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxSpeed { static constexpr ::std::uintptr_t rva = 0x215508E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxSpeed"; using Fn = Fn_set_maxSpeed; };
    ::System::Void set_maxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_MAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_MAXSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_destination = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_destination { static constexpr ::std::uintptr_t rva = 0x21550940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_destination"; using Fn = Fn_get_destination; };
    ::UnityEngine::Vector3 get_destination(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_DESTINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_DESTINATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_destination = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_destination { static constexpr ::std::uintptr_t rva = 0x215509F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_destination"; using Fn = Fn_set_destination; };
    ::System::Void set_destination(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_DESTINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_DESTINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x21550A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overridePosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_overridePosition { static constexpr ::std::uintptr_t rva = 0x21550B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overridePosition"; using Fn = Fn_set_overridePosition; };
    ::System::Void set_overridePosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_OVERRIDEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_OVERRIDEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x21550B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x21550C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordState { static constexpr ::std::uintptr_t rva = 0x21550CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordState"; using Fn = Fn_RecordState; };
    ::System::Void RecordState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_RECORDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_RECORDSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeState { static constexpr ::std::uintptr_t rva = 0x21550D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeState"; using Fn = Fn_ResumeState; };
    ::System::Void ResumeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_RESUMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_RESUMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21550DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop_2 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Stop_2 { static constexpr ::std::uintptr_t rva = 0x21550E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_2; };
    ::System::Void Stop_2(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_STOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_STOP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0x21550F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_ASYNCNAVMESHAGENT_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_ASYNCNAVMESHAGENT_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncNavMeshAgent) == 0x38, "AsyncNavMeshAgent size mismatch");
static_assert(offsetof(AsyncNavMeshAgent, m_Handle) == 0x10, "AsyncNavMeshAgent.m_Handle offset mismatch");
static_assert(offsetof(AsyncNavMeshAgent, m_Owner) == 0x18, "AsyncNavMeshAgent.m_Owner offset mismatch");
static_assert(offsetof(AsyncNavMeshAgent, m_MotionSnapshot) == 0x20, "AsyncNavMeshAgent.m_MotionSnapshot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
