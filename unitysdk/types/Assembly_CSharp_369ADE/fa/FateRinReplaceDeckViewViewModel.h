#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE255140)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2552D0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_GET_DECK_OFFSET UNITYSDK_OFFSET(0xE255400)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_SET_DECK_OFFSET UNITYSDK_OFFSET(0xE255410)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinReplaceDeckViewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85880u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Deck_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE255140u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2552D0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_Deck = 0xE255400u;
    static constexpr ::std::uintptr_t kRva_set_Deck = 0xE255410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinReplaceDeckViewViewModel_TypeDefinitionIndex = 85880u;
#pragma pack(push, 1)
class FateRinReplaceDeckViewViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* m_Deck_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HPOCHBIJIHH*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE255140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HPOCHBIJIHH* a1, ::FNMDEKMKEKH* a2, ::KIEIGGGKJOD* a3, ::DEGELHCLDJB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPOCHBIJIHH*, ::FNMDEKMKEKH*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2552D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Deck = ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Deck { static constexpr ::std::uintptr_t rva = 0xE255400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Deck"; using Fn = Fn_get_Deck; };
    ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* get_Deck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_GET_DECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_GET_DECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Deck = ::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*);
    struct Hook_set_Deck { static constexpr ::std::uintptr_t rva = 0xE255410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Deck"; using Fn = Fn_set_Deck; };
    ::System::Void set_Deck(::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_SET_DECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Card::IFateRinCardDeckViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACEDECKVIEWVIEWMODEL_SET_DECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinReplaceDeckViewViewModel) == 0x28, "FateRinReplaceDeckViewViewModel size mismatch");
static_assert(offsetof(FateRinReplaceDeckViewViewModel, m_Deck_k_u_BackingField) == 0x20, "FateRinReplaceDeckViewViewModel.m_Deck_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
