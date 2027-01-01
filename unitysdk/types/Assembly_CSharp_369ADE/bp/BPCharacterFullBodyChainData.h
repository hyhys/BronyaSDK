#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fu/FullBodyBipedChain.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYCHAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD653F0)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCharacterFullBodyChainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50711u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_UseLocalCoordinates = 0x11u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_EffectorName = 0x20u;
    static constexpr ::std::size_t kField_ComponentSpacePosition = 0x28u;
    static constexpr ::std::size_t kField_ComponentSpaceRotation = 0x34u;
    static constexpr ::std::size_t kField_EnableBendGoal = 0x44u;
    static constexpr ::std::size_t kField_BendGoalComponentSpacePosition = 0x48u;
    static constexpr ::std::size_t kField_BipedChain = 0x54u;
    static constexpr ::std::size_t kField_Duration = 0x58u;
    static constexpr ::std::size_t kField_CurveName = 0x60u;
    static constexpr ::std::size_t kField_PositionWeight = 0x68u;
    static constexpr ::std::size_t kField_PositionWeightBlendTime = 0x6Cu;
    static constexpr ::std::size_t kField_PositionWeightBlendCurveName = 0x70u;
    static constexpr ::std::size_t kField_RotationWeight = 0x78u;
    static constexpr ::std::size_t kField_RotationWeightBlendTime = 0x7Cu;
    static constexpr ::std::size_t kField_RotationWeightBlendCurveName = 0x80u;
    static constexpr ::std::size_t kField_MappingWeight = 0x88u;
    static constexpr ::std::size_t kField_MappingWeightBlendTime = 0x8Cu;
    static constexpr ::std::size_t kField_MappingWeightBlendCurveName = 0x90u;
    static constexpr ::std::size_t kField_BendGoalWeight = 0x98u;
    static constexpr ::std::size_t kField_BendGoalWeightBlendTime = 0x9Cu;
    static constexpr ::std::size_t kField_BendGoalBlendCurveName = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD653F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCharacterFullBodyChainData_TypeDefinitionIndex = 50711u;
#pragma pack(push, 1)
class BPCharacterFullBodyChainData : public ::Il2CppObject {
public:
    ::System::Boolean Enabled; // 0x10
    ::System::Boolean UseLocalCoordinates; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* EffectorName; // 0x20
    ::UnityEngine::Vector3 ComponentSpacePosition; // 0x28
    ::UnityEngine::Quaternion ComponentSpaceRotation; // 0x34
    ::System::Boolean EnableBendGoal; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector3 BendGoalComponentSpacePosition; // 0x48
    ::RPG::Client::FullBody::FullBodyBipedChain BipedChain; // 0x54
    ::System::Single Duration; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* CurveName; // 0x60
    ::System::Single PositionWeight; // 0x68
    ::System::Single PositionWeightBlendTime; // 0x6C
    ::System::String* PositionWeightBlendCurveName; // 0x70
    ::System::Single RotationWeight; // 0x78
    ::System::Single RotationWeightBlendTime; // 0x7C
    ::System::String* RotationWeightBlendCurveName; // 0x80
    ::System::Single MappingWeight; // 0x88
    ::System::Single MappingWeightBlendTime; // 0x8C
    ::System::String* MappingWeightBlendCurveName; // 0x90
    ::System::Single BendGoalWeight; // 0x98
    ::System::Single BendGoalWeightBlendTime; // 0x9C
    ::System::String* BendGoalBlendCurveName; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD653F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYCHAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYCHAINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCharacterFullBodyChainData) == 0xA8, "BPCharacterFullBodyChainData size mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, Enabled) == 0x10, "BPCharacterFullBodyChainData.Enabled offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, UseLocalCoordinates) == 0x11, "BPCharacterFullBodyChainData.UseLocalCoordinates offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, CharacterUniqueName) == 0x18, "BPCharacterFullBodyChainData.CharacterUniqueName offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, EffectorName) == 0x20, "BPCharacterFullBodyChainData.EffectorName offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, ComponentSpacePosition) == 0x28, "BPCharacterFullBodyChainData.ComponentSpacePosition offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, ComponentSpaceRotation) == 0x34, "BPCharacterFullBodyChainData.ComponentSpaceRotation offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, EnableBendGoal) == 0x44, "BPCharacterFullBodyChainData.EnableBendGoal offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, BendGoalComponentSpacePosition) == 0x48, "BPCharacterFullBodyChainData.BendGoalComponentSpacePosition offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, BipedChain) == 0x54, "BPCharacterFullBodyChainData.BipedChain offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, Duration) == 0x58, "BPCharacterFullBodyChainData.Duration offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, CurveName) == 0x60, "BPCharacterFullBodyChainData.CurveName offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, PositionWeight) == 0x68, "BPCharacterFullBodyChainData.PositionWeight offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, PositionWeightBlendTime) == 0x6C, "BPCharacterFullBodyChainData.PositionWeightBlendTime offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, PositionWeightBlendCurveName) == 0x70, "BPCharacterFullBodyChainData.PositionWeightBlendCurveName offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, RotationWeight) == 0x78, "BPCharacterFullBodyChainData.RotationWeight offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, RotationWeightBlendTime) == 0x7C, "BPCharacterFullBodyChainData.RotationWeightBlendTime offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, RotationWeightBlendCurveName) == 0x80, "BPCharacterFullBodyChainData.RotationWeightBlendCurveName offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, MappingWeight) == 0x88, "BPCharacterFullBodyChainData.MappingWeight offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, MappingWeightBlendTime) == 0x8C, "BPCharacterFullBodyChainData.MappingWeightBlendTime offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, MappingWeightBlendCurveName) == 0x90, "BPCharacterFullBodyChainData.MappingWeightBlendCurveName offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, BendGoalWeight) == 0x98, "BPCharacterFullBodyChainData.BendGoalWeight offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, BendGoalWeightBlendTime) == 0x9C, "BPCharacterFullBodyChainData.BendGoalWeightBlendTime offset mismatch");
static_assert(offsetof(BPCharacterFullBodyChainData, BendGoalBlendCurveName) == 0xA0, "BPCharacterFullBodyChainData.BendGoalBlendCurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
