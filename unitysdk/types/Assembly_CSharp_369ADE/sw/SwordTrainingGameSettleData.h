#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwordTrainingSettleReason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF614770)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF613D80)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDSKILLBYUNLOCKID_OFFSET UNITYSDK_OFFSET(0xF614BA0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDUNLOCKEDHINTINFOS_OFFSET UNITYSDK_OFFSET(0xF615060)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDPARTNERUPPERBOUNDHINT_OFFSET UNITYSDK_OFFSET(0xF615490)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDSTORYLINEUNLOCKEDHINT_OFFSET UNITYSDK_OFFSET(0xF6157C0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDGENREUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xF6162A0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDPARTNERBYUNLOCKID_OFFSET UNITYSDK_OFFSET(0xF614920)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETSETTLEREASON_OFFSET UNITYSDK_OFFSET(0xF614DA0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETSTATUSDATA_OFFSET UNITYSDK_OFFSET(0xF614E40)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETPOWER_OFFSET UNITYSDK_OFFSET(0xF6150D0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GETPOWERRANKROWBYPOWERVALUE_OFFSET UNITYSDK_OFFSET(0xF616FB0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_INITALLPOWERRANKROW_OFFSET UNITYSDK_OFFSET(0xF617060)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_UNLOCKEDHINTSTRLIST_OFFSET UNITYSDK_OFFSET(0xF6173E0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_UNLOCKEDHINTSTRLIST_OFFSET UNITYSDK_OFFSET(0xF6173F0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_JOINEDPARTNERIMGPATH_OFFSET UNITYSDK_OFFSET(0xF617400)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_JOINEDPARTNERIMGPATH_OFFSET UNITYSDK_OFFSET(0xF617410)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_DIFFICULTYLEVELHINTCONTENT_OFFSET UNITYSDK_OFFSET(0xF617420)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_DIFFICULTYLEVELHINTCONTENT_OFFSET UNITYSDK_OFFSET(0xF617430)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_REASON_OFFSET UNITYSDK_OFFSET(0xF617440)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_REASON_OFFSET UNITYSDK_OFFSET(0xF617450)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERVALUE_OFFSET UNITYSDK_OFFSET(0xF617460)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERVALUE_OFFSET UNITYSDK_OFFSET(0xF617470)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERRANKID_OFFSET UNITYSDK_OFFSET(0xF617480)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERRANKID_OFFSET UNITYSDK_OFFSET(0xF617490)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERICON_OFFSET UNITYSDK_OFFSET(0xF6174A0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERICON_OFFSET UNITYSDK_OFFSET(0xF6174B0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_ENDINGROW_OFFSET UNITYSDK_OFFSET(0xF6174C0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_FIRSTPASSENDINGROW_OFFSET UNITYSDK_OFFSET(0xF617520)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_DEQUEUETCONTROLLERNAME_OFFSET UNITYSDK_OFFSET(0xF617580)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ENQUEUECONTROLLERNAME_OFFSET UNITYSDK_OFFSET(0xF617600)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYSHOWNEXT_OFFSET UNITYSDK_OFFSET(0xF617690)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETUPQUEUE_OFFSET UNITYSDK_OFFSET(0xF615150)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_HASNEXTPAGE_OFFSET UNITYSDK_OFFSET(0xF617830)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_DONEXT_OFFSET UNITYSDK_OFFSET(0xF6179E0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ISALLENDINGFINISHED_OFFSET UNITYSDK_OFFSET(0xF617CF0)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ISANYENDINGFINISHED_OFFSET UNITYSDK_OFFSET(0xF617940)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SHOULDSHOWFINISHPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF617890)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingGameSettleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64548u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JoinedPartnerImgPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_UnlockedPartnerList = 0x18u;
    static constexpr ::std::size_t kField_StatusDataList = 0x20u;
    static constexpr ::std::size_t kField_m_DifficultyLevelHintContent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_SkillTypeIDs = 0x30u;
    static constexpr ::std::size_t kField_m_AllPowerRankRowList = 0x38u;
    static constexpr ::std::size_t kField_m_PowerIcon_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UnlockedHintStrList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_UIControllerQueue = 0x50u;
    static constexpr ::std::size_t kField_m_FirstPassEndingID = 0x58u;
    static constexpr ::std::size_t kField_m_EndingStoryID = 0x5Cu;
    static constexpr ::std::size_t kField_m_PowerRankID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PowerValue_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF614770u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF613D80u;
    static constexpr ::std::uintptr_t kRva_m_TryAddSkillByUnlockID = 0xF614BA0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddUnlockedHintInfos = 0xF615060u;
    static constexpr ::std::uintptr_t kRva_m_TryAddPartnerUpperBoundHint = 0xF615490u;
    static constexpr ::std::uintptr_t kRva_m_TryAddStoryLineUnlockedHint = 0xF6157C0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddGenreUnlockHint = 0xF6162A0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddPartnerByUnlockID = 0xF614920u;
    static constexpr ::std::uintptr_t kRva_m_SetSettleReason = 0xF614DA0u;
    static constexpr ::std::uintptr_t kRva_m_SetStatusData = 0xF614E40u;
    static constexpr ::std::uintptr_t kRva_m_SetPower = 0xF6150D0u;
    static constexpr ::std::uintptr_t kRva_m_GetPowerRankRowByPowerValue = 0xF616FB0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllPowerRankRow = 0xF617060u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedHintStrList = 0xF6173E0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedHintStrList = 0xF6173F0u;
    static constexpr ::std::uintptr_t kRva_get_JoinedPartnerImgPath = 0xF617400u;
    static constexpr ::std::uintptr_t kRva_set_JoinedPartnerImgPath = 0xF617410u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyLevelHintContent = 0xF617420u;
    static constexpr ::std::uintptr_t kRva_set_DifficultyLevelHintContent = 0xF617430u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xF617440u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xF617450u;
    static constexpr ::std::uintptr_t kRva_get_PowerValue = 0xF617460u;
    static constexpr ::std::uintptr_t kRva_set_PowerValue = 0xF617470u;
    static constexpr ::std::uintptr_t kRva_get_PowerRankID = 0xF617480u;
    static constexpr ::std::uintptr_t kRva_set_PowerRankID = 0xF617490u;
    static constexpr ::std::uintptr_t kRva_get_PowerIcon = 0xF6174A0u;
    static constexpr ::std::uintptr_t kRva_set_PowerIcon = 0xF6174B0u;
    static constexpr ::std::uintptr_t kRva_get_EndingRow = 0xF6174C0u;
    static constexpr ::std::uintptr_t kRva_get_FirstPassEndingRow = 0xF617520u;
    static constexpr ::std::uintptr_t kRva_DequeuetControllerName = 0xF617580u;
    static constexpr ::std::uintptr_t kRva_EnqueueControllerName = 0xF617600u;
    static constexpr ::std::uintptr_t kRva_TryShowNext = 0xF617690u;
    static constexpr ::std::uintptr_t kRva_SetupQueue = 0xF615150u;
    static constexpr ::std::uintptr_t kRva_HasNextPage = 0xF617830u;
    static constexpr ::std::uintptr_t kRva_DoNext = 0xF6179E0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllEndingFinished = 0xF617CF0u;
    static constexpr ::std::uintptr_t kRva_m_IsAnyEndingFinished = 0xF617940u;
    static constexpr ::std::uintptr_t kRva_m_ShouldShowFinishPerformance = 0xF617890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingGameSettleData_TypeDefinitionIndex = 64548u;
