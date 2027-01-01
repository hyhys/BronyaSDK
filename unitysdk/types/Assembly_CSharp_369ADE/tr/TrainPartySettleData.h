#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainPartySettleSourceType.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF75FDC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF75FE20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF760000)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF75FF80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF760C10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SETSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF760C90)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_RECORDPASSENGERINFOS_OFFSET UNITYSDK_OFFSET(0xF760CE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SETHISTORYMEETINGSCORES_OFFSET UNITYSDK_OFFSET(0xF760EE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETRECORDINFOLIST_OFFSET UNITYSDK_OFFSET(0xF760F30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETSORTEDCHANGEINFOLIST_OFFSET UNITYSDK_OFFSET(0xF760FA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETHISTORYMEETINGSCORELIST_OFFSET UNITYSDK_OFFSET(0xF7610C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CHANGEINFOCOMPARE_OFFSET UNITYSDK_OFFSET(0xF761100)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SYNCPASSENGECHANGEINFOLIST_OFFSET UNITYSDK_OFFSET(0xF7600D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GENERATERECORDLIST_OFFSET UNITYSDK_OFFSET(0xF7608A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_PASSENGERCHANGEINFOLIST_OFFSET UNITYSDK_OFFSET(0xF7611F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_PASSENGERCHANGEINFOLIST_OFFSET UNITYSDK_OFFSET(0xF761200)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_OWNERGAME_OFFSET UNITYSDK_OFFSET(0xF761210)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_OWNERGAME_OFFSET UNITYSDK_OFFSET(0xF761220)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SETTLESOURCE_OFFSET UNITYSDK_OFFSET(0xF761230)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_SETTLESOURCE_OFFSET UNITYSDK_OFFSET(0xF761240)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTUSEDCARD_OFFSET UNITYSDK_OFFSET(0xF761250)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTFUNDS_OFFSET UNITYSDK_OFFSET(0xF7612B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_LASTFUNDS_OFFSET UNITYSDK_OFFSET(0xF7612C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTMOVESTEP_OFFSET UNITYSDK_OFFSET(0xF7612D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SKILLSETTLEDATA_OFFSET UNITYSDK_OFFSET(0xF761330)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_ISSHOWN_OFFSET UNITYSDK_OFFSET(0xF761390)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_ISSHOWN_OFFSET UNITYSDK_OFFSET(0xF7613A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SHOWNOCHANGEPASSENGER_OFFSET UNITYSDK_OFFSET(0xF7611A0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartySettleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77758u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PassengerChangeInfoList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HistoryMeetingScores = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerGame_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RecordGroup = 0x28u;
    static constexpr ::std::size_t kField_m_CacheChangeInfoList = 0x30u;
    static constexpr ::std::size_t kField_m_IsShown_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SettleSource_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_LastFunds_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75FDC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF75FE20u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF760000u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF75FF80u;
    static constexpr ::std::uintptr_t kRva_HasRecord = 0xF760C10u;
    static constexpr ::std::uintptr_t kRva_SetSourceType = 0xF760C90u;
    static constexpr ::std::uintptr_t kRva_RecordPassengerInfos = 0xF760CE0u;
    static constexpr ::std::uintptr_t kRva_SetHistoryMeetingScores = 0xF760EE0u;
    static constexpr ::std::uintptr_t kRva_GetRecordInfoList = 0xF760F30u;
    static constexpr ::std::uintptr_t kRva_GetSortedChangeInfoList = 0xF760FA0u;
    static constexpr ::std::uintptr_t kRva_GetHistoryMeetingScoreList = 0xF7610C0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeInfoCompare = 0xF761100u;
    static constexpr ::std::uintptr_t kRva_m_SyncPassengeChangeInfoList = 0xF7600D0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateRecordList = 0xF7608A0u;
    static constexpr ::std::uintptr_t kRva_get_PassengerChangeInfoList = 0xF7611F0u;
    static constexpr ::std::uintptr_t kRva_set_PassengerChangeInfoList = 0xF761200u;
    static constexpr ::std::uintptr_t kRva_get_OwnerGame = 0xF761210u;
    static constexpr ::std::uintptr_t kRva_set_OwnerGame = 0xF761220u;
    static constexpr ::std::uintptr_t kRva_get_SettleSource = 0xF761230u;
    static constexpr ::std::uintptr_t kRva_set_SettleSource = 0xF761240u;
    static constexpr ::std::uintptr_t kRva_get_LastUsedCard = 0xF761250u;
    static constexpr ::std::uintptr_t kRva_get_LastFunds = 0xF7612B0u;
    static constexpr ::std::uintptr_t kRva_set_LastFunds = 0xF7612C0u;
    static constexpr ::std::uintptr_t kRva_get_LastMoveStep = 0xF7612D0u;
    static constexpr ::std::uintptr_t kRva_get_SkillSettleData = 0xF761330u;
    static constexpr ::std::uintptr_t kRva_get_IsShown = 0xF761390u;
    static constexpr ::std::uintptr_t kRva_set_IsShown = 0xF7613A0u;
    static constexpr ::std::uintptr_t kRva_get_u_ShowNoChangePassenger = 0xF7611A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySettleData_TypeDefinitionIndex = 77758u;
