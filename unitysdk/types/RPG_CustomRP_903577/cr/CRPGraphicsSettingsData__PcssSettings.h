#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pc/PcssSampleQuality.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_PCSSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10B10)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__PcssSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39259u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_blockerSearchRadius = 0x14u;
    static constexpr ::std::size_t kField_filterRadius = 0x18u;
    static constexpr ::std::size_t kField_transitionStartDistance = 0x1Cu;
    static constexpr ::std::size_t kField_transitionEndDistance = 0x20u;
    static constexpr ::std::size_t kField_enablePenumbraRamp = 0x24u;
    static constexpr ::std::size_t kField_rampColor0 = 0x28u;
    static constexpr ::std::size_t kField_rampColor1 = 0x38u;
    static constexpr ::std::size_t kField_rampIntensity = 0x48u;
    static constexpr ::std::size_t kField_rampSizeScale = 0x4Cu;
    static constexpr ::std::size_t kField_resolutionScale = 0x50u;
    static constexpr ::std::size_t kField_sampleQuality = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__PcssSettings_TypeDefinitionIndex = 39259u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__PcssSettings : public ::Il2CppObject {
public:
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single blockerSearchRadius; // 0x14
    ::System::Single filterRadius; // 0x18
    ::System::Single transitionStartDistance; // 0x1C
    ::System::Single transitionEndDistance; // 0x20
    ::System::Boolean enablePenumbraRamp; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Color rampColor0; // 0x28
    ::UnityEngine::Color rampColor1; // 0x38
    ::System::Single rampIntensity; // 0x48
    ::System::Single rampSizeScale; // 0x4C
    ::System::Single resolutionScale; // 0x50
    ::UnityEngine::Rendering::PcssSampleQuality sampleQuality; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_PCSSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_PCSSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__PcssSettings) == 0x58, "CRPGraphicsSettingsData__PcssSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, enable) == 0x10, "CRPGraphicsSettingsData__PcssSettings.enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, blockerSearchRadius) == 0x14, "CRPGraphicsSettingsData__PcssSettings.blockerSearchRadius offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, filterRadius) == 0x18, "CRPGraphicsSettingsData__PcssSettings.filterRadius offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, transitionStartDistance) == 0x1C, "CRPGraphicsSettingsData__PcssSettings.transitionStartDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, transitionEndDistance) == 0x20, "CRPGraphicsSettingsData__PcssSettings.transitionEndDistance offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, enablePenumbraRamp) == 0x24, "CRPGraphicsSettingsData__PcssSettings.enablePenumbraRamp offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, rampColor0) == 0x28, "CRPGraphicsSettingsData__PcssSettings.rampColor0 offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, rampColor1) == 0x38, "CRPGraphicsSettingsData__PcssSettings.rampColor1 offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, rampIntensity) == 0x48, "CRPGraphicsSettingsData__PcssSettings.rampIntensity offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, rampSizeScale) == 0x4C, "CRPGraphicsSettingsData__PcssSettings.rampSizeScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, resolutionScale) == 0x50, "CRPGraphicsSettingsData__PcssSettings.resolutionScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__PcssSettings, sampleQuality) == 0x54, "CRPGraphicsSettingsData__PcssSettings.sampleQuality offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
