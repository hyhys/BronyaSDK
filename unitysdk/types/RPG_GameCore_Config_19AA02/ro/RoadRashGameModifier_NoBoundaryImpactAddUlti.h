#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DC270)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DC240)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DC280)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10605u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_Speed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DC270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DC240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DC280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy_TypeDefinitionIndex = 10605u;
#pragma pack(push, 1)
class RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::FixPoint Duration; // 0x18
    ::RPG::GameCore::FixPoint Speed; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_NOBOUNDARYIMPACTADDULTIMATEENERGY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy) == 0x28, "RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy size mismatch");
static_assert(offsetof(RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy, Duration) == 0x18, "RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy.Duration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy, Speed) == 0x20, "RoadRashGameModifier_NoBoundaryImpactAddUltimateEnergy.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
