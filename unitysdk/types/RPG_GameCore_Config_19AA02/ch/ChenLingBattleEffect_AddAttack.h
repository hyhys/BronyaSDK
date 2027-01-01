#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleEffect.h"

#define RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F642FD0)
#define RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F642F80)
#define RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F642FE0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleEffect_AddAttack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16323u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x10u;
    static constexpr ::std::size_t kField_Multipier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F642FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F642F80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F642FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleEffect_AddAttack_TypeDefinitionIndex = 16323u;
#pragma pack(push, 1)
class ChenLingBattleEffect_AddAttack : public ::RPG::GameCore::BaseChenLingBattleEffect {
public:
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Base; // 0x10
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Multipier; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F642FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddAttack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F642F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleEffect_AddAttack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddAttack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddAttack*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F642FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleEffect_AddAttack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleEffect_AddAttack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEEFFECT_ADDATTACK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleEffect_AddAttack) == 0x20, "ChenLingBattleEffect_AddAttack size mismatch");
static_assert(offsetof(ChenLingBattleEffect_AddAttack, Base) == 0x10, "ChenLingBattleEffect_AddAttack.Base offset mismatch");
static_assert(offsetof(ChenLingBattleEffect_AddAttack, Multipier) == 0x18, "ChenLingBattleEffect_AddAttack.Multipier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
