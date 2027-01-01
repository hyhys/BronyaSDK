#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF75E480)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF75E4F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_RESET_OFFSET UNITYSDK_OFFSET(0xF75E540)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDSTATUS_OFFSET UNITYSDK_OFFSET(0xF75E690)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SUBSTATUS_OFFSET UNITYSDK_OFFSET(0xF75EAA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDSTATUSBYSTEP_OFFSET UNITYSDK_OFFSET(0xF75EBE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDCOINNUM_OFFSET UNITYSDK_OFFSET(0xF75EC50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDCOINNUMBYSTEP_OFFSET UNITYSDK_OFFSET(0xF75EE60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_REFRESHINFOBYCARD_OFFSET UNITYSDK_OFFSET(0xF75EEC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETPASSENGERCHANGEINFO_OFFSET UNITYSDK_OFFSET(0xF75F6E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETPASSENGERCHANGEINFOBYID_OFFSET UNITYSDK_OFFSET(0xF75F800)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETVALUEWITHRATIO_OFFSET UNITYSDK_OFFSET(0xF75F8A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_PREPROCESS_OFFSET UNITYSDK_OFFSET(0xF75F910)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_POSTPROCESS_OFFSET UNITYSDK_OFFSET(0xF75F960)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_REFRESHPREVIEWINFOLIST_OFFSET UNITYSDK_OFFSET(0xF75F300)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_STOPGRIDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF75F9C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_ISSPECIALCARD_OFFSET UNITYSDK_OFFSET(0xF75FA10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_CARDSHOWCONFIGROW_OFFSET UNITYSDK_OFFSET(0xF75FA60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_CARDSHOWCONFIGROW_OFFSET UNITYSDK_OFFSET(0xF75FA70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF75FA80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_WILLGETMEMORYID_OFFSET UNITYSDK_OFFSET(0xF75FB30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_WILLGETMEMORYID_OFFSET UNITYSDK_OFFSET(0xF75FB40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_ISSTOPED_OFFSET UNITYSDK_OFFSET(0xF75FB50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_ISSTOPED_OFFSET UNITYSDK_OFFSET(0xF75FB60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_COINNUM_OFFSET UNITYSDK_OFFSET(0xF75FB70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_COINNUM_OFFSET UNITYSDK_OFFSET(0xF75FB80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_HASPASSENGERCHANGEINFO_OFFSET UNITYSDK_OFFSET(0xF75F7A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_CARDDATA_OFFSET UNITYSDK_OFFSET(0xF75F6A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_USECARDCONFIRMTEXTID_OFFSET UNITYSDK_OFFSET(0xF75FB90)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_USECARDCONFIRMTEXTID_OFFSET UNITYSDK_OFFSET(0xF75FBA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_NEEDCONFIRM_OFFSET UNITYSDK_OFFSET(0xF75FBB0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyPreviewInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77756u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardShowConfigRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PreviewGridData = 0x18u;
    static constexpr ::std::size_t kField_m_PreviewInfoCache = 0x20u;
    static constexpr ::std::size_t kField_m_CurCardData = 0x28u;
    static constexpr ::std::size_t kField_m_PreviewInfoList = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x38u;
    static constexpr ::std::size_t kField_m_IsStoped_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_WillGetMemoryID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CurTurnCoinAddedRatio = 0x48u;
    static constexpr ::std::size_t kField_m_MoveStep = 0x4Cu;
    static constexpr ::std::size_t kField_m_IncentiveAddedRatio = 0x50u;
    static constexpr ::std::size_t kField_m_CoinNum_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_CurTurnStatusAddedRatio = 0x58u;
    static constexpr ::std::size_t kField_m_UseCardConfirmTextID_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF75E480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF75E4F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF75E540u;
    static constexpr ::std::uintptr_t kRva_AddStatus = 0xF75E690u;
    static constexpr ::std::uintptr_t kRva_SubStatus = 0xF75EAA0u;
    static constexpr ::std::uintptr_t kRva_AddStatusByStep = 0xF75EBE0u;
    static constexpr ::std::uintptr_t kRva_AddCoinNum = 0xF75EC50u;
    static constexpr ::std::uintptr_t kRva_AddCoinNumByStep = 0xF75EE60u;
    static constexpr ::std::uintptr_t kRva_RefreshInfoByCard = 0xF75EEC0u;
    static constexpr ::std::uintptr_t kRva_GetPassengerChangeInfo = 0xF75F6E0u;
    static constexpr ::std::uintptr_t kRva_GetPassengerChangeInfoByID = 0xF75F800u;
    static constexpr ::std::uintptr_t kRva_m_GetValueWithRatio = 0xF75F8A0u;
    static constexpr ::std::uintptr_t kRva_m_PreProcess = 0xF75F910u;
    static constexpr ::std::uintptr_t kRva_m_PostProcess = 0xF75F960u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPreviewInfoList = 0xF75F300u;
    static constexpr ::std::uintptr_t kRva_get_StopGridUniqueID = 0xF75F9C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialCard = 0xF75FA10u;
    static constexpr ::std::uintptr_t kRva_get_CardShowConfigRow = 0xF75FA60u;
    static constexpr ::std::uintptr_t kRva_set_CardShowConfigRow = 0xF75FA70u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF75FA80u;
    static constexpr ::std::uintptr_t kRva_get_WillGetMemoryID = 0xF75FB30u;
    static constexpr ::std::uintptr_t kRva_set_WillGetMemoryID = 0xF75FB40u;
    static constexpr ::std::uintptr_t kRva_get_IsStoped = 0xF75FB50u;
    static constexpr ::std::uintptr_t kRva_set_IsStoped = 0xF75FB60u;
    static constexpr ::std::uintptr_t kRva_get_CoinNum = 0xF75FB70u;
    static constexpr ::std::uintptr_t kRva_set_CoinNum = 0xF75FB80u;
    static constexpr ::std::uintptr_t kRva_get_HasPassengerChangeInfo = 0xF75F7A0u;
    static constexpr ::std::uintptr_t kRva_get_CardData = 0xF75F6A0u;
    static constexpr ::std::uintptr_t kRva_get_UseCardConfirmTextID = 0xF75FB90u;
    static constexpr ::std::uintptr_t kRva_set_UseCardConfirmTextID = 0xF75FBA0u;
    static constexpr ::std::uintptr_t kRva_get_NeedConfirm = 0xF75FBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPreviewInfo_TypeDefinitionIndex = 77756u;
