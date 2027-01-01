#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RPGGrassSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4286u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxInstancesPerLeafNode = 0x0u;
    static constexpr ::std::size_t kField_HierachicalTreeSplitFactor = 0x4u;
    static constexpr ::std::size_t kField_MaxInstancesPerLeafNodeNonGrass = 0x8u;
    static constexpr ::std::size_t kField_HierachicalTreeSplitFactorNonGrass = 0xCu;
    static constexpr ::std::size_t kField_GrassOcclusionSize = 0x10u;
    static constexpr ::std::size_t kField_EnableInOutFade = 0x14u;
    static constexpr ::std::size_t kField_EnableGrassLodFade = 0x15u;
    static constexpr ::std::size_t kField_EnableGrass = 0x16u;
    static constexpr ::std::size_t kField_OverallDensityFactor = 0x18u;
    static constexpr ::std::size_t kField_EnableGrassDensityReduce = 0x1Cu;
    static constexpr ::std::size_t kField_GrassMaxDistance = 0x20u;
    static constexpr ::std::size_t kField_GrassConstantDensityRangeFactor = 0x24u;
    static constexpr ::std::size_t kField_GrassDensityReduceFactor = 0x28u;
    static constexpr ::std::size_t kField_EnableLodVisible = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGGrassSetting_TypeDefinitionIndex = 4286u;
#pragma pack(push, 1)
struct RPGGrassSetting {
    ::System::Int32 MaxInstancesPerLeafNode; // 0x0
    ::System::Int32 HierachicalTreeSplitFactor; // 0x4
    ::System::Int32 MaxInstancesPerLeafNodeNonGrass; // 0x8
    ::System::Int32 HierachicalTreeSplitFactorNonGrass; // 0xC
    ::System::Single GrassOcclusionSize; // 0x10
    ::System::Boolean EnableInOutFade; // 0x14
    ::System::Boolean EnableGrassLodFade; // 0x15
    ::System::Boolean EnableGrass; // 0x16
    ::std::uint8_t _pad_0x17[0x1];
    ::System::Single OverallDensityFactor; // 0x18
    ::System::Boolean EnableGrassDensityReduce; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single GrassMaxDistance; // 0x20
    ::System::Single GrassConstantDensityRangeFactor; // 0x24
    ::System::Single GrassDensityReduceFactor; // 0x28
    ::System::Boolean EnableLodVisible; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGGrassSetting) == 0x30, "RPGGrassSetting size mismatch");
static_assert(offsetof(RPGGrassSetting, MaxInstancesPerLeafNode) == 0x0, "RPGGrassSetting.MaxInstancesPerLeafNode offset mismatch");
static_assert(offsetof(RPGGrassSetting, HierachicalTreeSplitFactor) == 0x4, "RPGGrassSetting.HierachicalTreeSplitFactor offset mismatch");
static_assert(offsetof(RPGGrassSetting, MaxInstancesPerLeafNodeNonGrass) == 0x8, "RPGGrassSetting.MaxInstancesPerLeafNodeNonGrass offset mismatch");
static_assert(offsetof(RPGGrassSetting, HierachicalTreeSplitFactorNonGrass) == 0xC, "RPGGrassSetting.HierachicalTreeSplitFactorNonGrass offset mismatch");
static_assert(offsetof(RPGGrassSetting, GrassOcclusionSize) == 0x10, "RPGGrassSetting.GrassOcclusionSize offset mismatch");
static_assert(offsetof(RPGGrassSetting, EnableInOutFade) == 0x14, "RPGGrassSetting.EnableInOutFade offset mismatch");
static_assert(offsetof(RPGGrassSetting, EnableGrassLodFade) == 0x15, "RPGGrassSetting.EnableGrassLodFade offset mismatch");
static_assert(offsetof(RPGGrassSetting, EnableGrass) == 0x16, "RPGGrassSetting.EnableGrass offset mismatch");
static_assert(offsetof(RPGGrassSetting, OverallDensityFactor) == 0x18, "RPGGrassSetting.OverallDensityFactor offset mismatch");
static_assert(offsetof(RPGGrassSetting, EnableGrassDensityReduce) == 0x1C, "RPGGrassSetting.EnableGrassDensityReduce offset mismatch");
static_assert(offsetof(RPGGrassSetting, GrassMaxDistance) == 0x20, "RPGGrassSetting.GrassMaxDistance offset mismatch");
static_assert(offsetof(RPGGrassSetting, GrassConstantDensityRangeFactor) == 0x24, "RPGGrassSetting.GrassConstantDensityRangeFactor offset mismatch");
static_assert(offsetof(RPGGrassSetting, GrassDensityReduceFactor) == 0x28, "RPGGrassSetting.GrassDensityReduceFactor offset mismatch");
static_assert(offsetof(RPGGrassSetting, EnableLodVisible) == 0x2C, "RPGGrassSetting.EnableLodVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
