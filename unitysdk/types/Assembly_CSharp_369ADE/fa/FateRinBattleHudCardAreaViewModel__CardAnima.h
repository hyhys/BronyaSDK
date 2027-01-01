#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleHudCardAreaViewModel__CardCycle_282DF7E4.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDANIMATIONENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xE219F00)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudCardAreaViewModel__CardAnimationEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85594u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Transition = 0x10u;
    static constexpr ::std::size_t kField_State = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE219F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudCardAreaViewModel__CardAnimationEntry_TypeDefinitionIndex = 85594u;
#pragma pack(push, 1)
class FateRinBattleHudCardAreaViewModel__CardAnimationEntry : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* Transition; // 0x10
    ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardCycleAnimationState State; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE219F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDANIMATIONENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::FateRinBattleHudCardAreaViewModel__CardPresentationTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDCARDAREAVIEWMODEL_CARDANIMATIONENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudCardAreaViewModel__CardAnimationEntry) == 0x20, "FateRinBattleHudCardAreaViewModel__CardAnimationEntry size mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardAnimationEntry, Transition) == 0x10, "FateRinBattleHudCardAreaViewModel__CardAnimationEntry.Transition offset mismatch");
static_assert(offsetof(FateRinBattleHudCardAreaViewModel__CardAnimationEntry, State) == 0x18, "FateRinBattleHudCardAreaViewModel__CardAnimationEntry.State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
