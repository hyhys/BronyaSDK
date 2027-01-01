#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__DisplaceType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__LineControlMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElectricChain__UpdateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace RPG::Client {
namespace offsets {
struct Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73641u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detail = 0x0u;
    static constexpr ::std::size_t kField_displaceType = 0x4u;
    static constexpr ::std::size_t kField_displacement = 0x8u;
    static constexpr ::std::size_t kField_lineControlMode = 0xCu;
    static constexpr ::std::size_t kField_lineControlConstant = 0x10u;
    static constexpr ::std::size_t kField_lineControlCurve = 0x18u;
    static constexpr ::std::size_t kField_lineControlDistribution = 0x20u;
    static constexpr ::std::size_t kField_lineControlDistributionInverse = 0x30u;
    static constexpr ::std::size_t kField_updateInterval = 0x34u;
    static constexpr ::std::size_t kField_updateType = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport_TypeDefinitionIndex = 73641u;
#pragma pack(push, 1)
struct Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport {
    ::System::Single detail; // 0x0
    ::RPG::Client::ElectricChain__DisplaceType displaceType; // 0x4
    ::System::Single displacement; // 0x8
    ::RPG::Client::ElectricChain__LineControlMode lineControlMode; // 0xC
    ::System::Single lineControlConstant; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::AnimationCurve* lineControlCurve; // 0x18
    ::UnityEngine::Vector4 lineControlDistribution; // 0x20
    ::System::Boolean lineControlDistributionInverse; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single updateInterval; // 0x34
    ::RPG::Client::ElectricChain__UpdateType updateType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport) == 0x40, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport size mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, detail) == 0x0, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.detail offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, displaceType) == 0x4, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.displaceType offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, displacement) == 0x8, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.displacement offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, lineControlMode) == 0xC, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.lineControlMode offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, lineControlConstant) == 0x10, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.lineControlConstant offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, lineControlCurve) == 0x18, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.lineControlCurve offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, lineControlDistribution) == 0x20, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.lineControlDistribution offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, lineControlDistributionInverse) == 0x30, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.lineControlDistributionInverse offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, updateInterval) == 0x34, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.updateInterval offset mismatch");
static_assert(offsetof(Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport, updateType) == 0x38, "Effect_ElectricChainAnimationSupport__ElectricChainAnimationSupport.updateType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
