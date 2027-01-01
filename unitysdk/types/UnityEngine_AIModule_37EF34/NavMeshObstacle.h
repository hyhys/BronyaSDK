#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHOBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0x215535B0)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x21553340)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x21553350)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x21553360)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x21553370)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x21553380)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x215533E0)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVING_OFFSET UNITYSDK_OFFSET(0x21553400)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVING_OFFSET UNITYSDK_OFFSET(0x21553410)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVEONLYSTATIONARY_OFFSET UNITYSDK_OFFSET(0x21553420)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVEONLYSTATIONARY_OFFSET UNITYSDK_OFFSET(0x21553430)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVINGMOVETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x21553440)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVINGMOVETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x21553450)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVINGTIMETOSTATIONARY_OFFSET UNITYSDK_OFFSET(0x21553460)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVINGTIMETOSTATIONARY_OFFSET UNITYSDK_OFFSET(0x21553470)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x21553480)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x21553490)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x215534A0)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CENTER_OFFSET UNITYSDK_OFFSET(0x21553500)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x21553520)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x21553580)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_FITEXTENTS_OFFSET UNITYSDK_OFFSET(0x215535A0)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215533D0)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215533F0)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215534F0)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x21553510)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21553570)
#define UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21553590)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshObstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5666u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215535B0u;
    static constexpr ::std::uintptr_t kRva_get_height = 0x21553340u;
    static constexpr ::std::uintptr_t kRva_set_height = 0x21553350u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0x21553360u;
    static constexpr ::std::uintptr_t kRva_set_radius = 0x21553370u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x21553380u;
    static constexpr ::std::uintptr_t kRva_set_velocity = 0x215533E0u;
    static constexpr ::std::uintptr_t kRva_get_carving = 0x21553400u;
    static constexpr ::std::uintptr_t kRva_set_carving = 0x21553410u;
    static constexpr ::std::uintptr_t kRva_get_carveOnlyStationary = 0x21553420u;
    static constexpr ::std::uintptr_t kRva_set_carveOnlyStationary = 0x21553430u;
    static constexpr ::std::uintptr_t kRva_get_carvingMoveThreshold = 0x21553440u;
    static constexpr ::std::uintptr_t kRva_set_carvingMoveThreshold = 0x21553450u;
    static constexpr ::std::uintptr_t kRva_get_carvingTimeToStationary = 0x21553460u;
    static constexpr ::std::uintptr_t kRva_set_carvingTimeToStationary = 0x21553470u;
    static constexpr ::std::uintptr_t kRva_get_shape = 0x21553480u;
    static constexpr ::std::uintptr_t kRva_set_shape = 0x21553490u;
    static constexpr ::std::uintptr_t kRva_get_center = 0x215534A0u;
    static constexpr ::std::uintptr_t kRva_set_center = 0x21553500u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x21553520u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x21553580u;
    static constexpr ::std::uintptr_t kRva_FitExtents = 0x215535A0u;
    static constexpr ::std::uintptr_t kRva_get_velocity_Injected = 0x215533D0u;
    static constexpr ::std::uintptr_t kRva_set_velocity_Injected = 0x215533F0u;
    static constexpr ::std::uintptr_t kRva_get_center_Injected = 0x215534F0u;
    static constexpr ::std::uintptr_t kRva_set_center_Injected = 0x21553510u;
    static constexpr ::std::uintptr_t kRva_get_size_Injected = 0x21553570u;
    static constexpr ::std::uintptr_t kRva_set_size_Injected = 0x21553590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshObstacle_TypeDefinitionIndex = 5666u;
