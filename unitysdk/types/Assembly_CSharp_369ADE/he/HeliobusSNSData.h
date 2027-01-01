#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HELIOBUSSNSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6F0FA0)
#define RPG_CLIENT_HELIOBUSSNSDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE6F1A80)
#define RPG_CLIENT_HELIOBUSSNSDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE6F13E0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SYNCPOSTLIST_OFFSET UNITYSDK_OFFSET(0xE6F37F0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SYNCSINGLEPOST_OFFSET UNITYSDK_OFFSET(0xE6F4AB0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SETPOSTISREAD_OFFSET UNITYSDK_OFFSET(0xE6F4D70)
#define RPG_CLIENT_HELIOBUSSNSDATA_SETPOSTISLIKE_OFFSET UNITYSDK_OFFSET(0xE6F4FA0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SYNCACTIONDAY_OFFSET UNITYSDK_OFFSET(0xE6F37A0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SYNCACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0xE6F3BF0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SYNCINCOMELEVEL_OFFSET UNITYSDK_OFFSET(0xE6F3B90)
#define RPG_CLIENT_HELIOBUSSNSDATA_GETSPPOSTDATACANSEND_OFFSET UNITYSDK_OFFSET(0xE6F9130)
#define RPG_CLIENT_HELIOBUSSNSDATA_GETALLPOSTMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xE6F9370)
#define RPG_CLIENT_HELIOBUSSNSDATA_PREPAREALLMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE6F3C80)
#define RPG_CLIENT_HELIOBUSSNSDATA_ISALLMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE6F9720)
#define RPG_CLIENT_HELIOBUSSNSDATA_REFRESHTAKENMISSIONINFO_OFFSET UNITYSDK_OFFSET(0xE6F1ED0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTCOUNT_OFFSET UNITYSDK_OFFSET(0xE6F9870)
#define RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE6F99C0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GETANCHROPOSTCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6F0000)
#define RPG_CLIENT_HELIOBUSSNSDATA_RESETBEFOREFANSDATA_OFFSET UNITYSDK_OFFSET(0xE6F9B60)
#define RPG_CLIENT_HELIOBUSSNSDATA_REFRESHTAKENMISSIONINFO_OFFSET_2 UNITYSDK_OFFSET(0xE6F8A60)
#define RPG_CLIENT_HELIOBUSSNSDATA_REFRESHACCOUNTBEFORE_OFFSET UNITYSDK_OFFSET(0xE6F8DB0)
#define RPG_CLIENT_HELIOBUSSNSDATA_RECORDACCOUNTBEFORE_OFFSET UNITYSDK_OFFSET(0xE6F9BB0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTCOUNT_OFFSET_2 UNITYSDK_OFFSET(0xE6F98D0)
#define RPG_CLIENT_HELIOBUSSNSDATA_CHECKISPOSTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE6F82A0)
#define RPG_CLIENT_HELIOBUSSNSDATA_UPDATEALLPOSTLIKE_OFFSET UNITYSDK_OFFSET(0xE6F9010)
#define RPG_CLIENT_HELIOBUSSNSDATA_SETMAXINCOMELEVEL_OFFSET UNITYSDK_OFFSET(0xE6F8150)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_FANS_OFFSET UNITYSDK_OFFSET(0xE6F9E70)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_FANS_OFFSET UNITYSDK_OFFSET(0xE6F9E80)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_ACTIONDAY_OFFSET UNITYSDK_OFFSET(0xE6F9E90)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_ACTIONDAY_OFFSET UNITYSDK_OFFSET(0xE6F9EA0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_POPPHASE_OFFSET UNITYSDK_OFFSET(0xE6F9EB0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_POPPHASE_OFFSET UNITYSDK_OFFSET(0xE6F9EC0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_INCOMES_OFFSET UNITYSDK_OFFSET(0xE6F0D10)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_INCOMELEVEL_OFFSET UNITYSDK_OFFSET(0xE6F9ED0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_INCOMELEVEL_OFFSET UNITYSDK_OFFSET(0xE6F9EE0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_MAXINCOMELEVEL_OFFSET UNITYSDK_OFFSET(0xE6F9EF0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_MAXINCOMELEVEL_OFFSET UNITYSDK_OFFSET(0xE6F9F00)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTPHASE_OFFSET UNITYSDK_OFFSET(0xE6F9F10)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTMISSIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE6F9F80)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_POSTMISSIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE6F9F90)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_LASTPOSTMISSIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE6F9FA0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_LASTPOSTMISSIONINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE6F9FB0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_HELIOBUSSNSACCOUNTBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE6F9FC0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_HELIOBUSSNSACCOUNTBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xE6F9FD0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xE6F9FE0)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_POSTMAINMISSIONIDLIST_OFFSET UNITYSDK_OFFSET(0xE6F9FF0)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_ALLHELIOBUSSNSPOSTDATADICT_OFFSET UNITYSDK_OFFSET(0xE6FA000)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_ALLHELIOBUSSNSPOSTDATADICT_OFFSET UNITYSDK_OFFSET(0xE6FA010)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_PLAYERUSERID_OFFSET UNITYSDK_OFFSET(0xE6FA020)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_PLAYERUSERID_OFFSET UNITYSDK_OFFSET(0xE6FA030)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_ISSENDINGLIKE_OFFSET UNITYSDK_OFFSET(0xE6FA040)
#define RPG_CLIENT_HELIOBUSSNSDATA_SET_ISSENDINGLIKE_OFFSET UNITYSDK_OFFSET(0xE6FA050)
#define RPG_CLIENT_HELIOBUSSNSDATA_GET_ISMISSIONPREPARED_OFFSET UNITYSDK_OFFSET(0xE6FA060)
#define RPG_CLIENT_HELIOBUSSNSDATA_PREPAREALLMISSIONDATA_B_12_0_OFFSET UNITYSDK_OFFSET(0xE6FA0A0)

