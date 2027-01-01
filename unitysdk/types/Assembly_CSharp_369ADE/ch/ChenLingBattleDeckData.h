#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBC300)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_SETUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xDCBC610)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITIALIZECARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBC5A0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITALLCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBC660)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITALLCARDCONFIGSTOINDEX_OFFSET UNITYSDK_OFFSET(0xDCBC790)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITINITIALCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBC900)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITDISPLAYCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBCA30)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITACTIVITYPANELCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBCB60)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETEFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xDCBCC90)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETDECKDESC_OFFSET UNITYSDK_OFFSET(0xDCBCF60)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDSBYTYPE_OFFSET UNITYSDK_OFFSET(0xDCBD090)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDSBYTYPEWITHDISPLAYONLY_OFFSET UNITYSDK_OFFSET(0xDCBD2D0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDINDEXLISTBYTYPE_OFFSET UNITYSDK_OFFSET(0xDCBD650)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_TRYGETINDEXBYCARDCONFIG_OFFSET UNITYSDK_OFFSET(0xDCBDA10)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_CARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBD290)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_INITIALCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBDAF0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DISPLAYCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCA2EB0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ACTIVITYPANELCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBDB30)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_INITIALCARDLIST_OFFSET UNITYSDK_OFFSET(0xDCBDB70)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_CARDLIST_OFFSET UNITYSDK_OFFSET(0xDCBDB80)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DISPLAYCARDLIST_OFFSET UNITYSDK_OFFSET(0xDCBDB90)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ACTIVITYPANELSOLDIELIST_OFFSET UNITYSDK_OFFSET(0xDCBDBA0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDCBDBB0)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ISSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xDCBDC00)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDCBDD00)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDCBDD10)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_BGDESC_OFFSET UNITYSDK_OFFSET(0xDCBDD20)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDCBDD30)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_EFFECTIDS_OFFSET UNITYSDK_OFFSET(0xDCBDD40)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_RELATEDCARDIDS_OFFSET UNITYSDK_OFFSET(0xDCBDD50)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_RELATEDCARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCBDD60)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_GUIDEGROUPID_OFFSET UNITYSDK_OFFSET(0xDCBDD70)
#define RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DECKICONPATH_OFFSET UNITYSDK_OFFSET(0xDCBDD80)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleDeckData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63984u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllCardConfigToIndex = 0x18u;
    static constexpr ::std::size_t kField_m_InitialCardList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_InitialCardConfigs = 0x28u;
    static constexpr ::std::size_t kField_m_ActivityPanelSoldieList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AllCardConfigs = 0x38u;
    static constexpr ::std::size_t kField_m_DisplayCardConfigs = 0x40u;
    static constexpr ::std::size_t kField_m_CardList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EffectIDs_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RelatedCardIDs_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RelatedCardConfigs_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_DeckIconPath_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ActivityPanelCardConfigs = 0x70u;
    static constexpr ::std::size_t kField_m_DisplayCardList_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_BGDesc_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_ID = 0xA0u;
    static constexpr ::std::size_t kField_m_GuideGroupID_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_IsUnlocked = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBC300u;
    static constexpr ::std::uintptr_t kRva_SetUnlockState = 0xDCBC610u;
    static constexpr ::std::uintptr_t kRva_m_InitializeCardConfigs = 0xDCBC5A0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllCardConfigs = 0xDCBC660u;
    static constexpr ::std::uintptr_t kRva_m_InitAllCardConfigsToIndex = 0xDCBC790u;
    static constexpr ::std::uintptr_t kRva_m_InitInitialCardConfigs = 0xDCBC900u;
    static constexpr ::std::uintptr_t kRva_m_InitDisplayCardConfigs = 0xDCBCA30u;
    static constexpr ::std::uintptr_t kRva_m_InitActivityPanelCardConfigs = 0xDCBCB60u;
    static constexpr ::std::uintptr_t kRva_GetEffectParams = 0xDCBCC90u;
    static constexpr ::std::uintptr_t kRva_GetDeckDesc = 0xDCBCF60u;
    static constexpr ::std::uintptr_t kRva_GetCardsByType = 0xDCBD090u;
    static constexpr ::std::uintptr_t kRva_GetCardsByTypeWithDisplayOnly = 0xDCBD2D0u;
    static constexpr ::std::uintptr_t kRva_GetCardIndexListByType = 0xDCBD650u;
    static constexpr ::std::uintptr_t kRva_TryGetIndexByCardConfig = 0xDCBDA10u;
    static constexpr ::std::uintptr_t kRva_get_CardConfigs = 0xDCBD290u;
    static constexpr ::std::uintptr_t kRva_get_InitialCardConfigs = 0xDCBDAF0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayCardConfigs = 0xDCA2EB0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelCardConfigs = 0xDCBDB30u;
    static constexpr ::std::uintptr_t kRva_get_InitialCardList = 0xDCBDB70u;
    static constexpr ::std::uintptr_t kRva_get_CardList = 0xDCBDB80u;
    static constexpr ::std::uintptr_t kRva_get_DisplayCardList = 0xDCBDB90u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelSoldieList = 0xDCBDBA0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDCBDBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlock = 0xDCBDC00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDCBDD00u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDCBDD10u;
    static constexpr ::std::uintptr_t kRva_get_BGDesc = 0xDCBDD20u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDCBDD30u;
    static constexpr ::std::uintptr_t kRva_get_EffectIDs = 0xDCBDD40u;
    static constexpr ::std::uintptr_t kRva_get_RelatedCardIDs = 0xDCBDD50u;
    static constexpr ::std::uintptr_t kRva_get_RelatedCardConfigs = 0xDCBDD60u;
    static constexpr ::std::uintptr_t kRva_get_GuideGroupID = 0xDCBDD70u;
    static constexpr ::std::uintptr_t kRva_get_DeckIconPath = 0xDCBDD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleDeckData_TypeDefinitionIndex = 63984u;
