#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SKIRTIKCONFIG_RUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xF50B700)

namespace RPG::Client {
namespace offsets {
struct SkirtIKConfig_Runtime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71528u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkirtConfigEnable = 0x18u;
    static constexpr ::std::size_t kField_SkirtEndDecayRate = 0x1Cu;
    static constexpr ::std::size_t kField_SkirtStartDecayRate = 0x20u;
    static constexpr ::std::size_t kField_minL = 0x24u;
    static constexpr ::std::size_t kField_maxL = 0x34u;
    static constexpr ::std::size_t kField_LMaxWeightAdjust = 0x44u;
    static constexpr ::std::size_t kField_LWeightCurve = 0x48u;
    static constexpr ::std::size_t kField_LSkirtIK = 0x50u;
    static constexpr ::std::size_t kField_minR = 0x58u;
    static constexpr ::std::size_t kField_maxR = 0x68u;
    static constexpr ::std::size_t kField_RMaxWeightAdjust = 0x78u;
    static constexpr ::std::size_t kField_RWeightCurve = 0x80u;
    static constexpr ::std::size_t kField_RSkirtIK = 0x88u;
    static constexpr ::std::size_t kField_HairDecayRate = 0x90u;
    static constexpr ::std::size_t kField_HairStartDecayRate = 0x94u;
    static constexpr ::std::size_t kField_UDRatioCurve = 0x98u;
    static constexpr ::std::size_t kField_LRRatioCurve = 0xA0u;
    static constexpr ::std::size_t kField_HairErrTolerRate = 0xA8u;
    static constexpr ::std::size_t kField_UseNewRotationEvaluateMode = 0xACu;
    static constexpr ::std::size_t kField_AccurateAngleEnable = 0xADu;
    static constexpr ::std::size_t kField_SpecialUpAngle = 0xB0u;
    static constexpr ::std::size_t kField_SpecialDownAngle = 0xBCu;
    static constexpr ::std::size_t kField_SpecialLeftAngle = 0xC8u;
    static constexpr ::std::size_t kField_SpecialRightAngle = 0xD8u;
    static constexpr ::std::size_t kField_HairIKUDAngle = 0xE8u;
    static constexpr ::std::size_t kField_HairIKCentre = 0xF0u;
    static constexpr ::std::size_t kField_HairIKLRAngle = 0xF8u;
    static constexpr ::std::size_t kField_HairBoneData = 0x100u;
    static constexpr ::std::size_t kField_HairIKUp = 0x108u;
    static constexpr ::std::size_t kField_HairIKLeft = 0x110u;
    static constexpr ::std::size_t kField_HairIKRight = 0x118u;
    static constexpr ::std::size_t kField_HairIKDown = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIKConfig_Runtime_TypeDefinitionIndex = 71528u;
#pragma pack(push, 1)
class SkirtIKConfig_Runtime : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean SkirtConfigEnable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single SkirtEndDecayRate; // 0x1C
    ::System::Single SkirtStartDecayRate; // 0x20
    ::UnityEngine::Quaternion minL; // 0x24
    ::UnityEngine::Quaternion maxL; // 0x34
    ::System::Boolean LMaxWeightAdjust; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::AnimationCurve* LWeightCurve; // 0x48
    ::Il2CppArray<::SkirtIK__SkirtIKClass*>* LSkirtIK; // 0x50
    ::UnityEngine::Quaternion minR; // 0x58
    ::UnityEngine::Quaternion maxR; // 0x68
    ::System::Boolean RMaxWeightAdjust; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::UnityEngine::AnimationCurve* RWeightCurve; // 0x80
    ::Il2CppArray<::SkirtIK__SkirtIKClass*>* RSkirtIK; // 0x88
    ::System::Single HairDecayRate; // 0x90
    ::System::Single HairStartDecayRate; // 0x94
    ::UnityEngine::AnimationCurve* UDRatioCurve; // 0x98
    ::UnityEngine::AnimationCurve* LRRatioCurve; // 0xA0
    ::System::Single HairErrTolerRate; // 0xA8
    ::System::Boolean UseNewRotationEvaluateMode; // 0xAC
    ::System::Boolean AccurateAngleEnable; // 0xAD
    ::std::uint8_t _pad_0xAE[0x2];
    ::UnityEngine::Vector3 SpecialUpAngle; // 0xB0
    ::UnityEngine::Vector3 SpecialDownAngle; // 0xBC
    ::UnityEngine::Vector4 SpecialLeftAngle; // 0xC8
    ::UnityEngine::Vector4 SpecialRightAngle; // 0xD8
    ::UnityEngine::Vector2 HairIKUDAngle; // 0xE8
    ::UnityEngine::Vector2 HairIKCentre; // 0xF0
    ::UnityEngine::Vector2 HairIKLRAngle; // 0xF8
    ::Il2CppArray<::SkirtIK__HairBoneDataClass*>* HairBoneData; // 0x100
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKUp; // 0x108
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKLeft; // 0x110
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKRight; // 0x118
    ::Il2CppArray<::SkirtIK__HairIKClass*>* HairIKDown; // 0x120
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKIRTIKCONFIG_RUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKIRTIKCONFIG_RUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIKConfig_Runtime) == 0x128, "SkirtIKConfig_Runtime size mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, SkirtConfigEnable) == 0x18, "SkirtIKConfig_Runtime.SkirtConfigEnable offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, SkirtEndDecayRate) == 0x1C, "SkirtIKConfig_Runtime.SkirtEndDecayRate offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, SkirtStartDecayRate) == 0x20, "SkirtIKConfig_Runtime.SkirtStartDecayRate offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, minL) == 0x24, "SkirtIKConfig_Runtime.minL offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, maxL) == 0x34, "SkirtIKConfig_Runtime.maxL offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, LMaxWeightAdjust) == 0x44, "SkirtIKConfig_Runtime.LMaxWeightAdjust offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, LWeightCurve) == 0x48, "SkirtIKConfig_Runtime.LWeightCurve offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, LSkirtIK) == 0x50, "SkirtIKConfig_Runtime.LSkirtIK offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, minR) == 0x58, "SkirtIKConfig_Runtime.minR offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, maxR) == 0x68, "SkirtIKConfig_Runtime.maxR offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, RMaxWeightAdjust) == 0x78, "SkirtIKConfig_Runtime.RMaxWeightAdjust offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, RWeightCurve) == 0x80, "SkirtIKConfig_Runtime.RWeightCurve offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, RSkirtIK) == 0x88, "SkirtIKConfig_Runtime.RSkirtIK offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairDecayRate) == 0x90, "SkirtIKConfig_Runtime.HairDecayRate offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairStartDecayRate) == 0x94, "SkirtIKConfig_Runtime.HairStartDecayRate offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, UDRatioCurve) == 0x98, "SkirtIKConfig_Runtime.UDRatioCurve offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, LRRatioCurve) == 0xA0, "SkirtIKConfig_Runtime.LRRatioCurve offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairErrTolerRate) == 0xA8, "SkirtIKConfig_Runtime.HairErrTolerRate offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, UseNewRotationEvaluateMode) == 0xAC, "SkirtIKConfig_Runtime.UseNewRotationEvaluateMode offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, AccurateAngleEnable) == 0xAD, "SkirtIKConfig_Runtime.AccurateAngleEnable offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, SpecialUpAngle) == 0xB0, "SkirtIKConfig_Runtime.SpecialUpAngle offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, SpecialDownAngle) == 0xBC, "SkirtIKConfig_Runtime.SpecialDownAngle offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, SpecialLeftAngle) == 0xC8, "SkirtIKConfig_Runtime.SpecialLeftAngle offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, SpecialRightAngle) == 0xD8, "SkirtIKConfig_Runtime.SpecialRightAngle offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairIKUDAngle) == 0xE8, "SkirtIKConfig_Runtime.HairIKUDAngle offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairIKCentre) == 0xF0, "SkirtIKConfig_Runtime.HairIKCentre offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairIKLRAngle) == 0xF8, "SkirtIKConfig_Runtime.HairIKLRAngle offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairBoneData) == 0x100, "SkirtIKConfig_Runtime.HairBoneData offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairIKUp) == 0x108, "SkirtIKConfig_Runtime.HairIKUp offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairIKLeft) == 0x110, "SkirtIKConfig_Runtime.HairIKLeft offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairIKRight) == 0x118, "SkirtIKConfig_Runtime.HairIKRight offset mismatch");
static_assert(offsetof(SkirtIKConfig_Runtime, HairIKDown) == 0x120, "SkirtIKConfig_Runtime.HairIKDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
