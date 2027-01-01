#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_CHARACTERBODYCONTROLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD738B0)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterBodyControlData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49819u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_LocalPosition = 0x18u;
    static constexpr ::std::size_t kField_LocalRotation = 0x24u;
    static constexpr ::std::size_t kField_OverrideConfig = 0x34u;
    static constexpr ::std::size_t kField_OverrideTipBoneAttachPoint = 0x38u;
    static constexpr ::std::size_t kField_OverrideSpineNum = 0x40u;
    static constexpr ::std::size_t kField_ShoulderRecoverWeight = 0x44u;
    static constexpr ::std::size_t kField_OverridePelvisMoveCurve = 0x48u;
    static constexpr ::std::size_t kField_PelvisMoveForwardCurve = 0x50u;
    static constexpr ::std::size_t kField_PelvisMoveRightCurve = 0x58u;
    static constexpr ::std::size_t kField_OverrideWeightCurve = 0x60u;
    static constexpr ::std::size_t kField_WeightCurve = 0x68u;
    static constexpr ::std::size_t kField_Duration = 0x70u;
    static constexpr ::std::size_t kField_CurveName = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD738B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterBodyControlData_TypeDefinitionIndex = 49819u;
#pragma pack(push, 1)
class CharacterBodyControlData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::UnityEngine::Vector3 LocalPosition; // 0x18
    ::UnityEngine::Quaternion LocalRotation; // 0x24
    ::System::Boolean OverrideConfig; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::String* OverrideTipBoneAttachPoint; // 0x38
    ::System::Int32 OverrideSpineNum; // 0x40
    ::System::Single ShoulderRecoverWeight; // 0x44
    ::System::Boolean OverridePelvisMoveCurve; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::AnimationCurve* PelvisMoveForwardCurve; // 0x50
    ::UnityEngine::AnimationCurve* PelvisMoveRightCurve; // 0x58
    ::System::Boolean OverrideWeightCurve; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::UnityEngine::AnimationCurve* WeightCurve; // 0x68
    ::System::Single Duration; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* CurveName; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD738B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERBODYCONTROLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERBODYCONTROLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterBodyControlData) == 0x80, "CharacterBodyControlData size mismatch");
static_assert(offsetof(CharacterBodyControlData, CharacterUniqueName) == 0x10, "CharacterBodyControlData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterBodyControlData, LocalPosition) == 0x18, "CharacterBodyControlData.LocalPosition offset mismatch");
static_assert(offsetof(CharacterBodyControlData, LocalRotation) == 0x24, "CharacterBodyControlData.LocalRotation offset mismatch");
static_assert(offsetof(CharacterBodyControlData, OverrideConfig) == 0x34, "CharacterBodyControlData.OverrideConfig offset mismatch");
static_assert(offsetof(CharacterBodyControlData, OverrideTipBoneAttachPoint) == 0x38, "CharacterBodyControlData.OverrideTipBoneAttachPoint offset mismatch");
static_assert(offsetof(CharacterBodyControlData, OverrideSpineNum) == 0x40, "CharacterBodyControlData.OverrideSpineNum offset mismatch");
static_assert(offsetof(CharacterBodyControlData, ShoulderRecoverWeight) == 0x44, "CharacterBodyControlData.ShoulderRecoverWeight offset mismatch");
static_assert(offsetof(CharacterBodyControlData, OverridePelvisMoveCurve) == 0x48, "CharacterBodyControlData.OverridePelvisMoveCurve offset mismatch");
static_assert(offsetof(CharacterBodyControlData, PelvisMoveForwardCurve) == 0x50, "CharacterBodyControlData.PelvisMoveForwardCurve offset mismatch");
static_assert(offsetof(CharacterBodyControlData, PelvisMoveRightCurve) == 0x58, "CharacterBodyControlData.PelvisMoveRightCurve offset mismatch");
static_assert(offsetof(CharacterBodyControlData, OverrideWeightCurve) == 0x60, "CharacterBodyControlData.OverrideWeightCurve offset mismatch");
static_assert(offsetof(CharacterBodyControlData, WeightCurve) == 0x68, "CharacterBodyControlData.WeightCurve offset mismatch");
static_assert(offsetof(CharacterBodyControlData, Duration) == 0x70, "CharacterBodyControlData.Duration offset mismatch");
static_assert(offsetof(CharacterBodyControlData, CurveName) == 0x78, "CharacterBodyControlData.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
