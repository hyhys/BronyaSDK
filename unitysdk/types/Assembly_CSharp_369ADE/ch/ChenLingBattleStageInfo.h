#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC0A20)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDCC0A30)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCC0DA0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCSTAGEDATAS_OFFSET UNITYSDK_OFFSET(0xDCC4640)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCSTORYLINEDATAIDS_OFFSET UNITYSDK_OFFSET(0xDCC4850)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCENDLESSDATAID_OFFSET UNITYSDK_OFFSET(0xDCC4A00)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0xDCC02D0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xDCBF810)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_ISFINISHEDALLSTAGE_OFFSET UNITYSDK_OFFSET(0xDCC4D60)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTSTAGEID_OFFSET UNITYSDK_OFFSET(0xDCC4B20)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSETUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xDCC4B70)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSETUNLOCKSTATE_OFFSET_2 UNITYSDK_OFFSET(0xDCC4EB0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSYNCSTAGESTATES_OFFSET UNITYSDK_OFFSET(0xDCC4C50)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SETCURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xDCBF7C0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SETENDLESSMODEWAVERECORD_OFFSET UNITYSDK_OFFSET(0xDCBFBC0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYGETSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xDCA31A0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETFINISHSTAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDCC4F40)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETSTORYLINEDATAIDS_OFFSET UNITYSDK_OFFSET(0xDCC5230)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_ISCURRENTINENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDCC5270)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETUNLOCKEDDECKIDS_OFFSET UNITYSDK_OFFSET(0xDCBE8C0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_HASINPROGRESSSTAGE_OFFSET UNITYSDK_OFFSET(0xDCC5350)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SET_HASINPROGRESSSTAGE_OFFSET UNITYSDK_OFFSET(0xDCC5360)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_STAGEDATAS_OFFSET UNITYSDK_OFFSET(0xDCC5370)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTSTAGEID_OFFSET UNITYSDK_OFFSET(0xDCC3C10)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0xDCC53B0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_STORYLINEDATAIDS_OFFSET UNITYSDK_OFFSET(0xDCC5470)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xDCC3D00)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_ENDLESSMODEWAVERECORD_OFFSET UNITYSDK_OFFSET(0xDCC54B0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SET_ENDLESSMODEWAVERECORD_OFFSET UNITYSDK_OFFSET(0xDCC54C0)
#define RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xDCC54D0)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleStageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64019u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryLineDataIDs = 0x10u;
    static constexpr ::std::size_t kField_m_StageDatas = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentStageID = 0x20u;
    static constexpr ::std::size_t kField_m_HasInProgressStage_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_EndlessStageDataID = 0x28u;
    static constexpr ::std::size_t kField_m_EndlessModeWaveRecord_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentWave = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC0A20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDCC0A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCC0DA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_SyncStageDatas = 0xDCC4640u;
    static constexpr ::std::uintptr_t kRva_m_SyncStoryLineDataIDs = 0xDCC4850u;
    static constexpr ::std::uintptr_t kRva_m_SyncEndlessDataID = 0xDCC4A00u;
    static constexpr ::std::uintptr_t kRva_SyncCurrentStage = 0xDCC02D0u;
    static constexpr ::std::uintptr_t kRva_SyncCurrentPhase = 0xDCBF810u;
    static constexpr ::std::uintptr_t kRva_IsFinishedAllStage = 0xDCC4D60u;
    static constexpr ::std::uintptr_t kRva_m_SyncCurrentStageID = 0xDCC4B20u;
    static constexpr ::std::uintptr_t kRva_m_TrySetUnlockState = 0xDCC4B70u;
    static constexpr ::std::uintptr_t kRva_m_TrySetUnlockState_2 = 0xDCC4EB0u;
    static constexpr ::std::uintptr_t kRva_m_TrySyncStageStates = 0xDCC4C50u;
    static constexpr ::std::uintptr_t kRva_SetCurrentWave = 0xDCBF7C0u;
    static constexpr ::std::uintptr_t kRva_SetEndlessModeWaveRecord = 0xDCBFBC0u;
    static constexpr ::std::uintptr_t kRva_TryGetStageData = 0xDCA31A0u;
    static constexpr ::std::uintptr_t kRva_GetFinishStageCount = 0xDCC4F40u;
    static constexpr ::std::uintptr_t kRva_GetStoryLineDataIDs = 0xDCC5230u;
    static constexpr ::std::uintptr_t kRva_IsCurrentInEndlessMode = 0xDCC5270u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedDeckIDs = 0xDCBE8C0u;
    static constexpr ::std::uintptr_t kRva_get_HasInProgressStage = 0xDCC5350u;
    static constexpr ::std::uintptr_t kRva_set_HasInProgressStage = 0xDCC5360u;
    static constexpr ::std::uintptr_t kRva_get_StageDatas = 0xDCC5370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageID = 0xDCC3C10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStage = 0xDCC53B0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineDataIDs = 0xDCC5470u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0xDCC3D00u;
    static constexpr ::std::uintptr_t kRva_get_EndlessModeWaveRecord = 0xDCC54B0u;
    static constexpr ::std::uintptr_t kRva_set_EndlessModeWaveRecord = 0xDCC54C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHp = 0xDCC54D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleStageInfo_TypeDefinitionIndex = 64019u;
