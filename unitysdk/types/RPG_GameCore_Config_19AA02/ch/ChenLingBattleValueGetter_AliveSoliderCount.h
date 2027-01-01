#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleValueGetter.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingTeamSelectorType.h"

#define RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6488A0)
#define RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F648850)
#define RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6488B0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleValueGetter_AliveSoliderCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16334u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6488A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F648850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6488B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleValueGetter_AliveSoliderCount_TypeDefinitionIndex = 16334u;
#pragma pack(push, 1)
class ChenLingBattleValueGetter_AliveSoliderCount : public ::RPG::GameCore::BaseChenLingBattleValueGetter {
public:
    ::RPG::GameCore::ChenLingTeamSelectorType TeamSelectorType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6488A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleValueGetter_AliveSoliderCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F648850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleValueGetter_AliveSoliderCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleValueGetter_AliveSoliderCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleValueGetter_AliveSoliderCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6488B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleValueGetter_AliveSoliderCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleValueGetter_AliveSoliderCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEVALUEGETTER_ALIVESOLIDERCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleValueGetter_AliveSoliderCount) == 0x18, "ChenLingBattleValueGetter_AliveSoliderCount size mismatch");
static_assert(offsetof(ChenLingBattleValueGetter_AliveSoliderCount, TeamSelectorType) == 0x10, "ChenLingBattleValueGetter_AliveSoliderCount.TeamSelectorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
