#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define RPG_CLIENT_CRPNPCSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB686F0)

namespace RPG::Client {
namespace offsets {
struct CRPNPCSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71083u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrowdDensityQuality = 0x10u;
    static constexpr ::std::size_t kField_PedestrianDensityQuality = 0x14u;
    static constexpr ::std::size_t kField_AudienceDensityQuality = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB686F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPNPCSettings_TypeDefinitionIndex = 71083u;
#pragma pack(push, 1)
class CRPNPCSettings : public ::Il2CppObject {
public:
    ::RPG::CustomRP::Quality CrowdDensityQuality; // 0x10
    ::RPG::CustomRP::Quality PedestrianDensityQuality; // 0x14
    ::RPG::CustomRP::Quality AudienceDensityQuality; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB686F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPNPCSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPNPCSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPNPCSettings) == 0x20, "CRPNPCSettings size mismatch");
static_assert(offsetof(CRPNPCSettings, CrowdDensityQuality) == 0x10, "CRPNPCSettings.CrowdDensityQuality offset mismatch");
static_assert(offsetof(CRPNPCSettings, PedestrianDensityQuality) == 0x14, "CRPNPCSettings.PedestrianDensityQuality offset mismatch");
static_assert(offsetof(CRPNPCSettings, AudienceDensityQuality) == 0x18, "CRPNPCSettings.AudienceDensityQuality offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
