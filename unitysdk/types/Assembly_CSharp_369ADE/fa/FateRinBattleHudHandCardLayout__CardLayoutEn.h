#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xF8F20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_CARD_OFFSET UNITYSDK_OFFSET(0x1D30)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0x1D20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_SPREADOFFSET_OFFSET UNITYSDK_OFFSET(0x2580)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinBattleHudHandCardLayout__CardLayoutEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85377u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Card_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Angle_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_SpreadOffset_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8F20u;
    static constexpr ::std::uintptr_t kRva_get_Card = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Angle = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_SpreadOffset = 0x2580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudHandCardLayout__CardLayoutEntry_TypeDefinitionIndex = 85377u;
#pragma pack(push, 1)
struct FateRinBattleHudHandCardLayout__CardLayoutEntry {
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* m_Card_k_u_BackingField; // 0x0
    ::System::Single m_Angle_k_u_BackingField; // 0x8
    ::UnityEngine::Vector2 m_SpreadOffset_k_u_BackingField; // 0xC
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::System::Single a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Card = ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Card { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Card"; using Fn = Fn_get_Card; };
    ::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* get_Card(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_CARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_CARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Angle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Angle { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Angle"; using Fn = Fn_get_Angle; };
    ::System::Single get_Angle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_ANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_ANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpreadOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpreadOffset { static constexpr ::std::uintptr_t rva = 0x2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpreadOffset"; using Fn = Fn_get_SpreadOffset; };
    ::UnityEngine::Vector2 get_SpreadOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_SPREADOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBATTLEHUDHANDCARDLAYOUT_CARDLAYOUTENTRY_GET_SPREADOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudHandCardLayout__CardLayoutEntry) == 0x18, "FateRinBattleHudHandCardLayout__CardLayoutEntry size mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout__CardLayoutEntry, m_Card_k_u_BackingField) == 0x0, "FateRinBattleHudHandCardLayout__CardLayoutEntry.m_Card_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout__CardLayoutEntry, m_Angle_k_u_BackingField) == 0x8, "FateRinBattleHudHandCardLayout__CardLayoutEntry.m_Angle_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudHandCardLayout__CardLayoutEntry, m_SpreadOffset_k_u_BackingField) == 0xC, "FateRinBattleHudHandCardLayout__CardLayoutEntry.m_SpreadOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
