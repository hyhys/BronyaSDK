#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesTradingCardExchangeType.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0273B0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF0272A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF0273C0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SETPANELDATA_OFFSET UNITYSDK_OFFSET(0xF027430)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF027490)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF0279A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF027B50)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERID_OFFSET UNITYSDK_OFFSET(0xF027D00)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERNAME_OFFSET UNITYSDK_OFFSET(0xF027E50)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERID_OFFSET UNITYSDK_OFFSET(0xF027FA0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERNAME_OFFSET UNITYSDK_OFFSET(0xF0280F0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CHECKPIECECANEXCHANGE_OFFSET UNITYSDK_OFFSET(0xF028240)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLECARDORDEREDBYTHEME_OFFSET UNITYSDK_OFFSET(0xF0284B0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLECARDBYPIECEID_OFFSET UNITYSDK_OFFSET(0xF028CE0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETFRIENDID_OFFSET UNITYSDK_OFFSET(0xF029150)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_EXCHANGEABLEIDLIST_OFFSET UNITYSDK_OFFSET(0xF0276A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_EXCHANGETYPE_OFFSET UNITYSDK_OFFSET(0xF029620)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_EXCHANGETYPE_OFFSET UNITYSDK_OFFSET(0xF029630)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_PRESENTER_OFFSET UNITYSDK_OFFSET(0xF029640)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_PRESENTER_OFFSET UNITYSDK_OFFSET(0xF029650)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_RECEIVER_OFFSET UNITYSDK_OFFSET(0xF029660)
#define RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_RECEIVER_OFFSET UNITYSDK_OFFSET(0xF029670)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69701u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Receiver_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_Presenter_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExchangeableCardOrderedByThemeCache = 0x20u;
    static constexpr ::std::size_t kField_m_ExchangeType_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0273B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0272A0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF0273C0u;
    static constexpr ::std::uintptr_t kRva_SetPanelData = 0xF027430u;
    static constexpr ::std::uintptr_t kRva_GetExchangeableItemCount = 0xF027490u;
    static constexpr ::std::uintptr_t kRva_GetReceiverItemCount = 0xF0279A0u;
    static constexpr ::std::uintptr_t kRva_GetPresenterItemCount = 0xF027B50u;
    static constexpr ::std::uintptr_t kRva_GetReceiverId = 0xF027D00u;
    static constexpr ::std::uintptr_t kRva_GetReceiverName = 0xF027E50u;
    static constexpr ::std::uintptr_t kRva_GetPresenterId = 0xF027FA0u;
    static constexpr ::std::uintptr_t kRva_GetPresenterName = 0xF0280F0u;
    static constexpr ::std::uintptr_t kRva_CheckPieceCanExchange = 0xF028240u;
    static constexpr ::std::uintptr_t kRva_GetExchangeableCardOrderedByTheme = 0xF0284B0u;
    static constexpr ::std::uintptr_t kRva_GetExchangeableCardByPieceID = 0xF028CE0u;
    static constexpr ::std::uintptr_t kRva_GetFriendID = 0xF029150u;
    static constexpr ::std::uintptr_t kRva_get_ExchangeableIDList = 0xF0276A0u;
    static constexpr ::std::uintptr_t kRva_get_ExchangeType = 0xF029620u;
    static constexpr ::std::uintptr_t kRva_set_ExchangeType = 0xF029630u;
    static constexpr ::std::uintptr_t kRva_get_u_Presenter = 0xF029640u;
    static constexpr ::std::uintptr_t kRva_set_u_Presenter = 0xF029650u;
    static constexpr ::std::uintptr_t kRva_get_u_Receiver = 0xF029660u;
    static constexpr ::std::uintptr_t kRva_set_u_Receiver = 0xF029670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardPanelData_TypeDefinitionIndex = 69701u;
