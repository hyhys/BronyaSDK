#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF026D60)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF026BF0)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETITEMLIST_OFFSET UNITYSDK_OFFSET(0xF026D70)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETTIME_OFFSET UNITYSDK_OFFSET(0xF026DB0)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETDATETIME_OFFSET UNITYSDK_OFFSET(0xF026E60)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETUSERNAME_OFFSET UNITYSDK_OFFSET(0xF026EA0)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_ISHISTORYVALID_OFFSET UNITYSDK_OFFSET(0xF026F50)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_ISITEMVALID_OFFSET UNITYSDK_OFFSET(0xF026F90)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_USERID_OFFSET UNITYSDK_OFFSET(0xF027200)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_USERID_OFFSET UNITYSDK_OFFSET(0xF027210)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERID_OFFSET UNITYSDK_OFFSET(0xF027220)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERID_OFFSET UNITYSDK_OFFSET(0xF027230)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERPIECELIST_OFFSET UNITYSDK_OFFSET(0xF027240)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERPIECELIST_OFFSET UNITYSDK_OFFSET(0xF027250)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_ISTAKE_OFFSET UNITYSDK_OFFSET(0xF027260)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_ISTAKE_OFFSET UNITYSDK_OFFSET(0xF027270)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERTIME_OFFSET UNITYSDK_OFFSET(0xF027280)
#define RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERTIME_OFFSET UNITYSDK_OFFSET(0xF027290)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardOfferItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69709u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfferPieceList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsTake_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UserID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_OfferTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OfferId_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF026D60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF026BF0u;
    static constexpr ::std::uintptr_t kRva_GetItemList = 0xF026D70u;
    static constexpr int kSlot_GetItemList = 4;
    static constexpr ::std::uintptr_t kRva_GetTime = 0xF026DB0u;
    static constexpr int kSlot_GetTime = 6;
    static constexpr ::std::uintptr_t kRva_GetDateTime = 0xF026E60u;
    static constexpr int kSlot_GetDateTime = 7;
    static constexpr ::std::uintptr_t kRva_GetUserName_ = 0xF026EA0u;
    static constexpr int kSlot_GetUserName_ = 8;
    static constexpr ::std::uintptr_t kRva_IsHistoryValid = 0xF026F50u;
    static constexpr int kSlot_IsHistoryValid = 5;
    static constexpr ::std::uintptr_t kRva_IsItemValid = 0xF026F90u;
    static constexpr int kSlot_IsItemValid = 9;
    static constexpr ::std::uintptr_t kRva_get_UserID = 0xF027200u;
    static constexpr ::std::uintptr_t kRva_set_UserID = 0xF027210u;
    static constexpr ::std::uintptr_t kRva_get_OfferId = 0xF027220u;
    static constexpr ::std::uintptr_t kRva_set_OfferId = 0xF027230u;
    static constexpr ::std::uintptr_t kRva_get_OfferPieceList = 0xF027240u;
    static constexpr ::std::uintptr_t kRva_set_OfferPieceList = 0xF027250u;
    static constexpr ::std::uintptr_t kRva_get_IsTake = 0xF027260u;
    static constexpr ::std::uintptr_t kRva_set_IsTake = 0xF027270u;
    static constexpr ::std::uintptr_t kRva_get_OfferTime = 0xF027280u;
    static constexpr ::std::uintptr_t kRva_set_OfferTime = 0xF027290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardOfferItem_TypeDefinitionIndex = 69709u;
