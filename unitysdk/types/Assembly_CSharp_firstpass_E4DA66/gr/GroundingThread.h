#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GroundRaycastHit.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/gr/GroundingThread__Pelvis.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0xBA46990)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_ROOTGROUNDED_OFFSET UNITYSDK_OFFSET(0xBA545D0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA545F0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_GETROOTHIT_OFFSET UNITYSDK_OFFSET(0xBA54650)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA4B9F0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_UP_OFFSET UNITYSDK_OFFSET(0xBA54A20)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_FLATTEN_OFFSET UNITYSDK_OFFSET(0xBA56C90)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_GETVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0xBA56F20)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_USEROOTROTATION_OFFSET UNITYSDK_OFFSET(0xBA56910)

namespace RootMotion::FinalIK {
namespace offsets {
struct GroundingThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47857u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_root = 0x10u;
    static constexpr ::std::size_t kField_legs = 0x20u;
    static constexpr ::std::size_t kField_pelvis = 0x28u;
    static constexpr ::std::size_t kField_maxFootRotationRollAngle = 0x58u;
    static constexpr ::std::size_t kField_liftPelvisWeight = 0x5Cu;
    static constexpr ::std::size_t kField_IKRotationWeight = 0x60u;
    static constexpr ::std::size_t kField_deltaRootPosition = 0x64u;
    static constexpr ::std::size_t kField_maxFootUpperRotateRatioCurve = 0x70u;
    static constexpr ::std::size_t kField_maxStep = 0x88u;
    static constexpr ::std::size_t kField_prediction = 0x8Cu;
    static constexpr ::std::size_t kField_footRadius = 0x90u;
    static constexpr ::std::size_t kField_rootSphereCastRadius = 0x94u;
    static constexpr ::std::size_t kField_lastRootPosition = 0x98u;
    static constexpr ::std::size_t kField_pelvisDamper = 0xA4u;
    static constexpr ::std::size_t kField_rootHit = 0xA8u;
    static constexpr ::std::size_t kField_lastRootRotation = 0xCCu;
    static constexpr ::std::size_t kField_deltaRootRotation = 0xDCu;
    static constexpr ::std::size_t kField_useToeBone = 0xECu;
    static constexpr ::std::size_t kField_rotateSolver = 0xEDu;
    static constexpr ::std::size_t kField_bUseStepUp = 0xEEu;
    static constexpr ::std::size_t kField_IsRootMove = 0xEFu;
    static constexpr ::std::size_t kField_IKPositionWeight = 0xF0u;
    static constexpr ::std::size_t kField_lowerPelvisWeight = 0xF4u;
    static constexpr ::std::size_t kField_heightOffset = 0xF8u;
    static constexpr ::std::size_t kField_pelvisSpeed = 0xFCu;
    static constexpr ::std::size_t kField_footRotationSpeed = 0x100u;
    static constexpr ::std::size_t kField_footSpeed = 0x104u;
    static constexpr ::std::size_t kField_layers = 0x108u;
    static constexpr ::std::size_t kField_stayOriginIfNoGround = 0x10Cu;
    static constexpr ::std::size_t kField_isGrounded = 0x10Du;
    static constexpr ::std::size_t kField_maxFootRotationAngle = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA46990u;
    static constexpr ::std::uintptr_t kRva_get_rootGrounded = 0xBA545D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA545F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetRootHit = 0xBA54650u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA4B9F0u;
    static constexpr ::std::uintptr_t kRva_get_up = 0xBA54A20u;
    static constexpr ::std::uintptr_t kRva_Flatten = 0xBA56C90u;
    static constexpr ::std::uintptr_t kRva_GetVerticalOffset = 0xBA56F20u;
    static constexpr ::std::uintptr_t kRva_get_useRootRotation = 0xBA56910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroundingThread_TypeDefinitionIndex = 47857u;
#pragma pack(push, 1)
class GroundingThread : public ::Il2CppObject {
public:
    using Leg = ::RootMotion::FinalIK::GroundingThread__Leg;
    using Pelvis = ::RootMotion::FinalIK::GroundingThread__Pelvis;
    ::RootMotion::IKJob::IKTransformRef root; // 0x10
    ::Il2CppArray<::RootMotion::FinalIK::GroundingThread__Leg>* legs; // 0x20
    ::RootMotion::FinalIK::GroundingThread__Pelvis pelvis; // 0x28
    ::System::Single maxFootRotationRollAngle; // 0x58
    ::System::Single liftPelvisWeight; // 0x5C
    ::System::Single IKRotationWeight; // 0x60
    ::UnityEngine::Vector3 deltaRootPosition; // 0x64
    ::std::uint8_t maxFootUpperRotateRatioCurve[0x18]; // 0x70 (opaque: RootMotion.NativeCurve)
    ::System::Single maxStep; // 0x88
    ::System::Single prediction; // 0x8C
    ::System::Single footRadius; // 0x90
    ::System::Single rootSphereCastRadius; // 0x94
    ::UnityEngine::Vector3 lastRootPosition; // 0x98
    ::System::Single pelvisDamper; // 0xA4
    ::RootMotion::FinalIK::GroundRaycastHit rootHit; // 0xA8
    ::UnityEngine::Quaternion lastRootRotation; // 0xCC
    ::UnityEngine::Quaternion deltaRootRotation; // 0xDC
    ::System::Boolean useToeBone; // 0xEC
    ::System::Boolean rotateSolver; // 0xED
    ::System::Boolean bUseStepUp; // 0xEE
    ::System::Boolean IsRootMove; // 0xEF
    ::System::Single IKPositionWeight; // 0xF0
    ::System::Single lowerPelvisWeight; // 0xF4
    ::System::Single heightOffset; // 0xF8
    ::System::Single pelvisSpeed; // 0xFC
    ::System::Single footRotationSpeed; // 0x100
    ::System::Single footSpeed; // 0x104
    ::UnityEngine::LayerMask layers; // 0x108
    ::System::Boolean stayOriginIfNoGround; // 0x10C
    ::System::Boolean isGrounded; // 0x10D
    ::std::uint8_t _pad_0x10E[0x2];
    ::System::Single maxFootRotationAngle; // 0x110
    ::std::uint8_t _tail_pad_0x114[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA46990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rootGrounded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootGrounded { static constexpr ::std::uintptr_t rva = 0xBA545D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootGrounded"; using Fn = Fn_get_rootGrounded; };
    ::System::Boolean get_rootGrounded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_ROOTGROUNDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_ROOTGROUNDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA545F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRootHit = ::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRootHit { static constexpr ::std::uintptr_t rva = 0xBA54650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootHit"; using Fn = Fn_GetRootHit; };
    ::RootMotion::FinalIK::GroundRaycastHit GetRootHit(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_GETROOTHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RootMotion::FinalIK::GroundRaycastHit (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_GETROOTHIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA4B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_up = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_up { static constexpr ::std::uintptr_t rva = 0xBA54A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_up"; using Fn = Fn_get_up; };
    ::UnityEngine::Vector3 get_up(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_UP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_UP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Flatten = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Flatten { static constexpr ::std::uintptr_t rva = 0xBA56C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flatten"; using Fn = Fn_Flatten; };
    ::UnityEngine::Vector3 Flatten(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_FLATTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_FLATTEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVerticalOffset = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetVerticalOffset { static constexpr ::std::uintptr_t rva = 0xBA56F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVerticalOffset"; using Fn = Fn_GetVerticalOffset; };
    ::System::Single GetVerticalOffset(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_GETVERTICALOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_GETVERTICALOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_useRootRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useRootRotation { static constexpr ::std::uintptr_t rva = 0xBA56910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useRootRotation"; using Fn = Fn_get_useRootRotation; };
    ::System::Boolean get_useRootRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_USEROOTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_GET_USEROOTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroundingThread) == 0x118, "GroundingThread size mismatch");
static_assert(offsetof(GroundingThread, root) == 0x10, "GroundingThread.root offset mismatch");
static_assert(offsetof(GroundingThread, legs) == 0x20, "GroundingThread.legs offset mismatch");
static_assert(offsetof(GroundingThread, pelvis) == 0x28, "GroundingThread.pelvis offset mismatch");
static_assert(offsetof(GroundingThread, maxFootRotationRollAngle) == 0x58, "GroundingThread.maxFootRotationRollAngle offset mismatch");
static_assert(offsetof(GroundingThread, liftPelvisWeight) == 0x5C, "GroundingThread.liftPelvisWeight offset mismatch");
static_assert(offsetof(GroundingThread, IKRotationWeight) == 0x60, "GroundingThread.IKRotationWeight offset mismatch");
static_assert(offsetof(GroundingThread, deltaRootPosition) == 0x64, "GroundingThread.deltaRootPosition offset mismatch");
static_assert(offsetof(GroundingThread, maxFootUpperRotateRatioCurve) == 0x70, "GroundingThread.maxFootUpperRotateRatioCurve offset mismatch");
static_assert(offsetof(GroundingThread, maxStep) == 0x88, "GroundingThread.maxStep offset mismatch");
static_assert(offsetof(GroundingThread, prediction) == 0x8C, "GroundingThread.prediction offset mismatch");
static_assert(offsetof(GroundingThread, footRadius) == 0x90, "GroundingThread.footRadius offset mismatch");
static_assert(offsetof(GroundingThread, rootSphereCastRadius) == 0x94, "GroundingThread.rootSphereCastRadius offset mismatch");
static_assert(offsetof(GroundingThread, lastRootPosition) == 0x98, "GroundingThread.lastRootPosition offset mismatch");
static_assert(offsetof(GroundingThread, pelvisDamper) == 0xA4, "GroundingThread.pelvisDamper offset mismatch");
static_assert(offsetof(GroundingThread, rootHit) == 0xA8, "GroundingThread.rootHit offset mismatch");
static_assert(offsetof(GroundingThread, lastRootRotation) == 0xCC, "GroundingThread.lastRootRotation offset mismatch");
static_assert(offsetof(GroundingThread, deltaRootRotation) == 0xDC, "GroundingThread.deltaRootRotation offset mismatch");
static_assert(offsetof(GroundingThread, useToeBone) == 0xEC, "GroundingThread.useToeBone offset mismatch");
static_assert(offsetof(GroundingThread, rotateSolver) == 0xED, "GroundingThread.rotateSolver offset mismatch");
static_assert(offsetof(GroundingThread, bUseStepUp) == 0xEE, "GroundingThread.bUseStepUp offset mismatch");
static_assert(offsetof(GroundingThread, IsRootMove) == 0xEF, "GroundingThread.IsRootMove offset mismatch");
static_assert(offsetof(GroundingThread, IKPositionWeight) == 0xF0, "GroundingThread.IKPositionWeight offset mismatch");
static_assert(offsetof(GroundingThread, lowerPelvisWeight) == 0xF4, "GroundingThread.lowerPelvisWeight offset mismatch");
static_assert(offsetof(GroundingThread, heightOffset) == 0xF8, "GroundingThread.heightOffset offset mismatch");
static_assert(offsetof(GroundingThread, pelvisSpeed) == 0xFC, "GroundingThread.pelvisSpeed offset mismatch");
static_assert(offsetof(GroundingThread, footRotationSpeed) == 0x100, "GroundingThread.footRotationSpeed offset mismatch");
static_assert(offsetof(GroundingThread, footSpeed) == 0x104, "GroundingThread.footSpeed offset mismatch");
static_assert(offsetof(GroundingThread, layers) == 0x108, "GroundingThread.layers offset mismatch");
static_assert(offsetof(GroundingThread, stayOriginIfNoGround) == 0x10C, "GroundingThread.stayOriginIfNoGround offset mismatch");
static_assert(offsetof(GroundingThread, isGrounded) == 0x10D, "GroundingThread.isGrounded offset mismatch");
static_assert(offsetof(GroundingThread, maxFootRotationAngle) == 0x110, "GroundingThread.maxFootRotationAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