#pragma pack(push, 1)
class TrainPartyPreviewInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow* m_CardShowConfigRow_k_u_BackingField; // 0x10
    ::RPG::Client::TrainParty::TrainPartyGridData* m_PreviewGridData; // 0x18
    ::Il2CppObject* m_PreviewInfoCache; // 0x20
    ::RPG::Client::TrainParty::TrainPartyCardData* m_CurCardData; // 0x28
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo*>* m_PreviewInfoList; // 0x30
    ::RPG::Client::TrainParty::TrainPartyGameInstance* m_OwnerGame; // 0x38
    ::System::Boolean m_IsStoped_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 m_WillGetMemoryID_k_u_BackingField; // 0x44
    ::System::Int32 m_CurTurnCoinAddedRatio; // 0x48
    ::System::UInt32 m_MoveStep; // 0x4C
    ::System::Int32 m_IncentiveAddedRatio; // 0x50
    ::System::UInt32 m_CoinNum_k_u_BackingField; // 0x54
    ::System::Int32 m_CurTurnStatusAddedRatio; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID m_UseCardConfirmTextID_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF75E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF75E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF75E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddStatus { static constexpr ::std::uintptr_t rva = 0xF75E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStatus"; using Fn = Fn_AddStatus; };
    ::System::Void AddStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubStatus = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SubStatus { static constexpr ::std::uintptr_t rva = 0xF75EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubStatus"; using Fn = Fn_SubStatus; };
    ::System::Void SubStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SUBSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SUBSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddStatusByStep = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddStatusByStep { static constexpr ::std::uintptr_t rva = 0xF75EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStatusByStep"; using Fn = Fn_AddStatusByStep; };
    ::System::Void AddStatusByStep(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDSTATUSBYSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDSTATUSBYSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddCoinNum { static constexpr ::std::uintptr_t rva = 0xF75EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCoinNum"; using Fn = Fn_AddCoinNum; };
    ::System::Void AddCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCoinNumByStep = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddCoinNumByStep { static constexpr ::std::uintptr_t rva = 0xF75EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCoinNumByStep"; using Fn = Fn_AddCoinNumByStep; };
    ::System::Void AddCoinNumByStep(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDCOINNUMBYSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_ADDCOINNUMBYSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshInfoByCard = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*);
    struct Hook_RefreshInfoByCard { static constexpr ::std::uintptr_t rva = 0xF75EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshInfoByCard"; using Fn = Fn_RefreshInfoByCard; };
    ::System::Void RefreshInfoByCard(::RPG::Client::TrainParty::TrainPartyCardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_REFRESHINFOBYCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_REFRESHINFOBYCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPassengerChangeInfo = ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPassengerChangeInfo { static constexpr ::std::uintptr_t rva = 0xF75F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassengerChangeInfo"; using Fn = Fn_GetPassengerChangeInfo; };
    ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* GetPassengerChangeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETPASSENGERCHANGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETPASSENGERCHANGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPassengerChangeInfoByID = ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPassengerChangeInfoByID { static constexpr ::std::uintptr_t rva = 0xF75F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassengerChangeInfoByID"; using Fn = Fn_GetPassengerChangeInfoByID; };
    ::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* GetPassengerChangeInfoByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETPASSENGERCHANGEINFOBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyPassengerChangeInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETPASSENGERCHANGEINFOBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetValueWithRatio = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetValueWithRatio { static constexpr ::std::uintptr_t rva = 0xF75F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValueWithRatio"; using Fn = Fn_m_GetValueWithRatio; };
    ::System::UInt32 m_GetValueWithRatio(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETVALUEWITHRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GETVALUEWITHRATIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PreProcess = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_PreProcess { static constexpr ::std::uintptr_t rva = 0xF75F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreProcess"; using Fn = Fn_m_PreProcess; };
    ::System::UInt32 m_PreProcess(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_PREPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_PREPROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostProcess = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_PostProcess { static constexpr ::std::uintptr_t rva = 0xF75F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostProcess"; using Fn = Fn_m_PostProcess; };
    ::System::UInt32 m_PostProcess(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_POSTPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_POSTPROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPreviewInfoList = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*);
    struct Hook_m_RefreshPreviewInfoList { static constexpr ::std::uintptr_t rva = 0xF75F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPreviewInfoList"; using Fn = Fn_m_RefreshPreviewInfoList; };
    ::System::Void m_RefreshPreviewInfoList(::RPG::Client::TrainParty::TrainPartyCardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_REFRESHPREVIEWINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyCardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_REFRESHPREVIEWINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StopGridUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StopGridUniqueID { static constexpr ::std::uintptr_t rva = 0xF75F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopGridUniqueID"; using Fn = Fn_get_StopGridUniqueID; };
    ::System::UInt32 get_StopGridUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_STOPGRIDUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_STOPGRIDUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecialCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialCard { static constexpr ::std::uintptr_t rva = 0xF75FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialCard"; using Fn = Fn_get_IsSpecialCard; };
    ::System::Boolean get_IsSpecialCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_ISSPECIALCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_ISSPECIALCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardShowConfigRow = ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardShowConfigRow { static constexpr ::std::uintptr_t rva = 0xF75FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardShowConfigRow"; using Fn = Fn_get_CardShowConfigRow; };
    ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow* get_CardShowConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_CARDSHOWCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyCardSpecialShowConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_CARDSHOWCONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardShowConfigRow = ::System::Void (*)(void*, ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow*, const ::MethodInfo*);
    struct Hook_set_CardShowConfigRow { static constexpr ::std::uintptr_t rva = 0xF75FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardShowConfigRow"; using Fn = Fn_set_CardShowConfigRow; };
    ::System::Void set_CardShowConfigRow(::RPG::GameCore::TrainPartyCardSpecialShowConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_CARDSHOWCONFIGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPartyCardSpecialShowConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_CARDSHOWCONFIGROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF75FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WillGetMemoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillGetMemoryID { static constexpr ::std::uintptr_t rva = 0xF75FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillGetMemoryID"; using Fn = Fn_get_WillGetMemoryID; };
    ::System::UInt32 get_WillGetMemoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_WILLGETMEMORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_WILLGETMEMORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WillGetMemoryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WillGetMemoryID { static constexpr ::std::uintptr_t rva = 0xF75FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WillGetMemoryID"; using Fn = Fn_set_WillGetMemoryID; };
    ::System::Void set_WillGetMemoryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_WILLGETMEMORYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_WILLGETMEMORYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStoped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStoped { static constexpr ::std::uintptr_t rva = 0xF75FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStoped"; using Fn = Fn_get_IsStoped; };
    ::System::Boolean get_IsStoped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_ISSTOPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_ISSTOPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStoped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStoped { static constexpr ::std::uintptr_t rva = 0xF75FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStoped"; using Fn = Fn_set_IsStoped; };
    ::System::Void set_IsStoped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_ISSTOPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_ISSTOPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinNum { static constexpr ::std::uintptr_t rva = 0xF75FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinNum"; using Fn = Fn_get_CoinNum; };
    ::System::UInt32 get_CoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_COINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_COINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinNum { static constexpr ::std::uintptr_t rva = 0xF75FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinNum"; using Fn = Fn_set_CoinNum; };
    ::System::Void set_CoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_COINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_COINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPassengerChangeInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPassengerChangeInfo { static constexpr ::std::uintptr_t rva = 0xF75F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPassengerChangeInfo"; using Fn = Fn_get_HasPassengerChangeInfo; };
    ::System::Boolean get_HasPassengerChangeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_HASPASSENGERCHANGEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_HASPASSENGERCHANGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardData = ::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardData { static constexpr ::std::uintptr_t rva = 0xF75F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardData"; using Fn = Fn_get_CardData; };
    ::RPG::Client::TrainParty::TrainPartyCardData* get_CardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_CARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyCardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_CARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseCardConfirmTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCardConfirmTextID { static constexpr ::std::uintptr_t rva = 0xF75FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCardConfirmTextID"; using Fn = Fn_get_UseCardConfirmTextID; };
    ::RPG::Client::TextID get_UseCardConfirmTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_USECARDCONFIRMTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_USECARDCONFIRMTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCardConfirmTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UseCardConfirmTextID { static constexpr ::std::uintptr_t rva = 0xF75FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCardConfirmTextID"; using Fn = Fn_set_UseCardConfirmTextID; };
    ::System::Void set_UseCardConfirmTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_USECARDCONFIRMTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_SET_USECARDCONFIRMTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedConfirm { static constexpr ::std::uintptr_t rva = 0xF75FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedConfirm"; using Fn = Fn_get_NeedConfirm; };
    ::System::Boolean get_NeedConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_NEEDCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYPREVIEWINFO_GET_NEEDCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPreviewInfo) == 0x70, "TrainPartyPreviewInfo size mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_CardShowConfigRow_k_u_BackingField) == 0x10, "TrainPartyPreviewInfo.m_CardShowConfigRow_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_PreviewGridData) == 0x18, "TrainPartyPreviewInfo.m_PreviewGridData offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_PreviewInfoCache) == 0x20, "TrainPartyPreviewInfo.m_PreviewInfoCache offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_CurCardData) == 0x28, "TrainPartyPreviewInfo.m_CurCardData offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_PreviewInfoList) == 0x30, "TrainPartyPreviewInfo.m_PreviewInfoList offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_OwnerGame) == 0x38, "TrainPartyPreviewInfo.m_OwnerGame offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_IsStoped_k_u_BackingField) == 0x40, "TrainPartyPreviewInfo.m_IsStoped_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_WillGetMemoryID_k_u_BackingField) == 0x44, "TrainPartyPreviewInfo.m_WillGetMemoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_CurTurnCoinAddedRatio) == 0x48, "TrainPartyPreviewInfo.m_CurTurnCoinAddedRatio offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_MoveStep) == 0x4C, "TrainPartyPreviewInfo.m_MoveStep offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_IncentiveAddedRatio) == 0x50, "TrainPartyPreviewInfo.m_IncentiveAddedRatio offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_CoinNum_k_u_BackingField) == 0x54, "TrainPartyPreviewInfo.m_CoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_CurTurnStatusAddedRatio) == 0x58, "TrainPartyPreviewInfo.m_CurTurnStatusAddedRatio offset mismatch");
static_assert(offsetof(TrainPartyPreviewInfo, m_UseCardConfirmTextID_k_u_BackingField) == 0x60, "TrainPartyPreviewInfo.m_UseCardConfirmTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
