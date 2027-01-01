#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENENLIGHTMANAGER_IRRADIANCECACHE_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56E40)

namespace ScenenLightManager {
namespace offsets {
struct IrradianceCache_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51044u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightQuality = 0x10u;
    static constexpr ::std::size_t kField_VICDataPath = 0x18u;
    static constexpr ::std::size_t kField_ProxyMeshPath = 0x20u;
    static constexpr ::std::size_t kField_CubeSize = 0x28u;
    static constexpr ::std::size_t kField_VICProxyMode = 0x34u;
    static constexpr ::std::size_t kField_BorderFade = 0x38u;
    static constexpr ::std::size_t kField_RoughnessBias = 0x3Cu;
    static constexpr ::std::size_t kField_ApplyAO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IrradianceCache_ExportData_TypeDefinitionIndex = 51044u;
#pragma pack(push, 1)
class IrradianceCache_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::RPG::CustomRP::CustomLightQualityFilter LightQuality; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* VICDataPath; // 0x18
    ::System::String* ProxyMeshPath; // 0x20
    ::UnityEngine::Vector3 CubeSize; // 0x28
    ::System::Int32 VICProxyMode; // 0x34
    ::System::Single BorderFade; // 0x38
    ::System::Single RoughnessBias; // 0x3C
    ::System::Boolean ApplyAO; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_IRRADIANCECACHE_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_IRRADIANCECACHE_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IrradianceCache_ExportData) == 0x48, "IrradianceCache_ExportData size mismatch");
static_assert(offsetof(IrradianceCache_ExportData, LightQuality) == 0x10, "IrradianceCache_ExportData.LightQuality offset mismatch");
static_assert(offsetof(IrradianceCache_ExportData, VICDataPath) == 0x18, "IrradianceCache_ExportData.VICDataPath offset mismatch");
static_assert(offsetof(IrradianceCache_ExportData, ProxyMeshPath) == 0x20, "IrradianceCache_ExportData.ProxyMeshPath offset mismatch");
static_assert(offsetof(IrradianceCache_ExportData, CubeSize) == 0x28, "IrradianceCache_ExportData.CubeSize offset mismatch");
static_assert(offsetof(IrradianceCache_ExportData, VICProxyMode) == 0x34, "IrradianceCache_ExportData.VICProxyMode offset mismatch");
static_assert(offsetof(IrradianceCache_ExportData, BorderFade) == 0x38, "IrradianceCache_ExportData.BorderFade offset mismatch");
static_assert(offsetof(IrradianceCache_ExportData, RoughnessBias) == 0x3C, "IrradianceCache_ExportData.RoughnessBias offset mismatch");
static_assert(offsetof(IrradianceCache_ExportData, ApplyAO) == 0x40, "IrradianceCache_ExportData.ApplyAO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
