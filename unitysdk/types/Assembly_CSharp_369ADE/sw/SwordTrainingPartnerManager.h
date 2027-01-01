#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF60BC90)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF60A3C0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF60A850)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SYNCAVAILABLEABILITYLIST_OFFSET UNITYSDK_OFFSET(0xF60A950)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SETSELECTEDPARTERABILITYDATA_OFFSET UNITYSDK_OFFSET(0xF60B2C0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SETSELECTEDPARTERABILITYDATALIST_OFFSET UNITYSDK_OFFSET(0xF60B480)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CLEARSELECTEDPARTERABILITYDATA_OFFSET UNITYSDK_OFFSET(0xF608890)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATALIST_OFFSET UNITYSDK_OFFSET(0xF60B620)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETCANSELECTABILITYDATALIST_OFFSET UNITYSDK_OFFSET(0xF60B6A0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETSELECTEDPARTNERABILITYDATALIST_OFFSET UNITYSDK_OFFSET(0xF608200)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERABILITYIDLIST_OFFSET UNITYSDK_OFFSET(0xF608650)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATABYABILITYID_OFFSET UNITYSDK_OFFSET(0xF609E70)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATABYPARTNERID_OFFSET UNITYSDK_OFFSET(0xF60B6E0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETABILITYROW_OFFSET UNITYSDK_OFFSET(0xF60B780)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CREATEPARNERDATA_OFFSET UNITYSDK_OFFSET(0xF60A730)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CANSELECTABILITYCOUNT_OFFSET UNITYSDK_OFFSET(0xF60B7F0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURPARTNERABILITYID_OFFSET UNITYSDK_OFFSET(0xF60B960)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURASSISTPARTNERDATA_OFFSET UNITYSDK_OFFSET(0xF60BAB0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURSELECTABILITYDATA_OFFSET UNITYSDK_OFFSET(0xF60BA40)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_NEEDSELECTPARTNERABILITY_OFFSET UNITYSDK_OFFSET(0xF60BB00)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURPARTNERICONPATH_OFFSET UNITYSDK_OFFSET(0xF60BC00)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingPartnerManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78636u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AbilityToPartnerIDMap = 0x10u;
    static constexpr ::std::size_t kField_m_AvailablePartnerAbilityList = 0x18u;
    static constexpr ::std::size_t kField_m_AllPartners = 0x20u;
    static constexpr ::std::size_t kField_m_SelectedPartnerAbilityDataList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60BC90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF60A3C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF60A850u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncAvailableAbilityList = 0xF60A950u;
    static constexpr ::std::uintptr_t kRva_SetSelectedParterAbilityData = 0xF60B2C0u;
    static constexpr ::std::uintptr_t kRva_SetSelectedParterAbilityDataList = 0xF60B480u;
    static constexpr ::std::uintptr_t kRva_ClearSelectedParterAbilityData = 0xF608890u;
    static constexpr ::std::uintptr_t kRva_GetPartnerDataList = 0xF60B620u;
    static constexpr ::std::uintptr_t kRva_GetCanSelectAbilityDataList = 0xF60B6A0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedPartnerAbilityDataList = 0xF608200u;
    static constexpr ::std::uintptr_t kRva_GetPartnerAbilityIDList = 0xF608650u;
    static constexpr ::std::uintptr_t kRva_GetPartnerDataByAbilityID = 0xF609E70u;
    static constexpr ::std::uintptr_t kRva_GetPartnerDataByPartnerID = 0xF60B6E0u;
    static constexpr ::std::uintptr_t kRva_GetAbilityRow = 0xF60B780u;
    static constexpr ::std::uintptr_t kRva_m_CreateParnerData = 0xF60A730u;
    static constexpr ::std::uintptr_t kRva_get_CanSelectAbilityCount = 0xF60B7F0u;
    static constexpr ::std::uintptr_t kRva_get_CurPartnerAbilityID = 0xF60B960u;
    static constexpr ::std::uintptr_t kRva_get_CurAssistPartnerData = 0xF60BAB0u;
    static constexpr ::std::uintptr_t kRva_get_CurSelectAbilityData = 0xF60BA40u;
    static constexpr ::std::uintptr_t kRva_get_NeedSelectPartnerAbility = 0xF60BB00u;
    static constexpr ::std::uintptr_t kRva_get_CurPartnerIconPath = 0xF60BC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPartnerManager_TypeDefinitionIndex = 78636u;
