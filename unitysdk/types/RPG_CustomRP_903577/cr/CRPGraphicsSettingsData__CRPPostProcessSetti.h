#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CRPPOSTPROCESSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10AC0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__CRPPostProcessSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39246u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOFQuality = 0x10u;
    static constexpr ::std::size_t kField_BloomQuality = 0x14u;
    static constexpr ::std::size_t kField_TAAQuality = 0x18u;
    static constexpr ::std::size_t kField_EnableTAA = 0x1Cu;
    static constexpr ::std::size_t kField_EnableFXAA = 0x1Du;
    static constexpr ::std::size_t kField_EnableLensFlare = 0x1Eu;
    static constexpr ::std::size_t kField_EnableMetalFXSU = 0x1Fu;
    static constexpr ::std::size_t kField_EnableSkillRadialBlur = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__CRPPostProcessSettings_TypeDefinitionIndex = 39246u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__CRPPostProcessSettings : public ::Il2CppObject {
public:
    ::RPG::CustomRP::Quality DOFQuality; // 0x10
    ::RPG::CustomRP::Quality BloomQuality; // 0x14
    ::RPG::CustomRP::Quality TAAQuality; // 0x18
    ::System::Boolean EnableTAA; // 0x1C
    ::System::Boolean EnableFXAA; // 0x1D
    ::System::Boolean EnableLensFlare; // 0x1E
    ::System::Boolean EnableMetalFXSU; // 0x1F
    ::System::Boolean EnableSkillRadialBlur; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CRPPOSTPROCESSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CRPPOSTPROCESSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__CRPPostProcessSettings) == 0x28, "CRPGraphicsSettingsData__CRPPostProcessSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, DOFQuality) == 0x10, "CRPGraphicsSettingsData__CRPPostProcessSettings.DOFQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, BloomQuality) == 0x14, "CRPGraphicsSettingsData__CRPPostProcessSettings.BloomQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, TAAQuality) == 0x18, "CRPGraphicsSettingsData__CRPPostProcessSettings.TAAQuality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, EnableTAA) == 0x1C, "CRPGraphicsSettingsData__CRPPostProcessSettings.EnableTAA offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, EnableFXAA) == 0x1D, "CRPGraphicsSettingsData__CRPPostProcessSettings.EnableFXAA offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, EnableLensFlare) == 0x1E, "CRPGraphicsSettingsData__CRPPostProcessSettings.EnableLensFlare offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, EnableMetalFXSU) == 0x1F, "CRPGraphicsSettingsData__CRPPostProcessSettings.EnableMetalFXSU offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__CRPPostProcessSettings, EnableSkillRadialBlur) == 0x20, "CRPGraphicsSettingsData__CRPPostProcessSettings.EnableSkillRadialBlur offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