#pragma pack(push, 1)
class SwordTrainingGameSettleData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SwordTrainingGameSettleData__u_u_c;
    ::Il2CppList<::System::String*>* m_JoinedPartnerImgPath_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* UnlockedPartnerList; // 0x18
    ::Il2CppList<::RPG::Client::SwordTrainingGameSettleStatusData*>* StatusDataList; // 0x20
    ::System::String* m_DifficultyLevelHintContent_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* SkillTypeIDs; // 0x30
    ::Il2CppList<::RPG::GameCore::SwordTrainingPowerRankConfigRow*>* m_AllPowerRankRowList; // 0x38
    ::System::String* m_PowerIcon_k_u_BackingField; // 0x40
    ::Il2CppList<::System::String*>* m_UnlockedHintStrList_k_u_BackingField; // 0x48
    ::Il2CppObject* m_UIControllerQueue; // 0x50
    ::System::UInt32 m_FirstPassEndingID; // 0x58
    ::System::UInt32 m_EndingStoryID; // 0x5C
    ::RPG::Client::TextID m_PowerRankID_k_u_BackingField; // 0x60
    ::RPG::Client::SwordTrainingSettleReason m_Reason_k_u_BackingField; // 0x70
    ::System::UInt32 m_PowerValue_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF614770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingGameSettleData* (*)(::CHOPOIIJCPD*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF613D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingGameSettleData* Create(::CHOPOIIJCPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingGameSettleData* (*)(::CHOPOIIJCPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryAddSkillByUnlockID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddSkillByUnlockID { static constexpr ::std::uintptr_t rva = 0xF614BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddSkillByUnlockID"; using Fn = Fn_m_TryAddSkillByUnlockID; };
    ::System::Void m_TryAddSkillByUnlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDSKILLBYUNLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDSKILLBYUNLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddUnlockedHintInfos = ::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*);
    struct Hook_m_TryAddUnlockedHintInfos { static constexpr ::std::uintptr_t rva = 0xF615060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddUnlockedHintInfos"; using Fn = Fn_m_TryAddUnlockedHintInfos; };
    ::System::Void m_TryAddUnlockedHintInfos(::CHOPOIIJCPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDUNLOCKEDHINTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDUNLOCKEDHINTINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddPartnerUpperBoundHint = ::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*);
    struct Hook_m_TryAddPartnerUpperBoundHint { static constexpr ::std::uintptr_t rva = 0xF615490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddPartnerUpperBoundHint"; using Fn = Fn_m_TryAddPartnerUpperBoundHint; };
    ::System::Void m_TryAddPartnerUpperBoundHint(::CHOPOIIJCPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDPARTNERUPPERBOUNDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDPARTNERUPPERBOUNDHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddStoryLineUnlockedHint = ::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*);
    struct Hook_m_TryAddStoryLineUnlockedHint { static constexpr ::std::uintptr_t rva = 0xF6157C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddStoryLineUnlockedHint"; using Fn = Fn_m_TryAddStoryLineUnlockedHint; };
    ::System::Void m_TryAddStoryLineUnlockedHint(::CHOPOIIJCPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDSTORYLINEUNLOCKEDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDSTORYLINEUNLOCKEDHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddGenreUnlockHint = ::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*);
    struct Hook_m_TryAddGenreUnlockHint { static constexpr ::std::uintptr_t rva = 0xF6162A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddGenreUnlockHint"; using Fn = Fn_m_TryAddGenreUnlockHint; };
    ::System::Void m_TryAddGenreUnlockHint(::CHOPOIIJCPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDGENREUNLOCKHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHOPOIIJCPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDGENREUNLOCKHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAddPartnerByUnlockID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddPartnerByUnlockID { static constexpr ::std::uintptr_t rva = 0xF614920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddPartnerByUnlockID"; using Fn = Fn_m_TryAddPartnerByUnlockID; };
    ::System::Void m_TryAddPartnerByUnlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDPARTNERBYUNLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYADDPARTNERBYUNLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetSettleReason = ::System::Void (*)(void*, ::IPPKHOFKMHM, const ::MethodInfo*);
    struct Hook_m_SetSettleReason { static constexpr ::std::uintptr_t rva = 0xF614DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSettleReason"; using Fn = Fn_m_SetSettleReason; };
    ::System::Void m_SetSettleReason(::IPPKHOFKMHM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETSETTLEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPPKHOFKMHM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETSETTLEREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetStatusData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetStatusData { static constexpr ::std::uintptr_t rva = 0xF614E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetStatusData"; using Fn = Fn_m_SetStatusData; };
    ::System::Void m_SetStatusData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETSTATUSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETSTATUSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPower = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetPower { static constexpr ::std::uintptr_t rva = 0xF6150D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPower"; using Fn = Fn_m_SetPower; };
    ::System::Void m_SetPower(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPowerRankRowByPowerValue = ::RPG::GameCore::SwordTrainingPowerRankConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPowerRankRowByPowerValue { static constexpr ::std::uintptr_t rva = 0xF616FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPowerRankRowByPowerValue"; using Fn = Fn_m_GetPowerRankRowByPowerValue; };
    ::RPG::GameCore::SwordTrainingPowerRankConfigRow* m_GetPowerRankRowByPowerValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GETPOWERRANKROWBYPOWERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingPowerRankConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GETPOWERRANKROWBYPOWERVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllPowerRankRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllPowerRankRow { static constexpr ::std::uintptr_t rva = 0xF617060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllPowerRankRow"; using Fn = Fn_m_InitAllPowerRankRow; };
    ::System::Void m_InitAllPowerRankRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_INITALLPOWERRANKROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_INITALLPOWERRANKROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedHintStrList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedHintStrList { static constexpr ::std::uintptr_t rva = 0xF6173E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedHintStrList"; using Fn = Fn_get_UnlockedHintStrList; };
    ::Il2CppList<::System::String*>* get_UnlockedHintStrList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_UNLOCKEDHINTSTRLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_UNLOCKEDHINTSTRLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedHintStrList = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_UnlockedHintStrList { static constexpr ::std::uintptr_t rva = 0xF6173F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedHintStrList"; using Fn = Fn_set_UnlockedHintStrList; };
    ::System::Void set_UnlockedHintStrList(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_UNLOCKEDHINTSTRLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_UNLOCKEDHINTSTRLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JoinedPartnerImgPath = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JoinedPartnerImgPath { static constexpr ::std::uintptr_t rva = 0xF617400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JoinedPartnerImgPath"; using Fn = Fn_get_JoinedPartnerImgPath; };
    ::Il2CppList<::System::String*>* get_JoinedPartnerImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_JOINEDPARTNERIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_JOINEDPARTNERIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JoinedPartnerImgPath = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_JoinedPartnerImgPath { static constexpr ::std::uintptr_t rva = 0xF617410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JoinedPartnerImgPath"; using Fn = Fn_set_JoinedPartnerImgPath; };
    ::System::Void set_JoinedPartnerImgPath(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_JOINEDPARTNERIMGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_JOINEDPARTNERIMGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DifficultyLevelHintContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyLevelHintContent { static constexpr ::std::uintptr_t rva = 0xF617420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyLevelHintContent"; using Fn = Fn_get_DifficultyLevelHintContent; };
    ::System::String* get_DifficultyLevelHintContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_DIFFICULTYLEVELHINTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_DIFFICULTYLEVELHINTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DifficultyLevelHintContent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DifficultyLevelHintContent { static constexpr ::std::uintptr_t rva = 0xF617430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DifficultyLevelHintContent"; using Fn = Fn_set_DifficultyLevelHintContent; };
    ::System::Void set_DifficultyLevelHintContent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_DIFFICULTYLEVELHINTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_DIFFICULTYLEVELHINTCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::RPG::Client::SwordTrainingSettleReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xF617440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::RPG::Client::SwordTrainingSettleReason get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingSettleReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingSettleReason, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xF617450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::RPG::Client::SwordTrainingSettleReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingSettleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerValue { static constexpr ::std::uintptr_t rva = 0xF617460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerValue"; using Fn = Fn_get_PowerValue; };
    ::System::UInt32 get_PowerValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PowerValue { static constexpr ::std::uintptr_t rva = 0xF617470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerValue"; using Fn = Fn_set_PowerValue; };
    ::System::Void set_PowerValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerRankID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerRankID { static constexpr ::std::uintptr_t rva = 0xF617480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerRankID"; using Fn = Fn_get_PowerRankID; };
    ::RPG::Client::TextID get_PowerRankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERRANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERRANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerRankID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PowerRankID { static constexpr ::std::uintptr_t rva = 0xF617490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerRankID"; using Fn = Fn_set_PowerRankID; };
    ::System::Void set_PowerRankID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERRANKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERRANKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerIcon { static constexpr ::std::uintptr_t rva = 0xF6174A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerIcon"; using Fn = Fn_get_PowerIcon; };
    ::System::String* get_PowerIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_POWERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PowerIcon { static constexpr ::std::uintptr_t rva = 0xF6174B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerIcon"; using Fn = Fn_set_PowerIcon; };
    ::System::Void set_PowerIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SET_POWERICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndingRow = ::RPG::GameCore::SwordTrainingStoryRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndingRow { static constexpr ::std::uintptr_t rva = 0xF6174C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndingRow"; using Fn = Fn_get_EndingRow; };
    ::RPG::GameCore::SwordTrainingStoryRow* get_EndingRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_ENDINGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingStoryRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_ENDINGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstPassEndingRow = ::RPG::GameCore::SwordTrainingEndingRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstPassEndingRow { static constexpr ::std::uintptr_t rva = 0xF617520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstPassEndingRow"; using Fn = Fn_get_FirstPassEndingRow; };
    ::RPG::GameCore::SwordTrainingEndingRow* get_FirstPassEndingRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_FIRSTPASSENDINGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingEndingRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_GET_FIRSTPASSENDINGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DequeuetControllerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DequeuetControllerName { static constexpr ::std::uintptr_t rva = 0xF617580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DequeuetControllerName"; using Fn = Fn_DequeuetControllerName; };
    ::System::String* DequeuetControllerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_DEQUEUETCONTROLLERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_DEQUEUETCONTROLLERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnqueueControllerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnqueueControllerName { static constexpr ::std::uintptr_t rva = 0xF617600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueControllerName"; using Fn = Fn_EnqueueControllerName; };
    ::System::Void EnqueueControllerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ENQUEUECONTROLLERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ENQUEUECONTROLLERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowNext { static constexpr ::std::uintptr_t rva = 0xF617690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowNext"; using Fn = Fn_TryShowNext; };
    ::System::Boolean TryShowNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYSHOWNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_TRYSHOWNEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupQueue { static constexpr ::std::uintptr_t rva = 0xF615150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupQueue"; using Fn = Fn_SetupQueue; };
    ::System::Void SetupQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETUPQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SETUPQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNextPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNextPage { static constexpr ::std::uintptr_t rva = 0xF617830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNextPage"; using Fn = Fn_HasNextPage; };
    ::System::Boolean HasNextPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_HASNEXTPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_HASNEXTPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoNext { static constexpr ::std::uintptr_t rva = 0xF6179E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoNext"; using Fn = Fn_DoNext; };
    ::System::Void DoNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_DONEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_DONEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllEndingFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllEndingFinished { static constexpr ::std::uintptr_t rva = 0xF617CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllEndingFinished"; using Fn = Fn_m_IsAllEndingFinished; };
    ::System::Boolean m_IsAllEndingFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ISALLENDINGFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ISALLENDINGFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAnyEndingFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAnyEndingFinished { static constexpr ::std::uintptr_t rva = 0xF617940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAnyEndingFinished"; using Fn = Fn_m_IsAnyEndingFinished; };
    ::System::Boolean m_IsAnyEndingFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ISANYENDINGFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_ISANYENDINGFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldShowFinishPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldShowFinishPerformance { static constexpr ::std::uintptr_t rva = 0xF617890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldShowFinishPerformance"; using Fn = Fn_m_ShouldShowFinishPerformance; };
    ::System::Boolean m_ShouldShowFinishPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SHOULDSHOWFINISHPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_SHOULDSHOWFINISHPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingGameSettleData) == 0x78, "SwordTrainingGameSettleData size mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_JoinedPartnerImgPath_k_u_BackingField) == 0x10, "SwordTrainingGameSettleData.m_JoinedPartnerImgPath_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, UnlockedPartnerList) == 0x18, "SwordTrainingGameSettleData.UnlockedPartnerList offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, StatusDataList) == 0x20, "SwordTrainingGameSettleData.StatusDataList offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_DifficultyLevelHintContent_k_u_BackingField) == 0x28, "SwordTrainingGameSettleData.m_DifficultyLevelHintContent_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, SkillTypeIDs) == 0x30, "SwordTrainingGameSettleData.SkillTypeIDs offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_AllPowerRankRowList) == 0x38, "SwordTrainingGameSettleData.m_AllPowerRankRowList offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_PowerIcon_k_u_BackingField) == 0x40, "SwordTrainingGameSettleData.m_PowerIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_UnlockedHintStrList_k_u_BackingField) == 0x48, "SwordTrainingGameSettleData.m_UnlockedHintStrList_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_UIControllerQueue) == 0x50, "SwordTrainingGameSettleData.m_UIControllerQueue offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_FirstPassEndingID) == 0x58, "SwordTrainingGameSettleData.m_FirstPassEndingID offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_EndingStoryID) == 0x5C, "SwordTrainingGameSettleData.m_EndingStoryID offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_PowerRankID_k_u_BackingField) == 0x60, "SwordTrainingGameSettleData.m_PowerRankID_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_Reason_k_u_BackingField) == 0x70, "SwordTrainingGameSettleData.m_Reason_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingGameSettleData, m_PowerValue_k_u_BackingField) == 0x74, "SwordTrainingGameSettleData.m_PowerValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
