#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DeformationQuality.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DEFORMATIONSETTINGCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10BC0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__DeformationSettingCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39262u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxZExtent = 0x10u;
    static constexpr ::std::size_t kField_EnableFill = 0x14u;
    static constexpr ::std::size_t kField_FillRate = 0x18u;
    static constexpr ::std::size_t kField_TessRange = 0x1Cu;
    static constexpr ::std::size_t kField_NeedTessTerrainNodeSize = 0x20u;
    static constexpr ::std::size_t kField_NoiseTiling = 0x24u;
    static constexpr ::std::size_t kField_TrailElevation = 0x28u;
    static constexpr ::std::size_t kField_ElevationNoise = 0x2Cu;
    static constexpr ::std::size_t kField_DepressionNoise = 0x30u;
    static constexpr ::std::size_t kField_CloseDeformationTiling = 0x34u;
    static constexpr ::std::size_t kField_DeformationQualitySetting = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__DeformationSettingCollection_TypeDefinitionIndex = 39262u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__DeformationSettingCollection : public ::Il2CppObject {
public:
    ::System::Single MaxZExtent; // 0x10
    ::System::Boolean EnableFill; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single FillRate; // 0x18
    ::System::Single TessRange; // 0x1C
    ::System::Single NeedTessTerrainNodeSize; // 0x20
    ::System::Single NoiseTiling; // 0x24
    ::System::Single TrailElevation; // 0x28
    ::System::Single ElevationNoise; // 0x2C
    ::System::Single DepressionNoise; // 0x30
    ::System::Boolean CloseDeformationTiling; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::DeformationQuality DeformationQualitySetting; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DEFORMATIONSETTINGCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DEFORMATIONSETTINGCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__DeformationSettingCollection) == 0x40, "CRPGraphicsSettingsData__DeformationSettingCollection size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, MaxZExtent) == 0x10, "CRPGraphicsSettingsData__DeformationSettingCollection.MaxZExtent offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, EnableFill) == 0x14, "CRPGraphicsSettingsData__DeformationSettingCollection.EnableFill offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, FillRate) == 0x18, "CRPGraphicsSettingsData__DeformationSettingCollection.FillRate offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, TessRange) == 0x1C, "CRPGraphicsSettingsData__DeformationSettingCollection.TessRange offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, NeedTessTerrainNodeSize) == 0x20, "CRPGraphicsSettingsData__DeformationSettingCollection.NeedTessTerrainNodeSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, NoiseTiling) == 0x24, "CRPGraphicsSettingsData__DeformationSettingCollection.NoiseTiling offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, TrailElevation) == 0x28, "CRPGraphicsSettingsData__DeformationSettingCollection.TrailElevation offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, ElevationNoise) == 0x2C, "CRPGraphicsSettingsData__DeformationSettingCollection.ElevationNoise offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, DepressionNoise) == 0x30, "CRPGraphicsSettingsData__DeformationSettingCollection.DepressionNoise offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, CloseDeformationTiling) == 0x34, "CRPGraphicsSettingsData__DeformationSettingCollection.CloseDeformationTiling offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DeformationSettingCollection, DeformationQualitySetting) == 0x38, "CRPGraphicsSettingsData__DeformationSettingCollection.DeformationQualitySetting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
