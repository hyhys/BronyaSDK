#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBAR_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD1AE0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0xDFD1BF0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_DAY_OFFSET UNITYSDK_OFFSET(0xDFD1C40)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CHATID_OFFSET UNITYSDK_OFFSET(0xDFD1C90)
#define RPG_CLIENT_DRINKMAKERBAR_ISCURBUSINESSDAYGUESTFINISH_OFFSET UNITYSDK_OFFSET(0xDFD1CE0)
#define RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xDFD1D30)
#define RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET_2 UNITYSDK_OFFSET(0xDFD2220)
#define RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET_3 UNITYSDK_OFFSET(0xDFD2290)
#define RPG_CLIENT_DRINKMAKERBAR_SETGUIDEMISSIONBARTENDDATA_OFFSET UNITYSDK_OFFSET(0xDFD2870)
#define RPG_CLIENT_DRINKMAKERBAR_BACKTOBUSINESSDAYBARTEND_OFFSET UNITYSDK_OFFSET(0xDFD29B0)
#define RPG_CLIENT_DRINKMAKERBAR_REFRESHCUSTOMDRINK_OFFSET UNITYSDK_OFFSET(0xDFD29F0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CURDAYROW_OFFSET UNITYSDK_OFFSET(0xDFD2C50)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CURSEQUENCEROW_OFFSET UNITYSDK_OFFSET(0xDFD2CC0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CURCHATROW_OFFSET UNITYSDK_OFFSET(0xDFD2D30)
#define RPG_CLIENT_DRINKMAKERBAR_SET_CURCHATROW_OFFSET UNITYSDK_OFFSET(0xDFD2D40)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CURREQUESTROW_OFFSET UNITYSDK_OFFSET(0xDFD2D50)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CURGUESTROW_OFFSET UNITYSDK_OFFSET(0xDFD2DA0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_TODAYGUESTROWS_OFFSET UNITYSDK_OFFSET(0xDFD2DF0)
#define RPG_CLIENT_DRINKMAKERBAR_SET_TODAYGUESTROWS_OFFSET UNITYSDK_OFFSET(0xDFD2E00)
#define RPG_CLIENT_DRINKMAKERBAR_GET_LASTSERVICERESULTS_OFFSET UNITYSDK_OFFSET(0xDFD2E10)
#define RPG_CLIENT_DRINKMAKERBAR_SET_LASTSERVICERESULTS_OFFSET UNITYSDK_OFFSET(0xDFD2E20)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CURSEQUENCEINDEX_OFFSET UNITYSDK_OFFSET(0xDFD2E30)
#define RPG_CLIENT_DRINKMAKERBAR_SET_CURSEQUENCEINDEX_OFFSET UNITYSDK_OFFSET(0xDFD2E40)
#define RPG_CLIENT_DRINKMAKERBAR_GET_ISTODAYFINISHED_OFFSET UNITYSDK_OFFSET(0xDFD2E50)
#define RPG_CLIENT_DRINKMAKERBAR_SET_ISTODAYFINISHED_OFFSET UNITYSDK_OFFSET(0xDFD2E60)
#define RPG_CLIENT_DRINKMAKERBAR_GET_CUSTOMDRINK_OFFSET UNITYSDK_OFFSET(0xDFD2E70)
#define RPG_CLIENT_DRINKMAKERBAR_SET_CUSTOMDRINK_OFFSET UNITYSDK_OFFSET(0xDFD2E80)
#define RPG_CLIENT_DRINKMAKERBAR_GET_LASTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0xDFD2E90)
#define RPG_CLIENT_DRINKMAKERBAR_SET_LASTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0xDFD2EA0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_FREEPHASEMISSIONID_OFFSET UNITYSDK_OFFSET(0xDFD2EB0)
#define RPG_CLIENT_DRINKMAKERBAR_SET_FREEPHASEMISSIONID_OFFSET UNITYSDK_OFFSET(0xDFD2EC0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_MIXTAGUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDFD2ED0)
#define RPG_CLIENT_DRINKMAKERBAR_SET_MIXTAGUNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xDFD2EE0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_ISFREEPHASE_OFFSET UNITYSDK_OFFSET(0xDFD2EF0)
#define RPG_CLIENT_DRINKMAKERBAR_GET_ISMIXTAGUNLOCK_OFFSET UNITYSDK_OFFSET(0xDFD3000)
#define RPG_CLIENT_DRINKMAKERBAR_GET_ISINGUIDEMISSION_OFFSET UNITYSDK_OFFSET(0xDFD3130)
#define RPG_CLIENT_DRINKMAKERBAR_SET_ISINGUIDEMISSION_OFFSET UNITYSDK_OFFSET(0xDFD3140)
#define RPG_CLIENT_DRINKMAKERBAR_UPDATEGAMEPLAYDATA_OFFSET UNITYSDK_OFFSET(0xDFD1D80)
#define RPG_CLIENT_DRINKMAKERBAR_UPDATERESULTDATA_OFFSET UNITYSDK_OFFSET(0xDFD2360)
#define RPG_CLIENT_DRINKMAKERBAR_ISFREEPHASEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDFD2F40)
#define RPG_CLIENT_DRINKMAKERBAR_ISMIXTAGUNLOCK_OFFSET UNITYSDK_OFFSET(0xDFD3050)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66214u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurChatRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ServerData = 0x18u;
    static constexpr ::std::size_t kField_m_BusinessDayRequestRow = 0x20u;
    static constexpr ::std::size_t kField_m_GuideMissionRequestRow = 0x28u;
    static constexpr ::std::size_t kField_m_CustomDrink_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LastServiceResults_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_GuideMissionGuestRow = 0x40u;
    static constexpr ::std::size_t kField_m_TodayGuestRows_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BusinessDayGuestRow = 0x50u;
    static constexpr ::std::size_t kField_m_FreePhaseMissionID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_MixTagUnlockSubMissionID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_LastSequenceID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsTodayFinished_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_IsInGuideMission_k_u_BackingField = 0x65u;
    static constexpr ::std::size_t kField_m_CurSequenceIndex_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD1AE0u;
    static constexpr ::std::uintptr_t kRva_get_SequenceId = 0xDFD1BF0u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0xDFD1C40u;
    static constexpr ::std::uintptr_t kRva_get_ChatID = 0xDFD1C90u;
    static constexpr ::std::uintptr_t kRva_IsCurBusinessDayGuestFinish = 0xDFD1CE0u;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0xDFD1D30u;
    static constexpr ::std::uintptr_t kRva_UpdateData_2 = 0xDFD2220u;
    static constexpr ::std::uintptr_t kRva_UpdateData_3 = 0xDFD2290u;
    static constexpr ::std::uintptr_t kRva_SetGuideMissionBartendData = 0xDFD2870u;
    static constexpr ::std::uintptr_t kRva_BackToBusinessDayBartend = 0xDFD29B0u;
    static constexpr ::std::uintptr_t kRva_RefreshCustomDrink = 0xDFD29F0u;
    static constexpr ::std::uintptr_t kRva_get_CurDayRow = 0xDFD2C50u;
    static constexpr ::std::uintptr_t kRva_get_CurSequenceRow = 0xDFD2CC0u;
    static constexpr ::std::uintptr_t kRva_get_CurChatRow = 0xDFD2D30u;
    static constexpr ::std::uintptr_t kRva_set_CurChatRow = 0xDFD2D40u;
    static constexpr ::std::uintptr_t kRva_get_CurRequestRow = 0xDFD2D50u;
    static constexpr ::std::uintptr_t kRva_get_CurGuestRow = 0xDFD2DA0u;
    static constexpr ::std::uintptr_t kRva_get_TodayGuestRows = 0xDFD2DF0u;
    static constexpr ::std::uintptr_t kRva_set_TodayGuestRows = 0xDFD2E00u;
    static constexpr ::std::uintptr_t kRva_get_LastServiceResults = 0xDFD2E10u;
    static constexpr ::std::uintptr_t kRva_set_LastServiceResults = 0xDFD2E20u;
    static constexpr ::std::uintptr_t kRva_get_CurSequenceIndex = 0xDFD2E30u;
    static constexpr ::std::uintptr_t kRva_set_CurSequenceIndex = 0xDFD2E40u;
    static constexpr ::std::uintptr_t kRva_get_IsTodayFinished = 0xDFD2E50u;
    static constexpr ::std::uintptr_t kRva_set_IsTodayFinished = 0xDFD2E60u;
    static constexpr ::std::uintptr_t kRva_get_CustomDrink = 0xDFD2E70u;
    static constexpr ::std::uintptr_t kRva_set_CustomDrink = 0xDFD2E80u;
    static constexpr ::std::uintptr_t kRva_get_LastSequenceID = 0xDFD2E90u;
    static constexpr ::std::uintptr_t kRva_set_LastSequenceID = 0xDFD2EA0u;
    static constexpr ::std::uintptr_t kRva_get_FreePhaseMissionID = 0xDFD2EB0u;
    static constexpr ::std::uintptr_t kRva_set_FreePhaseMissionID = 0xDFD2EC0u;
    static constexpr ::std::uintptr_t kRva_get_MixTagUnlockSubMissionID = 0xDFD2ED0u;
    static constexpr ::std::uintptr_t kRva_set_MixTagUnlockSubMissionID = 0xDFD2EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFreePhase = 0xDFD2EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsMixTagUnlock = 0xDFD3000u;
    static constexpr ::std::uintptr_t kRva_get_IsInGuideMission = 0xDFD3130u;
    static constexpr ::std::uintptr_t kRva_set_IsInGuideMission = 0xDFD3140u;
    static constexpr ::std::uintptr_t kRva_m_UpdateGameplayData = 0xDFD1D80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateResultData = 0xDFD2360u;
    static constexpr ::std::uintptr_t kRva_m_IsFreePhaseUnlock = 0xDFD2F40u;
    static constexpr ::std::uintptr_t kRva_m_IsMixTagUnlock = 0xDFD3050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBar_TypeDefinitionIndex = 66214u;
