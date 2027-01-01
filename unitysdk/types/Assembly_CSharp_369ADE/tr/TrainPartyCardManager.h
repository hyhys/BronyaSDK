#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF747BE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF746EF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF746F30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ONEXITGAME_OFFSET UNITYSDK_OFFSET(0xF746FC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xF747040)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNCEXTRARATIO_OFFSET UNITYSDK_OFFSET(0xF7474F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNCCARDS_OFFSET UNITYSDK_OFFSET(0xF7470E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ADDCARD_OFFSET UNITYSDK_OFFSET(0xF747540)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_REMOVECARD_OFFSET UNITYSDK_OFFSET(0xF747670)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ONCARDUSED_OFFSET UNITYSDK_OFFSET(0xF7477E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GETAVAILABLECARDLIST_OFFSET UNITYSDK_OFFSET(0xF747930)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_USECARD_OFFSET UNITYSDK_OFFSET(0xF7479B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GETCARDDATABYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF747AE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_LASTUSEDCARD_OFFSET UNITYSDK_OFFSET(0xF747B80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_LASTUSEDCARD_OFFSET UNITYSDK_OFFSET(0xF747B90)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_EXTRARATIO_OFFSET UNITYSDK_OFFSET(0xF747BA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_EXTRARATIO_OFFSET UNITYSDK_OFFSET(0xF747BB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_HASMODIFYALLPASSENGERSTATEFFECT_OFFSET UNITYSDK_OFFSET(0xF747BC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_HASMODIFYALLPASSENGERSTATEFFECT_OFFSET UNITYSDK_OFFSET(0xF747BD0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyCardManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77709u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurActionCardDatas = 0x10u;
    static constexpr ::std::size_t kField_m_LastUsedCard_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CacheCardDataList = 0x20u;
    static constexpr ::std::size_t kField_m_HasModifyAllPassengerStatEffect_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ExtraRatio_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF747BE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF746EF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF746F30u;
    static constexpr ::std::uintptr_t kRva_OnExitGame = 0xF746FC0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF747040u;
    static constexpr ::std::uintptr_t kRva_SyncExtraRatio = 0xF7474F0u;
    static constexpr ::std::uintptr_t kRva_SyncCards = 0xF7470E0u;
    static constexpr ::std::uintptr_t kRva_AddCard = 0xF747540u;
    static constexpr ::std::uintptr_t kRva_RemoveCard = 0xF747670u;
    static constexpr ::std::uintptr_t kRva_OnCardUsed = 0xF7477E0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableCardList = 0xF747930u;
    static constexpr ::std::uintptr_t kRva_UseCard = 0xF7479B0u;
    static constexpr ::std::uintptr_t kRva_GetCardDataByUniqueID = 0xF747AE0u;
    static constexpr ::std::uintptr_t kRva_get_LastUsedCard = 0xF747B80u;
    static constexpr ::std::uintptr_t kRva_set_LastUsedCard = 0xF747B90u;
    static constexpr ::std::uintptr_t kRva_get_ExtraRatio = 0xF747BA0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraRatio = 0xF747BB0u;
    static constexpr ::std::uintptr_t kRva_get_HasModifyAllPassengerStatEffect = 0xF747BC0u;
    static constexpr ::std::uintptr_t kRva_set_HasModifyAllPassengerStatEffect = 0xF747BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCardManager_TypeDefinitionIndex = 77709u;
