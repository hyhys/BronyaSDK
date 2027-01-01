#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/kn/KNGLNMKNGJD.h"

#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F44E0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1F04A0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GETMONSTERS_OFFSET UNITYSDK_OFFSET(0xE1F23F0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_ISSHOWPASSIVEPOPUP_OFFSET UNITYSDK_OFFSET(0xE1F2790)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SETPASSIVEPOPUPSEEN_OFFSET UNITYSDK_OFFSET(0xE1F2900)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_ISRECENTLYBANNED_OFFSET UNITYSDK_OFFSET(0xE1F2B10)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CLEARRECENTMARK_OFFSET UNITYSDK_OFFSET(0xE1F2BC0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xE1F46A0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_REFRESHAVATAR_OFFSET UNITYSDK_OFFSET(0xE1F47A0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNCAFFIXES_OFFSET UNITYSDK_OFFSET(0xE1F4810)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNCREIJUAFFIXES_OFFSET UNITYSDK_OFFSET(0xE1F4F30)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GETPASSIVETEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE1F5BD0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_AVATARREALID_OFFSET UNITYSDK_OFFSET(0xE1F2C70)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERNAME_OFFSET UNITYSDK_OFFSET(0xE1F2D60)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F2E40)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F2FA0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE1F30C0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZ_OFFSET UNITYSDK_OFFSET(0xE1F3190)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAME_OFFSET UNITYSDK_OFFSET(0xE1F3320)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZSMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F3470)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAMEICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F35A0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F36D0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xE1F5D90)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_HP_OFFSET UNITYSDK_OFFSET(0xE1F5DD0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xE1F5E10)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_RANKING_OFFSET UNITYSDK_OFFSET(0xE1F37B0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_AFFIXES_OFFSET UNITYSDK_OFFSET(0xE1F3860)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_REIJUAFFIXES_OFFSET UNITYSDK_OFFSET(0xE1F3910)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_PASSIVENAME_OFFSET UNITYSDK_OFFSET(0xE1F39E0)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_PASSIVEDESC_OFFSET UNITYSDK_OFFSET(0xE1F3B30)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1F4570)
#define RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLZROW_OFFSET UNITYSDK_OFFSET(0xE1F45D0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterInfoRivalItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66727u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Affixes = 0x10u;
    static constexpr ::std::size_t kField_m_ParameterProxyFactory = 0x18u;
    static constexpr ::std::size_t kField_m_DynamicParamTextData = 0x20u;
    static constexpr ::std::size_t kField_m_Avatar = 0x28u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x30u;
    static constexpr ::std::size_t kField_m_ReijuAffixes = 0x38u;
    static constexpr ::std::size_t kField_m_Status = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarRealID = 0x44u;
    static constexpr ::std::size_t kField_m_Ranking = 0x48u;
    static constexpr ::std::size_t kField_m_MaxHP = 0x4Cu;
    static constexpr ::std::size_t kField_m_HP = 0x50u;
    static constexpr ::std::size_t kField_m_IsRecentlyBanned = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F44E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1F04A0u;
    static constexpr ::std::uintptr_t kRva_GetMonsters = 0xE1F23F0u;
    static constexpr int kSlot_GetMonsters = 4;
    static constexpr ::std::uintptr_t kRva_IsShowPassivePopUp = 0xE1F2790u;
    static constexpr int kSlot_IsShowPassivePopUp = 5;
    static constexpr ::std::uintptr_t kRva_SetPassivePopUpSeen = 0xE1F2900u;
    static constexpr int kSlot_SetPassivePopUpSeen = 6;
    static constexpr ::std::uintptr_t kRva_IsRecentlyBanned = 0xE1F2B10u;
    static constexpr int kSlot_IsRecentlyBanned = 7;
    static constexpr ::std::uintptr_t kRva_ClearRecentMark = 0xE1F2BC0u;
    static constexpr int kSlot_ClearRecentMark = 8;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1F46A0u;
    static constexpr int kSlot_Sync = 24;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvatar = 0xE1F47A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAffixes = 0xE1F4810u;
    static constexpr ::std::uintptr_t kRva_m_SyncReijuAffixes = 0xE1F4F30u;
    static constexpr ::std::uintptr_t kRva_m_GetPassiveTextParamList = 0xE1F5BD0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRealID = 0xE1F2C70u;
    static constexpr int kSlot_get_AvatarRealID = 13;
    static constexpr ::std::uintptr_t kRva_get_MasterName = 0xE1F2D60u;
    static constexpr int kSlot_get_MasterName = 14;
    static constexpr ::std::uintptr_t kRva_get_MasterIconPath = 0xE1F2E40u;
    static constexpr int kSlot_get_MasterIconPath = 15;
    static constexpr ::std::uintptr_t kRva_get_MasterRoundIconPath = 0xE1F2FA0u;
    static constexpr int kSlot_get_MasterRoundIconPath = 16;
    static constexpr ::std::uintptr_t kRva_get_MasterFigurePath = 0xE1F30C0u;
    static constexpr int kSlot_get_MasterFigurePath = 17;
    static constexpr ::std::uintptr_t kRva_get_Clazz = 0xE1F3190u;
    static constexpr int kSlot_get_Clazz = 18;
    static constexpr ::std::uintptr_t kRva_get_ClazzName = 0xE1F3320u;
    static constexpr int kSlot_get_ClazzName = 19;
    static constexpr ::std::uintptr_t kRva_get_ClazzSmallIconPath = 0xE1F3470u;
    static constexpr int kSlot_get_ClazzSmallIconPath = 20;
    static constexpr ::std::uintptr_t kRva_get_ClazzNameIconPath = 0xE1F35A0u;
    static constexpr int kSlot_get_ClazzNameIconPath = 21;
    static constexpr ::std::uintptr_t kRva_get_ClazzNameSmallIconPath = 0xE1F36D0u;
    static constexpr int kSlot_get_ClazzNameSmallIconPath = 22;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xE1F5D90u;
    static constexpr int kSlot_get_Status = 27;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xE1F5DD0u;
    static constexpr int kSlot_get_HP = 25;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xE1F5E10u;
    static constexpr int kSlot_get_MaxHP = 26;
    static constexpr ::std::uintptr_t kRva_get_Ranking = 0xE1F37B0u;
    static constexpr int kSlot_get_Ranking = 23;
    static constexpr ::std::uintptr_t kRva_get_Affixes = 0xE1F3860u;
    static constexpr int kSlot_get_Affixes = 9;
    static constexpr ::std::uintptr_t kRva_get_ReijuAffixes = 0xE1F3910u;
    static constexpr int kSlot_get_ReijuAffixes = 10;
    static constexpr ::std::uintptr_t kRva_get_PassiveName = 0xE1F39E0u;
    static constexpr int kSlot_get_PassiveName = 11;
    static constexpr ::std::uintptr_t kRva_get_PassiveDesc = 0xE1F3B30u;
    static constexpr int kSlot_get_PassiveDesc = 12;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1F4570u;
    static constexpr ::std::uintptr_t kRva_get_u_ClzRow = 0xE1F45D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterInfoRivalItem_TypeDefinitionIndex = 66727u;
