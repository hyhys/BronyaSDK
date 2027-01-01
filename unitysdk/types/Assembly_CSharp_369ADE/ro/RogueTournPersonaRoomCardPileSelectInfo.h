#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaRoomCardPile.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF455C90)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILETYPE_OFFSET UNITYSDK_OFFSET(0xF4556C0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SET_PILETYPE_OFFSET UNITYSDK_OFFSET(0xF4556D0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILECARDS_OFFSET UNITYSDK_OFFSET(0xF4556E0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILECARDSCOUNT_OFFSET UNITYSDK_OFFSET(0xF4557F0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xF4559B0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xF4559C0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_CARD_OFFSET UNITYSDK_OFFSET(0xF4559D0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF455BC0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF455CA0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SELECTPILE_OFFSET UNITYSDK_OFFSET(0xF455D00)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SELECTCARDBYINDEX_OFFSET UNITYSDK_OFFSET(0xF455D50)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardPileSelectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76221u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel = 0x10u;
    static constexpr ::std::size_t kField_m_PileType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CardIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF455C90u;
    static constexpr ::std::uintptr_t kRva_get_PileType = 0xF4556C0u;
    static constexpr ::std::uintptr_t kRva_set_PileType = 0xF4556D0u;
    static constexpr ::std::uintptr_t kRva_get_PileCards = 0xF4556E0u;
    static constexpr ::std::uintptr_t kRva_get_PileCardsCount = 0xF4557F0u;
    static constexpr ::std::uintptr_t kRva_get_CardIndex = 0xF4559B0u;
    static constexpr ::std::uintptr_t kRva_set_CardIndex = 0xF4559C0u;
    static constexpr ::std::uintptr_t kRva_get_Card = 0xF4559D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF455BC0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF455CA0u;
    static constexpr ::std::uintptr_t kRva_SelectPile = 0xF455D00u;
    static constexpr ::std::uintptr_t kRva_SelectCardByIndex = 0xF455D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardPileSelectInfo_TypeDefinitionIndex = 76221u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardPileSelectInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournPersonaRoomCardPileViewModel* m_ViewModel; // 0x10
    ::RPG::Client::RogueTournPersonaRoomCardPile m_PileType_k_u_BackingField; // 0x18
    ::System::Int32 m_CardIndex_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF455C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PileType = ::RPG::Client::RogueTournPersonaRoomCardPile (*)(void*, const ::MethodInfo*);
    struct Hook_get_PileType { static constexpr ::std::uintptr_t rva = 0xF4556C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PileType"; using Fn = Fn_get_PileType; };
    ::RPG::Client::RogueTournPersonaRoomCardPile get_PileType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardPile (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PileType = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_set_PileType { static constexpr ::std::uintptr_t rva = 0xF4556D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PileType"; using Fn = Fn_set_PileType; };
    ::System::Void set_PileType(::RPG::Client::RogueTournPersonaRoomCardPile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SET_PILETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SET_PILETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PileCards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PileCards { static constexpr ::std::uintptr_t rva = 0xF4556E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PileCards"; using Fn = Fn_get_PileCards; };
    ::Il2CppObject* get_PileCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILECARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PileCardsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PileCardsCount { static constexpr ::std::uintptr_t rva = 0xF4557F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PileCardsCount"; using Fn = Fn_get_PileCardsCount; };
    ::System::Int32 get_PileCardsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILECARDSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_PILECARDSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardIndex { static constexpr ::std::uintptr_t rva = 0xF4559B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardIndex"; using Fn = Fn_get_CardIndex; };
    ::System::Int32 get_CardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_CARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_CARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CardIndex { static constexpr ::std::uintptr_t rva = 0xF4559C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardIndex"; using Fn = Fn_set_CardIndex; };
    ::System::Void set_CardIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SET_CARDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SET_CARDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Card = ::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Card { static constexpr ::std::uintptr_t rva = 0xF4559D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Card"; using Fn = Fn_get_Card; };
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* get_Card(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_CARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_GET_CARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* (*)(::RPG::Client::RogueTournPersonaRoomCardPileViewModel*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF455BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* Create(::RPG::Client::RogueTournPersonaRoomCardPileViewModel* a1, ::RPG::Client::RogueTournPersonaRoomCardPile a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardPileSelectInfo* (*)(::RPG::Client::RogueTournPersonaRoomCardPileViewModel*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPileViewModel*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF455CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::RPG::Client::RogueTournPersonaRoomCardPileViewModel* a1, ::RPG::Client::RogueTournPersonaRoomCardPile a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPileViewModel*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectPile = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_SelectPile { static constexpr ::std::uintptr_t rva = 0xF455D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPile"; using Fn = Fn_SelectPile; };
    ::System::Void SelectPile(::RPG::Client::RogueTournPersonaRoomCardPile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SELECTPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SELECTPILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectCardByIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SelectCardByIndex { static constexpr ::std::uintptr_t rva = 0xF455D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCardByIndex"; using Fn = Fn_SelectCardByIndex; };
    ::System::Void SelectCardByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SELECTCARDBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILESELECTINFO_SELECTCARDBYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardPileSelectInfo) == 0x20, "RogueTournPersonaRoomCardPileSelectInfo size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileSelectInfo, m_ViewModel) == 0x10, "RogueTournPersonaRoomCardPileSelectInfo.m_ViewModel offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileSelectInfo, m_PileType_k_u_BackingField) == 0x18, "RogueTournPersonaRoomCardPileSelectInfo.m_PileType_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileSelectInfo, m_CardIndex_k_u_BackingField) == 0x1C, "RogueTournPersonaRoomCardPileSelectInfo.m_CardIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
