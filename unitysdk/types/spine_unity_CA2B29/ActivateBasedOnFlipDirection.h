#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20EA2F50)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_START_OFFSET UNITYSDK_OFFSET(0x20EA29B0)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20EA2AA0)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_HANDLEFLIP_OFFSET UNITYSDK_OFFSET(0x20EA2C00)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_RESETJOINTPOSITIONS_OFFSET UNITYSDK_OFFSET(0x20EA2CA0)
#define SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_COMPENSATEMOVEMENTAFTERFLIPX_OFFSET UNITYSDK_OFFSET(0x20EA2E00)

namespace Spine::Unity {
namespace offsets {
struct ActivateBasedOnFlipDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46959u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonRenderer = 0x18u;
    static constexpr ::std::size_t kField_skeletonGraphic = 0x20u;
    static constexpr ::std::size_t kField_activeOnNormalX = 0x28u;
    static constexpr ::std::size_t kField_activeOnFlippedX = 0x30u;
    static constexpr ::std::size_t kField_jointsNormalX = 0x38u;
    static constexpr ::std::size_t kField_jointsFlippedX = 0x40u;
    static constexpr ::std::size_t kField_skeletonComponent = 0x48u;
    static constexpr ::std::size_t kField_wasFlippedXBefore = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EA2F50u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20EA29B0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20EA2AA0u;
    static constexpr ::std::uintptr_t kRva_HandleFlip = 0x20EA2C00u;
    static constexpr ::std::uintptr_t kRva_ResetJointPositions = 0x20EA2CA0u;
    static constexpr ::std::uintptr_t kRva_CompensateMovementAfterFlipX = 0x20EA2E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivateBasedOnFlipDirection_TypeDefinitionIndex = 46959u;
#pragma pack(push, 1)
class ActivateBasedOnFlipDirection : public ::UnityEngine::MonoBehaviour {
public:
    ::Spine::Unity::SkeletonRenderer* skeletonRenderer; // 0x18
    ::Spine::Unity::SkeletonGraphic* skeletonGraphic; // 0x20
    ::UnityEngine::GameObject* activeOnNormalX; // 0x28
    ::UnityEngine::GameObject* activeOnFlippedX; // 0x30
    ::Il2CppArray<::UnityEngine::HingeJoint2D*>* jointsNormalX; // 0x38
    ::Il2CppArray<::UnityEngine::HingeJoint2D*>* jointsFlippedX; // 0x40
    ::Spine::Unity::ISkeletonComponent* skeletonComponent; // 0x48
    ::System::Boolean wasFlippedXBefore; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EA2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20EA29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20EA2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleFlip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleFlip { static constexpr ::std::uintptr_t rva = 0x20EA2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleFlip"; using Fn = Fn_HandleFlip; };
    ::System::Void HandleFlip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_HANDLEFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_HANDLEFLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetJointPositions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::HingeJoint2D*>*, const ::MethodInfo*);
    struct Hook_ResetJointPositions { static constexpr ::std::uintptr_t rva = 0x20EA2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetJointPositions"; using Fn = Fn_ResetJointPositions; };
    ::System::Void ResetJointPositions(::Il2CppArray<::UnityEngine::HingeJoint2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_RESETJOINTPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::HingeJoint2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_RESETJOINTPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompensateMovementAfterFlipX = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CompensateMovementAfterFlipX { static constexpr ::std::uintptr_t rva = 0x20EA2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompensateMovementAfterFlipX"; using Fn = Fn_CompensateMovementAfterFlipX; };
    ::System::Void CompensateMovementAfterFlipX(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_COMPENSATEMOVEMENTAFTERFLIPX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ACTIVATEBASEDONFLIPDIRECTION_COMPENSATEMOVEMENTAFTERFLIPX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivateBasedOnFlipDirection) == 0x58, "ActivateBasedOnFlipDirection size mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, skeletonRenderer) == 0x18, "ActivateBasedOnFlipDirection.skeletonRenderer offset mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, skeletonGraphic) == 0x20, "ActivateBasedOnFlipDirection.skeletonGraphic offset mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, activeOnNormalX) == 0x28, "ActivateBasedOnFlipDirection.activeOnNormalX offset mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, activeOnFlippedX) == 0x30, "ActivateBasedOnFlipDirection.activeOnFlippedX offset mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, jointsNormalX) == 0x38, "ActivateBasedOnFlipDirection.jointsNormalX offset mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, jointsFlippedX) == 0x40, "ActivateBasedOnFlipDirection.jointsFlippedX offset mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, skeletonComponent) == 0x48, "ActivateBasedOnFlipDirection.skeletonComponent offset mismatch");
static_assert(offsetof(ActivateBasedOnFlipDirection, wasFlippedXBefore) == 0x50, "ActivateBasedOnFlipDirection.wasFlippedXBefore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