#pragma pack(push, 1)
class ChenLingBattleDeckData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingBattleDeckData__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::ChenLingBattleDeckData__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ChenLingBattleDeckData__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::ChenLingBattleDeckData__u_u_c_u_DisplayClass12_0;
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::Client::ChenLingBattle::CardConfig*, ::System::Int32>* m_AllCardConfigToIndex; // 0x18
    ::Il2CppArray<::System::UInt32>* m_InitialCardList_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* m_InitialCardConfigs; // 0x28
    ::Il2CppArray<::System::UInt32>* m_ActivityPanelSoldieList_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* m_AllCardConfigs; // 0x38
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* m_DisplayCardConfigs; // 0x40
    ::Il2CppArray<::System::UInt32>* m_CardList_k_u_BackingField; // 0x48
    ::Il2CppArray<::System::UInt32>* m_EffectIDs_k_u_BackingField; // 0x50
    ::Il2CppArray<::System::UInt32>* m_RelatedCardIDs_k_u_BackingField; // 0x58
    ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* m_RelatedCardConfigs_k_u_BackingField; // 0x60
    ::System::String* m_DeckIconPath_k_u_BackingField; // 0x68
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* m_ActivityPanelCardConfigs; // 0x70
    ::Il2CppArray<::System::UInt32>* m_DisplayCardList_k_u_BackingField; // 0x78
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x80
    ::RPG::Client::TextID m_BGDesc_k_u_BackingField; // 0x90
    ::System::UInt32 ID; // 0xA0
    ::System::UInt32 m_GuideGroupID_k_u_BackingField; // 0xA4
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0xA8
    ::System::Boolean m_IsUnlocked; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlockState { static constexpr ::std::uintptr_t rva = 0xDCBC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockState"; using Fn = Fn_SetUnlockState; };
    ::System::Void SetUnlockState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_SETUNLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_SETUNLOCKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitializeCardConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeCardConfigs"; using Fn = Fn_m_InitializeCardConfigs; };
    ::System::Void m_InitializeCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITIALIZECARDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITIALIZECARDCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllCardConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllCardConfigs"; using Fn = Fn_m_InitAllCardConfigs; };
    ::System::Void m_InitAllCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITALLCARDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITALLCARDCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAllCardConfigsToIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllCardConfigsToIndex { static constexpr ::std::uintptr_t rva = 0xDCBC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllCardConfigsToIndex"; using Fn = Fn_m_InitAllCardConfigsToIndex; };
    ::System::Void m_InitAllCardConfigsToIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITALLCARDCONFIGSTOINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITALLCARDCONFIGSTOINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitInitialCardConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitInitialCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitInitialCardConfigs"; using Fn = Fn_m_InitInitialCardConfigs; };
    ::System::Void m_InitInitialCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITINITIALCARDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITINITIALCARDCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitDisplayCardConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDisplayCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDisplayCardConfigs"; using Fn = Fn_m_InitDisplayCardConfigs; };
    ::System::Void m_InitDisplayCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITDISPLAYCARDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITDISPLAYCARDCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitActivityPanelCardConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActivityPanelCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActivityPanelCardConfigs"; using Fn = Fn_m_InitActivityPanelCardConfigs; };
    ::System::Void m_InitActivityPanelCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITACTIVITYPANELCARDCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_INITACTIVITYPANELCARDCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectParams = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectParams { static constexpr ::std::uintptr_t rva = 0xDCBCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectParams"; using Fn = Fn_GetEffectParams; };
    ::Il2CppList<::System::UInt32>* GetEffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETEFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETEFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDeckDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeckDesc { static constexpr ::std::uintptr_t rva = 0xDCBCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeckDesc"; using Fn = Fn_GetDeckDesc; };
    ::System::String* GetDeckDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETDECKDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETDECKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCardsByType = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*);
    struct Hook_GetCardsByType { static constexpr ::std::uintptr_t rva = 0xDCBD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardsByType"; using Fn = Fn_GetCardsByType; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* GetCardsByType(::RPG::GameCore::ChenLingCardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDSBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDSBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCardsByTypeWithDisplayOnly = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*);
    struct Hook_GetCardsByTypeWithDisplayOnly { static constexpr ::std::uintptr_t rva = 0xDCBD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardsByTypeWithDisplayOnly"; using Fn = Fn_GetCardsByTypeWithDisplayOnly; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* GetCardsByTypeWithDisplayOnly(::RPG::GameCore::ChenLingCardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDSBYTYPEWITHDISPLAYONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDSBYTYPEWITHDISPLAYONLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCardIndexListByType = ::Il2CppList<::System::Int32>* (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*);
    struct Hook_GetCardIndexListByType { static constexpr ::std::uintptr_t rva = 0xDCBD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCardIndexListByType"; using Fn = Fn_GetCardIndexListByType; };
    ::Il2CppList<::System::Int32>* GetCardIndexListByType(::RPG::GameCore::ChenLingCardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDINDEXLISTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GETCARDINDEXLISTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetIndexByCardConfig = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*);
    struct Hook_TryGetIndexByCardConfig { static constexpr ::std::uintptr_t rva = 0xDCBDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetIndexByCardConfig"; using Fn = Fn_TryGetIndexByCardConfig; };
    ::System::Int32 TryGetIndexByCardConfig(::RPG::Client::ChenLingBattle::CardConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_TRYGETINDEXBYCARDCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingBattle::CardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_TRYGETINDEXBYCARDCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardConfigs = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardConfigs"; using Fn = Fn_get_CardConfigs; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* get_CardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_CARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_CARDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialCardConfigs = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialCardConfigs"; using Fn = Fn_get_InitialCardConfigs; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* get_InitialCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_INITIALCARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_INITIALCARDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayCardConfigs = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCA2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayCardConfigs"; using Fn = Fn_get_DisplayCardConfigs; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* get_DisplayCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DISPLAYCARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DISPLAYCARDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityPanelCardConfigs = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelCardConfigs"; using Fn = Fn_get_ActivityPanelCardConfigs; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* get_ActivityPanelCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ACTIVITYPANELCARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ACTIVITYPANELCARDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialCardList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialCardList { static constexpr ::std::uintptr_t rva = 0xDCBDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialCardList"; using Fn = Fn_get_InitialCardList; };
    ::Il2CppArray<::System::UInt32>* get_InitialCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_INITIALCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_INITIALCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardList { static constexpr ::std::uintptr_t rva = 0xDCBDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardList"; using Fn = Fn_get_CardList; };
    ::Il2CppArray<::System::UInt32>* get_CardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_CARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_CARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayCardList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayCardList { static constexpr ::std::uintptr_t rva = 0xDCBDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayCardList"; using Fn = Fn_get_DisplayCardList; };
    ::Il2CppArray<::System::UInt32>* get_DisplayCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DISPLAYCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DISPLAYCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityPanelSoldieList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelSoldieList { static constexpr ::std::uintptr_t rva = 0xDCBDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelSoldieList"; using Fn = Fn_get_ActivityPanelSoldieList; };
    ::Il2CppArray<::System::UInt32>* get_ActivityPanelSoldieList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ACTIVITYPANELSOLDIELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ACTIVITYPANELSOLDIELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDCBDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeenUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlock { static constexpr ::std::uintptr_t rva = 0xDCBDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlock"; using Fn = Fn_get_IsSeenUnlock; };
    ::System::Boolean get_IsSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ISSEENUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ISSEENUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDCBDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDCBDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGDesc { static constexpr ::std::uintptr_t rva = 0xDCBDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGDesc"; using Fn = Fn_get_BGDesc; };
    ::RPG::Client::TextID get_BGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_BGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_BGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDCBDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectIDs { static constexpr ::std::uintptr_t rva = 0xDCBDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectIDs"; using Fn = Fn_get_EffectIDs; };
    ::Il2CppArray<::System::UInt32>* get_EffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_EFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_EFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedCardIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedCardIDs { static constexpr ::std::uintptr_t rva = 0xDCBDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedCardIDs"; using Fn = Fn_get_RelatedCardIDs; };
    ::Il2CppArray<::System::UInt32>* get_RelatedCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_RELATEDCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_RELATEDCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedCardConfigs = ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedCardConfigs { static constexpr ::std::uintptr_t rva = 0xDCBDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedCardConfigs"; using Fn = Fn_get_RelatedCardConfigs; };
    ::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* get_RelatedCardConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_RELATEDCARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_RELATEDCARDCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuideGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideGroupID { static constexpr ::std::uintptr_t rva = 0xDCBDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideGroupID"; using Fn = Fn_get_GuideGroupID; };
    ::System::UInt32 get_GuideGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_GUIDEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_GUIDEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeckIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckIconPath { static constexpr ::std::uintptr_t rva = 0xDCBDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeckIconPath"; using Fn = Fn_get_DeckIconPath; };
    ::System::String* get_DeckIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DECKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKDATA_GET_DECKICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleDeckData) == 0xC0, "ChenLingBattleDeckData size mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_IconPath_k_u_BackingField) == 0x10, "ChenLingBattleDeckData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_AllCardConfigToIndex) == 0x18, "ChenLingBattleDeckData.m_AllCardConfigToIndex offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_InitialCardList_k_u_BackingField) == 0x20, "ChenLingBattleDeckData.m_InitialCardList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_InitialCardConfigs) == 0x28, "ChenLingBattleDeckData.m_InitialCardConfigs offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_ActivityPanelSoldieList_k_u_BackingField) == 0x30, "ChenLingBattleDeckData.m_ActivityPanelSoldieList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_AllCardConfigs) == 0x38, "ChenLingBattleDeckData.m_AllCardConfigs offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_DisplayCardConfigs) == 0x40, "ChenLingBattleDeckData.m_DisplayCardConfigs offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_CardList_k_u_BackingField) == 0x48, "ChenLingBattleDeckData.m_CardList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_EffectIDs_k_u_BackingField) == 0x50, "ChenLingBattleDeckData.m_EffectIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_RelatedCardIDs_k_u_BackingField) == 0x58, "ChenLingBattleDeckData.m_RelatedCardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_RelatedCardConfigs_k_u_BackingField) == 0x60, "ChenLingBattleDeckData.m_RelatedCardConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_DeckIconPath_k_u_BackingField) == 0x68, "ChenLingBattleDeckData.m_DeckIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_ActivityPanelCardConfigs) == 0x70, "ChenLingBattleDeckData.m_ActivityPanelCardConfigs offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_DisplayCardList_k_u_BackingField) == 0x78, "ChenLingBattleDeckData.m_DisplayCardList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_Desc_k_u_BackingField) == 0x80, "ChenLingBattleDeckData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_BGDesc_k_u_BackingField) == 0x90, "ChenLingBattleDeckData.m_BGDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, ID) == 0xA0, "ChenLingBattleDeckData.ID offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_GuideGroupID_k_u_BackingField) == 0xA4, "ChenLingBattleDeckData.m_GuideGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_Name_k_u_BackingField) == 0xA8, "ChenLingBattleDeckData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleDeckData, m_IsUnlocked) == 0xB8, "ChenLingBattleDeckData.m_IsUnlocked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