namespace RPG::Client {
namespace offsets {
struct HeliobusSNSData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68785u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PostMissionInProgress_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LastPostMissionInProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RecordAccountBeforeData = 0x20u;
    static constexpr ::std::size_t kField_m_PostMainMissionIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HeliobusSNSAccountBeforeData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AllHeliobusSNSPostDataDict_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsMissionPrepared = 0x40u;
    static constexpr ::std::size_t kField_m_IsSendingLike_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_IncomeItemID = 0x44u;
    static constexpr ::std::size_t kField_m_PopPhase_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MaxIncomeLevel_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IncomeLevel_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PlayerUserID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_Fans_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ActionDay_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6F0FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE6F1A80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6F13E0u;
    static constexpr ::std::uintptr_t kRva_SyncPostList = 0xE6F37F0u;
    static constexpr ::std::uintptr_t kRva_SyncSinglePost = 0xE6F4AB0u;
    static constexpr ::std::uintptr_t kRva_SetPostIsRead = 0xE6F4D70u;
    static constexpr ::std::uintptr_t kRva_SetPostIsLike = 0xE6F4FA0u;
    static constexpr ::std::uintptr_t kRva_SyncActionDay = 0xE6F37A0u;
    static constexpr ::std::uintptr_t kRva_SyncAccountInfo = 0xE6F3BF0u;
    static constexpr ::std::uintptr_t kRva_SyncIncomeLevel = 0xE6F3B90u;
    static constexpr ::std::uintptr_t kRva_GetSPPostDataCanSend = 0xE6F9130u;
    static constexpr ::std::uintptr_t kRva_GetAllPostMainMissionID = 0xE6F9370u;
    static constexpr ::std::uintptr_t kRva_PrepareAllMissionData = 0xE6F3C80u;
    static constexpr ::std::uintptr_t kRva_IsAllMissionFinish = 0xE6F9720u;
    static constexpr ::std::uintptr_t kRva_RefreshTakenMissionInfo = 0xE6F1ED0u;
    static constexpr ::std::uintptr_t kRva_GetPostCount = 0xE6F9870u;
    static constexpr ::std::uintptr_t kRva_GetPostInProgress = 0xE6F99C0u;
    static constexpr ::std::uintptr_t kRva_GetAnchroPostCanTake = 0xE6F0000u;
    static constexpr ::std::uintptr_t kRva_ResetBeforeFansData = 0xE6F9B60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTakenMissionInfo = 0xE6F8A60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAccountBefore = 0xE6F8DB0u;
    static constexpr ::std::uintptr_t kRva_m_RecordAccountBefore = 0xE6F9BB0u;
    static constexpr ::std::uintptr_t kRva_m_GetPostCount = 0xE6F98D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsPostAvailable = 0xE6F82A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAllPostLike = 0xE6F9010u;
    static constexpr ::std::uintptr_t kRva_m_SetMaxIncomeLevel = 0xE6F8150u;
    static constexpr ::std::uintptr_t kRva_get_Fans = 0xE6F9E70u;
    static constexpr ::std::uintptr_t kRva_set_Fans = 0xE6F9E80u;
    static constexpr ::std::uintptr_t kRva_get_ActionDay = 0xE6F9E90u;
    static constexpr ::std::uintptr_t kRva_set_ActionDay = 0xE6F9EA0u;
    static constexpr ::std::uintptr_t kRva_get_PopPhase = 0xE6F9EB0u;
    static constexpr ::std::uintptr_t kRva_set_PopPhase = 0xE6F9EC0u;
    static constexpr ::std::uintptr_t kRva_get_Incomes = 0xE6F0D10u;
    static constexpr ::std::uintptr_t kRva_get_IncomeLevel = 0xE6F9ED0u;
    static constexpr ::std::uintptr_t kRva_set_IncomeLevel = 0xE6F9EE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxIncomeLevel = 0xE6F9EF0u;
    static constexpr ::std::uintptr_t kRva_set_MaxIncomeLevel = 0xE6F9F00u;
    static constexpr ::std::uintptr_t kRva_get_PostPhase = 0xE6F9F10u;
    static constexpr ::std::uintptr_t kRva_get_PostMissionInProgress = 0xE6F9F80u;
    static constexpr ::std::uintptr_t kRva_set_PostMissionInProgress = 0xE6F9F90u;
    static constexpr ::std::uintptr_t kRva_get_LastPostMissionInProgress = 0xE6F9FA0u;
    static constexpr ::std::uintptr_t kRva_set_LastPostMissionInProgress = 0xE6F9FB0u;
    static constexpr ::std::uintptr_t kRva_get_HeliobusSNSAccountBeforeData = 0xE6F9FC0u;
    static constexpr ::std::uintptr_t kRva_set_HeliobusSNSAccountBeforeData = 0xE6F9FD0u;
    static constexpr ::std::uintptr_t kRva_get_PostMainMissionIDList = 0xE6F9FE0u;
    static constexpr ::std::uintptr_t kRva_set_PostMainMissionIDList = 0xE6F9FF0u;
    static constexpr ::std::uintptr_t kRva_get_AllHeliobusSNSPostDataDict = 0xE6FA000u;
    static constexpr ::std::uintptr_t kRva_set_AllHeliobusSNSPostDataDict = 0xE6FA010u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUserID = 0xE6FA020u;
    static constexpr ::std::uintptr_t kRva_set_PlayerUserID = 0xE6FA030u;
    static constexpr ::std::uintptr_t kRva_get_IsSendingLike = 0xE6FA040u;
    static constexpr ::std::uintptr_t kRva_set_IsSendingLike = 0xE6FA050u;
    static constexpr ::std::uintptr_t kRva_get_IsMissionPrepared = 0xE6FA060u;
    static constexpr ::std::uintptr_t kRva_m_PrepareAllMissionData_b_u_12_0 = 0xE6FA0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSNSData_TypeDefinitionIndex = 68785u;
#pragma pack(push, 1)
class HeliobusSNSData : public ::Il2CppObject {
public:
    ::RPG::Client::MainMissionData* m_PostMissionInProgress_k_u_BackingField; // 0x10
    ::RPG::Client::MainMissionData* m_LastPostMissionInProgress_k_u_BackingField; // 0x18
    ::RPG::Client::HeliobusSNSAccountBeforeData* m_RecordAccountBeforeData; // 0x20
    ::Il2CppList<::System::UInt32>* m_PostMainMissionIDList_k_u_BackingField; // 0x28
    ::RPG::Client::HeliobusSNSAccountBeforeData* m_HeliobusSNSAccountBeforeData_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSPostData*>* m_AllHeliobusSNSPostDataDict_k_u_BackingField; // 0x38
    ::System::Boolean m_IsMissionPrepared; // 0x40
    ::System::Boolean m_IsSendingLike_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 m_IncomeItemID; // 0x44
    ::System::UInt32 m_PopPhase_k_u_BackingField; // 0x48
    ::System::UInt32 m_MaxIncomeLevel_k_u_BackingField; // 0x4C
    ::System::UInt32 m_IncomeLevel_k_u_BackingField; // 0x50
    ::System::UInt32 m_PlayerUserID_k_u_BackingField; // 0x54
    ::System::UInt32 m_Fans_k_u_BackingField; // 0x58
    ::System::UInt32 m_ActionDay_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6F0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE6F1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6F13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncPostList = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncPostList { static constexpr ::std::uintptr_t rva = 0xE6F37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPostList"; using Fn = Fn_SyncPostList; };
    ::System::Void SyncPostList(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SYNCPOSTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SYNCPOSTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncSinglePost = ::System::Void (*)(void*, ::BGOMIHEFHPA*, const ::MethodInfo*);
    struct Hook_SyncSinglePost { static constexpr ::std::uintptr_t rva = 0xE6F4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSinglePost"; using Fn = Fn_SyncSinglePost; };
    ::System::Void SyncSinglePost(::BGOMIHEFHPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SYNCSINGLEPOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGOMIHEFHPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SYNCSINGLEPOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPostIsRead = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPostIsRead { static constexpr ::std::uintptr_t rva = 0xE6F4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPostIsRead"; using Fn = Fn_SetPostIsRead; };
    ::System::Void SetPostIsRead(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SETPOSTISREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SETPOSTISREAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPostIsLike = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPostIsLike { static constexpr ::std::uintptr_t rva = 0xE6F4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPostIsLike"; using Fn = Fn_SetPostIsLike; };
    ::System::Void SetPostIsLike(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SETPOSTISLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SETPOSTISLIKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncActionDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncActionDay { static constexpr ::std::uintptr_t rva = 0xE6F37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncActionDay"; using Fn = Fn_SyncActionDay; };
    ::System::Void SyncActionDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SYNCACTIONDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SYNCACTIONDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAccountInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncAccountInfo { static constexpr ::std::uintptr_t rva = 0xE6F3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAccountInfo"; using Fn = Fn_SyncAccountInfo; };
    ::System::Void SyncAccountInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SYNCACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SYNCACCOUNTINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SyncIncomeLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncIncomeLevel { static constexpr ::std::uintptr_t rva = 0xE6F3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncIncomeLevel"; using Fn = Fn_SyncIncomeLevel; };
    ::System::Void SyncIncomeLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SYNCINCOMELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SYNCINCOMELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSPPostDataCanSend = ::RPG::GameCore::HeliobusSpecialPostRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSPPostDataCanSend { static constexpr ::std::uintptr_t rva = 0xE6F9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSPPostDataCanSend"; using Fn = Fn_GetSPPostDataCanSend; };
    ::RPG::GameCore::HeliobusSpecialPostRow* GetSPPostDataCanSend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GETSPPOSTDATACANSEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeliobusSpecialPostRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GETSPPOSTDATACANSEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPostMainMissionID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPostMainMissionID { static constexpr ::std::uintptr_t rva = 0xE6F9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPostMainMissionID"; using Fn = Fn_GetAllPostMainMissionID; };
    ::Il2CppList<::System::UInt32>* GetAllPostMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GETALLPOSTMAINMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GETALLPOSTMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareAllMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareAllMissionData { static constexpr ::std::uintptr_t rva = 0xE6F3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareAllMissionData"; using Fn = Fn_PrepareAllMissionData; };
    ::System::Void PrepareAllMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_PREPAREALLMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_PREPAREALLMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllMissionFinish { static constexpr ::std::uintptr_t rva = 0xE6F9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllMissionFinish"; using Fn = Fn_IsAllMissionFinish; };
    ::System::Boolean IsAllMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_ISALLMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_ISALLMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTakenMissionInfo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshTakenMissionInfo { static constexpr ::std::uintptr_t rva = 0xE6F1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTakenMissionInfo"; using Fn = Fn_RefreshTakenMissionInfo; };
    ::System::Void RefreshTakenMissionInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_REFRESHTAKENMISSIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_REFRESHTAKENMISSIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPostCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPostCount { static constexpr ::std::uintptr_t rva = 0xE6F9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPostCount"; using Fn = Fn_GetPostCount; };
    ::System::UInt32 GetPostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPostInProgress = ::RPG::Client::HeliobusSNSPostData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPostInProgress { static constexpr ::std::uintptr_t rva = 0xE6F99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPostInProgress"; using Fn = Fn_GetPostInProgress; };
    ::RPG::Client::HeliobusSNSPostData* GetPostInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTINPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeliobusSNSPostData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnchroPostCanTake = ::RPG::Client::HeliobusSNSPostData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnchroPostCanTake { static constexpr ::std::uintptr_t rva = 0xE6F0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchroPostCanTake"; using Fn = Fn_GetAnchroPostCanTake; };
    ::RPG::Client::HeliobusSNSPostData* GetAnchroPostCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GETANCHROPOSTCANTAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeliobusSNSPostData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GETANCHROPOSTCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetBeforeFansData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetBeforeFansData { static constexpr ::std::uintptr_t rva = 0xE6F9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBeforeFansData"; using Fn = Fn_ResetBeforeFansData; };
    ::System::Void ResetBeforeFansData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_RESETBEFOREFANSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_RESETBEFOREFANSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTakenMissionInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTakenMissionInfo { static constexpr ::std::uintptr_t rva = 0xE6F8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTakenMissionInfo"; using Fn = Fn_m_RefreshTakenMissionInfo; };
    ::System::Void m_RefreshTakenMissionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_REFRESHTAKENMISSIONINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_REFRESHTAKENMISSIONINFO_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAccountBefore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshAccountBefore { static constexpr ::std::uintptr_t rva = 0xE6F8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAccountBefore"; using Fn = Fn_m_RefreshAccountBefore; };
    ::System::Void m_RefreshAccountBefore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_REFRESHACCOUNTBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_REFRESHACCOUNTBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordAccountBefore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordAccountBefore { static constexpr ::std::uintptr_t rva = 0xE6F9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordAccountBefore"; using Fn = Fn_m_RecordAccountBefore; };
    ::System::Void m_RecordAccountBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_RECORDACCOUNTBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_RECORDACCOUNTBEFORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPostCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPostCount { static constexpr ::std::uintptr_t rva = 0xE6F98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPostCount"; using Fn = Fn_m_GetPostCount; };
    ::System::UInt32 m_GetPostCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GETPOSTCOUNT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsPostAvailable = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsPostAvailable { static constexpr ::std::uintptr_t rva = 0xE6F82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsPostAvailable"; using Fn = Fn_m_CheckIsPostAvailable; };
    ::System::Boolean m_CheckIsPostAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_CHECKISPOSTAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_CHECKISPOSTAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAllPostLike = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAllPostLike { static constexpr ::std::uintptr_t rva = 0xE6F9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAllPostLike"; using Fn = Fn_m_UpdateAllPostLike; };
    ::System::Void m_UpdateAllPostLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_UPDATEALLPOSTLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_UPDATEALLPOSTLIKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMaxIncomeLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMaxIncomeLevel { static constexpr ::std::uintptr_t rva = 0xE6F8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMaxIncomeLevel"; using Fn = Fn_m_SetMaxIncomeLevel; };
    ::System::Void m_SetMaxIncomeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SETMAXINCOMELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SETMAXINCOMELEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fans = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fans { static constexpr ::std::uintptr_t rva = 0xE6F9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fans"; using Fn = Fn_get_Fans; };
    ::System::UInt32 get_Fans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_FANS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_FANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Fans = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Fans { static constexpr ::std::uintptr_t rva = 0xE6F9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fans"; using Fn = Fn_set_Fans; };
    ::System::Void set_Fans(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_FANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_FANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionDay { static constexpr ::std::uintptr_t rva = 0xE6F9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionDay"; using Fn = Fn_get_ActionDay; };
    ::System::UInt32 get_ActionDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_ACTIONDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_ACTIONDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionDay { static constexpr ::std::uintptr_t rva = 0xE6F9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionDay"; using Fn = Fn_set_ActionDay; };
    ::System::Void set_ActionDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_ACTIONDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_ACTIONDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PopPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PopPhase { static constexpr ::std::uintptr_t rva = 0xE6F9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PopPhase"; using Fn = Fn_get_PopPhase; };
    ::System::UInt32 get_PopPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_POPPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_POPPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PopPhase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PopPhase { static constexpr ::std::uintptr_t rva = 0xE6F9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PopPhase"; using Fn = Fn_set_PopPhase; };
    ::System::Void set_PopPhase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_POPPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_POPPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Incomes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Incomes { static constexpr ::std::uintptr_t rva = 0xE6F0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Incomes"; using Fn = Fn_get_Incomes; };
    ::System::UInt32 get_Incomes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_INCOMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_INCOMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IncomeLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomeLevel { static constexpr ::std::uintptr_t rva = 0xE6F9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomeLevel"; using Fn = Fn_get_IncomeLevel; };
    ::System::UInt32 get_IncomeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_INCOMELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_INCOMELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncomeLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IncomeLevel { static constexpr ::std::uintptr_t rva = 0xE6F9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomeLevel"; using Fn = Fn_set_IncomeLevel; };
    ::System::Void set_IncomeLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_INCOMELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_INCOMELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxIncomeLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxIncomeLevel { static constexpr ::std::uintptr_t rva = 0xE6F9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxIncomeLevel"; using Fn = Fn_get_MaxIncomeLevel; };
    ::System::UInt32 get_MaxIncomeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_MAXINCOMELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_MAXINCOMELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxIncomeLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxIncomeLevel { static constexpr ::std::uintptr_t rva = 0xE6F9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxIncomeLevel"; using Fn = Fn_set_MaxIncomeLevel; };
    ::System::Void set_MaxIncomeLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_MAXINCOMELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_MAXINCOMELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostPhase = ::RPG::Client::HeliobusSNSPostPhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostPhase { static constexpr ::std::uintptr_t rva = 0xE6F9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostPhase"; using Fn = Fn_get_PostPhase; };
    ::RPG::Client::HeliobusSNSPostPhase get_PostPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeliobusSNSPostPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PostMissionInProgress = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostMissionInProgress { static constexpr ::std::uintptr_t rva = 0xE6F9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostMissionInProgress"; using Fn = Fn_get_PostMissionInProgress; };
    ::RPG::Client::MainMissionData* get_PostMissionInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTMISSIONINPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTMISSIONINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostMissionInProgress = ::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_set_PostMissionInProgress { static constexpr ::std::uintptr_t rva = 0xE6F9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostMissionInProgress"; using Fn = Fn_set_PostMissionInProgress; };
    ::System::Void set_PostMissionInProgress(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_POSTMISSIONINPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_POSTMISSIONINPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastPostMissionInProgress = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastPostMissionInProgress { static constexpr ::std::uintptr_t rva = 0xE6F9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastPostMissionInProgress"; using Fn = Fn_get_LastPostMissionInProgress; };
    ::RPG::Client::MainMissionData* get_LastPostMissionInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_LASTPOSTMISSIONINPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_LASTPOSTMISSIONINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastPostMissionInProgress = ::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_set_LastPostMissionInProgress { static constexpr ::std::uintptr_t rva = 0xE6F9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastPostMissionInProgress"; using Fn = Fn_set_LastPostMissionInProgress; };
    ::System::Void set_LastPostMissionInProgress(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_LASTPOSTMISSIONINPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_LASTPOSTMISSIONINPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeliobusSNSAccountBeforeData = ::RPG::Client::HeliobusSNSAccountBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeliobusSNSAccountBeforeData { static constexpr ::std::uintptr_t rva = 0xE6F9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeliobusSNSAccountBeforeData"; using Fn = Fn_get_HeliobusSNSAccountBeforeData; };
    ::RPG::Client::HeliobusSNSAccountBeforeData* get_HeliobusSNSAccountBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_HELIOBUSSNSACCOUNTBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeliobusSNSAccountBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_HELIOBUSSNSACCOUNTBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeliobusSNSAccountBeforeData = ::System::Void (*)(void*, ::RPG::Client::HeliobusSNSAccountBeforeData*, const ::MethodInfo*);
    struct Hook_set_HeliobusSNSAccountBeforeData { static constexpr ::std::uintptr_t rva = 0xE6F9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeliobusSNSAccountBeforeData"; using Fn = Fn_set_HeliobusSNSAccountBeforeData; };
    ::System::Void set_HeliobusSNSAccountBeforeData(::RPG::Client::HeliobusSNSAccountBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_HELIOBUSSNSACCOUNTBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HeliobusSNSAccountBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_HELIOBUSSNSACCOUNTBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PostMainMissionIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PostMainMissionIDList { static constexpr ::std::uintptr_t rva = 0xE6F9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PostMainMissionIDList"; using Fn = Fn_get_PostMainMissionIDList; };
    ::Il2CppList<::System::UInt32>* get_PostMainMissionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTMAINMISSIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_POSTMAINMISSIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PostMainMissionIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PostMainMissionIDList { static constexpr ::std::uintptr_t rva = 0xE6F9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PostMainMissionIDList"; using Fn = Fn_set_PostMainMissionIDList; };
    ::System::Void set_PostMainMissionIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_POSTMAINMISSIONIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_POSTMAINMISSIONIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllHeliobusSNSPostDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSPostData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllHeliobusSNSPostDataDict { static constexpr ::std::uintptr_t rva = 0xE6FA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllHeliobusSNSPostDataDict"; using Fn = Fn_get_AllHeliobusSNSPostDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSPostData*>* get_AllHeliobusSNSPostDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_ALLHELIOBUSSNSPOSTDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSPostData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_ALLHELIOBUSSNSPOSTDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllHeliobusSNSPostDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSPostData*>*, const ::MethodInfo*);
    struct Hook_set_AllHeliobusSNSPostDataDict { static constexpr ::std::uintptr_t rva = 0xE6FA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllHeliobusSNSPostDataDict"; using Fn = Fn_set_AllHeliobusSNSPostDataDict; };
    ::System::Void set_AllHeliobusSNSPostDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSPostData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_ALLHELIOBUSSNSPOSTDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeliobusSNSPostData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_ALLHELIOBUSSNSPOSTDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerUserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerUserID { static constexpr ::std::uintptr_t rva = 0xE6FA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUserID"; using Fn = Fn_get_PlayerUserID; };
    ::System::UInt32 get_PlayerUserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_PLAYERUSERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_PLAYERUSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerUserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerUserID { static constexpr ::std::uintptr_t rva = 0xE6FA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerUserID"; using Fn = Fn_set_PlayerUserID; };
    ::System::Void set_PlayerUserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_PLAYERUSERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_PLAYERUSERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSendingLike = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSendingLike { static constexpr ::std::uintptr_t rva = 0xE6FA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSendingLike"; using Fn = Fn_get_IsSendingLike; };
    ::System::Boolean get_IsSendingLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_ISSENDINGLIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_ISSENDINGLIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSendingLike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSendingLike { static constexpr ::std::uintptr_t rva = 0xE6FA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSendingLike"; using Fn = Fn_set_IsSendingLike; };
    ::System::Void set_IsSendingLike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_SET_ISSENDINGLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_SET_ISSENDINGLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMissionPrepared = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMissionPrepared { static constexpr ::std::uintptr_t rva = 0xE6FA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMissionPrepared"; using Fn = Fn_get_IsMissionPrepared; };
    ::System::Boolean get_IsMissionPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_GET_ISMISSIONPREPARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_GET_ISMISSIONPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareAllMissionData_b_u_12_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_PrepareAllMissionData_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE6FA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareAllMissionData>b__12_0"; using Fn = Fn_m_PrepareAllMissionData_b_u_12_0; };
    ::System::Void m_PrepareAllMissionData_b_u_12_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSNSDATA_PREPAREALLMISSIONDATA_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSNSDATA_PREPAREALLMISSIONDATA_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSNSData) == 0x60, "HeliobusSNSData size mismatch");
static_assert(offsetof(HeliobusSNSData, m_PostMissionInProgress_k_u_BackingField) == 0x10, "HeliobusSNSData.m_PostMissionInProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_LastPostMissionInProgress_k_u_BackingField) == 0x18, "HeliobusSNSData.m_LastPostMissionInProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_RecordAccountBeforeData) == 0x20, "HeliobusSNSData.m_RecordAccountBeforeData offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_PostMainMissionIDList_k_u_BackingField) == 0x28, "HeliobusSNSData.m_PostMainMissionIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_HeliobusSNSAccountBeforeData_k_u_BackingField) == 0x30, "HeliobusSNSData.m_HeliobusSNSAccountBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_AllHeliobusSNSPostDataDict_k_u_BackingField) == 0x38, "HeliobusSNSData.m_AllHeliobusSNSPostDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_IsMissionPrepared) == 0x40, "HeliobusSNSData.m_IsMissionPrepared offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_IsSendingLike_k_u_BackingField) == 0x41, "HeliobusSNSData.m_IsSendingLike_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_IncomeItemID) == 0x44, "HeliobusSNSData.m_IncomeItemID offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_PopPhase_k_u_BackingField) == 0x48, "HeliobusSNSData.m_PopPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_MaxIncomeLevel_k_u_BackingField) == 0x4C, "HeliobusSNSData.m_MaxIncomeLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_IncomeLevel_k_u_BackingField) == 0x50, "HeliobusSNSData.m_IncomeLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_PlayerUserID_k_u_BackingField) == 0x54, "HeliobusSNSData.m_PlayerUserID_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_Fans_k_u_BackingField) == 0x58, "HeliobusSNSData.m_Fans_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSNSData, m_ActionDay_k_u_BackingField) == 0x5C, "HeliobusSNSData.m_ActionDay_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
