#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsWorkProgressBaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D1040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7D0D40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEFORREVIEW_OFFSET UNITYSDK_OFFSET(0xE7D14B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEHISTORYMESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D16A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_APPENDHISTORYMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE7D1800)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEMESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D1440)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATERECORDITEMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE7D1110)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_PREPAREJUMPINTERACTSUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE7D1930)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ADDSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE7D1D00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7D1E20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ONOPTIONCLICK_OFFSET UNITYSDK_OFFSET(0xE7D1FB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ONALLITEMSPLAYED_OFFSET UNITYSDK_OFFSET(0xE7D2260)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_RECORDMESSAGEOPTION_OFFSET UNITYSDK_OFFSET(0xE7D20B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SENDFINISHMESSAGE_OFFSET UNITYSDK_OFFSET(0xE7D22C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_ONGOINGVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D24D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_ONGOINGVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D24E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_ISINREVIEW_OFFSET UNITYSDK_OFFSET(0xE7D24F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_ISINREVIEW_OFFSET UNITYSDK_OFFSET(0xE7D2500)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_STARTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D2510)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_STARTVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D2520)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_RESULTDATA_OFFSET UNITYSDK_OFFSET(0xE7D2530)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_RESULTDATA_OFFSET UNITYSDK_OFFSET(0xE7D2540)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_RECORDITEMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE7D2550)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_RECORDITEMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE7D2560)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D2570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7D2580)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressResultViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85138u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OngoingViewModel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StartViewModel_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MessageOptionFlowByMessageID = 0x48u;
    static constexpr ::std::size_t kField_m_RecordItemViewModels_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MessageViewModel_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ResultData_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsInReview_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D1040u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7D0D40u;
    static constexpr ::std::uintptr_t kRva_CreateForReview = 0xE7D14B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateHistoryMessageViewModel = 0xE7D16A0u;
    static constexpr ::std::uintptr_t kRva_m_AppendHistoryMessageSequence = 0xE7D1800u;
    static constexpr ::std::uintptr_t kRva_m_CreateMessageViewModel = 0xE7D1440u;
    static constexpr ::std::uintptr_t kRva_m_CreateRecordItemViewModels = 0xE7D1110u;
    static constexpr ::std::uintptr_t kRva_PrepareJumpInteractSubMissionData = 0xE7D1930u;
    static constexpr ::std::uintptr_t kRva_m_AddSubMissionID = 0xE7D1D00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7D1E20u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnOptionClick = 0xE7D1FB0u;
    static constexpr ::std::uintptr_t kRva_m_OnAllItemsPlayed = 0xE7D2260u;
    static constexpr ::std::uintptr_t kRva_m_RecordMessageOption = 0xE7D20B0u;
    static constexpr ::std::uintptr_t kRva_m_SendFinishMessage = 0xE7D22C0u;
    static constexpr ::std::uintptr_t kRva_get_OngoingViewModel = 0xE7D24D0u;
    static constexpr ::std::uintptr_t kRva_set_OngoingViewModel = 0xE7D24E0u;
    static constexpr ::std::uintptr_t kRva_get_IsInReview = 0xE7D24F0u;
    static constexpr ::std::uintptr_t kRva_set_IsInReview = 0xE7D2500u;
    static constexpr ::std::uintptr_t kRva_get_StartViewModel = 0xE7D2510u;
    static constexpr ::std::uintptr_t kRva_set_StartViewModel = 0xE7D2520u;
    static constexpr ::std::uintptr_t kRva_get_ResultData = 0xE7D2530u;
    static constexpr ::std::uintptr_t kRva_set_ResultData = 0xE7D2540u;
    static constexpr ::std::uintptr_t kRva_get_RecordItemViewModels = 0xE7D2550u;
    static constexpr ::std::uintptr_t kRva_set_RecordItemViewModels = 0xE7D2560u;
    static constexpr ::std::uintptr_t kRva_get_MessageViewModel = 0xE7D2570u;
    static constexpr ::std::uintptr_t kRva_set_MessageViewModel = 0xE7D2580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressResultViewModel_TypeDefinitionIndex = 85138u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressResultViewModel : public ::RPG::Client::LimaoNews::LimaoNewsWorkProgressBaseViewModel {
public:
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* m_OngoingViewModel_k_u_BackingField; // 0x38
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* m_StartViewModel_k_u_BackingField; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_MessageOptionFlowByMessageID; // 0x48
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* m_RecordItemViewModels_k_u_BackingField; // 0x50
    ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* m_MessageViewModel_k_u_BackingField; // 0x58
    ::RPG::Client::LimaoNews::LimaoNewsWorkResultData* m_ResultData_k_u_BackingField; // 0x60
    ::System::Boolean m_IsInReview_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressResultViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7D0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkProgressResultViewModel* Create(::RPG::Client::LimaoNews::LimaoNewsWorkResultData* a1, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* a2, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* a3, ::RPG::Client::LimaoNews::LimaoNewsMessageService* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressResultViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateForReview = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressResultViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateForReview { static constexpr ::std::uintptr_t rva = 0xE7D14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForReview"; using Fn = Fn_CreateForReview; };
    static ::RPG::Client::LimaoNews::LimaoNewsWorkProgressResultViewModel* CreateForReview(::RPG::Client::LimaoNews::LimaoNewsWorkResultData* a1, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* a2, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* a3, ::RPG::Client::LimaoNews::LimaoNewsMessageService* a4, ::Il2CppList<::System::UInt32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEFORREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressResultViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEFORREVIEW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CreateHistoryMessageViewModel = ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CreateHistoryMessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateHistoryMessageViewModel"; using Fn = Fn_m_CreateHistoryMessageViewModel; };
    static ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* m_CreateHistoryMessageViewModel(::RPG::Client::LimaoNews::LimaoNewsWorkResultData* a1, ::RPG::Client::LimaoNews::LimaoNewsMessageService* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEHISTORYMESSAGEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEHISTORYMESSAGEVIEWMODEL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AppendHistoryMessageSequence = ::System::Void (*)(::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel*, ::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_AppendHistoryMessageSequence { static constexpr ::std::uintptr_t rva = 0xE7D1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendHistoryMessageSequence"; using Fn = Fn_m_AppendHistoryMessageSequence; };
    static ::System::Void m_AppendHistoryMessageSequence(::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* a1, ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* a2, ::Il2CppList<::System::UInt32>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_APPENDHISTORYMESSAGESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel*, ::RPG::Client::LimaoNews::LimaoNewsMessageSequence*, ::Il2CppList<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_APPENDHISTORYMESSAGESEQUENCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CreateMessageViewModel = ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, const ::MethodInfo*);
    struct Hook_m_CreateMessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMessageViewModel"; using Fn = Fn_m_CreateMessageViewModel; };
    static ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* m_CreateMessageViewModel(::RPG::Client::LimaoNews::LimaoNewsWorkResultData* a1, ::RPG::Client::LimaoNews::LimaoNewsMessageService* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEMESSAGEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, ::RPG::Client::LimaoNews::LimaoNewsMessageService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATEMESSAGEVIEWMODEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateRecordItemViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, const ::MethodInfo*);
    struct Hook_m_CreateRecordItemViewModels { static constexpr ::std::uintptr_t rva = 0xE7D1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRecordItemViewModels"; using Fn = Fn_m_CreateRecordItemViewModels; };
    static ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* m_CreateRecordItemViewModels(::RPG::Client::LimaoNews::LimaoNewsWorkResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATERECORDITEMVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* (*)(::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_CREATERECORDITEMVIEWMODELS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrepareJumpInteractSubMissionData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareJumpInteractSubMissionData { static constexpr ::std::uintptr_t rva = 0xE7D1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareJumpInteractSubMissionData"; using Fn = Fn_PrepareJumpInteractSubMissionData; };
    ::RPG::Client::Promises::IPromise* PrepareJumpInteractSubMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_PREPAREJUMPINTERACTSUBMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_PREPAREJUMPINTERACTSUBMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSubMissionID = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddSubMissionID { static constexpr ::std::uintptr_t rva = 0xE7D1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSubMissionID"; using Fn = Fn_m_AddSubMissionID; };
    ::System::Void m_AddSubMissionID(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ADDSUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ADDSUBMISSIONID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7D1E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnOptionClick = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnOptionClick { static constexpr ::std::uintptr_t rva = 0xE7D1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOptionClick"; using Fn = Fn_m_OnOptionClick; };
    ::System::Void m_OnOptionClick(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ONOPTIONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ONOPTIONCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAllItemsPlayed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAllItemsPlayed { static constexpr ::std::uintptr_t rva = 0xE7D2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAllItemsPlayed"; using Fn = Fn_m_OnAllItemsPlayed; };
    ::System::Void m_OnAllItemsPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ONALLITEMSPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_ONALLITEMSPLAYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordMessageOption = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RecordMessageOption { static constexpr ::std::uintptr_t rva = 0xE7D20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordMessageOption"; using Fn = Fn_m_RecordMessageOption; };
    ::System::Void m_RecordMessageOption(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_RECORDMESSAGEOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_RECORDMESSAGEOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendFinishMessage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendFinishMessage { static constexpr ::std::uintptr_t rva = 0xE7D22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendFinishMessage"; using Fn = Fn_m_SendFinishMessage; };
    ::System::Void m_SendFinishMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SENDFINISHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SENDFINISHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OngoingViewModel = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OngoingViewModel { static constexpr ::std::uintptr_t rva = 0xE7D24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OngoingViewModel"; using Fn = Fn_get_OngoingViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* get_OngoingViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_ONGOINGVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_ONGOINGVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OngoingViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel*, const ::MethodInfo*);
    struct Hook_set_OngoingViewModel { static constexpr ::std::uintptr_t rva = 0xE7D24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OngoingViewModel"; using Fn = Fn_set_OngoingViewModel; };
    ::System::Void set_OngoingViewModel(::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_ONGOINGVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressOngoingViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_ONGOINGVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInReview = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInReview { static constexpr ::std::uintptr_t rva = 0xE7D24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInReview"; using Fn = Fn_get_IsInReview; };
    ::System::Boolean get_IsInReview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_ISINREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_ISINREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInReview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInReview { static constexpr ::std::uintptr_t rva = 0xE7D2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInReview"; using Fn = Fn_set_IsInReview; };
    ::System::Void set_IsInReview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_ISINREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_ISINREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartViewModel = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartViewModel { static constexpr ::std::uintptr_t rva = 0xE7D2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartViewModel"; using Fn = Fn_get_StartViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* get_StartViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_STARTVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_STARTVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*);
    struct Hook_set_StartViewModel { static constexpr ::std::uintptr_t rva = 0xE7D2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartViewModel"; using Fn = Fn_set_StartViewModel; };
    ::System::Void set_StartViewModel(::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_STARTVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressStartViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_STARTVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultData = ::RPG::Client::LimaoNews::LimaoNewsWorkResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultData { static constexpr ::std::uintptr_t rva = 0xE7D2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultData"; using Fn = Fn_get_ResultData; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkResultData* get_ResultData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_RESULTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_RESULTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultData = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, const ::MethodInfo*);
    struct Hook_set_ResultData { static constexpr ::std::uintptr_t rva = 0xE7D2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultData"; using Fn = Fn_set_ResultData; };
    ::System::Void set_ResultData(::RPG::Client::LimaoNews::LimaoNewsWorkResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_RESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_RESULTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordItemViewModels = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordItemViewModels { static constexpr ::std::uintptr_t rva = 0xE7D2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordItemViewModels"; using Fn = Fn_get_RecordItemViewModels; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* get_RecordItemViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_RECORDITEMVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_RECORDITEMVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordItemViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>*, const ::MethodInfo*);
    struct Hook_set_RecordItemViewModels { static constexpr ::std::uintptr_t rva = 0xE7D2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordItemViewModels"; using Fn = Fn_set_RecordItemViewModels; };
    ::System::Void set_RecordItemViewModels(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_RECORDITEMVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_RECORDITEMVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageViewModel = ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageViewModel"; using Fn = Fn_get_MessageViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* get_MessageViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_GET_MESSAGEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageViewModel = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel*, const ::MethodInfo*);
    struct Hook_set_MessageViewModel { static constexpr ::std::uintptr_t rva = 0xE7D2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageViewModel"; using Fn = Fn_set_MessageViewModel; };
    ::System::Void set_MessageViewModel(::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsBoxMessageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRESULTVIEWMODEL_SET_MESSAGEVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressResultViewModel) == 0x70, "LimaoNewsWorkProgressResultViewModel size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressResultViewModel, m_OngoingViewModel_k_u_BackingField) == 0x38, "LimaoNewsWorkProgressResultViewModel.m_OngoingViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressResultViewModel, m_StartViewModel_k_u_BackingField) == 0x40, "LimaoNewsWorkProgressResultViewModel.m_StartViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressResultViewModel, m_MessageOptionFlowByMessageID) == 0x48, "LimaoNewsWorkProgressResultViewModel.m_MessageOptionFlowByMessageID offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressResultViewModel, m_RecordItemViewModels_k_u_BackingField) == 0x50, "LimaoNewsWorkProgressResultViewModel.m_RecordItemViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressResultViewModel, m_MessageViewModel_k_u_BackingField) == 0x58, "LimaoNewsWorkProgressResultViewModel.m_MessageViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressResultViewModel, m_ResultData_k_u_BackingField) == 0x60, "LimaoNewsWorkProgressResultViewModel.m_ResultData_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressResultViewModel, m_IsInReview_k_u_BackingField) == 0x68, "LimaoNewsWorkProgressResultViewModel.m_IsInReview_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
