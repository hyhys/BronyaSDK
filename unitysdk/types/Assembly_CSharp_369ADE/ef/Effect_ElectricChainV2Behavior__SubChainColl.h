#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_ElectricChainV2Behavior__SubChainShap.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Effect_ElectricChainV2Behavior__SubChainCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76938u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_from = 0x0u;
    static constexpr ::std::size_t kField_to = 0x4u;
    static constexpr ::std::size_t kField_rangeOnMainChain = 0x8u;
    static constexpr ::std::size_t kField_length = 0x10u;
    static constexpr ::std::size_t kField_proportion = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainV2Behavior__SubChainCollection_TypeDefinitionIndex = 76938u;
#pragma pack(push, 1)
struct Effect_ElectricChainV2Behavior__SubChainCollection {
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType from; // 0x0
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType to; // 0x4
    ::UnityEngine::Vector2 rangeOnMainChain; // 0x8
    ::UnityEngine::Vector2 length; // 0x10
    ::System::Int32 proportion; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainV2Behavior__SubChainCollection) == 0x1C, "Effect_ElectricChainV2Behavior__SubChainCollection size mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChainCollection, from) == 0x0, "Effect_ElectricChainV2Behavior__SubChainCollection.from offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChainCollection, to) == 0x4, "Effect_ElectricChainV2Behavior__SubChainCollection.to offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChainCollection, rangeOnMainChain) == 0x8, "Effect_ElectricChainV2Behavior__SubChainCollection.rangeOnMainChain offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChainCollection, length) == 0x10, "Effect_ElectricChainV2Behavior__SubChainCollection.length offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior__SubChainCollection, proportion) == 0x18, "Effect_ElectricChainV2Behavior__SubChainCollection.proportion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
