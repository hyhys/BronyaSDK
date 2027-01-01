#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowIntensity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HitTimeSlowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HITTIMESLOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85DDB0)
#define RPG_GAMECORE_HITTIMESLOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85DC00)

namespace RPG::GameCore {
namespace offsets {
struct HitTimeSlowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17883u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Intensity = 0x14u;
    static constexpr ::std::size_t kField_CurveName = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85DDB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HitTimeSlowConfig_TypeDefinitionIndex = 17883u;
#pragma pack(push, 1)
class HitTimeSlowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::HitTimeSlowType Type; // 0x10
    ::RPG::GameCore::HitTimeSlowIntensity Intensity; // 0x14
    ::System::String* CurveName; // 0x18
    ::System::Single Duration; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITTIMESLOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITTIMESLOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitTimeSlowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HitTimeSlowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITTIMESLOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitTimeSlowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITTIMESLOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HitTimeSlowConfig) == 0x28, "HitTimeSlowConfig size mismatch");
static_assert(offsetof(HitTimeSlowConfig, Type) == 0x10, "HitTimeSlowConfig.Type offset mismatch");
static_assert(offsetof(HitTimeSlowConfig, Intensity) == 0x14, "HitTimeSlowConfig.Intensity offset mismatch");
static_assert(offsetof(HitTimeSlowConfig, CurveName) == 0x18, "HitTimeSlowConfig.CurveName offset mismatch");
static_assert(offsetof(HitTimeSlowConfig, Duration) == 0x20, "HitTimeSlowConfig.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
