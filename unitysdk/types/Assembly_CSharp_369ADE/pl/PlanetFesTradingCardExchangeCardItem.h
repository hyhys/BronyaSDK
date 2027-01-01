#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF022EB0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_TRYCREATEFESTRADINGCARDEXCHANGECARDITEM_OFFSET UNITYSDK_OFFSET(0xF022C30)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF022EC0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GETCARDITEMNUM_OFFSET UNITYSDK_OFFSET(0xF023130)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CHECKISFINISH_OFFSET UNITYSDK_OFFSET(0xF023170)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_EXCHANGEABLEPIECELIST_OFFSET UNITYSDK_OFFSET(0xF0231B0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_EXCHANGEABLEPIECELIST_OFFSET UNITYSDK_OFFSET(0xF0231C0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_TOTALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF0231D0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_TOTALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF0231E0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDID_OFFSET UNITYSDK_OFFSET(0xF0231F0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xF023240)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF023290)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF023300)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDPIECENUM_OFFSET UNITYSDK_OFFSET(0xF023350)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0xF0233B0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_BUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xF023400)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF023450)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDBASEDATA_OFFSET UNITYSDK_OFFSET(0xF0234C0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDROW_OFFSET UNITYSDK_OFFSET(0xF0235A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_CARDROW_OFFSET UNITYSDK_OFFSET(0xF0235B0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardExchangeCardItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69700u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalPieceDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_CardRow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExchangeablePieceList_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF022EB0u;
    static constexpr ::std::uintptr_t kRva_TryCreateFesTradingCardExchangeCardItem = 0xF022C30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF022EC0u;
    static constexpr ::std::uintptr_t kRva_GetCardItemNum = 0xF023130u;
    static constexpr int kSlot_GetCardItemNum = 4;
    static constexpr ::std::uintptr_t kRva_CheckIsFinish = 0xF023170u;
    static constexpr int kSlot_CheckIsFinish = 5;
    static constexpr ::std::uintptr_t kRva_get_ExchangeablePieceList = 0xF0231B0u;
    static constexpr ::std::uintptr_t kRva_set_ExchangeablePieceList = 0xF0231C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalPieceDict = 0xF0231D0u;
    static constexpr ::std::uintptr_t kRva_set_TotalPieceDict = 0xF0231E0u;
    static constexpr ::std::uintptr_t kRva_get_CardID = 0xF0231F0u;
    static constexpr int kSlot_get_CardID = 6;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xF023240u;
    static constexpr int kSlot_get_ImgPath = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF023290u;
    static constexpr int kSlot_get_Name = 11;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF023300u;
    static constexpr int kSlot_get_Rarity = 13;
    static constexpr ::std::uintptr_t kRva_get_CardPieceNum = 0xF023350u;
    static constexpr int kSlot_get_CardPieceNum = 7;
    static constexpr ::std::uintptr_t kRva_get_ItemList = 0xF0233B0u;
    static constexpr int kSlot_get_ItemList = 8;
    static constexpr ::std::uintptr_t kRva_get_BuffIDList = 0xF023400u;
    static constexpr int kSlot_get_BuffIDList = 10;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xF023450u;
    static constexpr int kSlot_get_Description = 12;
    static constexpr ::std::uintptr_t kRva_get_CardBaseData = 0xF0234C0u;
    static constexpr ::std::uintptr_t kRva_get_u_CardRow = 0xF0235A0u;
    static constexpr ::std::uintptr_t kRva_set_u_CardRow = 0xF0235B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardExchangeCardItem_TypeDefinitionIndex = 69700u;
