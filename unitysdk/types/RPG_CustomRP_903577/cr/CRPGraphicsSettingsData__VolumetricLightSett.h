#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICLIGHTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10D00)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__VolumetricLightSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39256u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_BilateralWeight = 0x14u;
    static constexpr ::std::size_t kField_ResolutionScale = 0x18u;
    static constexpr ::std::size_t kField_sortingLayer = 0x1Cu;
    static constexpr ::std::size_t kField_orderInLayer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__VolumetricLightSettings_TypeDefinitionIndex = 39256u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__VolumetricLightSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single BilateralWeight; // 0x14
    ::System::Single ResolutionScale; // 0x18
    ::System::Int32 sortingLayer; // 0x1C
    ::System::Int32 orderInLayer; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICLIGHTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICLIGHTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__VolumetricLightSettings) == 0x28, "CRPGraphicsSettingsData__VolumetricLightSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricLightSettings, Enable) == 0x10, "CRPGraphicsSettingsData__VolumetricLightSettings.Enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricLightSettings, BilateralWeight) == 0x14, "CRPGraphicsSettingsData__VolumetricLightSettings.BilateralWeight offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricLightSettings, ResolutionScale) == 0x18, "CRPGraphicsSettingsData__VolumetricLightSettings.ResolutionScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricLightSettings, sortingLayer) == 0x1C, "CRPGraphicsSettingsData__VolumetricLightSettings.sortingLayer offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricLightSettings, orderInLayer) == 0x20, "CRPGraphicsSettingsData__VolumetricLightSettings.orderInLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