#pragma pack(push, 1)
class DrinkMakerBar : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerChatRow* m_CurChatRow_k_u_BackingField; // 0x10
    ::JPDFANKBJNO* m_ServerData; // 0x18
    ::RPG::GameCore::DrinkMakerRequestRow* m_BusinessDayRequestRow; // 0x20
    ::RPG::GameCore::DrinkMakerRequestRow* m_GuideMissionRequestRow; // 0x28
    ::RPG::Client::DrinkMakerBarDrink* m_CustomDrink_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::DrinkMakerBarRequest*>* m_LastServiceResults_k_u_BackingField; // 0x38
    ::RPG::GameCore::DrinkMakerGuestRow* m_GuideMissionGuestRow; // 0x40
    ::Il2CppList<::RPG::GameCore::DrinkMakerGuestRow*>* m_TodayGuestRows_k_u_BackingField; // 0x48
    ::RPG::GameCore::DrinkMakerGuestRow* m_BusinessDayGuestRow; // 0x50
    ::System::UInt32 m_FreePhaseMissionID_k_u_BackingField; // 0x58
    ::System::UInt32 m_MixTagUnlockSubMissionID_k_u_BackingField; // 0x5C
    ::System::UInt32 m_LastSequenceID_k_u_BackingField; // 0x60
    ::System::Boolean m_IsTodayFinished_k_u_BackingField; // 0x64
    ::System::Boolean m_IsInGuideMission_k_u_BackingField; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::System::UInt32 m_CurSequenceIndex_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SequenceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SequenceId { static constexpr ::std::uintptr_t rva = 0xDFD1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SequenceId"; using Fn = Fn_get_SequenceId; };
    ::System::UInt32 get_SequenceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_SEQUENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_SEQUENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0xDFD1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::UInt32 get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatID { static constexpr ::std::uintptr_t rva = 0xDFD1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatID"; using Fn = Fn_get_ChatID; };
    ::System::UInt32 get_ChatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CHATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CHATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurBusinessDayGuestFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurBusinessDayGuestFinish { static constexpr ::std::uintptr_t rva = 0xDFD1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurBusinessDayGuestFinish"; using Fn = Fn_IsCurBusinessDayGuestFinish; };
    ::System::Boolean IsCurBusinessDayGuestFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_ISCURBUSINESSDAYGUESTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_ISCURBUSINESSDAYGUESTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, ::JPDFANKBJNO*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0xDFD1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(::JPDFANKBJNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPDFANKBJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateData_2 = ::System::Void (*)(void*, ::BIFNKEPOOPA*, const ::MethodInfo*);
    struct Hook_UpdateData_2 { static constexpr ::std::uintptr_t rva = 0xDFD2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData_2; };
    ::System::Void UpdateData_2(::BIFNKEPOOPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIFNKEPOOPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateData_3 = ::System::Void (*)(void*, ::JALACKKFDEG*, const ::MethodInfo*);
    struct Hook_UpdateData_3 { static constexpr ::std::uintptr_t rva = 0xDFD2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData_3; };
    ::System::Void UpdateData_3(::JALACKKFDEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JALACKKFDEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_UPDATEDATA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGuideMissionBartendData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGuideMissionBartendData { static constexpr ::std::uintptr_t rva = 0xDFD2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGuideMissionBartendData"; using Fn = Fn_SetGuideMissionBartendData; };
    ::System::Void SetGuideMissionBartendData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SETGUIDEMISSIONBARTENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SETGUIDEMISSIONBARTENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BackToBusinessDayBartend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BackToBusinessDayBartend { static constexpr ::std::uintptr_t rva = 0xDFD29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackToBusinessDayBartend"; using Fn = Fn_BackToBusinessDayBartend; };
    ::System::Void BackToBusinessDayBartend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_BACKTOBUSINESSDAYBARTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_BACKTOBUSINESSDAYBARTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCustomDrink = ::System::Void (*)(void*, ::DFJPGILAAON*, const ::MethodInfo*);
    struct Hook_RefreshCustomDrink { static constexpr ::std::uintptr_t rva = 0xDFD29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCustomDrink"; using Fn = Fn_RefreshCustomDrink; };
    ::System::Void RefreshCustomDrink(::DFJPGILAAON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_REFRESHCUSTOMDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFJPGILAAON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_REFRESHCUSTOMDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDayRow = ::RPG::GameCore::DrinkMakerDayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDayRow { static constexpr ::std::uintptr_t rva = 0xDFD2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDayRow"; using Fn = Fn_get_CurDayRow; };
    ::RPG::GameCore::DrinkMakerDayRow* get_CurDayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CURDAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerDayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CURDAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSequenceRow = ::RPG::GameCore::DrinkMakerGuestSequenceRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSequenceRow { static constexpr ::std::uintptr_t rva = 0xDFD2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSequenceRow"; using Fn = Fn_get_CurSequenceRow; };
    ::RPG::GameCore::DrinkMakerGuestSequenceRow* get_CurSequenceRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CURSEQUENCEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerGuestSequenceRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CURSEQUENCEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurChatRow = ::RPG::GameCore::DrinkMakerChatRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChatRow { static constexpr ::std::uintptr_t rva = 0xDFD2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChatRow"; using Fn = Fn_get_CurChatRow; };
    ::RPG::GameCore::DrinkMakerChatRow* get_CurChatRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CURCHATROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerChatRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CURCHATROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurChatRow = ::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerChatRow*, const ::MethodInfo*);
    struct Hook_set_CurChatRow { static constexpr ::std::uintptr_t rva = 0xDFD2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurChatRow"; using Fn = Fn_set_CurChatRow; };
    ::System::Void set_CurChatRow(::RPG::GameCore::DrinkMakerChatRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_CURCHATROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerChatRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_CURCHATROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRequestRow = ::RPG::GameCore::DrinkMakerRequestRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRequestRow { static constexpr ::std::uintptr_t rva = 0xDFD2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRequestRow"; using Fn = Fn_get_CurRequestRow; };
    ::RPG::GameCore::DrinkMakerRequestRow* get_CurRequestRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CURREQUESTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerRequestRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CURREQUESTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurGuestRow = ::RPG::GameCore::DrinkMakerGuestRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurGuestRow { static constexpr ::std::uintptr_t rva = 0xDFD2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurGuestRow"; using Fn = Fn_get_CurGuestRow; };
    ::RPG::GameCore::DrinkMakerGuestRow* get_CurGuestRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CURGUESTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerGuestRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CURGUESTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TodayGuestRows = ::Il2CppList<::RPG::GameCore::DrinkMakerGuestRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TodayGuestRows { static constexpr ::std::uintptr_t rva = 0xDFD2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TodayGuestRows"; using Fn = Fn_get_TodayGuestRows; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerGuestRow*>* get_TodayGuestRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_TODAYGUESTROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerGuestRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_TODAYGUESTROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TodayGuestRows = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::DrinkMakerGuestRow*>*, const ::MethodInfo*);
    struct Hook_set_TodayGuestRows { static constexpr ::std::uintptr_t rva = 0xDFD2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TodayGuestRows"; using Fn = Fn_set_TodayGuestRows; };
    ::System::Void set_TodayGuestRows(::Il2CppList<::RPG::GameCore::DrinkMakerGuestRow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_TODAYGUESTROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::DrinkMakerGuestRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_TODAYGUESTROWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastServiceResults = ::Il2CppList<::RPG::Client::DrinkMakerBarRequest*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastServiceResults { static constexpr ::std::uintptr_t rva = 0xDFD2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastServiceResults"; using Fn = Fn_get_LastServiceResults; };
    ::Il2CppList<::RPG::Client::DrinkMakerBarRequest*>* get_LastServiceResults(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_LASTSERVICERESULTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerBarRequest*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_LASTSERVICERESULTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastServiceResults = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerBarRequest*>*, const ::MethodInfo*);
    struct Hook_set_LastServiceResults { static constexpr ::std::uintptr_t rva = 0xDFD2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastServiceResults"; using Fn = Fn_set_LastServiceResults; };
    ::System::Void set_LastServiceResults(::Il2CppList<::RPG::Client::DrinkMakerBarRequest*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_LASTSERVICERESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerBarRequest*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_LASTSERVICERESULTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSequenceIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSequenceIndex { static constexpr ::std::uintptr_t rva = 0xDFD2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSequenceIndex"; using Fn = Fn_get_CurSequenceIndex; };
    ::System::UInt32 get_CurSequenceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CURSEQUENCEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CURSEQUENCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSequenceIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSequenceIndex { static constexpr ::std::uintptr_t rva = 0xDFD2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSequenceIndex"; using Fn = Fn_set_CurSequenceIndex; };
    ::System::Void set_CurSequenceIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_CURSEQUENCEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_CURSEQUENCEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTodayFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTodayFinished { static constexpr ::std::uintptr_t rva = 0xDFD2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTodayFinished"; using Fn = Fn_get_IsTodayFinished; };
    ::System::Boolean get_IsTodayFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_ISTODAYFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_ISTODAYFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTodayFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTodayFinished { static constexpr ::std::uintptr_t rva = 0xDFD2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTodayFinished"; using Fn = Fn_set_IsTodayFinished; };
    ::System::Void set_IsTodayFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_ISTODAYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_ISTODAYFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomDrink = ::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomDrink { static constexpr ::std::uintptr_t rva = 0xDFD2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomDrink"; using Fn = Fn_get_CustomDrink; };
    ::RPG::Client::DrinkMakerBarDrink* get_CustomDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_CUSTOMDRINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_CUSTOMDRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomDrink = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*);
    struct Hook_set_CustomDrink { static constexpr ::std::uintptr_t rva = 0xDFD2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomDrink"; using Fn = Fn_set_CustomDrink; };
    ::System::Void set_CustomDrink(::RPG::Client::DrinkMakerBarDrink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_CUSTOMDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_CUSTOMDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastSequenceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSequenceID { static constexpr ::std::uintptr_t rva = 0xDFD2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSequenceID"; using Fn = Fn_get_LastSequenceID; };
    ::System::UInt32 get_LastSequenceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_LASTSEQUENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_LASTSEQUENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastSequenceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastSequenceID { static constexpr ::std::uintptr_t rva = 0xDFD2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastSequenceID"; using Fn = Fn_set_LastSequenceID; };
    ::System::Void set_LastSequenceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_LASTSEQUENCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_LASTSEQUENCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreePhaseMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreePhaseMissionID { static constexpr ::std::uintptr_t rva = 0xDFD2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreePhaseMissionID"; using Fn = Fn_get_FreePhaseMissionID; };
    ::System::UInt32 get_FreePhaseMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_FREEPHASEMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_FREEPHASEMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreePhaseMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreePhaseMissionID { static constexpr ::std::uintptr_t rva = 0xDFD2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreePhaseMissionID"; using Fn = Fn_set_FreePhaseMissionID; };
    ::System::Void set_FreePhaseMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_FREEPHASEMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_FREEPHASEMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixTagUnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixTagUnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xDFD2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixTagUnlockSubMissionID"; using Fn = Fn_get_MixTagUnlockSubMissionID; };
    ::System::UInt32 get_MixTagUnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_MIXTAGUNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_MIXTAGUNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixTagUnlockSubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MixTagUnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xDFD2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixTagUnlockSubMissionID"; using Fn = Fn_set_MixTagUnlockSubMissionID; };
    ::System::Void set_MixTagUnlockSubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_MIXTAGUNLOCKSUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_MIXTAGUNLOCKSUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFreePhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFreePhase { static constexpr ::std::uintptr_t rva = 0xDFD2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFreePhase"; using Fn = Fn_get_IsFreePhase; };
    ::System::Boolean get_IsFreePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_ISFREEPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_ISFREEPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMixTagUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMixTagUnlock { static constexpr ::std::uintptr_t rva = 0xDFD3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMixTagUnlock"; using Fn = Fn_get_IsMixTagUnlock; };
    ::System::Boolean get_IsMixTagUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_ISMIXTAGUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_ISMIXTAGUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInGuideMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInGuideMission { static constexpr ::std::uintptr_t rva = 0xDFD3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGuideMission"; using Fn = Fn_get_IsInGuideMission; };
    ::System::Boolean get_IsInGuideMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_GET_ISINGUIDEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_GET_ISINGUIDEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInGuideMission = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInGuideMission { static constexpr ::std::uintptr_t rva = 0xDFD3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInGuideMission"; using Fn = Fn_set_IsInGuideMission; };
    ::System::Void set_IsInGuideMission(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_SET_ISINGUIDEMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_SET_ISINGUIDEMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateGameplayData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateGameplayData { static constexpr ::std::uintptr_t rva = 0xDFD1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateGameplayData"; using Fn = Fn_m_UpdateGameplayData; };
    ::System::Void m_UpdateGameplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_UPDATEGAMEPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_UPDATEGAMEPLAYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateResultData = ::System::Void (*)(void*, ::JALACKKFDEG*, const ::MethodInfo*);
    struct Hook_m_UpdateResultData { static constexpr ::std::uintptr_t rva = 0xDFD2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateResultData"; using Fn = Fn_m_UpdateResultData; };
    ::System::Void m_UpdateResultData(::JALACKKFDEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_UPDATERESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JALACKKFDEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_UPDATERESULTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFreePhaseUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFreePhaseUnlock { static constexpr ::std::uintptr_t rva = 0xDFD2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFreePhaseUnlock"; using Fn = Fn_m_IsFreePhaseUnlock; };
    ::System::Boolean m_IsFreePhaseUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_ISFREEPHASEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_ISFREEPHASEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMixTagUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsMixTagUnlock { static constexpr ::std::uintptr_t rva = 0xDFD3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMixTagUnlock"; using Fn = Fn_m_IsMixTagUnlock; };
    ::System::Boolean m_IsMixTagUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBAR_ISMIXTAGUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBAR_ISMIXTAGUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBar) == 0x70, "DrinkMakerBar size mismatch");
static_assert(offsetof(DrinkMakerBar, m_CurChatRow_k_u_BackingField) == 0x10, "DrinkMakerBar.m_CurChatRow_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_ServerData) == 0x18, "DrinkMakerBar.m_ServerData offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_BusinessDayRequestRow) == 0x20, "DrinkMakerBar.m_BusinessDayRequestRow offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_GuideMissionRequestRow) == 0x28, "DrinkMakerBar.m_GuideMissionRequestRow offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_CustomDrink_k_u_BackingField) == 0x30, "DrinkMakerBar.m_CustomDrink_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_LastServiceResults_k_u_BackingField) == 0x38, "DrinkMakerBar.m_LastServiceResults_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_GuideMissionGuestRow) == 0x40, "DrinkMakerBar.m_GuideMissionGuestRow offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_TodayGuestRows_k_u_BackingField) == 0x48, "DrinkMakerBar.m_TodayGuestRows_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_BusinessDayGuestRow) == 0x50, "DrinkMakerBar.m_BusinessDayGuestRow offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_FreePhaseMissionID_k_u_BackingField) == 0x58, "DrinkMakerBar.m_FreePhaseMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_MixTagUnlockSubMissionID_k_u_BackingField) == 0x5C, "DrinkMakerBar.m_MixTagUnlockSubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_LastSequenceID_k_u_BackingField) == 0x60, "DrinkMakerBar.m_LastSequenceID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_IsTodayFinished_k_u_BackingField) == 0x64, "DrinkMakerBar.m_IsTodayFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_IsInGuideMission_k_u_BackingField) == 0x65, "DrinkMakerBar.m_IsInGuideMission_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBar, m_CurSequenceIndex_k_u_BackingField) == 0x68, "DrinkMakerBar.m_CurSequenceIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