#pragma pack(push, 1)
class NavMeshObstacle : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215535B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x21553340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Single get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x21553350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0x21553360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radius { static constexpr ::std::uintptr_t rva = 0x21553370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radius"; using Fn = Fn_set_radius; };
    ::System::Void set_radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x21553380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_velocity { static constexpr ::std::uintptr_t rva = 0x215533E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity"; using Fn = Fn_set_velocity; };
    ::System::Void set_velocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_VELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_VELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_carving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_carving { static constexpr ::std::uintptr_t rva = 0x21553400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_carving"; using Fn = Fn_get_carving; };
    ::System::Boolean get_carving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_carving = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_carving { static constexpr ::std::uintptr_t rva = 0x21553410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_carving"; using Fn = Fn_set_carving; };
    ::System::Void set_carving(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_carveOnlyStationary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_carveOnlyStationary { static constexpr ::std::uintptr_t rva = 0x21553420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_carveOnlyStationary"; using Fn = Fn_get_carveOnlyStationary; };
    ::System::Boolean get_carveOnlyStationary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVEONLYSTATIONARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVEONLYSTATIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_carveOnlyStationary = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_carveOnlyStationary { static constexpr ::std::uintptr_t rva = 0x21553430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_carveOnlyStationary"; using Fn = Fn_set_carveOnlyStationary; };
    ::System::Void set_carveOnlyStationary(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVEONLYSTATIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVEONLYSTATIONARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_carvingMoveThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_carvingMoveThreshold { static constexpr ::std::uintptr_t rva = 0x21553440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_carvingMoveThreshold"; using Fn = Fn_get_carvingMoveThreshold; };
    ::System::Single get_carvingMoveThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVINGMOVETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVINGMOVETHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_carvingMoveThreshold = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_carvingMoveThreshold { static constexpr ::std::uintptr_t rva = 0x21553450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_carvingMoveThreshold"; using Fn = Fn_set_carvingMoveThreshold; };
    ::System::Void set_carvingMoveThreshold(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVINGMOVETHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVINGMOVETHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_carvingTimeToStationary = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_carvingTimeToStationary { static constexpr ::std::uintptr_t rva = 0x21553460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_carvingTimeToStationary"; using Fn = Fn_get_carvingTimeToStationary; };
    ::System::Single get_carvingTimeToStationary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVINGTIMETOSTATIONARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CARVINGTIMETOSTATIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_carvingTimeToStationary = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_carvingTimeToStationary { static constexpr ::std::uintptr_t rva = 0x21553470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_carvingTimeToStationary"; using Fn = Fn_set_carvingTimeToStationary; };
    ::System::Void set_carvingTimeToStationary(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVINGTIMETOSTATIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CARVINGTIMETOSTATIONARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shape = ::UnityEngine::AI::NavMeshObstacleShape (*)(void*, const ::MethodInfo*);
    struct Hook_get_shape { static constexpr ::std::uintptr_t rva = 0x21553480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shape"; using Fn = Fn_get_shape; };
    ::UnityEngine::AI::NavMeshObstacleShape get_shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshObstacleShape (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shape = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshObstacleShape, const ::MethodInfo*);
    struct Hook_set_shape { static constexpr ::std::uintptr_t rva = 0x21553490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shape"; using Fn = Fn_set_shape; };
    ::System::Void set_shape(::UnityEngine::AI::NavMeshObstacleShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshObstacleShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_center = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_center { static constexpr ::std::uintptr_t rva = 0x215534A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center"; using Fn = Fn_get_center; };
    ::UnityEngine::Vector3 get_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_center = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_center { static constexpr ::std::uintptr_t rva = 0x21553500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center"; using Fn = Fn_set_center; };
    ::System::Void set_center(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x21553520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x21553580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FitExtents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FitExtents { static constexpr ::std::uintptr_t rva = 0x215535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FitExtents"; using Fn = Fn_FitExtents; };
    ::System::Void FitExtents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_FITEXTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_FITEXTENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x215533D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity_Injected"; using Fn = Fn_get_velocity_Injected; };
    ::System::Void get_velocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x215533F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocity_Injected"; using Fn = Fn_set_velocity_Injected; };
    ::System::Void set_velocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_center_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_center_Injected { static constexpr ::std::uintptr_t rva = 0x215534F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_center_Injected"; using Fn = Fn_get_center_Injected; };
    ::System::Void get_center_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_CENTER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_center_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_center_Injected { static constexpr ::std::uintptr_t rva = 0x21553510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_center_Injected"; using Fn = Fn_set_center_Injected; };
    ::System::Void set_center_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_CENTER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_size_Injected { static constexpr ::std::uintptr_t rva = 0x21553570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size_Injected"; using Fn = Fn_get_size_Injected; };
    ::System::Void get_size_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_GET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_size_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_size_Injected { static constexpr ::std::uintptr_t rva = 0x21553590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size_Injected"; using Fn = Fn_set_size_Injected; };
    ::System::Void set_size_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHOBSTACLE_SET_SIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshObstacle) == 0x18, "NavMeshObstacle size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
