#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23D0E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_MASTERIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE23D720)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_MASTERIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE23D730)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_SERVANTIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE23D740)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_SERVANTIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE23D750)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_MASTERUICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE23D760)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_MASTERUICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE23D770)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_SERVANTUICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE23D780)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_SERVANTUICOLORSTATE_OFFSET UNITYSDK_OFFSET(0xE23D790)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_DECKNAME_OFFSET UNITYSDK_OFFSET(0xE23D7A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_DECKNAME_OFFSET UNITYSDK_OFFSET(0xE23D7B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_DECKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xE23D7C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_DECKDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xE23D7D0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinPrepareBattleFriendAreaViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85686u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MasterImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ServantImagePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ServantUIColorState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DeckDescription_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MasterUIColorState_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DeckName_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23D0E0u;
    static constexpr ::std::uintptr_t kRva_get_MasterImagePath = 0xE23D720u;
    static constexpr ::std::uintptr_t kRva_set_MasterImagePath = 0xE23D730u;
    static constexpr ::std::uintptr_t kRva_get_ServantImagePath = 0xE23D740u;
    static constexpr ::std::uintptr_t kRva_set_ServantImagePath = 0xE23D750u;
    static constexpr ::std::uintptr_t kRva_get_MasterUIColorState = 0xE23D760u;
    static constexpr ::std::uintptr_t kRva_set_MasterUIColorState = 0xE23D770u;
    static constexpr ::std::uintptr_t kRva_get_ServantUIColorState = 0xE23D780u;
    static constexpr ::std::uintptr_t kRva_set_ServantUIColorState = 0xE23D790u;
    static constexpr ::std::uintptr_t kRva_get_DeckName = 0xE23D7A0u;
    static constexpr ::std::uintptr_t kRva_set_DeckName = 0xE23D7B0u;
    static constexpr ::std::uintptr_t kRva_get_DeckDescription = 0xE23D7C0u;
    static constexpr ::std::uintptr_t kRva_set_DeckDescription = 0xE23D7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinPrepareBattleFriendAreaViewModel_TypeDefinitionIndex = 85686u;
#pragma pack(push, 1)
class FateRinPrepareBattleFriendAreaViewModel : public ::Il2CppObject {
public:
    ::System::String* m_MasterImagePath_k_u_BackingField; // 0x10
    ::System::String* m_ServantImagePath_k_u_BackingField; // 0x18
    ::System::String* m_ServantUIColorState_k_u_BackingField; // 0x20
    ::System::String* m_DeckDescription_k_u_BackingField; // 0x28
    ::System::String* m_MasterUIColorState_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_DeckName_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HPOCHBIJIHH* a1, ::DEGELHCLDJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPOCHBIJIHH*, ::DEGELHCLDJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MasterImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterImagePath { static constexpr ::std::uintptr_t rva = 0xE23D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterImagePath"; using Fn = Fn_get_MasterImagePath; };
    ::System::String* get_MasterImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_MASTERIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_MASTERIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MasterImagePath { static constexpr ::std::uintptr_t rva = 0xE23D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterImagePath"; using Fn = Fn_set_MasterImagePath; };
    ::System::Void set_MasterImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_MASTERIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_MASTERIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantImagePath { static constexpr ::std::uintptr_t rva = 0xE23D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantImagePath"; using Fn = Fn_get_ServantImagePath; };
    ::System::String* get_ServantImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_SERVANTIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_SERVANTIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ServantImagePath { static constexpr ::std::uintptr_t rva = 0xE23D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantImagePath"; using Fn = Fn_set_ServantImagePath; };
    ::System::Void set_ServantImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_SERVANTIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_SERVANTIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterUIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterUIColorState { static constexpr ::std::uintptr_t rva = 0xE23D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterUIColorState"; using Fn = Fn_get_MasterUIColorState; };
    ::System::String* get_MasterUIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_MASTERUICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_MASTERUICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterUIColorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MasterUIColorState { static constexpr ::std::uintptr_t rva = 0xE23D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterUIColorState"; using Fn = Fn_set_MasterUIColorState; };
    ::System::Void set_MasterUIColorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_MASTERUICOLORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_MASTERUICOLORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantUIColorState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantUIColorState { static constexpr ::std::uintptr_t rva = 0xE23D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantUIColorState"; using Fn = Fn_get_ServantUIColorState; };
    ::System::String* get_ServantUIColorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_SERVANTUICOLORSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_SERVANTUICOLORSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantUIColorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ServantUIColorState { static constexpr ::std::uintptr_t rva = 0xE23D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantUIColorState"; using Fn = Fn_set_ServantUIColorState; };
    ::System::Void set_ServantUIColorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_SERVANTUICOLORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_SERVANTUICOLORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeckName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckName { static constexpr ::std::uintptr_t rva = 0xE23D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeckName"; using Fn = Fn_get_DeckName; };
    ::RPG::Client::TextID get_DeckName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_DECKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_DECKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeckName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DeckName { static constexpr ::std::uintptr_t rva = 0xE23D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeckName"; using Fn = Fn_set_DeckName; };
    ::System::Void set_DeckName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_DECKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_DECKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeckDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckDescription { static constexpr ::std::uintptr_t rva = 0xE23D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeckDescription"; using Fn = Fn_get_DeckDescription; };
    ::System::String* get_DeckDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_DECKDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_GET_DECKDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeckDescription = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DeckDescription { static constexpr ::std::uintptr_t rva = 0xE23D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeckDescription"; using Fn = Fn_set_DeckDescription; };
    ::System::Void set_DeckDescription(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_DECKDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINPREPAREBATTLEFRIENDAREAVIEWMODEL_SET_DECKDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinPrepareBattleFriendAreaViewModel) == 0x48, "FateRinPrepareBattleFriendAreaViewModel size mismatch");
static_assert(offsetof(FateRinPrepareBattleFriendAreaViewModel, m_MasterImagePath_k_u_BackingField) == 0x10, "FateRinPrepareBattleFriendAreaViewModel.m_MasterImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleFriendAreaViewModel, m_ServantImagePath_k_u_BackingField) == 0x18, "FateRinPrepareBattleFriendAreaViewModel.m_ServantImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleFriendAreaViewModel, m_ServantUIColorState_k_u_BackingField) == 0x20, "FateRinPrepareBattleFriendAreaViewModel.m_ServantUIColorState_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleFriendAreaViewModel, m_DeckDescription_k_u_BackingField) == 0x28, "FateRinPrepareBattleFriendAreaViewModel.m_DeckDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleFriendAreaViewModel, m_MasterUIColorState_k_u_BackingField) == 0x30, "FateRinPrepareBattleFriendAreaViewModel.m_MasterUIColorState_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinPrepareBattleFriendAreaViewModel, m_DeckName_k_u_BackingField) == 0x38, "FateRinPrepareBattleFriendAreaViewModel.m_DeckName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
