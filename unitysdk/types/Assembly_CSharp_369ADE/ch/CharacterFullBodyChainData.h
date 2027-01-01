#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fu/FullBodyBipedChain.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CHARACTERFULLBODYCHAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD76710)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterFullBodyChainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49842u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_UseLocalCoordinates = 0x11u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x20u;
    static constexpr ::std::size_t kField_TargetCharacterAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_TargetAreaName = 0x30u;
    static constexpr ::std::size_t kField_TargetAnchorName = 0x38u;
    static constexpr ::std::size_t kField_EffectorName = 0x40u;
    static constexpr ::std::size_t kField_ComponentSpacePosition = 0x48u;
    static constexpr ::std::size_t kField_ComponentSpaceRotation = 0x54u;
    static constexpr ::std::size_t kField_AttachBoneName = 0x68u;
    static constexpr ::std::size_t kField_EnableBendGoal = 0x70u;
    static constexpr ::std::size_t kField_BendGoalComponentSpacePosition = 0x74u;
    static constexpr ::std::size_t kField_BipedChain = 0x80u;
    static constexpr ::std::size_t kField_Duration = 0x84u;
    static constexpr ::std::size_t kField_CurveName = 0x88u;
    static constexpr ::std::size_t kField_PositionWeight = 0x90u;
    static constexpr ::std::size_t kField_PositionWeightBlendTime = 0x94u;
    static constexpr ::std::size_t kField_PositionWeightBlendCurveName = 0x98u;
    static constexpr ::std::size_t kField_RotationWeight = 0xA0u;
    static constexpr ::std::size_t kField_RotationWeightBlendTime = 0xA4u;
    static constexpr ::std::size_t kField_RotationWeightBlendCurveName = 0xA8u;
    static constexpr ::std::size_t kField_MappingWeight = 0xB0u;
    static constexpr ::std::size_t kField_MappingWeightBlendTime = 0xB4u;
    static constexpr ::std::size_t kField_MappingWeightBlendCurveName = 0xB8u;
    static constexpr ::std::size_t kField_BendGoalAreaName = 0xC0u;
    static constexpr ::std::size_t kField_BendGoalAnchorName = 0xC8u;
    static constexpr ::std::size_t kField_BendGoalWeight = 0xD0u;
    static constexpr ::std::size_t kField_BendGoalWeightBlendTime = 0xD4u;
    static constexpr ::std::size_t kField_BendGoalBlendCurveName = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD76710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterFullBodyChainData_TypeDefinitionIndex = 49842u;
#pragma pack(push, 1)
class CharacterFullBodyChainData : public ::Il2CppObject {
public:
    ::System::Boolean Enabled; // 0x10
    ::System::Boolean UseLocalCoordinates; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* TargetCharacterUniqueName; // 0x20
    ::System::String* TargetCharacterAttachPoint; // 0x28
    ::System::String* TargetAreaName; // 0x30
    ::System::String* TargetAnchorName; // 0x38
    ::System::String* EffectorName; // 0x40
    ::UnityEngine::Vector3 ComponentSpacePosition; // 0x48
    ::UnityEngine::Quaternion ComponentSpaceRotation; // 0x54
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* AttachBoneName; // 0x68
    ::System::Boolean EnableBendGoal; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::UnityEngine::Vector3 BendGoalComponentSpacePosition; // 0x74
    ::RPG::Client::FullBody::FullBodyBipedChain BipedChain; // 0x80
    ::System::Single Duration; // 0x84
    ::System::String* CurveName; // 0x88
    ::System::Single PositionWeight; // 0x90
    ::System::Single PositionWeightBlendTime; // 0x94
    ::System::String* PositionWeightBlendCurveName; // 0x98
    ::System::Single RotationWeight; // 0xA0
    ::System::Single RotationWeightBlendTime; // 0xA4
    ::System::String* RotationWeightBlendCurveName; // 0xA8
    ::System::Single MappingWeight; // 0xB0
    ::System::Single MappingWeightBlendTime; // 0xB4
    ::System::String* MappingWeightBlendCurveName; // 0xB8
    ::System::String* BendGoalAreaName; // 0xC0
    ::System::String* BendGoalAnchorName; // 0xC8
    ::System::Single BendGoalWeight; // 0xD0
    ::System::Single BendGoalWeightBlendTime; // 0xD4
    ::System::String* BendGoalBlendCurveName; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD76710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERFULLBODYCHAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERFULLBODYCHAINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterFullBodyChainData) == 0xE0, "CharacterFullBodyChainData size mismatch");