#pragma pack(push, 1)
class TrainPartySettleData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* m_PassengerChangeInfoList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HistoryMeetingScores; // 0x18
    ::RPG::Client::TrainParty::TrainPartyGameInstance* m_OwnerGame_k_u_BackingField; // 0x20
    ::RPG::Client::TrainParty::TrainPartyRecordGroup* m_RecordGroup; // 0x28
    ::Il2CppObject* m_CacheChangeInfoList; // 0x30
    ::System::Boolean m_IsShown_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::Client::TrainParty::TrainPartySettleSourceType m_SettleSource_k_u_BackingField; // 0x3C
    ::System::UInt32 m_LastFunds_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::TrainPartySettleData* (*)(::HLNFNACOFFF*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF75FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::TrainPartySettleData* Create(::HLNFNACOFFF* a1, ::RPG::Client::TrainParty::TrainPartyGameInstance* a2, ::RPG::Client::TrainParty::TrainPartySettleSourceType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartySettleData* (*)(::HLNFNACOFFF*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::TrainParty::TrainPartySettleData* (*)(::RPG::Client::TrainParty::TrainPartyGameInstance*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF760000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::TrainParty::TrainPartySettleData* Create_2(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, ::RPG::Client::TrainParty::TrainPartySettleSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartySettleData* (*)(::RPG::Client::TrainParty::TrainPartyGameInstance*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HLNFNACOFFF*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF75FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HLNFNACOFFF* a1, ::RPG::Client::TrainParty::TrainPartySettleSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLNFNACOFFF*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRecord { static constexpr ::std::uintptr_t rva = 0xF760C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRecord"; using Fn = Fn_HasRecord; };
    ::System::Boolean HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSourceType = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*);
    struct Hook_SetSourceType { static constexpr ::std::uintptr_t rva = 0xF760C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSourceType"; using Fn = Fn_SetSourceType; };
    ::System::Void SetSourceType(::RPG::Client::TrainParty::TrainPartySettleSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SETSOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SETSOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordPassengerInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerData*>*, const ::MethodInfo*);
    struct Hook_RecordPassengerInfos { static constexpr ::std::uintptr_t rva = 0xF760CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordPassengerInfos"; using Fn = Fn_RecordPassengerInfos; };
    ::System::Void RecordPassengerInfos(::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_RECORDPASSENGERINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_RECORDPASSENGERINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHistoryMeetingScores = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetHistoryMeetingScores { static constexpr ::std::uintptr_t rva = 0xF760EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHistoryMeetingScores"; using Fn = Fn_SetHistoryMeetingScores; };
    ::System::Void SetHistoryMeetingScores(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SETHISTORYMEETINGSCORES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SETHISTORYMEETINGSCORES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecordInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyRecordInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecordInfoList { static constexpr ::std::uintptr_t rva = 0xF760F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecordInfoList"; using Fn = Fn_GetRecordInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyRecordInfo*>* GetRecordInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETRECORDINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyRecordInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETRECORDINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedChangeInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedChangeInfoList { static constexpr ::std::uintptr_t rva = 0xF760FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedChangeInfoList"; using Fn = Fn_GetSortedChangeInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* GetSortedChangeInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETSORTEDCHANGEINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETSORTEDCHANGEINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHistoryMeetingScoreList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHistoryMeetingScoreList { static constexpr ::std::uintptr_t rva = 0xF7610C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHistoryMeetingScoreList"; using Fn = Fn_GetHistoryMeetingScoreList; };
    ::Il2CppObject* GetHistoryMeetingScoreList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETHISTORYMEETINGSCORELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GETHISTORYMEETINGSCORELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeInfoCompare = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*, ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*, const ::MethodInfo*);
    struct Hook_m_ChangeInfoCompare { static constexpr ::std::uintptr_t rva = 0xF761100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeInfoCompare"; using Fn = Fn_m_ChangeInfoCompare; };
    ::System::Int32 m_ChangeInfoCompare(::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* a1, ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CHANGEINFOCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*, ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_CHANGEINFOCOMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncPassengeChangeInfoList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncPassengeChangeInfoList { static constexpr ::std::uintptr_t rva = 0xF7600D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPassengeChangeInfoList"; using Fn = Fn_m_SyncPassengeChangeInfoList; };
    ::System::Void m_SyncPassengeChangeInfoList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SYNCPASSENGECHANGEINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SYNCPASSENGECHANGEINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateRecordList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GenerateRecordList { static constexpr ::std::uintptr_t rva = 0xF7608A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateRecordList"; using Fn = Fn_m_GenerateRecordList; };
    ::System::Void m_GenerateRecordList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GENERATERECORDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GENERATERECORDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassengerChangeInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassengerChangeInfoList { static constexpr ::std::uintptr_t rva = 0xF7611F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassengerChangeInfoList"; using Fn = Fn_get_PassengerChangeInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* get_PassengerChangeInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_PASSENGERCHANGEINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_PASSENGERCHANGEINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassengerChangeInfoList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>*, const ::MethodInfo*);
    struct Hook_set_PassengerChangeInfoList { static constexpr ::std::uintptr_t rva = 0xF761200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassengerChangeInfoList"; using Fn = Fn_set_PassengerChangeInfoList; };
    ::System::Void set_PassengerChangeInfoList(::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_PASSENGERCHANGEINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_PASSENGERCHANGEINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerGame = ::RPG::Client::TrainParty::TrainPartyGameInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerGame { static constexpr ::std::uintptr_t rva = 0xF761210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerGame"; using Fn = Fn_get_OwnerGame; };
    ::RPG::Client::TrainParty::TrainPartyGameInstance* get_OwnerGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_OWNERGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyGameInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_OWNERGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerGame = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*);
    struct Hook_set_OwnerGame { static constexpr ::std::uintptr_t rva = 0xF761220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerGame"; using Fn = Fn_set_OwnerGame; };
    ::System::Void set_OwnerGame(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_OWNERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_OWNERGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleSource = ::RPG::Client::TrainParty::TrainPartySettleSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleSource { static constexpr ::std::uintptr_t rva = 0xF761230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleSource"; using Fn = Fn_get_SettleSource; };
    ::RPG::Client::TrainParty::TrainPartySettleSourceType get_SettleSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SETTLESOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartySettleSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SETTLESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleSource = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*);
    struct Hook_set_SettleSource { static constexpr ::std::uintptr_t rva = 0xF761240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleSource"; using Fn = Fn_set_SettleSource; };
    ::System::Void set_SettleSource(::RPG::Client::TrainParty::TrainPartySettleSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_SETTLESOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartySettleSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_SETTLESOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastUsedCard = ::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUsedCard { static constexpr ::std::uintptr_t rva = 0xF761250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUsedCard"; using Fn = Fn_get_LastUsedCard; };
    ::RPG::Client::TrainParty::TrainPartyCardData* get_LastUsedCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTUSEDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTUSEDCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastFunds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFunds { static constexpr ::std::uintptr_t rva = 0xF7612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFunds"; using Fn = Fn_get_LastFunds; };
    ::System::UInt32 get_LastFunds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTFUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTFUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastFunds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastFunds { static constexpr ::std::uintptr_t rva = 0xF7612C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFunds"; using Fn = Fn_set_LastFunds; };
    ::System::Void set_LastFunds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_LASTFUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_LASTFUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastMoveStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastMoveStep { static constexpr ::std::uintptr_t rva = 0xF7612D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastMoveStep"; using Fn = Fn_get_LastMoveStep; };
    ::System::UInt32 get_LastMoveStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTMOVESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_LASTMOVESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillSettleData = ::RPG::Client::TrainParty::TrainPartyPassengerSkillSettleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillSettleData { static constexpr ::std::uintptr_t rva = 0xF761330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillSettleData"; using Fn = Fn_get_SkillSettleData; };
    ::RPG::Client::TrainParty::TrainPartyPassengerSkillSettleData* get_SkillSettleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SKILLSETTLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerSkillSettleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SKILLSETTLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShown { static constexpr ::std::uintptr_t rva = 0xF761390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShown"; using Fn = Fn_get_IsShown; };
    ::System::Boolean get_IsShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_ISSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_ISSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShown { static constexpr ::std::uintptr_t rva = 0xF7613A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShown"; using Fn = Fn_set_IsShown; };
    ::System::Void set_IsShown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_ISSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_SET_ISSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ShowNoChangePassenger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShowNoChangePassenger { static constexpr ::std::uintptr_t rva = 0xF7611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShowNoChangePassenger"; using Fn = Fn_get_u_ShowNoChangePassenger; };
    ::System::Boolean get_u_ShowNoChangePassenger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SHOWNOCHANGEPASSENGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSETTLEDATA_GET_SHOWNOCHANGEPASSENGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySettleData) == 0x48, "TrainPartySettleData size mismatch");
static_assert(offsetof(TrainPartySettleData, m_PassengerChangeInfoList_k_u_BackingField) == 0x10, "TrainPartySettleData.m_PassengerChangeInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySettleData, m_HistoryMeetingScores) == 0x18, "TrainPartySettleData.m_HistoryMeetingScores offset mismatch");
static_assert(offsetof(TrainPartySettleData, m_OwnerGame_k_u_BackingField) == 0x20, "TrainPartySettleData.m_OwnerGame_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySettleData, m_RecordGroup) == 0x28, "TrainPartySettleData.m_RecordGroup offset mismatch");
static_assert(offsetof(TrainPartySettleData, m_CacheChangeInfoList) == 0x30, "TrainPartySettleData.m_CacheChangeInfoList offset mismatch");
static_assert(offsetof(TrainPartySettleData, m_IsShown_k_u_BackingField) == 0x38, "TrainPartySettleData.m_IsShown_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySettleData, m_SettleSource_k_u_BackingField) == 0x3C, "TrainPartySettleData.m_SettleSource_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySettleData, m_LastFunds_k_u_BackingField) == 0x40, "TrainPartySettleData.m_LastFunds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
