#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHHIT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_AI_NAVMESHHIT_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x29C20)
#define UNITYENGINE_AI_NAVMESHHIT_GET_MASK_OFFSET UNITYSDK_OFFSET(0x15E40)
#define UNITYENGINE_AI_NAVMESHHIT_GET_HIT_OFFSET UNITYSDK_OFFSET(0x3F070A0)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5670u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position = 0x0u;
    static constexpr ::std::size_t kField_m_Normal = 0xCu;
    static constexpr ::std::size_t kField_m_Distance = 0x18u;
    static constexpr ::std::size_t kField_m_Mask = 0x1Cu;
    static constexpr ::std::size_t kField_m_Hit = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x1670u;
    static constexpr ::std::uintptr_t kRva_get_distance = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_get_mask = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_get_hit = 0x3F070A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshHit_TypeDefinitionIndex = 5670u;
#pragma pack(push, 1)
struct NavMeshHit {
    ::UnityEngine::Vector3 m_Position; // 0x0
    ::UnityEngine::Vector3 m_Normal; // 0xC
    ::System::Single m_Distance; // 0x18
    ::System::Int32 m_Mask; // 0x1C
    ::System::Int32 m_Hit; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHHIT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHHIT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_distance { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distance"; using Fn = Fn_get_distance; };
    ::System::Single get_distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHHIT_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHHIT_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mask { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mask"; using Fn = Fn_get_mask; };
    ::System::Int32 get_mask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHHIT_GET_MASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHHIT_GET_MASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hit { static constexpr ::std::uintptr_t rva = 0x3F070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hit"; using Fn = Fn_get_hit; };
    ::System::Boolean get_hit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHHIT_GET_HIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHHIT_GET_HIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshHit) == 0x24, "NavMeshHit size mismatch");
static_assert(offsetof(NavMeshHit, m_Position) == 0x0, "NavMeshHit.m_Position offset mismatch");
static_assert(offsetof(NavMeshHit, m_Normal) == 0xC, "NavMeshHit.m_Normal offset mismatch");
static_assert(offsetof(NavMeshHit, m_Distance) == 0x18, "NavMeshHit.m_Distance offset mismatch");
static_assert(offsetof(NavMeshHit, m_Mask) == 0x1C, "NavMeshHit.m_Mask offset mismatch");
static_assert(offsetof(NavMeshHit, m_Hit) == 0x20, "NavMeshHit.m_Hit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