static_assert(offsetof(CharacterFullBodyChainData, Enabled) == 0x10, "CharacterFullBodyChainData.Enabled offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, UseLocalCoordinates) == 0x11, "CharacterFullBodyChainData.UseLocalCoordinates offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, CharacterUniqueName) == 0x18, "CharacterFullBodyChainData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, TargetCharacterUniqueName) == 0x20, "CharacterFullBodyChainData.TargetCharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, TargetCharacterAttachPoint) == 0x28, "CharacterFullBodyChainData.TargetCharacterAttachPoint offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, TargetAreaName) == 0x30, "CharacterFullBodyChainData.TargetAreaName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, TargetAnchorName) == 0x38, "CharacterFullBodyChainData.TargetAnchorName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, EffectorName) == 0x40, "CharacterFullBodyChainData.EffectorName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, ComponentSpacePosition) == 0x48, "CharacterFullBodyChainData.ComponentSpacePosition offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, ComponentSpaceRotation) == 0x54, "CharacterFullBodyChainData.ComponentSpaceRotation offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, AttachBoneName) == 0x68, "CharacterFullBodyChainData.AttachBoneName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, EnableBendGoal) == 0x70, "CharacterFullBodyChainData.EnableBendGoal offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, BendGoalComponentSpacePosition) == 0x74, "CharacterFullBodyChainData.BendGoalComponentSpacePosition offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, BipedChain) == 0x80, "CharacterFullBodyChainData.BipedChain offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, Duration) == 0x84, "CharacterFullBodyChainData.Duration offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, CurveName) == 0x88, "CharacterFullBodyChainData.CurveName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, PositionWeight) == 0x90, "CharacterFullBodyChainData.PositionWeight offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, PositionWeightBlendTime) == 0x94, "CharacterFullBodyChainData.PositionWeightBlendTime offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, PositionWeightBlendCurveName) == 0x98, "CharacterFullBodyChainData.PositionWeightBlendCurveName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, RotationWeight) == 0xA0, "CharacterFullBodyChainData.RotationWeight offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, RotationWeightBlendTime) == 0xA4, "CharacterFullBodyChainData.RotationWeightBlendTime offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, RotationWeightBlendCurveName) == 0xA8, "CharacterFullBodyChainData.RotationWeightBlendCurveName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, MappingWeight) == 0xB0, "CharacterFullBodyChainData.MappingWeight offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, MappingWeightBlendTime) == 0xB4, "CharacterFullBodyChainData.MappingWeightBlendTime offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, MappingWeightBlendCurveName) == 0xB8, "CharacterFullBodyChainData.MappingWeightBlendCurveName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, BendGoalAreaName) == 0xC0, "CharacterFullBodyChainData.BendGoalAreaName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, BendGoalAnchorName) == 0xC8, "CharacterFullBodyChainData.BendGoalAnchorName offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, BendGoalWeight) == 0xD0, "CharacterFullBodyChainData.BendGoalWeight offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, BendGoalWeightBlendTime) == 0xD4, "CharacterFullBodyChainData.BendGoalWeightBlendTime offset mismatch");
static_assert(offsetof(CharacterFullBodyChainData, BendGoalBlendCurveName) == 0xD8, "CharacterFullBodyChainData.BendGoalBlendCurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
