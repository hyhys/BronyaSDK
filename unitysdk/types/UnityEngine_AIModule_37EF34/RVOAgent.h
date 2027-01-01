#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_AI_RVOAGENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21553730)
#define UNITYENGINE_AI_RVOAGENT_INTERNAL_CREATERVOAGENT_OFFSET UNITYSDK_OFFSET(0x21553740)
#define UNITYENGINE_AI_RVOAGENT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21553750)
#define UNITYENGINE_AI_RVOAGENT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x21553790)
#define UNITYENGINE_AI_RVOAGENT_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x215537C0)
#define UNITYENGINE_AI_RVOAGENT_SET_PREFVELOCITY_OFFSET UNITYSDK_OFFSET(0x21553800)
#define UNITYENGINE_AI_RVOAGENT_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x21553830)
#define UNITYENGINE_AI_RVOAGENT_SET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0x21553840)
#define UNITYENGINE_AI_RVOAGENT_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x21553850)
#define UNITYENGINE_AI_RVOAGENT_SET_TIMEHORIZON_OFFSET UNITYSDK_OFFSET(0x21553860)
#define UNITYENGINE_AI_RVOAGENT_SET_TIMEHORIZONOBST_OFFSET UNITYSDK_OFFSET(0x21553870)
#define UNITYENGINE_AI_RVOAGENT_SET_NEIGHBORDIST_OFFSET UNITYSDK_OFFSET(0x21553880)
#define UNITYENGINE_AI_RVOAGENT_SET_MAXNEIGHBORS_OFFSET UNITYSDK_OFFSET(0x21553890)
#define UNITYENGINE_AI_RVOAGENT_GET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x21553780)
#define UNITYENGINE_AI_RVOAGENT_SET_POSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215537B0)
#define UNITYENGINE_AI_RVOAGENT_GET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215537F0)
#define UNITYENGINE_AI_RVOAGENT_SET_PREFVELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21553820)

namespace UnityEngine::AI {
namespace offsets {
struct RVOAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21553730u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateRVOAgent = 0x21553740u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x21553750u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x21553790u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x215537C0u;
    static constexpr ::std::uintptr_t kRva_set_prefVelocity = 0x21553800u;
    static constexpr ::std::uintptr_t kRva_set_height = 0x21553830u;
    static constexpr ::std::uintptr_t kRva_set_maxSpeed = 0x21553840u;
    static constexpr ::std::uintptr_t kRva_set_radius = 0x21553850u;
    static constexpr ::std::uintptr_t kRva_set_timeHorizon = 0x21553860u;
    static constexpr ::std::uintptr_t kRva_set_timeHorizonObst = 0x21553870u;
    static constexpr ::std::uintptr_t kRva_set_neighborDist = 0x21553880u;
    static constexpr ::std::uintptr_t kRva_set_maxNeighbors = 0x21553890u;
    static constexpr ::std::uintptr_t kRva_get_position_Injected = 0x21553780u;
    static constexpr ::std::uintptr_t kRva_set_position_Injected = 0x215537B0u;
    static constexpr ::std::uintptr_t kRva_get_velocity_Injected = 0x215537F0u;
    static constexpr ::std::uintptr_t kRva_set_prefVelocity_Injected = 0x21553820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RVOAgent_TypeDefinitionIndex = 5692u;
#pragma pack(push, 1)
class RVOAgent : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21553730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_CreateRVOAgent = ::System::Void (*)(::UnityEngine::AI::RVOAgent*, const ::MethodInfo*);
    struct Hook_Internal_CreateRVOAgent { static constexpr ::std::uintptr_t rva = 0x21553740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateRVOAgent"; using Fn = Fn_Internal_CreateRVOAgent; };
    static ::System::Void Internal_CreateRVOAgent(::UnityEngine::AI::RVOAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_INTERNAL_CREATERVOAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::RVOAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_INTERNAL_CREATERVOAGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x21553750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector2 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x21553790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x215537C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector2 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_prefVelocity = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_prefVelocity { static constexpr ::std::uintptr_t rva = 0x21553800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_prefVelocity"; using Fn = Fn_set_prefVelocity; };
    ::System::Void set_prefVelocity(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_PREFVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_PREFVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x21553830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_maxSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxSpeed { static constexpr ::std::uintptr_t rva = 0x21553840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxSpeed"; using Fn = Fn_set_maxSpeed; };
    ::System::Void set_maxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_MAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_MAXSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radius { static constexpr ::std::uintptr_t rva = 0x21553850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radius"; using Fn = Fn_set_radius; };
    ::System::Void set_radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_timeHorizon = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_timeHorizon { static constexpr ::std::uintptr_t rva = 0x21553860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeHorizon"; using Fn = Fn_set_timeHorizon; };
    ::System::Void set_timeHorizon(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_TIMEHORIZON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_TIMEHORIZON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_timeHorizonObst = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_timeHorizonObst { static constexpr ::std::uintptr_t rva = 0x21553870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeHorizonObst"; using Fn = Fn_set_timeHorizonObst; };
    ::System::Void set_timeHorizonObst(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_TIMEHORIZONOBST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_TIMEHORIZONOBST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_neighborDist = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_neighborDist { static constexpr ::std::uintptr_t rva = 0x21553880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_neighborDist"; using Fn = Fn_set_neighborDist; };
    ::System::Void set_neighborDist(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_NEIGHBORDIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_NEIGHBORDIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_maxNeighbors = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxNeighbors { static constexpr ::std::uintptr_t rva = 0x21553890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxNeighbors"; using Fn = Fn_set_maxNeighbors; };
    ::System::Void set_maxNeighbors(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_MAXNEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_MAXNEIGHBORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_position_Injected { static constexpr ::std::uintptr_t rva = 0x21553780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position_Injected"; using Fn = Fn_get_position_Injected; };
    ::System::Void get_position_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_GET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_GET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_position_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_position_Injected { static constexpr ::std::uintptr_t rva = 0x215537B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position_Injected"; using Fn = Fn_set_position_Injected; };
    ::System::Void set_position_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_POSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_POSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x215537F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity_Injected"; using Fn = Fn_get_velocity_Injected; };
    ::System::Void get_velocity_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_GET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_GET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_prefVelocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_prefVelocity_Injected { static constexpr ::std::uintptr_t rva = 0x21553820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_prefVelocity_Injected"; using Fn = Fn_set_prefVelocity_Injected; };
    ::System::Void set_prefVelocity_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_RVOAGENT_SET_PREFVELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_RVOAGENT_SET_PREFVELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RVOAgent) == 0x18, "RVOAgent size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
