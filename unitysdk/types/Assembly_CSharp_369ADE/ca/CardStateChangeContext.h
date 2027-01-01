#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAddCardReason.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CardStateChangeReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"

#define RPG_CLIENT_FATERIN_CARDSTATECHANGECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE25A700)

namespace RPG::Client::FateRin {
namespace offsets {
struct CardStateChangeContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85307u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AffectedCards = 0x10u;
    static constexpr ::std::size_t kField_AddedCards = 0x18u;
    static constexpr ::std::size_t kField_HandSnapshot = 0x20u;
    static constexpr ::std::size_t kField_AddCardReason = 0x28u;
    static constexpr ::std::size_t kField_ToPile = 0x2Cu;
    static constexpr ::std::size_t kField_FromPile = 0x2Eu;
    static constexpr ::std::size_t kField_DiscardPileVisualOffset = 0x30u;
    static constexpr ::std::size_t kField_Reason = 0x34u;
    static constexpr ::std::size_t kField_DrawPileVisualOffset = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CardStateChangeContext_TypeDefinitionIndex = 85307u;
#pragma pack(push, 1)
class CardStateChangeContext : public ::Il2CppObject {
public:
    ::Il2CppObject* AffectedCards; // 0x10
    ::Il2CppObject* AddedCards; // 0x18
    ::Il2CppObject* HandSnapshot; // 0x20
    ::RPG::Client::FateRin::BattleAddCardReason AddCardReason; // 0x28
    ::RPG::GameCore::FateRinCardPileType ToPile; // 0x2C
    ::RPG::GameCore::FateRinCardPileType FromPile; // 0x2E
    ::System::Int32 DiscardPileVisualOffset; // 0x30
    ::RPG::Client::FateRin::CardStateChangeReason Reason; // 0x34
    ::System::Int32 DrawPileVisualOffset; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeReason, ::Il2CppObject*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::BattleAddCardReason, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::CardStateChangeReason a1, ::Il2CppObject* a2, ::RPG::GameCore::FateRinCardPileType a3, ::RPG::GameCore::FateRinCardPileType a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::RPG::Client::FateRin::BattleAddCardReason a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARDSTATECHANGECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CardStateChangeReason, ::Il2CppObject*, ::RPG::GameCore::FateRinCardPileType, ::RPG::GameCore::FateRinCardPileType, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::FateRin::BattleAddCardReason, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARDSTATECHANGECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CardStateChangeContext) == 0x40, "CardStateChangeContext size mismatch");
static_assert(offsetof(CardStateChangeContext, AffectedCards) == 0x10, "CardStateChangeContext.AffectedCards offset mismatch");
static_assert(offsetof(CardStateChangeContext, AddedCards) == 0x18, "CardStateChangeContext.AddedCards offset mismatch");
static_assert(offsetof(CardStateChangeContext, HandSnapshot) == 0x20, "CardStateChangeContext.HandSnapshot offset mismatch");
static_assert(offsetof(CardStateChangeContext, AddCardReason) == 0x28, "CardStateChangeContext.AddCardReason offset mismatch");
static_assert(offsetof(CardStateChangeContext, ToPile) == 0x2C, "CardStateChangeContext.ToPile offset mismatch");
static_assert(offsetof(CardStateChangeContext, FromPile) == 0x2E, "CardStateChangeContext.FromPile offset mismatch");
static_assert(offsetof(CardStateChangeContext, DiscardPileVisualOffset) == 0x30, "CardStateChangeContext.DiscardPileVisualOffset offset mismatch");
static_assert(offsetof(CardStateChangeContext, Reason) == 0x34, "CardStateChangeContext.Reason offset mismatch");
static_assert(offsetof(CardStateChangeContext, DrawPileVisualOffset) == 0x38, "CardStateChangeContext.DrawPileVisualOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
