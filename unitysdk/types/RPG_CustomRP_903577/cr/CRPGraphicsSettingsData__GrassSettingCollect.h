#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GRASSSETTINGCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10C10)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__GrassSettingCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39261u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxInstancesPerLeafNode = 0x10u;
    static constexpr ::std::size_t kField_HierachicalTreeSplitFactor = 0x14u;
    static constexpr ::std::size_t kField_MaxInstancesPerLeafNodeNonGrass = 0x18u;
    static constexpr ::std::size_t kField_HierachicalTreeSplitFactorNonGrass = 0x1Cu;
    static constexpr ::std::size_t kField_GrassOcclusionSize = 0x20u;
    static constexpr ::std::size_t kField_EnableInOutFade = 0x24u;
    static constexpr ::std::size_t kField_EnableGrassLodFade = 0x25u;
    static constexpr ::std::size_t kField_EnableGrassGPUDriven = 0x26u;
    static constexpr ::std::size_t kField_EnableGrass = 0x27u;
    static constexpr ::std::size_t kField_OverallDensityFactor = 0x28u;
    static constexpr ::std::size_t kField_EnableGrassDensityReduce = 0x2Cu;
    static constexpr ::std::size_t kField_GrassMaxDistance = 0x30u;
    static constexpr ::std::size_t kField_GrassConstantDensityRangeFactor = 0x34u;
    static constexpr ::std::size_t kField_GrassDensityReduceFactor = 0x38u;
    static constexpr ::std::size_t kField_GrassLodVisible = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__GrassSettingCollection_TypeDefinitionIndex = 39261u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__GrassSettingCollection : public ::Il2CppObject {
public:
    ::System::Int32 MaxInstancesPerLeafNode; // 0x10
    ::System::Int32 HierachicalTreeSplitFactor; // 0x14
    ::System::Int32 MaxInstancesPerLeafNodeNonGrass; // 0x18
    ::System::Int32 HierachicalTreeSplitFactorNonGrass; // 0x1C
    ::System::Single GrassOcclusionSize; // 0x20
    ::System::Boolean EnableInOutFade; // 0x24
    ::System::Boolean EnableGrassLodFade; // 0x25
    ::System::Boolean EnableGrassGPUDriven; // 0x26
    ::System::Boolean EnableGrass; // 0x27
    ::System::Single OverallDensityFactor; // 0x28
    ::System::Boolean EnableGrassDensityReduce; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single GrassMaxDistance; // 0x30
    ::System::Single GrassConstantDensityRangeFactor; // 0x34
    ::System::Single GrassDensityReduceFactor; // 0x38
    ::System::Boolean GrassLodVisible; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GRASSSETTINGCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_GRASSSETTINGCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__GrassSettingCollection) == 0x40, "CRPGraphicsSettingsData__GrassSettingCollection size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, MaxInstancesPerLeafNode) == 0x10, "CRPGraphicsSettingsData__GrassSettingCollection.MaxInstancesPerLeafNode offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, HierachicalTreeSplitFactor) == 0x14, "CRPGraphicsSettingsData__GrassSettingCollection.HierachicalTreeSplitFactor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, MaxInstancesPerLeafNodeNonGrass) == 0x18, "CRPGraphicsSettingsData__GrassSettingCollection.MaxInstancesPerLeafNodeNonGrass offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, HierachicalTreeSplitFactorNonGrass) == 0x1C, "CRPGraphicsSettingsData__GrassSettingCollection.HierachicalTreeSplitFactorNonGrass offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, GrassOcclusionSize) == 0x20, "CRPGraphicsSettingsData__GrassSettingCollection.GrassOcclusionSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, EnableInOutFade) == 0x24, "CRPGraphicsSettingsData__GrassSettingCollection.EnableInOutFade offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, EnableGrassLodFade) == 0x25, "CRPGraphicsSettingsData__GrassSettingCollection.EnableGrassLodFade offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, EnableGrassGPUDriven) == 0x26, "CRPGraphicsSettingsData__GrassSettingCollection.EnableGrassGPUDriven offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, EnableGrass) == 0x27, "CRPGraphicsSettingsData__GrassSettingCollection.EnableGrass offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, OverallDensityFactor) == 0x28, "CRPGraphicsSettingsData__GrassSettingCollection.OverallDensityFactor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, EnableGrassDensityReduce) == 0x2C, "CRPGraphicsSettingsData__GrassSettingCollection.EnableGrassDensityReduce offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, GrassMaxDistance) == 0x30, "CRPGraphicsSettingsData__GrassSettingCollection.GrassMaxDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, GrassConstantDensityRangeFactor) == 0x34, "CRPGraphicsSettingsData__GrassSettingCollection.GrassConstantDensityRangeFactor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, GrassDensityReduceFactor) == 0x38, "CRPGraphicsSettingsData__GrassSettingCollection.GrassDensityReduceFactor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__GrassSettingCollection, GrassLodVisible) == 0x3C, "CRPGraphicsSettingsData__GrassSettingCollection.GrassLodVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
