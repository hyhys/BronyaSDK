#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF43C970)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF43CFD0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCFULL_OFFSET UNITYSDK_OFFSET(0xF43E1F0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCADDCARD_OFFSET UNITYSDK_OFFSET(0xF454AF0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCREMOVECARD_OFFSET UNITYSDK_OFFSET(0xF454C50)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCUPDATECARD_OFFSET UNITYSDK_OFFSET(0xF454D20)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCBELONGPILE_OFFSET UNITYSDK_OFFSET(0xF454DD0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCATTRIBUTEMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF454E30)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCROOMCARDLIMITCOUNT_OFFSET UNITYSDK_OFFSET(0xF454EA0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETCARD_OFFSET UNITYSDK_OFFSET(0xF453530)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETDRAWPILECARDS_OFFSET UNITYSDK_OFFSET(0xF454F10)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETDISCARDPILECARDS_OFFSET UNITYSDK_OFFSET(0xF4550D0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCBELONGPILE_OFFSET_2 UNITYSDK_OFFSET(0xF4544E0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETCARDSBYPILE_OFFSET UNITYSDK_OFFSET(0xF454F60)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCATTRIBUTEMAXCOUNT_OFFSET_2 UNITYSDK_OFFSET(0xF454A40)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCROOMCARDLIMITCOUNT_OFFSET_2 UNITYSDK_OFFSET(0xF454A90)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_CARDS_OFFSET UNITYSDK_OFFSET(0xF455130)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_ATTRIBUTEMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF455210)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_ATTRIBUTEMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF455220)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_MINCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF455230)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_MINCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF455240)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_MAXCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF455250)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_MAXCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF455260)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardDeckInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70886u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cards = 0x10u;
    static constexpr ::std::size_t kField_m_MaxCardCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MinCardCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_AttributeMaxCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43C970u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF43CFD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncFull = 0xF43E1F0u;
    static constexpr ::std::uintptr_t kRva_SyncAddCard = 0xF454AF0u;
    static constexpr ::std::uintptr_t kRva_SyncRemoveCard = 0xF454C50u;
    static constexpr ::std::uintptr_t kRva_SyncUpdateCard = 0xF454D20u;
    static constexpr ::std::uintptr_t kRva_SyncBelongPile = 0xF454DD0u;
    static constexpr ::std::uintptr_t kRva_SyncAttributeMaxCount = 0xF454E30u;
    static constexpr ::std::uintptr_t kRva_SyncRoomCardLimitCount = 0xF454EA0u;
    static constexpr ::std::uintptr_t kRva_GetCard = 0xF453530u;
    static constexpr ::std::uintptr_t kRva_GetDrawPileCards = 0xF454F10u;
    static constexpr ::std::uintptr_t kRva_GetDiscardPileCards = 0xF4550D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncBelongPile = 0xF4544E0u;
    static constexpr ::std::uintptr_t kRva_m_GetCardsByPile = 0xF454F60u;
    static constexpr ::std::uintptr_t kRva_m_SyncAttributeMaxCount = 0xF454A40u;
    static constexpr ::std::uintptr_t kRva_m_SyncRoomCardLimitCount = 0xF454A90u;
    static constexpr ::std::uintptr_t kRva_get_Cards = 0xF455130u;
    static constexpr ::std::uintptr_t kRva_get_AttributeMaxCount = 0xF455210u;
    static constexpr ::std::uintptr_t kRva_set_AttributeMaxCount = 0xF455220u;
    static constexpr ::std::uintptr_t kRva_get_MinCardCount = 0xF455230u;
    static constexpr ::std::uintptr_t kRva_set_MinCardCount = 0xF455240u;
    static constexpr ::std::uintptr_t kRva_get_MaxCardCount = 0xF455250u;
    static constexpr ::std::uintptr_t kRva_set_MaxCardCount = 0xF455260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardDeckInfo_TypeDefinitionIndex = 70886u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardDeckInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::RogueTournPersonaRoomCardDeckInfo__u_u_c_u_DisplayClass13_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::IRogueTournPersonaRoomCardInGame*>* m_Cards; // 0x10
    ::System::UInt32 m_MaxCardCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_MinCardCount_k_u_BackingField; // 0x1C
    ::System::UInt32 m_AttributeMaxCount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF43CFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncFull = ::System::Void (*)(void*, ::LPADDGPLIKK*, const ::MethodInfo*);
    struct Hook_SyncFull { static constexpr ::std::uintptr_t rva = 0xF43E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFull"; using Fn = Fn_SyncFull; };
    ::System::Void SyncFull(::LPADDGPLIKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPADDGPLIKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAddCard = ::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*);
    struct Hook_SyncAddCard { static constexpr ::std::uintptr_t rva = 0xF454AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAddCard"; using Fn = Fn_SyncAddCard; };
    ::System::Void SyncAddCard(::BDJLHJDPEEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCADDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCADDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRemoveCard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRemoveCard { static constexpr ::std::uintptr_t rva = 0xF454C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRemoveCard"; using Fn = Fn_SyncRemoveCard; };
    ::System::Void SyncRemoveCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCREMOVECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCREMOVECARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUpdateCard = ::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*);
    struct Hook_SyncUpdateCard { static constexpr ::std::uintptr_t rva = 0xF454D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdateCard"; using Fn = Fn_SyncUpdateCard; };
    ::System::Void SyncUpdateCard(::BDJLHJDPEEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCUPDATECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDJLHJDPEEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCUPDATECARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBelongPile = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_SyncBelongPile { static constexpr ::std::uintptr_t rva = 0xF454DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBelongPile"; using Fn = Fn_SyncBelongPile; };
    ::System::Void SyncBelongPile(::Il2CppObject* a1, ::RPG::Client::RogueTournPersonaRoomCardPile a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCBELONGPILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCBELONGPILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncAttributeMaxCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncAttributeMaxCount { static constexpr ::std::uintptr_t rva = 0xF454E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAttributeMaxCount"; using Fn = Fn_SyncAttributeMaxCount; };
    ::System::Void SyncAttributeMaxCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCATTRIBUTEMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCATTRIBUTEMAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRoomCardLimitCount = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRoomCardLimitCount { static constexpr ::std::uintptr_t rva = 0xF454EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRoomCardLimitCount"; using Fn = Fn_SyncRoomCardLimitCount; };
    ::System::Void SyncRoomCardLimitCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCROOMCARDLIMITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCROOMCARDLIMITCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCard = ::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCard { static constexpr ::std::uintptr_t rva = 0xF453530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCard"; using Fn = Fn_GetCard; };
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* GetCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDrawPileCards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDrawPileCards { static constexpr ::std::uintptr_t rva = 0xF454F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrawPileCards"; using Fn = Fn_GetDrawPileCards; };
    ::Il2CppObject* GetDrawPileCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETDRAWPILECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETDRAWPILECARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDiscardPileCards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiscardPileCards { static constexpr ::std::uintptr_t rva = 0xF4550D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiscardPileCards"; using Fn = Fn_GetDiscardPileCards; };
    ::Il2CppObject* GetDiscardPileCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETDISCARDPILECARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETDISCARDPILECARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncBelongPile = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_m_SyncBelongPile { static constexpr ::std::uintptr_t rva = 0xF4544E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBelongPile"; using Fn = Fn_m_SyncBelongPile; };
    ::System::Void m_SyncBelongPile(::Il2CppObject* a1, ::RPG::Client::RogueTournPersonaRoomCardPile a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCBELONGPILE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCBELONGPILE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCardsByPile = ::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*);
    struct Hook_m_GetCardsByPile { static constexpr ::std::uintptr_t rva = 0xF454F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardsByPile"; using Fn = Fn_m_GetCardsByPile; };
    ::Il2CppObject* m_GetCardsByPile(::RPG::Client::RogueTournPersonaRoomCardPile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETCARDSBYPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GETCARDSBYPILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAttributeMaxCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncAttributeMaxCount { static constexpr ::std::uintptr_t rva = 0xF454A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAttributeMaxCount"; using Fn = Fn_m_SyncAttributeMaxCount; };
    ::System::Void m_SyncAttributeMaxCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCATTRIBUTEMAXCOUNT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCATTRIBUTEMAXCOUNT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRoomCardLimitCount = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncRoomCardLimitCount { static constexpr ::std::uintptr_t rva = 0xF454A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRoomCardLimitCount"; using Fn = Fn_m_SyncRoomCardLimitCount; };
    ::System::Void m_SyncRoomCardLimitCount(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCROOMCARDLIMITCOUNT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SYNCROOMCARDLIMITCOUNT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Cards = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cards { static constexpr ::std::uintptr_t rva = 0xF455130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cards"; using Fn = Fn_get_Cards; };
    ::Il2CppObject* get_Cards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_CARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_CARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeMaxCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeMaxCount { static constexpr ::std::uintptr_t rva = 0xF455210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeMaxCount"; using Fn = Fn_get_AttributeMaxCount; };
    ::System::UInt32 get_AttributeMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_ATTRIBUTEMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_ATTRIBUTEMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeMaxCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AttributeMaxCount { static constexpr ::std::uintptr_t rva = 0xF455220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeMaxCount"; using Fn = Fn_set_AttributeMaxCount; };
    ::System::Void set_AttributeMaxCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_ATTRIBUTEMAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_ATTRIBUTEMAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinCardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinCardCount { static constexpr ::std::uintptr_t rva = 0xF455230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinCardCount"; using Fn = Fn_get_MinCardCount; };
    ::System::UInt32 get_MinCardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_MINCARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_MINCARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinCardCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MinCardCount { static constexpr ::std::uintptr_t rva = 0xF455240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinCardCount"; using Fn = Fn_set_MinCardCount; };
    ::System::Void set_MinCardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_MINCARDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_MINCARDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCardCount { static constexpr ::std::uintptr_t rva = 0xF455250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCardCount"; using Fn = Fn_get_MaxCardCount; };
    ::System::UInt32 get_MaxCardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_MAXCARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_GET_MAXCARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCardCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxCardCount { static constexpr ::std::uintptr_t rva = 0xF455260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCardCount"; using Fn = Fn_set_MaxCardCount; };
    ::System::Void set_MaxCardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_MAXCARDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDDECKINFO_SET_MAXCARDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardDeckInfo) == 0x28, "RogueTournPersonaRoomCardDeckInfo size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDeckInfo, m_Cards) == 0x10, "RogueTournPersonaRoomCardDeckInfo.m_Cards offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDeckInfo, m_MaxCardCount_k_u_BackingField) == 0x18, "RogueTournPersonaRoomCardDeckInfo.m_MaxCardCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDeckInfo, m_MinCardCount_k_u_BackingField) == 0x1C, "RogueTournPersonaRoomCardDeckInfo.m_MinCardCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardDeckInfo, m_AttributeMaxCount_k_u_BackingField) == 0x20, "RogueTournPersonaRoomCardDeckInfo.m_AttributeMaxCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
