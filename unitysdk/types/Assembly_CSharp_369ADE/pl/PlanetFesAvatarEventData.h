#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesEventDataBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF8C410)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xEF8C4F0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCCHOOSEEVENTOPTION_OFFSET UNITYSDK_OFFSET(0xEF8C560)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCCHOOSERESULT_OFFSET UNITYSDK_OFFSET(0xEF8C5B0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCSINGLEOPTIONREWARD_OFFSET UNITYSDK_OFFSET(0xEF8C640)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCDETAIL_OFFSET UNITYSDK_OFFSET(0xEF8C6A0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_DISPOSEDETAIL_OFFSET UNITYSDK_OFFSET(0xEF8D030)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0xEF8D0D0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SETISINGAMEPLAYPAGE_OFFSET UNITYSDK_OFFSET(0xEF8D200)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_CHOOSEEVENTOPTION_OFFSET UNITYSDK_OFFSET(0xEF8D250)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_CONFIRMCHOOSE_OFFSET UNITYSDK_OFFSET(0xEF8D2A0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_REROLLRESULT_OFFSET UNITYSDK_OFFSET(0xEF8D4A0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_CONFIRMRESULT_OFFSET UNITYSDK_OFFSET(0xEF8D690)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GETSINGLEOPTIONREWARD_OFFSET UNITYSDK_OFFSET(0xEF8D880)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GETOPTIONRESULTREWARDID_OFFSET UNITYSDK_OFFSET(0xEF8D8C0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATAREVENTID_OFFSET UNITYSDK_OFFSET(0xEF8D980)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATAREVENTID_OFFSET UNITYSDK_OFFSET(0xEF8D990)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CHOOSEEVENTOPTIONID_OFFSET UNITYSDK_OFFSET(0xEF8D9A0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_CHOOSEEVENTOPTIONID_OFFSET UNITYSDK_OFFSET(0xEF8D9B0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CLIENTPRECHOOSEEVENTOPTIONID_OFFSET UNITYSDK_OFFSET(0xEF8D9C0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_CLIENTPRECHOOSEEVENTOPTIONID_OFFSET UNITYSDK_OFFSET(0xEF8D9D0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_EVENTOPTIONRESULTID_OFFSET UNITYSDK_OFFSET(0xEF8D9E0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_EVENTOPTIONRESULTID_OFFSET UNITYSDK_OFFSET(0xEF8D9F0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_SINGLEOPTIONREWARD_OFFSET UNITYSDK_OFFSET(0xEF8DA00)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_SINGLEOPTIONREWARD_OFFSET UNITYSDK_OFFSET(0xEF8DA10)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_OPTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEF8DA20)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_OPTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEF8DA30)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_EVENTPIC_OFFSET UNITYSDK_OFFSET(0xEF8DA40)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_EVENTPIC_OFFSET UNITYSDK_OFFSET(0xEF8DA50)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEF8DA60)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEF8DA70)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATARICON_OFFSET UNITYSDK_OFFSET(0xEF8DA80)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATARICON_OFFSET UNITYSDK_OFFSET(0xEF8DA90)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEF8DAA0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xEF8DAB0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_REROLLRATIO_OFFSET UNITYSDK_OFFSET(0xEF8DAC0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_REROLLRATIO_OFFSET UNITYSDK_OFFSET(0xEF8DAD0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_REROLLITEMID_OFFSET UNITYSDK_OFFSET(0xEF8DAE0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CANREROLL_OFFSET UNITYSDK_OFFSET(0xEF8DBD0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_ISINGAMEPLAYPAGE_OFFSET UNITYSDK_OFFSET(0xEF8DCF0)
#define RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_ISINGAMEPLAYPAGE_OFFSET UNITYSDK_OFFSET(0xEF8DD00)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69675u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionDataList_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_SingleOptionReward_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_OptionResultRewardDict = 0x78u;
    static constexpr ::std::size_t kField_m_AvatarIcon_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_EventPic_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_AvatarEventID_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ReRollRatio_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_EventOptionResultID_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_ReRollItemCost = 0xB0u;
    static constexpr ::std::size_t kField_m_IsInGamePlayPage_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_ClientPreChooseEventOptionID_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_ChooseEventOptionID_k_u_BackingField = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF8C410u;
    static constexpr ::std::uintptr_t kRva_IsInProgress = 0xEF8C4F0u;
    static constexpr int kSlot_IsInProgress = 9;
    static constexpr ::std::uintptr_t kRva_SyncChooseEventOption = 0xEF8C560u;
    static constexpr ::std::uintptr_t kRva_SyncChooseResult = 0xEF8C5B0u;
    static constexpr ::std::uintptr_t kRva_SyncSingleOptionReward = 0xEF8C640u;
    static constexpr ::std::uintptr_t kRva_m_SyncDetail = 0xEF8C6A0u;
    static constexpr int kSlot_m_SyncDetail = 5;
    static constexpr ::std::uintptr_t kRva_m_DisposeDetail = 0xEF8D030u;
    static constexpr int kSlot_m_DisposeDetail = 7;
    static constexpr ::std::uintptr_t kRva_m_ClearDetail = 0xEF8D0D0u;
    static constexpr int kSlot_m_ClearDetail = 6;
    static constexpr ::std::uintptr_t kRva_SetIsInGamePlayPage = 0xEF8D200u;
    static constexpr ::std::uintptr_t kRva_ChooseEventOption = 0xEF8D250u;
    static constexpr ::std::uintptr_t kRva_ConfirmChoose = 0xEF8D2A0u;
    static constexpr ::std::uintptr_t kRva_ReRollResult = 0xEF8D4A0u;
    static constexpr ::std::uintptr_t kRva_ConfirmResult = 0xEF8D690u;
    static constexpr ::std::uintptr_t kRva_GetSingleOptionReward = 0xEF8D880u;
    static constexpr ::std::uintptr_t kRva_GetOptionResultRewardID = 0xEF8D8C0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarEventID = 0xEF8D980u;
    static constexpr ::std::uintptr_t kRva_set_AvatarEventID = 0xEF8D990u;
    static constexpr ::std::uintptr_t kRva_get_ChooseEventOptionID = 0xEF8D9A0u;
    static constexpr ::std::uintptr_t kRva_set_ChooseEventOptionID = 0xEF8D9B0u;
    static constexpr ::std::uintptr_t kRva_get_ClientPreChooseEventOptionID = 0xEF8D9C0u;
    static constexpr ::std::uintptr_t kRva_set_ClientPreChooseEventOptionID = 0xEF8D9D0u;
    static constexpr ::std::uintptr_t kRva_get_EventOptionResultID = 0xEF8D9E0u;
    static constexpr ::std::uintptr_t kRva_set_EventOptionResultID = 0xEF8D9F0u;
    static constexpr ::std::uintptr_t kRva_get_SingleOptionReward = 0xEF8DA00u;
    static constexpr ::std::uintptr_t kRva_set_SingleOptionReward = 0xEF8DA10u;
    static constexpr ::std::uintptr_t kRva_get_OptionDataList = 0xEF8DA20u;
    static constexpr ::std::uintptr_t kRva_set_OptionDataList = 0xEF8DA30u;
    static constexpr ::std::uintptr_t kRva_get_EventPic = 0xEF8DA40u;
    static constexpr ::std::uintptr_t kRva_set_EventPic = 0xEF8DA50u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEF8DA60u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xEF8DA70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIcon = 0xEF8DA80u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIcon = 0xEF8DA90u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEF8DAA0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xEF8DAB0u;
    static constexpr ::std::uintptr_t kRva_get_ReRollRatio = 0xEF8DAC0u;
    static constexpr ::std::uintptr_t kRva_set_ReRollRatio = 0xEF8DAD0u;
    static constexpr ::std::uintptr_t kRva_get_ReRollItemID = 0xEF8DAE0u;
    static constexpr ::std::uintptr_t kRva_get_CanReRoll = 0xEF8DBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsInGamePlayPage = 0xEF8DCF0u;
    static constexpr ::std::uintptr_t kRva_set_IsInGamePlayPage = 0xEF8DD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEventData_TypeDefinitionIndex = 69675u;