#pragma pack(push, 1)
class ChenLingBattleStageInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingBattleStageInfo__u_u_c;
    ::Il2CppList<::System::UInt32>* m_StoryLineDataIDs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleStageData*>* m_StageDatas; // 0x18
    ::System::Int32 m_CurrentStageID; // 0x20
    ::System::Boolean m_HasInProgressStage_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 m_EndlessStageDataID; // 0x28
    ::System::UInt32 m_EndlessModeWaveRecord_k_u_BackingField; // 0x2C
    ::System::UInt32 m_CurrentWave; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDCC0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCC0DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_SyncStageDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncStageDatas { static constexpr ::std::uintptr_t rva = 0xDCC4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStageDatas"; using Fn = Fn_m_SyncStageDatas; };
    ::System::Void m_SyncStageDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCSTAGEDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCSTAGEDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncStoryLineDataIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncStoryLineDataIDs { static constexpr ::std::uintptr_t rva = 0xDCC4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStoryLineDataIDs"; using Fn = Fn_m_SyncStoryLineDataIDs; };
    ::System::Void m_SyncStoryLineDataIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCSTORYLINEDATAIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCSTORYLINEDATAIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncEndlessDataID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncEndlessDataID { static constexpr ::std::uintptr_t rva = 0xDCC4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncEndlessDataID"; using Fn = Fn_m_SyncEndlessDataID; };
    ::System::Void m_SyncEndlessDataID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCENDLESSDATAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCENDLESSDATAID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncCurrentStage = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncCurrentStage { static constexpr ::std::uintptr_t rva = 0xDCC02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrentStage"; using Fn = Fn_SyncCurrentStage; };
    ::System::Void SyncCurrentStage(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTSTAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncCurrentPhase = ::System::Void (*)(void*, ::KFOOLGFCNDN*, const ::MethodInfo*);
    struct Hook_SyncCurrentPhase { static constexpr ::std::uintptr_t rva = 0xDCBF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrentPhase"; using Fn = Fn_SyncCurrentPhase; };
    ::System::Void SyncCurrentPhase(::KFOOLGFCNDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFOOLGFCNDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinishedAllStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishedAllStage { static constexpr ::std::uintptr_t rva = 0xDCC4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishedAllStage"; using Fn = Fn_IsFinishedAllStage; };
    ::System::Boolean IsFinishedAllStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_ISFINISHEDALLSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_ISFINISHEDALLSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncCurrentStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncCurrentStageID { static constexpr ::std::uintptr_t rva = 0xDCC4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncCurrentStageID"; using Fn = Fn_m_SyncCurrentStageID; };
    ::System::Void m_SyncCurrentStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SYNCCURRENTSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySetUnlockState = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TrySetUnlockState { static constexpr ::std::uintptr_t rva = 0xDCC4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetUnlockState"; using Fn = Fn_m_TrySetUnlockState; };
    ::System::Void m_TrySetUnlockState(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSETUNLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSETUNLOCKSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TrySetUnlockState_2 = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleStageData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TrySetUnlockState_2 { static constexpr ::std::uintptr_t rva = 0xDCC4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetUnlockState"; using Fn = Fn_m_TrySetUnlockState_2; };
    ::System::Void m_TrySetUnlockState_2(::RPG::Client::ChenLingBattleStageData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSETUNLOCKSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleStageData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSETUNLOCKSTATE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TrySyncStageStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySyncStageStates { static constexpr ::std::uintptr_t rva = 0xDCC4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySyncStageStates"; using Fn = Fn_m_TrySyncStageStates; };
    ::System::Void m_TrySyncStageStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSYNCSTAGESTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYSYNCSTAGESTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurrentWave { static constexpr ::std::uintptr_t rva = 0xDCBF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentWave"; using Fn = Fn_SetCurrentWave; };
    ::System::Void SetCurrentWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SETCURRENTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SETCURRENTWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndlessModeWaveRecord = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetEndlessModeWaveRecord { static constexpr ::std::uintptr_t rva = 0xDCBFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndlessModeWaveRecord"; using Fn = Fn_SetEndlessModeWaveRecord; };
    ::System::Void SetEndlessModeWaveRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SETENDLESSMODEWAVERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SETENDLESSMODEWAVERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetStageData = ::RPG::Client::ChenLingBattleStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetStageData { static constexpr ::std::uintptr_t rva = 0xDCA31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStageData"; using Fn = Fn_TryGetStageData; };
    ::RPG::Client::ChenLingBattleStageData* TryGetStageData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYGETSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_TRYGETSTAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinishStageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishStageCount { static constexpr ::std::uintptr_t rva = 0xDCC4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishStageCount"; using Fn = Fn_GetFinishStageCount; };
    ::System::Int32 GetFinishStageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETFINISHSTAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETFINISHSTAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStoryLineDataIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStoryLineDataIDs { static constexpr ::std::uintptr_t rva = 0xDCC5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryLineDataIDs"; using Fn = Fn_GetStoryLineDataIDs; };
    ::Il2CppList<::System::UInt32>* GetStoryLineDataIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETSTORYLINEDATAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETSTORYLINEDATAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurrentInEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentInEndlessMode { static constexpr ::std::uintptr_t rva = 0xDCC5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentInEndlessMode"; using Fn = Fn_IsCurrentInEndlessMode; };
    ::System::Boolean IsCurrentInEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_ISCURRENTINENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_ISCURRENTINENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockedDeckIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedDeckIDs { static constexpr ::std::uintptr_t rva = 0xDCBE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedDeckIDs"; using Fn = Fn_GetUnlockedDeckIDs; };
    ::Il2CppList<::System::UInt32>* GetUnlockedDeckIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETUNLOCKEDDECKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GETUNLOCKEDDECKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasInProgressStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInProgressStage { static constexpr ::std::uintptr_t rva = 0xDCC5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInProgressStage"; using Fn = Fn_get_HasInProgressStage; };
    ::System::Boolean get_HasInProgressStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_HASINPROGRESSSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_HASINPROGRESSSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasInProgressStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasInProgressStage { static constexpr ::std::uintptr_t rva = 0xDCC5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasInProgressStage"; using Fn = Fn_set_HasInProgressStage; };
    ::System::Void set_HasInProgressStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SET_HASINPROGRESSSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SET_HASINPROGRESSSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageDatas = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleStageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDatas { static constexpr ::std::uintptr_t rva = 0xDCC5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDatas"; using Fn = Fn_get_StageDatas; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleStageData*>* get_StageDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_STAGEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingBattleStageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_STAGEDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStageID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageID { static constexpr ::std::uintptr_t rva = 0xDCC3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageID"; using Fn = Fn_get_CurrentStageID; };
    ::System::Int32 get_CurrentStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStage = ::RPG::Client::ChenLingBattleStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStage { static constexpr ::std::uintptr_t rva = 0xDCC53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStage"; using Fn = Fn_get_CurrentStage; };
    ::RPG::Client::ChenLingBattleStageData* get_CurrentStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineDataIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineDataIDs { static constexpr ::std::uintptr_t rva = 0xDCC5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineDataIDs"; using Fn = Fn_get_StoryLineDataIDs; };
    ::Il2CppList<::System::UInt32>* get_StoryLineDataIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_STORYLINEDATAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_STORYLINEDATAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0xDCC3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::System::UInt32 get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndlessModeWaveRecord = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessModeWaveRecord { static constexpr ::std::uintptr_t rva = 0xDCC54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessModeWaveRecord"; using Fn = Fn_get_EndlessModeWaveRecord; };
    ::System::UInt32 get_EndlessModeWaveRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_ENDLESSMODEWAVERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_ENDLESSMODEWAVERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessModeWaveRecord = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndlessModeWaveRecord { static constexpr ::std::uintptr_t rva = 0xDCC54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessModeWaveRecord"; using Fn = Fn_set_EndlessModeWaveRecord; };
    ::System::Void set_EndlessModeWaveRecord(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SET_ENDLESSMODEWAVERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_SET_ENDLESSMODEWAVERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHp { static constexpr ::std::uintptr_t rva = 0xDCC54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHp"; using Fn = Fn_get_MaxHp; };
    ::System::UInt32 get_MaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTAGEINFO_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleStageInfo) == 0x38, "ChenLingBattleStageInfo size mismatch");
static_assert(offsetof(ChenLingBattleStageInfo, m_StoryLineDataIDs) == 0x10, "ChenLingBattleStageInfo.m_StoryLineDataIDs offset mismatch");
static_assert(offsetof(ChenLingBattleStageInfo, m_StageDatas) == 0x18, "ChenLingBattleStageInfo.m_StageDatas offset mismatch");
static_assert(offsetof(ChenLingBattleStageInfo, m_CurrentStageID) == 0x20, "ChenLingBattleStageInfo.m_CurrentStageID offset mismatch");
static_assert(offsetof(ChenLingBattleStageInfo, m_HasInProgressStage_k_u_BackingField) == 0x24, "ChenLingBattleStageInfo.m_HasInProgressStage_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleStageInfo, m_EndlessStageDataID) == 0x28, "ChenLingBattleStageInfo.m_EndlessStageDataID offset mismatch");
static_assert(offsetof(ChenLingBattleStageInfo, m_EndlessModeWaveRecord_k_u_BackingField) == 0x2C, "ChenLingBattleStageInfo.m_EndlessModeWaveRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleStageInfo, m_CurrentWave) == 0x30, "ChenLingBattleStageInfo.m_CurrentWave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
