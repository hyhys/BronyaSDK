#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define RPG_CLIENT_CRPLIGHTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB686E0)

namespace RPG::Client {
namespace offsets {
struct CRPLightSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71075u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightLevel = 0x10u;
    static constexpr ::std::size_t kField_LightLevelV2 = 0x14u;
    static constexpr ::std::size_t kField_MaxLightCountForEngine = 0x18u;
    static constexpr ::std::size_t kField_MaxLightCountForScript = 0x1Cu;
    static constexpr ::std::size_t kField_UseAO = 0x20u;
    static constexpr ::std::size_t kField_AOQuality = 0x24u;
    static constexpr ::std::size_t kField_EnableHalfAmbientRT = 0x28u;
    static constexpr ::std::size_t kField_SSGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB686E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightSettings_TypeDefinitionIndex = 71075u;
#pragma pack(push, 1)
class CRPLightSettings : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CustomLightQualityFilter LightLevel; // 0x10
    ::RPG::CustomRP::CustomLightQualityFilter LightLevelV2; // 0x14
    ::System::Int32 MaxLightCountForEngine; // 0x18
    ::System::Int32 MaxLightCountForScript; // 0x1C
    ::System::Boolean UseAO; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::CustomRP::Quality AOQuality; // 0x24
    ::System::Boolean EnableHalfAmbientRT; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::CRPSSGIQualitySettings* SSGI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB686E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPLIGHTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPLIGHTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightSettings) == 0x38, "CRPLightSettings size mismatch");
static_assert(offsetof(CRPLightSettings, LightLevel) == 0x10, "CRPLightSettings.LightLevel offset mismatch");
static_assert(offsetof(CRPLightSettings, LightLevelV2) == 0x14, "CRPLightSettings.LightLevelV2 offset mismatch");
static_assert(offsetof(CRPLightSettings, MaxLightCountForEngine) == 0x18, "CRPLightSettings.MaxLightCountForEngine offset mismatch");
static_assert(offsetof(CRPLightSettings, MaxLightCountForScript) == 0x1C, "CRPLightSettings.MaxLightCountForScript offset mismatch");
static_assert(offsetof(CRPLightSettings, UseAO) == 0x20, "CRPLightSettings.UseAO offset mismatch");
static_assert(offsetof(CRPLightSettings, AOQuality) == 0x24, "CRPLightSettings.AOQuality offset mismatch");
static_assert(offsetof(CRPLightSettings, EnableHalfAmbientRT) == 0x28, "CRPLightSettings.EnableHalfAmbientRT offset mismatch");
static_assert(offsetof(CRPLightSettings, SSGI) == 0x30, "CRPLightSettings.SSGI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
