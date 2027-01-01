#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF023650)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF0235C0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GETRARITY_OFFSET UNITYSDK_OFFSET(0xF023660)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF0237F0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xF023800)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0xF023810)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_TIME_OFFSET UNITYSDK_OFFSET(0xF023960)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_DATETIME_OFFSET UNITYSDK_OFFSET(0xF023AB0)
#define RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xF023C00)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardExchangeHistoryItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69707u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Data = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF023650u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0235C0u;
    static constexpr ::std::uintptr_t kRva_GetRarity = 0xF023660u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF0237F0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF023800u;
    static constexpr ::std::uintptr_t kRva_get_UserName = 0xF023810u;
    static constexpr ::std::uintptr_t kRva_get_Time = 0xF023960u;
    static constexpr ::std::uintptr_t kRva_get_DateTime = 0xF023AB0u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xF023C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardExchangeHistoryItem_TypeDefinitionIndex = 69707u;
#pragma pack(push, 1)
class PlanetFesTradingCardExchangeHistoryItem : public ::Il2CppObject {
public:
    ::PGPOCFOKCNN* m_Data; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF023650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* (*)(::PGPOCFOKCNN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0235C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* Create(::PGPOCFOKCNN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* (*)(::PGPOCFOKCNN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarity { static constexpr ::std::uintptr_t rva = 0xF023660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarity"; using Fn = Fn_GetRarity; };
    ::System::UInt32 GetRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GETRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GETRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF0237F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF023800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserName { static constexpr ::std::uintptr_t rva = 0xF023810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserName"; using Fn = Fn_get_UserName; };
    ::System::String* get_UserName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_USERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_USERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Time = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Time { static constexpr ::std::uintptr_t rva = 0xF023960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Time"; using Fn = Fn_get_Time; };
    ::System::String* get_Time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_TIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTime { static constexpr ::std::uintptr_t rva = 0xF023AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTime"; using Fn = Fn_get_DateTime; };
    ::RPG::Client::DateTimePro get_DateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_DATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_DATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xF023C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDEXCHANGEHISTORYITEM_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardExchangeHistoryItem) == 0x20, "PlanetFesTradingCardExchangeHistoryItem size mismatch");
static_assert(offsetof(PlanetFesTradingCardExchangeHistoryItem, m_Data) == 0x10, "PlanetFesTradingCardExchangeHistoryItem.m_Data offset mismatch");
static_assert(offsetof(PlanetFesTradingCardExchangeHistoryItem, m_ID_k_u_BackingField) == 0x18, "PlanetFesTradingCardExchangeHistoryItem.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