#pragma pack(push, 1)
class TrainPartyCardManager : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardData*>* m_CurActionCardDatas; // 0x10
    ::RPG::Client::TrainParty::TrainPartyCardData* m_LastUsedCard_k_u_BackingField; // 0x18
    ::Il2CppObject* m_CacheCardDataList; // 0x20
    ::System::Boolean m_HasModifyAllPassengerStatEffect_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_ExtraRatio_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF747BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF746EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF746F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitGame { static constexpr ::std::uintptr_t rva = 0xF746FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitGame"; using Fn = Fn_OnExitGame; };
    ::System::Void OnExitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ONEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ONEXITGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PNLLCBKLBLE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF747040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PNLLCBKLBLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNLLCBKLBLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncExtraRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncExtraRatio { static constexpr ::std::uintptr_t rva = 0xF7474F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncExtraRatio"; using Fn = Fn_SyncExtraRatio; };
    ::System::Void SyncExtraRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNCEXTRARATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNCEXTRARATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCards = ::System::Void (*)(void*, ::IEDLKIGJLEM*, const ::MethodInfo*);
    struct Hook_SyncCards { static constexpr ::std::uintptr_t rva = 0xF7470E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCards"; using Fn = Fn_SyncCards; };
    ::System::Void SyncCards(::IEDLKIGJLEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNCCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEDLKIGJLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SYNCCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCard = ::System::Void (*)(void*, ::IAKFBFJCHFB*, const ::MethodInfo*);
    struct Hook_AddCard { static constexpr ::std::uintptr_t rva = 0xF747540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCard"; using Fn = Fn_AddCard; };
    ::System::Void AddCard(::IAKFBFJCHFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ADDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAKFBFJCHFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ADDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveCard = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveCard { static constexpr ::std::uintptr_t rva = 0xF747670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCard"; using Fn = Fn_RemoveCard; };
    ::System::Void RemoveCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_REMOVECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_REMOVECARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCardUsed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnCardUsed { static constexpr ::std::uintptr_t rva = 0xF7477E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCardUsed"; using Fn = Fn_OnCardUsed; };
    ::System::Void OnCardUsed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ONCARDUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_ONCARDUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableCardList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableCardList { static constexpr ::std::uintptr_t rva = 0xF747930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableCardList"; using Fn = Fn_GetAvailableCardList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardData*>* GetAvailableCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GETAVAILABLECARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GETAVAILABLECARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UseCard = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*);
    struct Hook_UseCard { static constexpr ::std::uintptr_t rva = 0xF7479B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseCard"; using Fn = Fn_UseCard; };
    ::System::Void UseCard(::RPG::Client::TrainParty::TrainPartyCardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_USECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_USECARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCardDataByUniqueID = ::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCardDataByUniqueID { static constexpr ::std::uintptr_t rva = 0xF747AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardDataByUniqueID"; using Fn = Fn_GetCardDataByUniqueID; };
    ::RPG::Client::TrainParty::TrainPartyCardData* GetCardDataByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GETCARDDATABYUNIQUEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GETCARDDATABYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastUsedCard = ::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUsedCard { static constexpr ::std::uintptr_t rva = 0xF747B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUsedCard"; using Fn = Fn_get_LastUsedCard; };
    ::RPG::Client::TrainParty::TrainPartyCardData* get_LastUsedCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_LASTUSEDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_LASTUSEDCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastUsedCard = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*);
    struct Hook_set_LastUsedCard { static constexpr ::std::uintptr_t rva = 0xF747B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastUsedCard"; using Fn = Fn_set_LastUsedCard; };
    ::System::Void set_LastUsedCard(::RPG::Client::TrainParty::TrainPartyCardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_LASTUSEDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_LASTUSEDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraRatio = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraRatio { static constexpr ::std::uintptr_t rva = 0xF747BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraRatio"; using Fn = Fn_get_ExtraRatio; };
    ::System::Int32 get_ExtraRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_EXTRARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_EXTRARATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraRatio = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExtraRatio { static constexpr ::std::uintptr_t rva = 0xF747BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraRatio"; using Fn = Fn_set_ExtraRatio; };
    ::System::Void set_ExtraRatio(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_EXTRARATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_EXTRARATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasModifyAllPassengerStatEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasModifyAllPassengerStatEffect { static constexpr ::std::uintptr_t rva = 0xF747BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasModifyAllPassengerStatEffect"; using Fn = Fn_get_HasModifyAllPassengerStatEffect; };
    ::System::Boolean get_HasModifyAllPassengerStatEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_HASMODIFYALLPASSENGERSTATEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_GET_HASMODIFYALLPASSENGERSTATEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasModifyAllPassengerStatEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasModifyAllPassengerStatEffect { static constexpr ::std::uintptr_t rva = 0xF747BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasModifyAllPassengerStatEffect"; using Fn = Fn_set_HasModifyAllPassengerStatEffect; };
    ::System::Void set_HasModifyAllPassengerStatEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_HASMODIFYALLPASSENGERSTATEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDMANAGER_SET_HASMODIFYALLPASSENGERSTATEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCardManager) == 0x30, "TrainPartyCardManager size mismatch");
static_assert(offsetof(TrainPartyCardManager, m_CurActionCardDatas) == 0x10, "TrainPartyCardManager.m_CurActionCardDatas offset mismatch");
static_assert(offsetof(TrainPartyCardManager, m_LastUsedCard_k_u_BackingField) == 0x18, "TrainPartyCardManager.m_LastUsedCard_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyCardManager, m_CacheCardDataList) == 0x20, "TrainPartyCardManager.m_CacheCardDataList offset mismatch");
static_assert(offsetof(TrainPartyCardManager, m_HasModifyAllPassengerStatEffect_k_u_BackingField) == 0x28, "TrainPartyCardManager.m_HasModifyAllPassengerStatEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyCardManager, m_ExtraRatio_k_u_BackingField) == 0x2C, "TrainPartyCardManager.m_ExtraRatio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