#pragma pack(push, 1)
class PlanetFesTradingCardPanelData : public ::Il2CppObject {
public:
    ::RPG::Client::IPlanetFesTradingCardExchangeData* u_u_Receiver_k_u_BackingField; // 0x10
    ::RPG::Client::IPlanetFesTradingCardExchangeData* u_u_Presenter_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeCardItem*>*>* m_ExchangeableCardOrderedByThemeCache; // 0x20
    ::RPG::Client::PlanetFesTradingCardExchangeType m_ExchangeType_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardPanelData* (*)(::RPG::Client::IPlanetFesTradingCardExchangeData*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, ::RPG::Client::PlanetFesTradingCardExchangeType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0272A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardPanelData* Create(::RPG::Client::IPlanetFesTradingCardExchangeData* a1, ::RPG::Client::IPlanetFesTradingCardExchangeData* a2, ::RPG::Client::PlanetFesTradingCardExchangeType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardPanelData* (*)(::RPG::Client::IPlanetFesTradingCardExchangeData*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, ::RPG::Client::PlanetFesTradingCardExchangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesTradingCardPanelData* (*)(const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF0273C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesTradingCardPanelData* Create_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardPanelData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CREATE_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetPanelData = ::System::Void (*)(void*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, const ::MethodInfo*);
    struct Hook_SetPanelData { static constexpr ::std::uintptr_t rva = 0xF027430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPanelData"; using Fn = Fn_SetPanelData; };
    ::System::Void SetPanelData(::RPG::Client::IPlanetFesTradingCardExchangeData* a1, ::RPG::Client::IPlanetFesTradingCardExchangeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SETPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SETPANELDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExchangeableItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExchangeableItemCount { static constexpr ::std::uintptr_t rva = 0xF027490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExchangeableItemCount"; using Fn = Fn_GetExchangeableItemCount; };
    ::System::UInt32 GetExchangeableItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLEITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReceiverItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetReceiverItemCount { static constexpr ::std::uintptr_t rva = 0xF0279A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReceiverItemCount"; using Fn = Fn_GetReceiverItemCount; };
    ::System::UInt32 GetReceiverItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPresenterItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPresenterItemCount { static constexpr ::std::uintptr_t rva = 0xF027B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPresenterItemCount"; using Fn = Fn_GetPresenterItemCount; };
    ::System::UInt32 GetPresenterItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReceiverId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetReceiverId { static constexpr ::std::uintptr_t rva = 0xF027D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReceiverId"; using Fn = Fn_GetReceiverId; };
    ::System::UInt32 GetReceiverId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReceiverName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReceiverName { static constexpr ::std::uintptr_t rva = 0xF027E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReceiverName"; using Fn = Fn_GetReceiverName; };
    ::System::String* GetReceiverName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETRECEIVERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPresenterId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPresenterId { static constexpr ::std::uintptr_t rva = 0xF027FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPresenterId"; using Fn = Fn_GetPresenterId; };
    ::System::UInt32 GetPresenterId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPresenterName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPresenterName { static constexpr ::std::uintptr_t rva = 0xF0280F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPresenterName"; using Fn = Fn_GetPresenterName; };
    ::System::String* GetPresenterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETPRESENTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPieceCanExchange = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckPieceCanExchange { static constexpr ::std::uintptr_t rva = 0xF028240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPieceCanExchange"; using Fn = Fn_CheckPieceCanExchange; };
    ::System::Boolean CheckPieceCanExchange(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CHECKPIECECANEXCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_CHECKPIECECANEXCHANGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExchangeableCardOrderedByTheme = ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeCardItem*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetExchangeableCardOrderedByTheme { static constexpr ::std::uintptr_t rva = 0xF0284B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExchangeableCardOrderedByTheme"; using Fn = Fn_GetExchangeableCardOrderedByTheme; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeCardItem*>* GetExchangeableCardOrderedByTheme(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLECARDORDEREDBYTHEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeCardItem*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLECARDORDEREDBYTHEME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExchangeableCardByPieceID = ::RPG::Client::PlanetFesTradingCardExchangeCardItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExchangeableCardByPieceID { static constexpr ::std::uintptr_t rva = 0xF028CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExchangeableCardByPieceID"; using Fn = Fn_GetExchangeableCardByPieceID; };
    ::RPG::Client::PlanetFesTradingCardExchangeCardItem* GetExchangeableCardByPieceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLECARDBYPIECEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardExchangeCardItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETEXCHANGEABLECARDBYPIECEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFriendID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFriendID { static constexpr ::std::uintptr_t rva = 0xF029150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendID"; using Fn = Fn_GetFriendID; };
    ::System::UInt32 GetFriendID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETFRIENDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GETFRIENDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExchangeableIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExchangeableIDList { static constexpr ::std::uintptr_t rva = 0xF0276A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExchangeableIDList"; using Fn = Fn_get_ExchangeableIDList; };
    ::Il2CppList<::System::UInt32>* get_ExchangeableIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_EXCHANGEABLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_EXCHANGEABLEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExchangeType = ::RPG::Client::PlanetFesTradingCardExchangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExchangeType { static constexpr ::std::uintptr_t rva = 0xF029620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExchangeType"; using Fn = Fn_get_ExchangeType; };
    ::RPG::Client::PlanetFesTradingCardExchangeType get_ExchangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_EXCHANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardExchangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_EXCHANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExchangeType = ::System::Void (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeType, const ::MethodInfo*);
    struct Hook_set_ExchangeType { static constexpr ::std::uintptr_t rva = 0xF029630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExchangeType"; using Fn = Fn_set_ExchangeType; };
    ::System::Void set_ExchangeType(::RPG::Client::PlanetFesTradingCardExchangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_EXCHANGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_EXCHANGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Presenter = ::RPG::Client::IPlanetFesTradingCardExchangeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Presenter { static constexpr ::std::uintptr_t rva = 0xF029640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Presenter"; using Fn = Fn_get_u_Presenter; };
    ::RPG::Client::IPlanetFesTradingCardExchangeData* get_u_Presenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_PRESENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPlanetFesTradingCardExchangeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_PRESENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Presenter = ::System::Void (*)(void*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, const ::MethodInfo*);
    struct Hook_set_u_Presenter { static constexpr ::std::uintptr_t rva = 0xF029650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Presenter"; using Fn = Fn_set_u_Presenter; };
    ::System::Void set_u_Presenter(::RPG::Client::IPlanetFesTradingCardExchangeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_PRESENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_PRESENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Receiver = ::RPG::Client::IPlanetFesTradingCardExchangeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Receiver { static constexpr ::std::uintptr_t rva = 0xF029660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Receiver"; using Fn = Fn_get_u_Receiver; };
    ::RPG::Client::IPlanetFesTradingCardExchangeData* get_u_Receiver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_RECEIVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPlanetFesTradingCardExchangeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_GET_RECEIVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Receiver = ::System::Void (*)(void*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, const ::MethodInfo*);
    struct Hook_set_u_Receiver { static constexpr ::std::uintptr_t rva = 0xF029670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Receiver"; using Fn = Fn_set_u_Receiver; };
    ::System::Void set_u_Receiver(::RPG::Client::IPlanetFesTradingCardExchangeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_RECEIVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPlanetFesTradingCardExchangeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPANELDATA_SET_RECEIVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardPanelData) == 0x30, "PlanetFesTradingCardPanelData size mismatch");
static_assert(offsetof(PlanetFesTradingCardPanelData, u_u_Receiver_k_u_BackingField) == 0x10, "PlanetFesTradingCardPanelData.u_u_Receiver_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardPanelData, u_u_Presenter_k_u_BackingField) == 0x18, "PlanetFesTradingCardPanelData.u_u_Presenter_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardPanelData, m_ExchangeableCardOrderedByThemeCache) == 0x20, "PlanetFesTradingCardPanelData.m_ExchangeableCardOrderedByThemeCache offset mismatch");
static_assert(offsetof(PlanetFesTradingCardPanelData, m_ExchangeType_k_u_BackingField) == 0x28, "PlanetFesTradingCardPanelData.m_ExchangeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
