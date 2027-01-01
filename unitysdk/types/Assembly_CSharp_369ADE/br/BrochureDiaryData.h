#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BROCHUREDIARYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB61F30)
#define RPG_CLIENT_BROCHUREDIARYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB61DE0)
#define RPG_CLIENT_BROCHUREDIARYDATA_SYNCALL_OFFSET UNITYSDK_OFFSET(0xDB62000)
#define RPG_CLIENT_BROCHUREDIARYDATA_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB62750)
#define RPG_CLIENT_BROCHUREDIARYDATA_UPDATECHOICE_OFFSET UNITYSDK_OFFSET(0xDB62070)
#define RPG_CLIENT_BROCHUREDIARYDATA_UPDATEPASTERUNIQUEID_OFFSET UNITYSDK_OFFSET(0xDB627A0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GETCURRENTPASTERIDS_OFFSET UNITYSDK_OFFSET(0xDB62A00)
#define RPG_CLIENT_BROCHUREDIARYDATA_GETPASTERDATA_OFFSET UNITYSDK_OFFSET(0xDB62A40)
#define RPG_CLIENT_BROCHUREDIARYDATA_ISPASTERPASTED_OFFSET UNITYSDK_OFFSET(0xDB62A90)
#define RPG_CLIENT_BROCHUREDIARYDATA_ADDPASTER_OFFSET UNITYSDK_OFFSET(0xDB62BA0)
#define RPG_CLIENT_BROCHUREDIARYDATA_UPDATEPASTER_OFFSET UNITYSDK_OFFSET(0xDB62E00)
#define RPG_CLIENT_BROCHUREDIARYDATA_REMOVEPASTER_OFFSET UNITYSDK_OFFSET(0xDB63A50)
#define RPG_CLIENT_BROCHUREDIARYDATA_UPDATEDESCSHOW_OFFSET UNITYSDK_OFFSET(0xDB63C90)
#define RPG_CLIENT_BROCHUREDIARYDATA_SYNCPASTER_OFFSET UNITYSDK_OFFSET(0xDB62100)
#define RPG_CLIENT_BROCHUREDIARYDATA_SAFECREATEPASTERDATA_OFFSET UNITYSDK_OFFSET(0xDB628C0)
#define RPG_CLIENT_BROCHUREDIARYDATA_CANPASTERINTHISDIARY_OFFSET UNITYSDK_OFFSET(0xDB63F40)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDB64290)
#define RPG_CLIENT_BROCHUREDIARYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDB642A0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDB642B0)
#define RPG_CLIENT_BROCHUREDIARYDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDB642C0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDB642D0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDB64340)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_CHOICEGROUPROW_OFFSET UNITYSDK_OFFSET(0xDB64390)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_DESCSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xDB64400)
#define RPG_CLIENT_BROCHUREDIARYDATA_SET_DESCSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xDB64410)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_HASCHOICE_OFFSET UNITYSDK_OFFSET(0xDB64420)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_CANPASTE_OFFSET UNITYSDK_OFFSET(0xDB62D50)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_HASREWARD_OFFSET UNITYSDK_OFFSET(0xDB644E0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_SELECTEDCHOICEID_OFFSET UNITYSDK_OFFSET(0xDB645B0)
#define RPG_CLIENT_BROCHUREDIARYDATA_SET_SELECTEDCHOICEID_OFFSET UNITYSDK_OFFSET(0xDB645C0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_REWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xDB64560)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB645D0)
#define RPG_CLIENT_BROCHUREDIARYDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB645E0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_HASCHOSEN_OFFSET UNITYSDK_OFFSET(0xDB645F0)
#define RPG_CLIENT_BROCHUREDIARYDATA_GET_HASAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xDB64640)

