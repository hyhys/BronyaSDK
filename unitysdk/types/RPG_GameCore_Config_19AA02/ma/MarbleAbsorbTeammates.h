#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_MARBLEABSORBTEAMMATES_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FB030)
#define RPG_GAMECORE_MARBLEABSORBTEAMMATES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FAFE0)
#define RPG_GAMECORE_MARBLEABSORBTEAMMATES_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8FB040)

namespace RPG::GameCore {
namespace offsets {
struct MarbleAbsorbTeammates_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17631u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackFactor = 0x10u;
    static constexpr ::std::size_t kField_AttackFactorDynamic = 0x18u;
    static constexpr ::std::size_t kField_HpFactor = 0x20u;
    static constexpr ::std::size_t kField_HpFactorDynamic = 0x28u;
    static constexpr ::std::size_t kField_RadiusFactor = 0x30u;
    static constexpr ::std::size_t kField_RadiusFactorDynamic = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FB030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FAFE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8FB040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleAbsorbTeammates_TypeDefinitionIndex = 17631u;
#pragma pack(push, 1)
class MarbleAbsorbTeammates : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::System::Single AttackFactor; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* AttackFactorDynamic; // 0x18
    ::System::Single HpFactor; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* HpFactorDynamic; // 0x28
    ::System::Single RadiusFactor; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* RadiusFactorDynamic; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEABSORBTEAMMATES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEABSORBTEAMMATES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAbsorbTeammates**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleAbsorbTeammates** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEABSORBTEAMMATES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAbsorbTeammates**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEABSORBTEAMMATES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAbsorbTeammates*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8FB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleAbsorbTeammates* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEABSORBTEAMMATES_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAbsorbTeammates*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEABSORBTEAMMATES_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleAbsorbTeammates) == 0x40, "MarbleAbsorbTeammates size mismatch");
static_assert(offsetof(MarbleAbsorbTeammates, AttackFactor) == 0x10, "MarbleAbsorbTeammates.AttackFactor offset mismatch");
static_assert(offsetof(MarbleAbsorbTeammates, AttackFactorDynamic) == 0x18, "MarbleAbsorbTeammates.AttackFactorDynamic offset mismatch");
static_assert(offsetof(MarbleAbsorbTeammates, HpFactor) == 0x20, "MarbleAbsorbTeammates.HpFactor offset mismatch");
static_assert(offsetof(MarbleAbsorbTeammates, HpFactorDynamic) == 0x28, "MarbleAbsorbTeammates.HpFactorDynamic offset mismatch");
static_assert(offsetof(MarbleAbsorbTeammates, RadiusFactor) == 0x30, "MarbleAbsorbTeammates.RadiusFactor offset mismatch");
static_assert(offsetof(MarbleAbsorbTeammates, RadiusFactorDynamic) == 0x38, "MarbleAbsorbTeammates.RadiusFactorDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