#pragma pack(push, 1)
class PlanetFesAvatarEventData : public ::RPG::Client::PlanetFesEventDataBase {
public:
    ::Il2CppList<::RPG::Client::PlanetFesAvatarEventOptionData*>* m_OptionDataList_k_u_BackingField; // 0x68
    ::RPG::Client::PlanetFesReward* m_SingleOptionReward_k_u_BackingField; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* OptionResultRewardDict; // 0x78
    ::System::String* m_AvatarIcon_k_u_BackingField; // 0x80
    ::System::String* m_EventPic_k_u_BackingField; // 0x88
    ::System::UInt32 m_AvatarEventID_k_u_BackingField; // 0x90
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x94
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x98
    ::System::UInt32 m_ReRollRatio_k_u_BackingField; // 0xA8
    ::System::UInt32 m_EventOptionResultID_k_u_BackingField; // 0xAC
    ::System::UInt32 ReRollItemCost; // 0xB0
    ::System::Boolean m_IsInGamePlayPage_k_u_BackingField; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::System::UInt32 m_ClientPreChooseEventOptionID_k_u_BackingField; // 0xB8
    ::System::UInt32 m_ChooseEventOptionID_k_u_BackingField; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF8C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInProgress { static constexpr ::std::uintptr_t rva = 0xEF8C4F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsInProgress"; using Fn = Fn_IsInProgress; };
    ::System::Boolean IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInProgress() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SyncChooseEventOption = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncChooseEventOption { static constexpr ::std::uintptr_t rva = 0xEF8C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChooseEventOption"; using Fn = Fn_SyncChooseEventOption; };
    ::System::Void SyncChooseEventOption(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCCHOOSEEVENTOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCCHOOSEEVENTOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncChooseResult = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncChooseResult { static constexpr ::std::uintptr_t rva = 0xEF8C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChooseResult"; using Fn = Fn_SyncChooseResult; };
    ::System::Void SyncChooseResult(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCCHOOSERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCCHOOSERESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncSingleOptionReward = ::System::Void (*)(void*, ::RPG::Client::PlanetFesReward*, const ::MethodInfo*);
    struct Hook_SyncSingleOptionReward { static constexpr ::std::uintptr_t rva = 0xEF8C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSingleOptionReward"; using Fn = Fn_SyncSingleOptionReward; };
    ::System::Void SyncSingleOptionReward(::RPG::Client::PlanetFesReward* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCSINGLEOPTIONREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCSINGLEOPTIONREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncDetail = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_m_SyncDetail { static constexpr ::std::uintptr_t rva = 0xEF8C6A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_SyncDetail"; using Fn = Fn_m_SyncDetail; };
    ::System::Void m_SyncDetail(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SYNCDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncDetail(::OJHHACMHFKA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_DisposeDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeDetail { static constexpr ::std::uintptr_t rva = 0xEF8D030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_DisposeDetail"; using Fn = Fn_m_DisposeDetail; };
    ::System::Void m_DisposeDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_DISPOSEDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_DISPOSEDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DisposeDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_ClearDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDetail { static constexpr ::std::uintptr_t rva = 0xEF8D0D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_ClearDetail"; using Fn = Fn_m_ClearDetail; };
    ::System::Void m_ClearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_CLEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_CLEARDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearDetail() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetIsInGamePlayPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsInGamePlayPage { static constexpr ::std::uintptr_t rva = 0xEF8D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsInGamePlayPage"; using Fn = Fn_SetIsInGamePlayPage; };
    ::System::Void SetIsInGamePlayPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SETISINGAMEPLAYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SETISINGAMEPLAYPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChooseEventOption = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ChooseEventOption { static constexpr ::std::uintptr_t rva = 0xEF8D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChooseEventOption"; using Fn = Fn_ChooseEventOption; };
    ::System::Void ChooseEventOption(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_CHOOSEEVENTOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_CHOOSEEVENTOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmChoose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmChoose { static constexpr ::std::uintptr_t rva = 0xEF8D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmChoose"; using Fn = Fn_ConfirmChoose; };
    ::System::Void ConfirmChoose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_CONFIRMCHOOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_CONFIRMCHOOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReRollResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReRollResult { static constexpr ::std::uintptr_t rva = 0xEF8D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReRollResult"; using Fn = Fn_ReRollResult; };
    ::System::Void ReRollResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_REROLLRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_REROLLRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmResult { static constexpr ::std::uintptr_t rva = 0xEF8D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmResult"; using Fn = Fn_ConfirmResult; };
    ::System::Void ConfirmResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_CONFIRMRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_CONFIRMRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSingleOptionReward = ::RPG::Client::PlanetFesReward* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSingleOptionReward { static constexpr ::std::uintptr_t rva = 0xEF8D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingleOptionReward"; using Fn = Fn_GetSingleOptionReward; };
    ::RPG::Client::PlanetFesReward* GetSingleOptionReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GETSINGLEOPTIONREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesReward* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GETSINGLEOPTIONREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOptionResultRewardID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOptionResultRewardID { static constexpr ::std::uintptr_t rva = 0xEF8D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionResultRewardID"; using Fn = Fn_GetOptionResultRewardID; };
    ::System::UInt32 GetOptionResultRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GETOPTIONRESULTREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GETOPTIONRESULTREWARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarEventID { static constexpr ::std::uintptr_t rva = 0xEF8D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarEventID"; using Fn = Fn_get_AvatarEventID; };
    ::System::UInt32 get_AvatarEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATAREVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATAREVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarEventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarEventID { static constexpr ::std::uintptr_t rva = 0xEF8D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarEventID"; using Fn = Fn_set_AvatarEventID; };
    ::System::Void set_AvatarEventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATAREVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATAREVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChooseEventOptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChooseEventOptionID { static constexpr ::std::uintptr_t rva = 0xEF8D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChooseEventOptionID"; using Fn = Fn_get_ChooseEventOptionID; };
    ::System::UInt32 get_ChooseEventOptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CHOOSEEVENTOPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CHOOSEEVENTOPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChooseEventOptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChooseEventOptionID { static constexpr ::std::uintptr_t rva = 0xEF8D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChooseEventOptionID"; using Fn = Fn_set_ChooseEventOptionID; };
    ::System::Void set_ChooseEventOptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_CHOOSEEVENTOPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_CHOOSEEVENTOPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClientPreChooseEventOptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientPreChooseEventOptionID { static constexpr ::std::uintptr_t rva = 0xEF8D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientPreChooseEventOptionID"; using Fn = Fn_get_ClientPreChooseEventOptionID; };
    ::System::UInt32 get_ClientPreChooseEventOptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CLIENTPRECHOOSEEVENTOPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CLIENTPRECHOOSEEVENTOPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClientPreChooseEventOptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ClientPreChooseEventOptionID { static constexpr ::std::uintptr_t rva = 0xEF8D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClientPreChooseEventOptionID"; using Fn = Fn_set_ClientPreChooseEventOptionID; };
    ::System::Void set_ClientPreChooseEventOptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_CLIENTPRECHOOSEEVENTOPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_CLIENTPRECHOOSEEVENTOPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventOptionResultID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventOptionResultID { static constexpr ::std::uintptr_t rva = 0xEF8D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventOptionResultID"; using Fn = Fn_get_EventOptionResultID; };
    ::System::UInt32 get_EventOptionResultID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_EVENTOPTIONRESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_EVENTOPTIONRESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventOptionResultID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventOptionResultID { static constexpr ::std::uintptr_t rva = 0xEF8D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventOptionResultID"; using Fn = Fn_set_EventOptionResultID; };
    ::System::Void set_EventOptionResultID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_EVENTOPTIONRESULTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_EVENTOPTIONRESULTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SingleOptionReward = ::RPG::Client::PlanetFesReward* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SingleOptionReward { static constexpr ::std::uintptr_t rva = 0xEF8DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SingleOptionReward"; using Fn = Fn_get_SingleOptionReward; };
    ::RPG::Client::PlanetFesReward* get_SingleOptionReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_SINGLEOPTIONREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesReward* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_SINGLEOPTIONREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SingleOptionReward = ::System::Void (*)(void*, ::RPG::Client::PlanetFesReward*, const ::MethodInfo*);
    struct Hook_set_SingleOptionReward { static constexpr ::std::uintptr_t rva = 0xEF8DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SingleOptionReward"; using Fn = Fn_set_SingleOptionReward; };
    ::System::Void set_SingleOptionReward(::RPG::Client::PlanetFesReward* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_SINGLEOPTIONREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_SINGLEOPTIONREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionDataList = ::Il2CppList<::RPG::Client::PlanetFesAvatarEventOptionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionDataList { static constexpr ::std::uintptr_t rva = 0xEF8DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionDataList"; using Fn = Fn_get_OptionDataList; };
    ::Il2CppList<::RPG::Client::PlanetFesAvatarEventOptionData*>* get_OptionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_OPTIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesAvatarEventOptionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_OPTIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlanetFesAvatarEventOptionData*>*, const ::MethodInfo*);
    struct Hook_set_OptionDataList { static constexpr ::std::uintptr_t rva = 0xEF8DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionDataList"; using Fn = Fn_set_OptionDataList; };
    ::System::Void set_OptionDataList(::Il2CppList<::RPG::Client::PlanetFesAvatarEventOptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_OPTIONDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlanetFesAvatarEventOptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_OPTIONDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventPic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventPic { static constexpr ::std::uintptr_t rva = 0xEF8DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventPic"; using Fn = Fn_get_EventPic; };
    ::System::String* get_EventPic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_EVENTPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_EVENTPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventPic = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EventPic { static constexpr ::std::uintptr_t rva = 0xEF8DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventPic"; using Fn = Fn_set_EventPic; };
    ::System::Void set_EventPic(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_EVENTPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_EVENTPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEF8DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xEF8DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIcon { static constexpr ::std::uintptr_t rva = 0xEF8DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIcon"; using Fn = Fn_get_AvatarIcon; };
    ::System::String* get_AvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_AVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarIcon { static constexpr ::std::uintptr_t rva = 0xEF8DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIcon"; using Fn = Fn_set_AvatarIcon; };
    ::System::Void set_AvatarIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATARICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_AVATARICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEF8DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xEF8DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReRollRatio = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReRollRatio { static constexpr ::std::uintptr_t rva = 0xEF8DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReRollRatio"; using Fn = Fn_get_ReRollRatio; };
    ::System::UInt32 get_ReRollRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_REROLLRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_REROLLRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReRollRatio = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReRollRatio { static constexpr ::std::uintptr_t rva = 0xEF8DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReRollRatio"; using Fn = Fn_set_ReRollRatio; };
    ::System::Void set_ReRollRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_REROLLRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_REROLLRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReRollItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReRollItemID { static constexpr ::std::uintptr_t rva = 0xEF8DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReRollItemID"; using Fn = Fn_get_ReRollItemID; };
    ::System::UInt32 get_ReRollItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_REROLLITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_REROLLITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanReRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReRoll { static constexpr ::std::uintptr_t rva = 0xEF8DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReRoll"; using Fn = Fn_get_CanReRoll; };
    ::System::Boolean get_CanReRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CANREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_CANREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInGamePlayPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInGamePlayPage { static constexpr ::std::uintptr_t rva = 0xEF8DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGamePlayPage"; using Fn = Fn_get_IsInGamePlayPage; };
    ::System::Boolean get_IsInGamePlayPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_ISINGAMEPLAYPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_GET_ISINGAMEPLAYPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInGamePlayPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInGamePlayPage { static constexpr ::std::uintptr_t rva = 0xEF8DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInGamePlayPage"; using Fn = Fn_set_IsInGamePlayPage; };
    ::System::Void set_IsInGamePlayPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_ISINGAMEPLAYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATAREVENTDATA_SET_ISINGAMEPLAYPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEventData) == 0xC0, "PlanetFesAvatarEventData size mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_OptionDataList_k_u_BackingField) == 0x68, "PlanetFesAvatarEventData.m_OptionDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_SingleOptionReward_k_u_BackingField) == 0x70, "PlanetFesAvatarEventData.m_SingleOptionReward_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, OptionResultRewardDict) == 0x78, "PlanetFesAvatarEventData.OptionResultRewardDict offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_AvatarIcon_k_u_BackingField) == 0x80, "PlanetFesAvatarEventData.m_AvatarIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_EventPic_k_u_BackingField) == 0x88, "PlanetFesAvatarEventData.m_EventPic_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_AvatarEventID_k_u_BackingField) == 0x90, "PlanetFesAvatarEventData.m_AvatarEventID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_AvatarID_k_u_BackingField) == 0x94, "PlanetFesAvatarEventData.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_Desc_k_u_BackingField) == 0x98, "PlanetFesAvatarEventData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_ReRollRatio_k_u_BackingField) == 0xA8, "PlanetFesAvatarEventData.m_ReRollRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_EventOptionResultID_k_u_BackingField) == 0xAC, "PlanetFesAvatarEventData.m_EventOptionResultID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, ReRollItemCost) == 0xB0, "PlanetFesAvatarEventData.ReRollItemCost offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_IsInGamePlayPage_k_u_BackingField) == 0xB4, "PlanetFesAvatarEventData.m_IsInGamePlayPage_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_ClientPreChooseEventOptionID_k_u_BackingField) == 0xB8, "PlanetFesAvatarEventData.m_ClientPreChooseEventOptionID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventData, m_ChooseEventOptionID_k_u_BackingField) == 0xBC, "PlanetFesAvatarEventData.m_ChooseEventOptionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