namespace RPG::Client {
namespace offsets {
struct BrochureDiaryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71327u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentPasterIDs = 0x18u;
    static constexpr ::std::size_t kField_m_PasterDatas = 0x20u;
    static constexpr ::std::size_t kField_m_DescShowDetail_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SelectedChoiceID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB61F30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB61DE0u;
    static constexpr ::std::uintptr_t kRva_SyncAll = 0xDB62000u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xDB62750u;
    static constexpr ::std::uintptr_t kRva_UpdateChoice = 0xDB62070u;
    static constexpr ::std::uintptr_t kRva_UpdatePasterUniqueID = 0xDB627A0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPasterIDs = 0xDB62A00u;
    static constexpr ::std::uintptr_t kRva_GetPasterData = 0xDB62A40u;
    static constexpr ::std::uintptr_t kRva_IsPasterPasted = 0xDB62A90u;
    static constexpr ::std::uintptr_t kRva_AddPaster = 0xDB62BA0u;
    static constexpr ::std::uintptr_t kRva_UpdatePaster = 0xDB62E00u;
    static constexpr ::std::uintptr_t kRva_RemovePaster = 0xDB63A50u;
    static constexpr ::std::uintptr_t kRva_UpdateDescShow = 0xDB63C90u;
    static constexpr ::std::uintptr_t kRva_m_SyncPaster = 0xDB62100u;
    static constexpr ::std::uintptr_t kRva_m_SafeCreatePasterData = 0xDB628C0u;
    static constexpr ::std::uintptr_t kRva_m_CanPasterInThisDiary = 0xDB63F40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDB64290u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDB642A0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDB642B0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDB642C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDB642D0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDB64340u;
    static constexpr ::std::uintptr_t kRva_get_ChoiceGroupRow = 0xDB64390u;
    static constexpr ::std::uintptr_t kRva_get_DescShowDetail = 0xDB64400u;
    static constexpr ::std::uintptr_t kRva_set_DescShowDetail = 0xDB64410u;
    static constexpr ::std::uintptr_t kRva_get_HasChoice = 0xDB64420u;
    static constexpr ::std::uintptr_t kRva_get_CanPaste = 0xDB62D50u;
    static constexpr ::std::uintptr_t kRva_get_HasReward = 0xDB644E0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedChoiceID = 0xDB645B0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedChoiceID = 0xDB645C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardQuestID = 0xDB64560u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDB645D0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xDB645E0u;
    static constexpr ::std::uintptr_t kRva_get_HasChosen = 0xDB645F0u;
    static constexpr ::std::uintptr_t kRva_get_HasAvailableReward = 0xDB64640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrochureDiaryData_TypeDefinitionIndex = 71327u;
#pragma pack(push, 1)
class BrochureDiaryData : public ::Il2CppObject {
public:
    ::RPG::GameCore::TravelBrochureConfigRow* m_Row_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_CurrentPasterIDs; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BrochurePasterData*>* m_PasterDatas; // 0x20
    ::System::Boolean m_DescShowDetail_k_u_BackingField; // 0x28
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_SelectedChoiceID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB61F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BrochureDiaryData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB61DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BrochureDiaryData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BrochureDiaryData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncAll = ::System::Void (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*);
    struct Hook_SyncAll { static constexpr ::std::uintptr_t rva = 0xDB62000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAll"; using Fn = Fn_SyncAll; };
    ::System::Void SyncAll(::KJMKOJEHMII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SYNCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SYNCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xDB62750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChoice = ::System::Void (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*);
    struct Hook_UpdateChoice { static constexpr ::std::uintptr_t rva = 0xDB62070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateChoice"; using Fn = Fn_UpdateChoice; };
    ::System::Void UpdateChoice(::KJMKOJEHMII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_UPDATECHOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_UPDATECHOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePasterUniqueID = ::System::Void (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*);
    struct Hook_UpdatePasterUniqueID { static constexpr ::std::uintptr_t rva = 0xDB627A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePasterUniqueID"; using Fn = Fn_UpdatePasterUniqueID; };
    ::System::Void UpdatePasterUniqueID(::KJMKOJEHMII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_UPDATEPASTERUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_UPDATEPASTERUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentPasterIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPasterIDs { static constexpr ::std::uintptr_t rva = 0xDB62A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPasterIDs"; using Fn = Fn_GetCurrentPasterIDs; };
    ::Il2CppList<::System::UInt32>* GetCurrentPasterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GETCURRENTPASTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GETCURRENTPASTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPasterData = ::RPG::Client::BrochurePasterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPasterData { static constexpr ::std::uintptr_t rva = 0xDB62A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPasterData"; using Fn = Fn_GetPasterData; };
    ::RPG::Client::BrochurePasterData* GetPasterData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GETPASTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BrochurePasterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GETPASTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPasterPasted = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPasterPasted { static constexpr ::std::uintptr_t rva = 0xDB62A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPasterPasted"; using Fn = Fn_IsPasterPasted; };
    ::System::Boolean IsPasterPasted(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_ISPASTERPASTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_ISPASTERPASTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPaster = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddPaster { static constexpr ::std::uintptr_t rva = 0xDB62BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPaster"; using Fn = Fn_AddPaster; };
    ::System::Boolean AddPaster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_ADDPASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_ADDPASTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePaster = ::System::Boolean (*)(void*, ::RPG::Client::BrochurePasterData*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_UpdatePaster { static constexpr ::std::uintptr_t rva = 0xDB62E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePaster"; using Fn = Fn_UpdatePaster; };
    ::System::Boolean UpdatePaster(::RPG::Client::BrochurePasterData* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_UPDATEPASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BrochurePasterData*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_UPDATEPASTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemovePaster = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemovePaster { static constexpr ::std::uintptr_t rva = 0xDB63A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePaster"; using Fn = Fn_RemovePaster; };
    ::System::Boolean RemovePaster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_REMOVEPASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_REMOVEPASTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDescShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateDescShow { static constexpr ::std::uintptr_t rva = 0xDB63C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDescShow"; using Fn = Fn_UpdateDescShow; };
    ::System::Void UpdateDescShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_UPDATEDESCSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_UPDATEDESCSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPaster = ::System::Boolean (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*);
    struct Hook_m_SyncPaster { static constexpr ::std::uintptr_t rva = 0xDB62100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPaster"; using Fn = Fn_m_SyncPaster; };
    ::System::Boolean m_SyncPaster(::KJMKOJEHMII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SYNCPASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KJMKOJEHMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SYNCPASTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeCreatePasterData = ::RPG::Client::BrochurePasterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeCreatePasterData { static constexpr ::std::uintptr_t rva = 0xDB628C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeCreatePasterData"; using Fn = Fn_m_SafeCreatePasterData; };
    ::RPG::Client::BrochurePasterData* m_SafeCreatePasterData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SAFECREATEPASTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BrochurePasterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SAFECREATEPASTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanPasterInThisDiary = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CanPasterInThisDiary { static constexpr ::std::uintptr_t rva = 0xDB63F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanPasterInThisDiary"; using Fn = Fn_m_CanPasterInThisDiary; };
    ::System::Boolean m_CanPasterInThisDiary(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_CANPASTERINTHISDIARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_CANPASTERINTHISDIARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDB64290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDB642A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TravelBrochureConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDB642B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TravelBrochureConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TravelBrochureConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::TravelBrochureConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDB642C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::TravelBrochureConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TravelBrochureConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDB642D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::TravelBrochureType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDB64340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::TravelBrochureType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TravelBrochureType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChoiceGroupRow = ::RPG::GameCore::TravelBrochureDiaryGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChoiceGroupRow { static constexpr ::std::uintptr_t rva = 0xDB64390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChoiceGroupRow"; using Fn = Fn_get_ChoiceGroupRow; };
    ::RPG::GameCore::TravelBrochureDiaryGroupRow* get_ChoiceGroupRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_CHOICEGROUPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TravelBrochureDiaryGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_CHOICEGROUPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescShowDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescShowDetail { static constexpr ::std::uintptr_t rva = 0xDB64400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescShowDetail"; using Fn = Fn_get_DescShowDetail; };
    ::System::Boolean get_DescShowDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_DESCSHOWDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_DESCSHOWDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescShowDetail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DescShowDetail { static constexpr ::std::uintptr_t rva = 0xDB64410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescShowDetail"; using Fn = Fn_set_DescShowDetail; };
    ::System::Void set_DescShowDetail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SET_DESCSHOWDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SET_DESCSHOWDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasChoice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasChoice { static constexpr ::std::uintptr_t rva = 0xDB64420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasChoice"; using Fn = Fn_get_HasChoice; };
    ::System::Boolean get_HasChoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_HASCHOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_HASCHOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanPaste = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanPaste { static constexpr ::std::uintptr_t rva = 0xDB62D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanPaste"; using Fn = Fn_get_CanPaste; };
    ::System::Boolean get_CanPaste(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_CANPASTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_CANPASTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReward { static constexpr ::std::uintptr_t rva = 0xDB644E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReward"; using Fn = Fn_get_HasReward; };
    ::System::Boolean get_HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedChoiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedChoiceID { static constexpr ::std::uintptr_t rva = 0xDB645B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedChoiceID"; using Fn = Fn_get_SelectedChoiceID; };
    ::System::UInt32 get_SelectedChoiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_SELECTEDCHOICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_SELECTEDCHOICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedChoiceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedChoiceID { static constexpr ::std::uintptr_t rva = 0xDB645C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedChoiceID"; using Fn = Fn_set_SelectedChoiceID; };
    ::System::Void set_SelectedChoiceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SET_SELECTEDCHOICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SET_SELECTEDCHOICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardQuestID { static constexpr ::std::uintptr_t rva = 0xDB64560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardQuestID"; using Fn = Fn_get_RewardQuestID; };
    ::System::UInt32 get_RewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_REWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_REWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB645D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB645E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasChosen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasChosen { static constexpr ::std::uintptr_t rva = 0xDB645F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasChosen"; using Fn = Fn_get_HasChosen; };
    ::System::Boolean get_HasChosen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_HASCHOSEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_HASCHOSEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAvailableReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAvailableReward { static constexpr ::std::uintptr_t rva = 0xDB64640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAvailableReward"; using Fn = Fn_get_HasAvailableReward; };
    ::System::Boolean get_HasAvailableReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BROCHUREDIARYDATA_GET_HASAVAILABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BROCHUREDIARYDATA_GET_HASAVAILABLEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrochureDiaryData) == 0x38, "BrochureDiaryData size mismatch");
static_assert(offsetof(BrochureDiaryData, m_Row_k_u_BackingField) == 0x10, "BrochureDiaryData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochureDiaryData, m_CurrentPasterIDs) == 0x18, "BrochureDiaryData.m_CurrentPasterIDs offset mismatch");
static_assert(offsetof(BrochureDiaryData, m_PasterDatas) == 0x20, "BrochureDiaryData.m_PasterDatas offset mismatch");
static_assert(offsetof(BrochureDiaryData, m_DescShowDetail_k_u_BackingField) == 0x28, "BrochureDiaryData.m_DescShowDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochureDiaryData, m_IsUnlocked_k_u_BackingField) == 0x29, "BrochureDiaryData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochureDiaryData, m_ID_k_u_BackingField) == 0x2C, "BrochureDiaryData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BrochureDiaryData, m_SelectedChoiceID_k_u_BackingField) == 0x30, "BrochureDiaryData.m_SelectedChoiceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
