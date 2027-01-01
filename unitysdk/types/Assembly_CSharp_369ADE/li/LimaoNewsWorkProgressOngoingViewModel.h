#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsWorkProgressBaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7CF0C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7CEC10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CREATEWITHHISTORY_OFFSET UNITYSDK_OFFSET(0xE7CEC80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE7CF220)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7CF840)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ONOPTIONCLICK_OFFSET UNITYSDK_OFFSET(0xE7CF940)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ENTERNEXTPHASE_OFFSET UNITYSDK_OFFSET(0xE7CFD60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GETNEXTPHASEDATA_OFFSET UNITYSDK_OFFSET(0xE7CFEB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_FINISHRESULTPHASEIFNOOPTION_OFFSET UNITYSDK_OFFSET(0xE7CF750)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_FINISHRESULTPHASE_OFFSET UNITYSDK_OFFSET(0xE7CFCC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDCURRENTPHASEMESSAGES_OFFSET UNITYSDK_OFFSET(0xE7CF570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYMESSAGES_OFFSET UNITYSDK_OFFSET(0xE7CF2F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE7D0530)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYFINISHBACKTIPSMESSAGEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xE7D0650)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDFINISHBACKTIPSMESSAGEIFNEEDED_OFFSET UNITYSDK_OFFSET(0xE7D01D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SETRESULTIDBYOPTION_OFFSET UNITYSDK_OFFSET(0xE7D0470)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ONALLITEMSPLAYED_OFFSET UNITYSDK_OFFSET(0xE7D0850)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_RECORDMESSAGEOPTION_OFFSET UNITYSDK_OFFSET(0xE7CFAD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SENDFINISHMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7D0020)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_ISINFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE7D08D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_ISINFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xE7D08E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_WORKPHASEDATA_OFFSET UNITYSDK_OFFSET(0xE7CFA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_WORKPHASEDATA_OFFSET UNITYSDK_OFFSET(0xE7CF190)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_STARTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D08F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_STARTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D0900)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D0910)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D0920)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_PLANSERVICE_OFFSET UNITYSDK_OFFSET(0xE7D0930)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_PLANSERVICE_OFFSET UNITYSDK_OFFSET(0xE7D0940)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressOngoingViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85135u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnOptionClickCommand = 0x38u;
    static constexpr ::std::size_t kField_m_StartViewModel_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PlanService_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MessageService = 0x50u;
    static constexpr ::std::size_t kField_m_MessageOptionFlowByMessageID = 0x58u;
    static constexpr ::std::size_t kField_m_MessageViewModel_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_WorkPhaseData = 0x68u;
    static constexpr ::std::size_t kField_m_HasAppendFinishBackTipsMessage = 0x70u;
    static constexpr ::std::size_t kField_m_IsInFinishState_k_u_BackingField = 0x71u;
    static constexpr ::std::size_t kField_m_ResultID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7CF0C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7CEC10u;
    static constexpr ::std::uintptr_t kRva_CreateWithHistory = 0xE7CEC80u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE7CF220u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7CF840u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnOptionClick = 0xE7CF940u;
    static constexpr ::std::uintptr_t kRva_m_EnterNextPhase = 0xE7CFD60u;
    static constexpr ::std::uintptr_t kRva_m_GetNextPhaseData = 0xE7CFEB0u;
    static constexpr ::std::uintptr_t kRva_m_FinishResultPhaseIfNoOption = 0xE7CF750u;
    static constexpr ::std::uintptr_t kRva_m_FinishResultPhase = 0xE7CFCC0u;
    static constexpr ::std::uintptr_t kRva_m_AppendCurrentPhaseMessages = 0xE7CF570u;
    static constexpr ::std::uintptr_t kRva_m_AppendHistoryMessages = 0xE7CF2F0u;
    static constexpr ::std::uintptr_t kRva_m_AppendHistoryMessageSequence = 0xE7D0530u;
    static constexpr ::std::uintptr_t kRva_m_AppendHistoryFinishBackTipsMessageIfNeeded = 0xE7D0650u;
    static constexpr ::std::uintptr_t kRva_m_AppendFinishBackTipsMessageIfNeeded = 0xE7D01D0u;
    static constexpr ::std::uintptr_t kRva_m_SetResultIDByOption = 0xE7D0470u;
    static constexpr ::std::uintptr_t kRva_m_OnAllItemsPlayed = 0xE7D0850u;
    static constexpr ::std::uintptr_t kRva_m_RecordMessageOption = 0xE7CFAD0u;
    static constexpr ::std::uintptr_t kRva_m_SendFinishMessage = 0xE7D0020u;
    static constexpr ::std::uintptr_t kRva_get_IsInFinishState = 0xE7D08D0u;
    static constexpr ::std::uintptr_t kRva_set_IsInFinishState = 0xE7D08E0u;
    static constexpr ::std::uintptr_t kRva_get_WorkPhaseData = 0xE7CFA90u;
    static constexpr ::std::uintptr_t kRva_set_WorkPhaseData = 0xE7CF190u;
    static constexpr ::std::uintptr_t kRva_get_StartViewModel = 0xE7D08F0u;
    static constexpr ::std::uintptr_t kRva_set_StartViewModel = 0xE7D0900u;
    static constexpr ::std::uintptr_t kRva_get_MessageViewModel = 0xE7D0910u;
    static constexpr ::std::uintptr_t kRva_set_MessageViewModel = 0xE7D0920u;
    static constexpr ::std::uintptr_t kRva_get_PlanService = 0xE7D0930u;
    static constexpr ::std::uintptr_t kRva_set_PlanService = 0xE7D0940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressOngoingViewModel_TypeDefinitionIndex = 85135u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressOngoingViewModel : public ::RPG::Client::LimaoNews::LimaoNewsWorkProgressBaseViewModel {
public:
    ::Il2CppObject* m_OnOptionClickCommand; // 0x38
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* m_StartViewModel_k_u_BackingField; // 0x40
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* m_PlanService_k_u_BackingField; // 0x48
    ::RPG::Client::LimaoNews::LimaoNewsMessageService* m_MessageService; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_MessageOptionFlowByMessageID; // 0x58
    ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* m_MessageViewModel_k_u_BackingField; // 0x60
    ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* m_WorkPhaseData; // 0x68
    ::System::Boolean m_HasAppendFinishBackTipsMessage; // 0x70
    ::System::Boolean m_IsInFinishState_k_u_BackingField; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::UInt32 m_ResultID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7CF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7CEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* Create(::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* a1, ::RPG::Client::LimaoNews::LimaoNewsMessageService* a2, ::RPG::Client::LimaoNews::LimaoNewsPlanService* a3, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateWithHistory = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* (*)(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*);
    struct Hook_CreateWithHistory { static constexpr ::std::uintptr_t rva = 0xE7CEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithHistory"; using Fn = Fn_CreateWithHistory; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* CreateWithHistory(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a2, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* a3, ::RPG::Client::LimaoNews::LimaoNewsMessageService* a4, ::RPG::Client::LimaoNews::LimaoNewsPlanService* a5, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CREATEWITHHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* (*)(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_CREATEWITHHISTORY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE7CF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7CF840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnOptionClick = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnOptionClick { static constexpr ::std::uintptr_t rva = 0xE7CF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOptionClick"; using Fn = Fn_m_OnOptionClick; };
    ::System::Void m_OnOptionClick(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ONOPTIONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ONOPTIONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterNextPhase = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EnterNextPhase { static constexpr ::std::uintptr_t rva = 0xE7CFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterNextPhase"; using Fn = Fn_m_EnterNextPhase; };
    ::System::Void m_EnterNextPhase(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ENTERNEXTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ENTERNEXTPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNextPhaseData = ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetNextPhaseData { static constexpr ::std::uintptr_t rva = 0xE7CFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextPhaseData"; using Fn = Fn_m_GetNextPhaseData; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* m_GetNextPhaseData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GETNEXTPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GETNEXTPHASEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishResultPhaseIfNoOption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishResultPhaseIfNoOption { static constexpr ::std::uintptr_t rva = 0xE7CF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishResultPhaseIfNoOption"; using Fn = Fn_m_FinishResultPhaseIfNoOption; };
    ::System::Void m_FinishResultPhaseIfNoOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_FINISHRESULTPHASEIFNOOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_FINISHRESULTPHASEIFNOOPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishResultPhase = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FinishResultPhase { static constexpr ::std::uintptr_t rva = 0xE7CFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishResultPhase"; using Fn = Fn_m_FinishResultPhase; };
    ::System::Void m_FinishResultPhase(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_FINISHRESULTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_FINISHRESULTPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AppendCurrentPhaseMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AppendCurrentPhaseMessages { static constexpr ::std::uintptr_t rva = 0xE7CF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendCurrentPhaseMessages"; using Fn = Fn_m_AppendCurrentPhaseMessages; };
    ::System::Void m_AppendCurrentPhaseMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDCURRENTPHASEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDCURRENTPHASEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendHistoryMessages = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_m_AppendHistoryMessages { static constexpr ::std::uintptr_t rva = 0xE7CF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendHistoryMessages"; using Fn = Fn_m_AppendHistoryMessages; };
    ::System::Void m_AppendHistoryMessages(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYMESSAGES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AppendHistoryMessageSequence = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AppendHistoryMessageSequence { static constexpr ::std::uintptr_t rva = 0xE7D0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendHistoryMessageSequence"; using Fn = Fn_m_AppendHistoryMessageSequence; };
    ::System::Void m_AppendHistoryMessageSequence(::RPG::Client::LimaoNews::LimaoNewsMessageSequence* a1, ::Il2CppList<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYMESSAGESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYMESSAGESEQUENCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AppendHistoryFinishBackTipsMessageIfNeeded = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, const ::MethodInfo*);
    struct Hook_m_AppendHistoryFinishBackTipsMessageIfNeeded { static constexpr ::std::uintptr_t rva = 0xE7D0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendHistoryFinishBackTipsMessageIfNeeded"; using Fn = Fn_m_AppendHistoryFinishBackTipsMessageIfNeeded; };
    ::System::Void m_AppendHistoryFinishBackTipsMessageIfNeeded(::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYFINISHBACKTIPSMESSAGEIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDHISTORYFINISHBACKTIPSMESSAGEIFNEEDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AppendFinishBackTipsMessageIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AppendFinishBackTipsMessageIfNeeded { static constexpr ::std::uintptr_t rva = 0xE7D01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendFinishBackTipsMessageIfNeeded"; using Fn = Fn_m_AppendFinishBackTipsMessageIfNeeded; };
    ::System::Void m_AppendFinishBackTipsMessageIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDFINISHBACKTIPSMESSAGEIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_APPENDFINISHBACKTIPSMESSAGEIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetResultIDByOption = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetResultIDByOption { static constexpr ::std::uintptr_t rva = 0xE7D0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetResultIDByOption"; using Fn = Fn_m_SetResultIDByOption; };
    ::System::Void m_SetResultIDByOption(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SETRESULTIDBYOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SETRESULTIDBYOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAllItemsPlayed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllItemsPlayed { static constexpr ::std::uintptr_t rva = 0xE7D0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAllItemsPlayed"; using Fn = Fn_m_OnAllItemsPlayed; };
    ::System::Void m_OnAllItemsPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ONALLITEMSPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_ONALLITEMSPLAYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordMessageOption = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RecordMessageOption { static constexpr ::std::uintptr_t rva = 0xE7CFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordMessageOption"; using Fn = Fn_m_RecordMessageOption; };
    ::System::Void m_RecordMessageOption(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_RECORDMESSAGEOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_RECORDMESSAGEOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendFinishMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendFinishMessage { static constexpr ::std::uintptr_t rva = 0xE7D0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendFinishMessage"; using Fn = Fn_m_SendFinishMessage; };
    ::System::Void m_SendFinishMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SENDFINISHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SENDFINISHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInFinishState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFinishState { static constexpr ::std::uintptr_t rva = 0xE7D08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFinishState"; using Fn = Fn_get_IsInFinishState; };
    ::System::Boolean get_IsInFinishState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_ISINFINISHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_ISINFINISHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInFinishState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInFinishState { static constexpr ::std::uintptr_t rva = 0xE7D08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInFinishState"; using Fn = Fn_set_IsInFinishState; };
    ::System::Void set_IsInFinishState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_ISINFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_ISINFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkPhaseData = ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkPhaseData { static constexpr ::std::uintptr_t rva = 0xE7CFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkPhaseData"; using Fn = Fn_get_WorkPhaseData; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* get_WorkPhaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_WORKPHASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_WORKPHASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkPhaseData = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, const ::MethodInfo*);
    struct Hook_set_WorkPhaseData { static constexpr ::std::uintptr_t rva = 0xE7CF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkPhaseData"; using Fn = Fn_set_WorkPhaseData; };
    ::System::Void set_WorkPhaseData(::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_WORKPHASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkPhaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_WORKPHASEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartViewModel = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartViewModel { static constexpr ::std::uintptr_t rva = 0xE7D08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartViewModel"; using Fn = Fn_get_StartViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* get_StartViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_STARTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_STARTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*);
    struct Hook_set_StartViewModel { static constexpr ::std::uintptr_t rva = 0xE7D0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartViewModel"; using Fn = Fn_set_StartViewModel; };
    ::System::Void set_StartViewModel(::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_STARTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_STARTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageViewModel = ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageViewModel"; using Fn = Fn_get_MessageViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* get_MessageViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel*, const ::MethodInfo*);
    struct Hook_set_MessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageViewModel"; using Fn = Fn_set_MessageViewModel; };
    ::System::Void set_MessageViewModel(::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanService = ::RPG::Client::LimaoNews::LimaoNewsPlanService* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanService { static constexpr ::std::uintptr_t rva = 0xE7D0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanService"; using Fn = Fn_get_PlanService; };
    ::RPG::Client::LimaoNews::LimaoNewsPlanService* get_PlanService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_PLANSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanService* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_GET_PLANSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanService = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, const ::MethodInfo*);
    struct Hook_set_PlanService { static constexpr ::std::uintptr_t rva = 0xE7D0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanService"; using Fn = Fn_set_PlanService; };
    ::System::Void set_PlanService(::RPG::Client::LimaoNews::LimaoNewsPlanService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_PLANSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSONGOINGVIEWMODEL_SET_PLANSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressOngoingViewModel) == 0x78, "LimaoNewsWorkProgressOngoingViewModel size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_OnOptionClickCommand) == 0x38, "LimaoNewsWorkProgressOngoingViewModel.m_OnOptionClickCommand offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_StartViewModel_k_u_BackingField) == 0x40, "LimaoNewsWorkProgressOngoingViewModel.m_StartViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_PlanService_k_u_BackingField) == 0x48, "LimaoNewsWorkProgressOngoingViewModel.m_PlanService_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_MessageService) == 0x50, "LimaoNewsWorkProgressOngoingViewModel.m_MessageService offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_MessageOptionFlowByMessageID) == 0x58, "LimaoNewsWorkProgressOngoingViewModel.m_MessageOptionFlowByMessageID offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_MessageViewModel_k_u_BackingField) == 0x60, "LimaoNewsWorkProgressOngoingViewModel.m_MessageViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_WorkPhaseData) == 0x68, "LimaoNewsWorkProgressOngoingViewModel.m_WorkPhaseData offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_HasAppendFinishBackTipsMessage) == 0x70, "LimaoNewsWorkProgressOngoingViewModel.m_HasAppendFinishBackTipsMessage offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_IsInFinishState_k_u_BackingField) == 0x71, "LimaoNewsWorkProgressOngoingViewModel.m_IsInFinishState_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressOngoingViewModel, m_ResultID) == 0x74, "LimaoNewsWorkProgressOngoingViewModel.m_ResultID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