#pragma pack(push, 1)
class SwordTrainingPartnerManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_AbilityToPartnerIDMap; // 0x10
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* m_AvailablePartnerAbilityList; // 0x18
    ::Il2CppList<::RPG::Client::SwordTrainingPartnerData*>* m_AllPartners; // 0x20
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* m_SelectedPartnerAbilityDataList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF60A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF60A850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncAvailableAbilityList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAvailableAbilityList { static constexpr ::std::uintptr_t rva = 0xF60A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAvailableAbilityList"; using Fn = Fn_SyncAvailableAbilityList; };
    ::System::Void SyncAvailableAbilityList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SYNCAVAILABLEABILITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SYNCAVAILABLEABILITYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedParterAbilityData = ::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*, const ::MethodInfo*);
    struct Hook_SetSelectedParterAbilityData { static constexpr ::std::uintptr_t rva = 0xF60B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedParterAbilityData"; using Fn = Fn_SetSelectedParterAbilityData; };
    ::System::Void SetSelectedParterAbilityData(::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SETSELECTEDPARTERABILITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SETSELECTEDPARTERABILITYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelectedParterAbilityDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>*, const ::MethodInfo*);
    struct Hook_SetSelectedParterAbilityDataList { static constexpr ::std::uintptr_t rva = 0xF60B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedParterAbilityDataList"; using Fn = Fn_SetSelectedParterAbilityDataList; };
    ::System::Void SetSelectedParterAbilityDataList(::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SETSELECTEDPARTERABILITYDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_SETSELECTEDPARTERABILITYDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSelectedParterAbilityData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSelectedParterAbilityData { static constexpr ::std::uintptr_t rva = 0xF608890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSelectedParterAbilityData"; using Fn = Fn_ClearSelectedParterAbilityData; };
    ::System::Void ClearSelectedParterAbilityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CLEARSELECTEDPARTERABILITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CLEARSELECTEDPARTERABILITYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPartnerDataList = ::Il2CppList<::RPG::Client::SwordTrainingPartnerData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPartnerDataList { static constexpr ::std::uintptr_t rva = 0xF60B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartnerDataList"; using Fn = Fn_GetPartnerDataList; };
    ::Il2CppList<::RPG::Client::SwordTrainingPartnerData*>* GetPartnerDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingPartnerData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanSelectAbilityDataList = ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanSelectAbilityDataList { static constexpr ::std::uintptr_t rva = 0xF60B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanSelectAbilityDataList"; using Fn = Fn_GetCanSelectAbilityDataList; };
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* GetCanSelectAbilityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETCANSELECTABILITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETCANSELECTABILITYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectedPartnerAbilityDataList = ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedPartnerAbilityDataList { static constexpr ::std::uintptr_t rva = 0xF608200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedPartnerAbilityDataList"; using Fn = Fn_GetSelectedPartnerAbilityDataList; };
    ::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* GetSelectedPartnerAbilityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETSELECTEDPARTNERABILITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETSELECTEDPARTNERABILITYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPartnerAbilityIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPartnerAbilityIDList { static constexpr ::std::uintptr_t rva = 0xF608650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartnerAbilityIDList"; using Fn = Fn_GetPartnerAbilityIDList; };
    ::Il2CppList<::System::UInt32>* GetPartnerAbilityIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERABILITYIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERABILITYIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPartnerDataByAbilityID = ::RPG::Client::SwordTrainingPartnerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPartnerDataByAbilityID { static constexpr ::std::uintptr_t rva = 0xF609E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartnerDataByAbilityID"; using Fn = Fn_GetPartnerDataByAbilityID; };
    ::RPG::Client::SwordTrainingPartnerData* GetPartnerDataByAbilityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATABYABILITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPartnerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATABYABILITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPartnerDataByPartnerID = ::RPG::Client::SwordTrainingPartnerData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPartnerDataByPartnerID { static constexpr ::std::uintptr_t rva = 0xF60B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPartnerDataByPartnerID"; using Fn = Fn_GetPartnerDataByPartnerID; };
    ::RPG::Client::SwordTrainingPartnerData* GetPartnerDataByPartnerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATABYPARTNERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPartnerData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETPARTNERDATABYPARTNERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAbilityRow = ::RPG::GameCore::SwordTrainingPartnerAbilityRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAbilityRow { static constexpr ::std::uintptr_t rva = 0xF60B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityRow"; using Fn = Fn_GetAbilityRow; };
    ::RPG::GameCore::SwordTrainingPartnerAbilityRow* GetAbilityRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETABILITYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingPartnerAbilityRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GETABILITYROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateParnerData = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingPartnerRow*, const ::MethodInfo*);
    struct Hook_m_CreateParnerData { static constexpr ::std::uintptr_t rva = 0xF60A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateParnerData"; using Fn = Fn_m_CreateParnerData; };
    ::System::Void m_CreateParnerData(::RPG::GameCore::SwordTrainingPartnerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CREATEPARNERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingPartnerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_CREATEPARNERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanSelectAbilityCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSelectAbilityCount { static constexpr ::std::uintptr_t rva = 0xF60B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSelectAbilityCount"; using Fn = Fn_get_CanSelectAbilityCount; };
    ::System::UInt32 get_CanSelectAbilityCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CANSELECTABILITYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CANSELECTABILITYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPartnerAbilityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPartnerAbilityID { static constexpr ::std::uintptr_t rva = 0xF60B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPartnerAbilityID"; using Fn = Fn_get_CurPartnerAbilityID; };
    ::System::UInt32 get_CurPartnerAbilityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURPARTNERABILITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURPARTNERABILITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAssistPartnerData = ::RPG::Client::SwordTrainingPartnerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAssistPartnerData { static constexpr ::std::uintptr_t rva = 0xF60BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAssistPartnerData"; using Fn = Fn_get_CurAssistPartnerData; };
    ::RPG::Client::SwordTrainingPartnerData* get_CurAssistPartnerData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURASSISTPARTNERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingPartnerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURASSISTPARTNERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSelectAbilityData = ::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSelectAbilityData { static constexpr ::std::uintptr_t rva = 0xF60BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSelectAbilityData"; using Fn = Fn_get_CurSelectAbilityData; };
    ::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData* get_CurSelectAbilityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURSELECTABILITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingCandidatePartnerAbilityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURSELECTABILITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedSelectPartnerAbility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedSelectPartnerAbility { static constexpr ::std::uintptr_t rva = 0xF60BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedSelectPartnerAbility"; using Fn = Fn_get_NeedSelectPartnerAbility; };
    ::System::Boolean get_NeedSelectPartnerAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_NEEDSELECTPARTNERABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_NEEDSELECTPARTNERABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPartnerIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPartnerIconPath { static constexpr ::std::uintptr_t rva = 0xF60BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPartnerIconPath"; using Fn = Fn_get_CurPartnerIconPath; };
    ::System::String* get_CurPartnerIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURPARTNERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGPARTNERMANAGER_GET_CURPARTNERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPartnerManager) == 0x30, "SwordTrainingPartnerManager size mismatch");
static_assert(offsetof(SwordTrainingPartnerManager, m_AbilityToPartnerIDMap) == 0x10, "SwordTrainingPartnerManager.m_AbilityToPartnerIDMap offset mismatch");
static_assert(offsetof(SwordTrainingPartnerManager, m_AvailablePartnerAbilityList) == 0x18, "SwordTrainingPartnerManager.m_AvailablePartnerAbilityList offset mismatch");
static_assert(offsetof(SwordTrainingPartnerManager, m_AllPartners) == 0x20, "SwordTrainingPartnerManager.m_AllPartners offset mismatch");
static_assert(offsetof(SwordTrainingPartnerManager, m_SelectedPartnerAbilityDataList) == 0x28, "SwordTrainingPartnerManager.m_SelectedPartnerAbilityDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
