#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowIntensity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowType.h"

#define RPG_CLIENT_HITTIMESLOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE707420)

namespace RPG::Client {
namespace offsets {
struct HitTimeSlowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62463u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Intensity = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_Curve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE707420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HitTimeSlowConfig_TypeDefinitionIndex = 62463u;
#pragma pack(push, 1)
class HitTimeSlowConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::HitTimeSlowType Type; // 0x10
    ::RPG::GameCore::HitTimeSlowIntensity Intensity; // 0x14
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::NamedCurve* Curve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE707420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HITTIMESLOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HITTIMESLOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HitTimeSlowConfig) == 0x28, "HitTimeSlowConfig size mismatch");
static_assert(offsetof(HitTimeSlowConfig, Type) == 0x10, "HitTimeSlowConfig.Type offset mismatch");
static_assert(offsetof(HitTimeSlowConfig, Intensity) == 0x14, "HitTimeSlowConfig.Intensity offset mismatch");
static_assert(offsetof(HitTimeSlowConfig, Duration) == 0x18, "HitTimeSlowConfig.Duration offset mismatch");
static_assert(offsetof(HitTimeSlowConfig, Curve) == 0x20, "HitTimeSlowConfig.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