#pragma pack(push, 1)
class FateGameMasterInfoRivalItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* m_Affixes; // 0x10
    ::OMGHALDIJHL* m_ParameterProxyFactory; // 0x18
    ::PMAJDIAJMKG* m_DynamicParamTextData; // 0x20
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x28
    ::RPG::Client::FateGameMasterBattleInfo* m_OwnerRef; // 0x30
    ::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* m_ReijuAffixes; // 0x38
    ::KNGLNMKNGJD m_Status; // 0x40
    ::System::UInt32 m_AvatarRealID; // 0x44
    ::System::UInt32 m_Ranking; // 0x48
    ::System::UInt32 m_MaxHP; // 0x4C
    ::System::Int32 m_HP; // 0x50
    ::System::Boolean m_IsRecentlyBanned; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateGameMasterBattleInfo*, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::FateGameMasterBattleInfo* a2, ::OMGHALDIJHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FateGameMasterBattleInfo*, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateGameMasterInfoRivalItem* (*)(::System::UInt32, ::RPG::Client::FateGameMasterBattleInfo*, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1F04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateGameMasterInfoRivalItem* Create(::System::UInt32 a1, ::RPG::Client::FateGameMasterBattleInfo* a2, ::OMGHALDIJHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterInfoRivalItem* (*)(::System::UInt32, ::RPG::Client::FateGameMasterBattleInfo*, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMonsters = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsters { static constexpr ::std::uintptr_t rva = 0xE1F23F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMonsters"; using Fn = Fn_GetMonsters; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsters(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GETMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GETMONSTERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MonsterData*>* CallVirtual_GetMonsters(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MonsterData*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsShowPassivePopUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowPassivePopUp { static constexpr ::std::uintptr_t rva = 0xE1F2790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsShowPassivePopUp"; using Fn = Fn_IsShowPassivePopUp; };
    ::System::Boolean IsShowPassivePopUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_ISSHOWPASSIVEPOPUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_ISSHOWPASSIVEPOPUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowPassivePopUp() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetPassivePopUpSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPassivePopUpSeen { static constexpr ::std::uintptr_t rva = 0xE1F2900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetPassivePopUpSeen"; using Fn = Fn_SetPassivePopUpSeen; };
    ::System::Void SetPassivePopUpSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SETPASSIVEPOPUPSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SETPASSIVEPOPUPSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPassivePopUpSeen() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsRecentlyBanned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRecentlyBanned { static constexpr ::std::uintptr_t rva = 0xE1F2B10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsRecentlyBanned"; using Fn = Fn_IsRecentlyBanned; };
    ::System::Boolean IsRecentlyBanned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_ISRECENTLYBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_ISRECENTLYBANNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRecentlyBanned() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ClearRecentMark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRecentMark { static constexpr ::std::uintptr_t rva = 0xE1F2BC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ClearRecentMark"; using Fn = Fn_ClearRecentMark; };
    ::System::Void ClearRecentMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CLEARRECENTMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_CLEARRECENTMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearRecentMark() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1F46A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GKJEMHKOMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::GKJEMHKOMJC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_RefreshAvatar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAvatar { static constexpr ::std::uintptr_t rva = 0xE1F47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAvatar"; using Fn = Fn_m_RefreshAvatar; };
    ::System::Void m_RefreshAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_REFRESHAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_REFRESHAVATAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncAffixes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncAffixes { static constexpr ::std::uintptr_t rva = 0xE1F4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAffixes"; using Fn = Fn_m_SyncAffixes; };
    ::System::Void m_SyncAffixes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNCAFFIXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNCAFFIXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncReijuAffixes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncReijuAffixes { static constexpr ::std::uintptr_t rva = 0xE1F4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncReijuAffixes"; using Fn = Fn_m_SyncReijuAffixes; };
    ::System::Void m_SyncReijuAffixes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNCREIJUAFFIXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_SYNCREIJUAFFIXES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPassiveTextParamList = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPassiveTextParamList { static constexpr ::std::uintptr_t rva = 0xE1F5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPassiveTextParamList"; using Fn = Fn_m_GetPassiveTextParamList; };
    ::Il2CppArray<::Il2CppObject*>* m_GetPassiveTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GETPASSIVETEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GETPASSIVETEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarRealID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRealID { static constexpr ::std::uintptr_t rva = 0xE1F2C70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_AvatarRealID"; using Fn = Fn_get_AvatarRealID; };
    ::System::UInt32 get_AvatarRealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_AVATARREALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_AVATARREALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarRealID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MasterName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterName { static constexpr ::std::uintptr_t rva = 0xE1F2D60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MasterName"; using Fn = Fn_get_MasterName; };
    ::System::String* get_MasterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_MasterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterIconPath { static constexpr ::std::uintptr_t rva = 0xE1F2E40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MasterIconPath"; using Fn = Fn_get_MasterIconPath; };
    ::System::String* get_MasterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_MasterRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE1F2FA0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_MasterRoundIconPath"; using Fn = Fn_get_MasterRoundIconPath; };
    ::System::String* get_MasterRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterRoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_MasterFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterFigurePath { static constexpr ::std::uintptr_t rva = 0xE1F30C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_MasterFigurePath"; using Fn = Fn_get_MasterFigurePath; };
    ::System::String* get_MasterFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MASTERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterFigurePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_Clazz = ::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clazz { static constexpr ::std::uintptr_t rva = 0xE1F3190u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Clazz"; using Fn = Fn_get_Clazz; };
    ::RPG::GameCore::FateClazzType get_Clazz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateClazzType CallVirtual_get_Clazz() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateClazzType>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_ClazzName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzName { static constexpr ::std::uintptr_t rva = 0xE1F3320u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_ClazzName"; using Fn = Fn_get_ClazzName; };
    ::RPG::Client::TextID get_ClazzName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ClazzName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_ClazzSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE1F3470u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_ClazzSmallIconPath"; using Fn = Fn_get_ClazzSmallIconPath; };
    ::System::String* get_ClazzSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZSMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZSMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzSmallIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_ClazzNameIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzNameIconPath { static constexpr ::std::uintptr_t rva = 0xE1F35A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_ClazzNameIconPath"; using Fn = Fn_get_ClazzNameIconPath; };
    ::System::String* get_ClazzNameIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAMEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAMEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzNameIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_ClazzNameSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzNameSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE1F36D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_ClazzNameSmallIconPath"; using Fn = Fn_get_ClazzNameSmallIconPath; };
    ::System::String* get_ClazzNameSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzNameSmallIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Status = ::KNGLNMKNGJD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xE1F5D90u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::KNGLNMKNGJD get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KNGLNMKNGJD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KNGLNMKNGJD CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::KNGLNMKNGJD>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_HP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xE1F5DD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::Int32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_HP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xE1F5E10u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxHP() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_Ranking = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ranking { static constexpr ::std::uintptr_t rva = 0xE1F37B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Ranking"; using Fn = Fn_get_Ranking; };
    ::System::UInt32 get_Ranking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_RANKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_RANKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Ranking() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_Affixes = ::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Affixes { static constexpr ::std::uintptr_t rva = 0xE1F3860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Affixes"; using Fn = Fn_get_Affixes; };
    ::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* get_Affixes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_AFFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_AFFIXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* CallVirtual_get_Affixes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ReijuAffixes = ::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuAffixes { static constexpr ::std::uintptr_t rva = 0xE1F3910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReijuAffixes"; using Fn = Fn_get_ReijuAffixes; };
    ::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* get_ReijuAffixes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_REIJUAFFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_REIJUAFFIXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* CallVirtual_get_ReijuAffixes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PassiveName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveName { static constexpr ::std::uintptr_t rva = 0xE1F39E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_PassiveName"; using Fn = Fn_get_PassiveName; };
    ::RPG::Client::TextID get_PassiveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_PASSIVENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_PASSIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_PassiveName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_PassiveDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveDesc { static constexpr ::std::uintptr_t rva = 0xE1F3B30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_PassiveDesc"; using Fn = Fn_get_PassiveDesc; };
    ::System::String* get_PassiveDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_PASSIVEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_PASSIVEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PassiveDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_u_Row = ::JBLFDPLFIFH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1F4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::JBLFDPLFIFH* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBLFDPLFIFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ClzRow = ::MCMGOPIDDMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ClzRow { static constexpr ::std::uintptr_t rva = 0xE1F45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ClzRow"; using Fn = Fn_get_u_ClzRow; };
    ::MCMGOPIDDMJ* get_u_ClzRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLZROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCMGOPIDDMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFORIVALITEM_GET_CLZROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterInfoRivalItem) == 0x58, "FateGameMasterInfoRivalItem size mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_Affixes) == 0x10, "FateGameMasterInfoRivalItem.m_Affixes offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_ParameterProxyFactory) == 0x18, "FateGameMasterInfoRivalItem.m_ParameterProxyFactory offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_DynamicParamTextData) == 0x20, "FateGameMasterInfoRivalItem.m_DynamicParamTextData offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_Avatar) == 0x28, "FateGameMasterInfoRivalItem.m_Avatar offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_OwnerRef) == 0x30, "FateGameMasterInfoRivalItem.m_OwnerRef offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_ReijuAffixes) == 0x38, "FateGameMasterInfoRivalItem.m_ReijuAffixes offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_Status) == 0x40, "FateGameMasterInfoRivalItem.m_Status offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_AvatarRealID) == 0x44, "FateGameMasterInfoRivalItem.m_AvatarRealID offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_Ranking) == 0x48, "FateGameMasterInfoRivalItem.m_Ranking offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_MaxHP) == 0x4C, "FateGameMasterInfoRivalItem.m_MaxHP offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_HP) == 0x50, "FateGameMasterInfoRivalItem.m_HP offset mismatch");
static_assert(offsetof(FateGameMasterInfoRivalItem, m_IsRecentlyBanned) == 0x54, "FateGameMasterInfoRivalItem.m_IsRecentlyBanned offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
