#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleHudCardAreaViewModel__CardCycle.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONTRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xE21DEB0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel__CardPresentationTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85595u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AddedCardVMs = 0x10u;
    static constexpr ::std::size_t kField_Context = 0x18u;
    static constexpr ::std::size_t kField_AffectedHandCardVMs = 0x20u;
    static constexpr ::std::size_t kField_Role = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE21DEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudCardAreaViewModel__CardPresentationTransition_TypeDefinitionIndex = 85595u;
#pragma pack(push, 1)
class FateRinBattleHudCardAreaViewModel__CardPresentationTransition : public ::Il2CppObject {
public:
    ::Il2CppObject* AddedCardVMs; // 0x10
    ::RPG::Client::FateRin::CardStateChangeContext* Context; // 0x18
    ::Il2CppObject* AffectedHandCardVMs; // 0x20
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole Role; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE21DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::CardStateChangeContext* a1, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONTRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeContext*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationRole, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDPRESENTATIONTRANSITION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudCardAreaViewModel__CardPresentationTransition) == 0x30, "FateRinBattleHudCardAreaViewModel__CardPresentationTransition size mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationTransition, AddedCardVMs) == 0x10, "FateRinBattleHudCardAreaViewModel__CardPresentationTransition.AddedCardVMs offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationTransition, Context) == 0x18, "FateRinBattleHudCardAreaViewModel__CardPresentationTransition.Context offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationTransition, AffectedHandCardVMs) == 0x20, "FateRinBattleHudCardAreaViewModel__CardPresentationTransition.AffectedHandCardVMs offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardPresentationTransition, Role) == 0x28, "FateRinBattleHudCardAreaViewModel__CardPresentationTransition.Role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