#pragma pack(push, 1)
class PlanetFesTradingCardOfferItem : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_OfferPieceList_k_u_BackingField; // 0x10
    ::System::Boolean m_IsTake_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_UserID_k_u_BackingField; // 0x1C
    ::RPG::Client::DateTimePro m_OfferTime_k_u_BackingField; // 0x20
    ::System::UInt64 m_OfferId_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF026D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardOfferItem* (*)(::IEDPDDJAAIH*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF026BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardOfferItem* Create(::IEDPDDJAAIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardOfferItem* (*)(::IEDPDDJAAIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItemList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemList { static constexpr ::std::uintptr_t rva = 0xF026D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetItemList"; using Fn = Fn_GetItemList; };
    ::Il2CppList<::System::UInt32>* GetItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTime = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0xF026DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::String* GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTime() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_GetDateTime { static constexpr ::std::uintptr_t rva = 0xF026E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDateTime"; using Fn = Fn_GetDateTime; };
    ::RPG::Client::DateTimePro GetDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DateTimePro CallVirtual_GetDateTime() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DateTimePro>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetUserName_ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserName_ { static constexpr ::std::uintptr_t rva = 0xF026EA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetUserName"; using Fn = Fn_GetUserName_; };
    ::System::String* GetUserName_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETUSERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GETUSERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserName_() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsHistoryValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHistoryValid { static constexpr ::std::uintptr_t rva = 0xF026F50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsHistoryValid"; using Fn = Fn_IsHistoryValid; };
    ::System::Boolean IsHistoryValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_ISHISTORYVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_ISHISTORYVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHistoryValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsItemValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsItemValid { static constexpr ::std::uintptr_t rva = 0xF026F90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsItemValid"; using Fn = Fn_IsItemValid; };
    ::System::Boolean IsItemValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_ISITEMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_ISITEMVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsItemValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_UserID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserID { static constexpr ::std::uintptr_t rva = 0xF027200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserID"; using Fn = Fn_get_UserID; };
    ::System::UInt32 get_UserID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_USERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_USERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UserID { static constexpr ::std::uintptr_t rva = 0xF027210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserID"; using Fn = Fn_set_UserID; };
    ::System::Void set_UserID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_USERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_USERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferId = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferId { static constexpr ::std::uintptr_t rva = 0xF027220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferId"; using Fn = Fn_get_OfferId; };
    ::System::UInt64 get_OfferId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferId = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_OfferId { static constexpr ::std::uintptr_t rva = 0xF027230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferId"; using Fn = Fn_set_OfferId; };
    ::System::Void set_OfferId(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferPieceList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferPieceList { static constexpr ::std::uintptr_t rva = 0xF027240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferPieceList"; using Fn = Fn_get_OfferPieceList; };
    ::Il2CppList<::System::UInt32>* get_OfferPieceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERPIECELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERPIECELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferPieceList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_OfferPieceList { static constexpr ::std::uintptr_t rva = 0xF027250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferPieceList"; using Fn = Fn_set_OfferPieceList; };
    ::System::Void set_OfferPieceList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERPIECELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERPIECELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTake { static constexpr ::std::uintptr_t rva = 0xF027260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTake"; using Fn = Fn_get_IsTake; };
    ::System::Boolean get_IsTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_ISTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_ISTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTake { static constexpr ::std::uintptr_t rva = 0xF027270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTake"; using Fn = Fn_set_IsTake; };
    ::System::Void set_IsTake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_ISTAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_ISTAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OfferTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferTime { static constexpr ::std::uintptr_t rva = 0xF027280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferTime"; using Fn = Fn_get_OfferTime; };
    ::RPG::Client::DateTimePro get_OfferTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_GET_OFFERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_OfferTime { static constexpr ::std::uintptr_t rva = 0xF027290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferTime"; using Fn = Fn_set_OfferTime; };
    ::System::Void set_OfferTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDOFFERITEM_SET_OFFERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardOfferItem) == 0x30, "PlanetFesTradingCardOfferItem size mismatch");
static_assert(offsetof(PlanetFesTradingCardOfferItem, m_OfferPieceList_k_u_BackingField) == 0x10, "PlanetFesTradingCardOfferItem.m_OfferPieceList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardOfferItem, m_IsTake_k_u_BackingField) == 0x18, "PlanetFesTradingCardOfferItem.m_IsTake_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardOfferItem, m_UserID_k_u_BackingField) == 0x1C, "PlanetFesTradingCardOfferItem.m_UserID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardOfferItem, m_OfferTime_k_u_BackingField) == 0x20, "PlanetFesTradingCardOfferItem.m_OfferTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesTradingCardOfferItem, m_OfferId_k_u_BackingField) == 0x28, "PlanetFesTradingCardOfferItem.m_OfferId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
