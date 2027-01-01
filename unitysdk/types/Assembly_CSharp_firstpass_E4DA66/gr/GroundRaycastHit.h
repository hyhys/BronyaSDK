#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_ISVALIDHIT_OFFSET UNITYSDK_OFFSET(0xC790)
#define ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_ISVALIDHITINTHREAD_OFFSET UNITYSDK_OFFSET(0xC800)
#define ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0xC810)

namespace RootMotion::FinalIK {
namespace offsets {
struct GroundRaycastHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47844u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hit = 0x0u;
    static constexpr ::std::size_t kField_colliderID = 0x4u;
    static constexpr ::std::size_t kField_distance = 0x8u;
    static constexpr ::std::size_t kField_normal = 0xCu;
    static constexpr ::std::size_t kField_point = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_IsValidHit = 0xC790u;
    static constexpr ::std::uintptr_t kRva_get_IsValidHitInThread = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_Collider = 0xC810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroundRaycastHit_TypeDefinitionIndex = 47844u;
#pragma pack(push, 1)
struct GroundRaycastHit {
    ::System::Boolean hit; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 colliderID; // 0x4
    ::System::Single distance; // 0x8
    ::UnityEngine::Vector3 normal; // 0xC
    ::UnityEngine::Vector3 point; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsValidHit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValidHit { static constexpr ::std::uintptr_t rva = 0xC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValidHit"; using Fn = Fn_get_IsValidHit; };
    ::System::Boolean get_IsValidHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_ISVALIDHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_ISVALIDHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValidHitInThread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValidHitInThread { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValidHitInThread"; using Fn = Fn_get_IsValidHitInThread; };
    ::System::Boolean get_IsValidHitInThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_ISVALIDHITINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_ISVALIDHITINTHREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Collider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Collider { static constexpr ::std::uintptr_t rva = 0xC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Collider"; using Fn = Fn_get_Collider; };
    ::UnityEngine::Collider* get_Collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDRAYCASTHIT_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroundRaycastHit) == 0x24, "GroundRaycastHit size mismatch");
static_assert(offsetof(GroundRaycastHit, hit) == 0x0, "GroundRaycastHit.hit offset mismatch");
static_assert(offsetof(GroundRaycastHit, colliderID) == 0x4, "GroundRaycastHit.colliderID offset mismatch");
static_assert(offsetof(GroundRaycastHit, distance) == 0x8, "GroundRaycastHit.distance offset mismatch");
static_assert(offsetof(GroundRaycastHit, normal) == 0xC, "GroundRaycastHit.normal offset mismatch");
static_assert(offsetof(GroundRaycastHit, point) == 0x18, "GroundRaycastHit.point offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
