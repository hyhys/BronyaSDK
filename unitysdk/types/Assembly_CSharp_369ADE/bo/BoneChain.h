#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BONECHAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD517870)
#define BONECHAIN_GET_MAXDEFORMATIONANGLE_OFFSET UNITYSDK_OFFSET(0xD517860)

namespace offsets {
struct BoneChain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49133u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bones = 0x10u;
    static constexpr ::std::size_t kField_displacementConstraint = 0x18u;
    static constexpr ::std::size_t kField_maxDeformationAngle = 0x1Cu;
    static constexpr ::std::size_t kField_originalLocalPositions = 0x20u;
    static constexpr ::std::size_t kField_originalLocalRotations = 0x28u;
    static constexpr ::std::size_t kField_boneLengths = 0x30u;
    static constexpr ::std::size_t kField_originalBoneLengths = 0x38u;
    static constexpr ::std::size_t kField_velocities = 0x40u;
    static constexpr ::std::size_t kField_positionOffsets = 0x48u;
    static constexpr ::std::size_t kField_rotationOffsets = 0x50u;
    static constexpr ::std::size_t kField_originalDirections = 0x58u;
    static constexpr ::std::size_t kField_swingPhases = 0x60u;
    static constexpr ::std::size_t kField_externalForce = 0x68u;
    static constexpr ::std::size_t kField_externalForceDuration = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD517870u;
    static constexpr ::std::uintptr_t kRva_get_MaxDeformationAngle = 0xD517860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneChain_TypeDefinitionIndex = 49133u;
#pragma pack(push, 1)
class BoneChain : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Transform*>* bones; // 0x10
    ::System::Single displacementConstraint; // 0x18
    ::System::Single maxDeformationAngle; // 0x1C
    ::Il2CppList<::UnityEngine::Vector3>* originalLocalPositions; // 0x20
    ::Il2CppList<::UnityEngine::Quaternion>* originalLocalRotations; // 0x28
    ::Il2CppList<::System::Single>* boneLengths; // 0x30
    ::Il2CppList<::System::Single>* originalBoneLengths; // 0x38
    ::Il2CppList<::UnityEngine::Vector3>* velocities; // 0x40
    ::Il2CppList<::UnityEngine::Vector3>* positionOffsets; // 0x48
    ::Il2CppList<::UnityEngine::Quaternion>* rotationOffsets; // 0x50
    ::Il2CppList<::UnityEngine::Vector3>* originalDirections; // 0x58
    ::Il2CppList<::System::Single>* swingPhases; // 0x60
    ::UnityEngine::Vector3 externalForce; // 0x68
    ::System::Single externalForceDuration; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD517870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONECHAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONECHAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDeformationAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDeformationAngle { static constexpr ::std::uintptr_t rva = 0xD517860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDeformationAngle"; using Fn = Fn_get_MaxDeformationAngle; };
    ::System::Single get_MaxDeformationAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONECHAIN_GET_MAXDEFORMATIONANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONECHAIN_GET_MAXDEFORMATIONANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneChain) == 0x78, "BoneChain size mismatch");
static_assert(offsetof(BoneChain, bones) == 0x10, "BoneChain.bones offset mismatch");
static_assert(offsetof(BoneChain, displacementConstraint) == 0x18, "BoneChain.displacementConstraint offset mismatch");
static_assert(offsetof(BoneChain, maxDeformationAngle) == 0x1C, "BoneChain.maxDeformationAngle offset mismatch");
static_assert(offsetof(BoneChain, originalLocalPositions) == 0x20, "BoneChain.originalLocalPositions offset mismatch");
static_assert(offsetof(BoneChain, originalLocalRotations) == 0x28, "BoneChain.originalLocalRotations offset mismatch");
static_assert(offsetof(BoneChain, boneLengths) == 0x30, "BoneChain.boneLengths offset mismatch");
static_assert(offsetof(BoneChain, originalBoneLengths) == 0x38, "BoneChain.originalBoneLengths offset mismatch");
static_assert(offsetof(BoneChain, velocities) == 0x40, "BoneChain.velocities offset mismatch");
static_assert(offsetof(BoneChain, positionOffsets) == 0x48, "BoneChain.positionOffsets offset mismatch");
static_assert(offsetof(BoneChain, rotationOffsets) == 0x50, "BoneChain.rotationOffsets offset mismatch");
static_assert(offsetof(BoneChain, originalDirections) == 0x58, "BoneChain.originalDirections offset mismatch");
static_assert(offsetof(BoneChain, swingPhases) == 0x60, "BoneChain.swingPhases offset mismatch");
static_assert(offsetof(BoneChain, externalForce) == 0x68, "BoneChain.externalForce offset mismatch");
static_assert(offsetof(BoneChain, externalForceDuration) == 0x74, "BoneChain.externalForceDuration offset mismatch");
UNITYSDK_DIAG_POP