#pragma pack(push, 1)
class PlanetFesTradingCardExchangeCardItem : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_TotalPieceDict_k_u_BackingField; // 0x10
    ::RPG::GameCore::PlanetFesCardRow* u_u_CardRow_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_ExchangeablePieceList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF022EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreateFesTradingCardExchangeCardItem = ::System::Boolean (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::RPG::Client::PlanetFesTradingCardExchangeCardItem**, const ::MethodInfo*);
    struct Hook_TryCreateFesTradingCardExchangeCardItem { static constexpr ::std::uintptr_t rva = 0xF022C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateFesTradingCardExchangeCardItem"; using Fn = Fn_TryCreateFesTradingCardExchangeCardItem; };
    static ::System::Boolean TryCreateFesTradingCardExchangeCardItem(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a3, ::RPG::Client::PlanetFesTradingCardExchangeCardItem** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_TRYCREATEFESTRADINGCARDEXCHANGECARDITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::RPG::Client::PlanetFesTradingCardExchangeCardItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_TRYCREATEFESTRADINGCARDEXCHANGECARDITEM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardExchangeCardItem* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF022EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardExchangeCardItem* Create(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardExchangeCardItem* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCardItemNum = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCardItemNum { static constexpr ::std::uintptr_t rva = 0xF023130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCardItemNum"; using Fn = Fn_GetCardItemNum; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetCardItemNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GETCARDITEMNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GETCARDITEMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CallVirtual_GetCardItemNum() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CheckIsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsFinish { static constexpr ::std::uintptr_t rva = 0xF023170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CheckIsFinish"; using Fn = Fn_CheckIsFinish; };
    ::System::Boolean CheckIsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CHECKISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_CHECKISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ExchangeablePieceList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExchangeablePieceList { static constexpr ::std::uintptr_t rva = 0xF0231B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExchangeablePieceList"; using Fn = Fn_get_ExchangeablePieceList; };
    ::Il2CppList<::System::UInt32>* get_ExchangeablePieceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_EXCHANGEABLEPIECELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_EXCHANGEABLEPIECELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExchangeablePieceList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExchangeablePieceList { static constexpr ::std::uintptr_t rva = 0xF0231C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExchangeablePieceList"; using Fn = Fn_set_ExchangeablePieceList; };
    ::System::Void set_ExchangeablePieceList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_EXCHANGEABLEPIECELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_EXCHANGEABLEPIECELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalPieceDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalPieceDict { static constexpr ::std::uintptr_t rva = 0xF0231D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalPieceDict"; using Fn = Fn_get_TotalPieceDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_TotalPieceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_TOTALPIECEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_TOTALPIECEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalPieceDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TotalPieceDict { static constexpr ::std::uintptr_t rva = 0xF0231E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalPieceDict"; using Fn = Fn_set_TotalPieceDict; };
    ::System::Void set_TotalPieceDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_TOTALPIECEDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_TOTALPIECEDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardID { static constexpr ::std::uintptr_t rva = 0xF0231F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CardID"; using Fn = Fn_get_CardID; };
    ::System::UInt32 get_CardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CardID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xF023240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF023290u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF023300u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CardPieceNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardPieceNum { static constexpr ::std::uintptr_t rva = 0xF023350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CardPieceNum"; using Fn = Fn_get_CardPieceNum; };
    ::System::Int32 get_CardPieceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDPIECENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDPIECENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CardPieceNum() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ItemList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemList { static constexpr ::std::uintptr_t rva = 0xF0233B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ItemList"; using Fn = Fn_get_ItemList; };
    ::Il2CppArray<::System::UInt32>* get_ItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_ITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_ITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_BuffIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIDList { static constexpr ::std::uintptr_t rva = 0xF023400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_BuffIDList"; using Fn = Fn_get_BuffIDList; };
    ::Il2CppArray<::System::UInt32>* get_BuffIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_BUFFIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_BUFFIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_BuffIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xF023450u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_CardBaseData = ::RPG::Client::PlanetFesCardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardBaseData { static constexpr ::std::uintptr_t rva = 0xF0234C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardBaseData"; using Fn = Fn_get_CardBaseData; };
    ::RPG::Client::PlanetFesCardData* get_CardBaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDBASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesCardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDBASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CardRow = ::RPG::GameCore::PlanetFesCardRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CardRow { static constexpr ::std::uintptr_t rva = 0xF0235A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CardRow"; using Fn = Fn_get_u_CardRow; };
    ::RPG::GameCore::PlanetFesCardRow* get_u_CardRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesCardRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_GET_CARDROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CardRow = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesCardRow*, const ::MethodInfo*);
    struct Hook_set_u_CardRow { static constexpr ::std::uintptr_t rva = 0xF0235B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CardRow"; using Fn = Fn_set_u_CardRow; };
    ::System::Void set_u_CardRow(::RPG::GameCore::PlanetFesCardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_CARDROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesCardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGECARDITEM_SET_CARDROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardExchangeCardItem) == 0x28, "PlanetFesTradingCardExchangeCardItem size mismatch");
static_assert(offsetof(PlanetFesTradingCardExchangeCardItem, m_TotalPieceDict_k_u_BackingField) == 0x10, "PlanetFesTradingCardExchangeCardItem.m_TotalPieceDict_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardExchangeCardItem, u_u_CardRow_k_u_BackingField) == 0x18, "PlanetFesTradingCardExchangeCardItem.u_u_CardRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardExchangeCardItem, m_ExchangeablePieceList_k_u_BackingField) == 0x20, "PlanetFesTradingCardExchangeCardItem.m_ExchangeablePieceList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
