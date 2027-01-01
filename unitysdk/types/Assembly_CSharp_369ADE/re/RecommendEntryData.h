#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RechargeTabType.h"

#define RPG_CLIENT_RECOMMENDENTRYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF280D70)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF280B20)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF280B30)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xF280B40)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xF280B50)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_ORDERAFTERSELL_OFFSET UNITYSDK_OFFSET(0xF280B60)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_ORDERAFTERSELL_OFFSET UNITYSDK_OFFSET(0xF280B70)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_HIDEAFTERSELL_OFFSET UNITYSDK_OFFSET(0xF280B80)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_HIDEAFTERSELL_OFFSET UNITYSDK_OFFSET(0xF280B90)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF280BA0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xF280BB0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF280BC0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF280BD0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_TABTYPE_OFFSET UNITYSDK_OFFSET(0xF280BE0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_TABTYPE_OFFSET UNITYSDK_OFFSET(0xF280BF0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0xF280C00)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0xF280C10)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_TAGTEXT_OFFSET UNITYSDK_OFFSET(0xF280C20)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_TAGTEXT_OFFSET UNITYSDK_OFFSET(0xF280C30)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0xF280C40)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_SHOPID_OFFSET UNITYSDK_OFFSET(0xF280C50)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xF280C60)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xF280C70)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0xF280C80)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0xF280C90)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF280CA0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF280CB0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xF280CC0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xF280CD0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_RECHARGEBENEFITID_OFFSET UNITYSDK_OFFSET(0xF280CE0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_RECHARGEBENEFITID_OFFSET UNITYSDK_OFFSET(0xF280CF0)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_DISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0xF280D00)
#define RPG_CLIENT_RECOMMENDENTRYDATA_SET_DISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0xF280D10)
#define RPG_CLIENT_RECOMMENDENTRYDATA_GET_HASDISPLAYCONFIG_OFFSET UNITYSDK_OFFSET(0xF280D20)

namespace RPG::Client {
namespace offsets {
struct RecommendEntryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69941u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NameText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GoodsID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TagText_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_TabType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_HideAfterSell_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Schedule_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_OrderAfterSell_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ShopID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RechargeBenefitID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF280D70u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF280B20u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF280B30u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xF280B40u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xF280B50u;
    static constexpr ::std::uintptr_t kRva_get_OrderAfterSell = 0xF280B60u;
    static constexpr ::std::uintptr_t kRva_set_OrderAfterSell = 0xF280B70u;
    static constexpr ::std::uintptr_t kRva_get_HideAfterSell = 0xF280B80u;
    static constexpr ::std::uintptr_t kRva_set_HideAfterSell = 0xF280B90u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF280BA0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xF280BB0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xF280BC0u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xF280BD0u;
    static constexpr ::std::uintptr_t kRva_get_TabType = 0xF280BE0u;
    static constexpr ::std::uintptr_t kRva_set_TabType = 0xF280BF0u;
    static constexpr ::std::uintptr_t kRva_get_NameText = 0xF280C00u;
    static constexpr ::std::uintptr_t kRva_set_NameText = 0xF280C10u;
    static constexpr ::std::uintptr_t kRva_get_TagText = 0xF280C20u;
    static constexpr ::std::uintptr_t kRva_set_TagText = 0xF280C30u;
    static constexpr ::std::uintptr_t kRva_get_ShopID = 0xF280C40u;
    static constexpr ::std::uintptr_t kRva_set_ShopID = 0xF280C50u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xF280C60u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xF280C70u;
    static constexpr ::std::uintptr_t kRva_get_GoodsID = 0xF280C80u;
    static constexpr ::std::uintptr_t kRva_set_GoodsID = 0xF280C90u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xF280CA0u;
    static constexpr ::std::uintptr_t kRva_set_ActivityModuleID = 0xF280CB0u;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xF280CC0u;
    static constexpr ::std::uintptr_t kRva_set_Schedule = 0xF280CD0u;
    static constexpr ::std::uintptr_t kRva_get_RechargeBenefitID = 0xF280CE0u;
    static constexpr ::std::uintptr_t kRva_set_RechargeBenefitID = 0xF280CF0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayConfig = 0xF280D00u;
    static constexpr ::std::uintptr_t kRva_set_DisplayConfig = 0xF280D10u;
    static constexpr ::std::uintptr_t kRva_get_HasDisplayConfig = 0xF280D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendEntryData_TypeDefinitionIndex = 69941u;
#pragma pack(push, 1)
class RecommendEntryData : public ::Il2CppObject {
public:
    ::System::String* m_NameText_k_u_BackingField; // 0x10
    ::RPG::Client::RecommendDisplayConfig* m_DisplayConfig_k_u_BackingField; // 0x18
    ::System::String* m_ImagePath_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_GoodsID_k_u_BackingField; // 0x28
    ::System::String* m_TagText_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x3C
    ::RPG::GameCore::RechargeTabType m_TabType_k_u_BackingField; // 0x40
    ::System::Boolean m_HideAfterSell_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt32 m_Schedule_k_u_BackingField; // 0x48
    ::System::UInt32 m_OrderAfterSell_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ShopID_k_u_BackingField; // 0x50
    ::System::UInt32 m_RechargeBenefitID_k_u_BackingField; // 0x54
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x58
    ::System::UInt32 m_Type_k_u_BackingField; // 0x5C
    ::System::UInt32 m_Order_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF280D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF280B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF280B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xF280B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xF280B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderAfterSell = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderAfterSell { static constexpr ::std::uintptr_t rva = 0xF280B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderAfterSell"; using Fn = Fn_get_OrderAfterSell; };
    ::System::UInt32 get_OrderAfterSell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_ORDERAFTERSELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_ORDERAFTERSELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderAfterSell = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OrderAfterSell { static constexpr ::std::uintptr_t rva = 0xF280B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderAfterSell"; using Fn = Fn_set_OrderAfterSell; };
    ::System::Void set_OrderAfterSell(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_ORDERAFTERSELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_ORDERAFTERSELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HideAfterSell = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideAfterSell { static constexpr ::std::uintptr_t rva = 0xF280B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideAfterSell"; using Fn = Fn_get_HideAfterSell; };
    ::System::Boolean get_HideAfterSell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_HIDEAFTERSELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_HIDEAFTERSELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideAfterSell = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HideAfterSell { static constexpr ::std::uintptr_t rva = 0xF280B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideAfterSell"; using Fn = Fn_set_HideAfterSell; };
    ::System::Void set_HideAfterSell(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_HIDEAFTERSELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_HIDEAFTERSELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF280BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::UInt32 get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xF280BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xF280BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xF280BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TabType = ::RPG::GameCore::RechargeTabType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabType { static constexpr ::std::uintptr_t rva = 0xF280BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabType"; using Fn = Fn_get_TabType; };
    ::RPG::GameCore::RechargeTabType get_TabType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_TABTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RechargeTabType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_TABTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TabType = ::System::Void (*)(void*, ::RPG::GameCore::RechargeTabType, const ::MethodInfo*);
    struct Hook_set_TabType { static constexpr ::std::uintptr_t rva = 0xF280BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TabType"; using Fn = Fn_set_TabType; };
    ::System::Void set_TabType(::RPG::GameCore::RechargeTabType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_TABTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RechargeTabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_TABTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameText { static constexpr ::std::uintptr_t rva = 0xF280C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameText"; using Fn = Fn_get_NameText; };
    ::System::String* get_NameText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_NAMETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_NAMETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NameText { static constexpr ::std::uintptr_t rva = 0xF280C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameText"; using Fn = Fn_set_NameText; };
    ::System::Void set_NameText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_NAMETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_NAMETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagText { static constexpr ::std::uintptr_t rva = 0xF280C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagText"; using Fn = Fn_get_TagText; };
    ::System::String* get_TagText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_TAGTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_TAGTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TagText { static constexpr ::std::uintptr_t rva = 0xF280C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagText"; using Fn = Fn_set_TagText; };
    ::System::Void set_TagText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_TAGTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_TAGTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopID { static constexpr ::std::uintptr_t rva = 0xF280C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopID"; using Fn = Fn_get_ShopID; };
    ::System::UInt32 get_ShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_SHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_SHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShopID { static constexpr ::std::uintptr_t rva = 0xF280C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopID"; using Fn = Fn_set_ShopID; };
    ::System::Void set_ShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_SHOPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_SHOPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xF280C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xF280C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodsID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsID { static constexpr ::std::uintptr_t rva = 0xF280C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsID"; using Fn = Fn_get_GoodsID; };
    ::Il2CppArray<::System::UInt32>* get_GoodsID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_GOODSID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_GOODSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodsID = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_GoodsID { static constexpr ::std::uintptr_t rva = 0xF280C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodsID"; using Fn = Fn_set_GoodsID; };
    ::System::Void set_GoodsID(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_GOODSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_GOODSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF280CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF280CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityModuleID"; using Fn = Fn_set_ActivityModuleID; };
    ::System::Void set_ActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_ACTIVITYMODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_ACTIVITYMODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Schedule = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xF280CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::System::UInt32 get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_SCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Schedule = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Schedule { static constexpr ::std::uintptr_t rva = 0xF280CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Schedule"; using Fn = Fn_set_Schedule; };
    ::System::Void set_Schedule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_SCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_SCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RechargeBenefitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RechargeBenefitID { static constexpr ::std::uintptr_t rva = 0xF280CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RechargeBenefitID"; using Fn = Fn_get_RechargeBenefitID; };
    ::System::UInt32 get_RechargeBenefitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_RECHARGEBENEFITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_RECHARGEBENEFITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RechargeBenefitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RechargeBenefitID { static constexpr ::std::uintptr_t rva = 0xF280CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RechargeBenefitID"; using Fn = Fn_set_RechargeBenefitID; };
    ::System::Void set_RechargeBenefitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_RECHARGEBENEFITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_RECHARGEBENEFITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayConfig = ::RPG::Client::RecommendDisplayConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayConfig { static constexpr ::std::uintptr_t rva = 0xF280D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayConfig"; using Fn = Fn_get_DisplayConfig; };
    ::RPG::Client::RecommendDisplayConfig* get_DisplayConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_DISPLAYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RecommendDisplayConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_DISPLAYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayConfig = ::System::Void (*)(void*, ::RPG::Client::RecommendDisplayConfig*, const ::MethodInfo*);
    struct Hook_set_DisplayConfig { static constexpr ::std::uintptr_t rva = 0xF280D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayConfig"; using Fn = Fn_set_DisplayConfig; };
    ::System::Void set_DisplayConfig(::RPG::Client::RecommendDisplayConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_SET_DISPLAYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RecommendDisplayConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_SET_DISPLAYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasDisplayConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDisplayConfig { static constexpr ::std::uintptr_t rva = 0xF280D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDisplayConfig"; using Fn = Fn_get_HasDisplayConfig; };
    ::System::Boolean get_HasDisplayConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATA_GET_HASDISPLAYCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATA_GET_HASDISPLAYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendEntryData) == 0x68, "RecommendEntryData size mismatch");
static_assert(offsetof(RecommendEntryData, m_NameText_k_u_BackingField) == 0x10, "RecommendEntryData.m_NameText_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_DisplayConfig_k_u_BackingField) == 0x18, "RecommendEntryData.m_DisplayConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_ImagePath_k_u_BackingField) == 0x20, "RecommendEntryData.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_GoodsID_k_u_BackingField) == 0x28, "RecommendEntryData.m_GoodsID_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_TagText_k_u_BackingField) == 0x30, "RecommendEntryData.m_TagText_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_ID_k_u_BackingField) == 0x38, "RecommendEntryData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_ActivityModuleID_k_u_BackingField) == 0x3C, "RecommendEntryData.m_ActivityModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_TabType_k_u_BackingField) == 0x40, "RecommendEntryData.m_TabType_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_HideAfterSell_k_u_BackingField) == 0x44, "RecommendEntryData.m_HideAfterSell_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_Schedule_k_u_BackingField) == 0x48, "RecommendEntryData.m_Schedule_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_OrderAfterSell_k_u_BackingField) == 0x4C, "RecommendEntryData.m_OrderAfterSell_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_ShopID_k_u_BackingField) == 0x50, "RecommendEntryData.m_ShopID_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_RechargeBenefitID_k_u_BackingField) == 0x54, "RecommendEntryData.m_RechargeBenefitID_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_ItemID_k_u_BackingField) == 0x58, "RecommendEntryData.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_Type_k_u_BackingField) == 0x5C, "RecommendEntryData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(RecommendEntryData, m_Order_k_u_BackingField) == 0x60, "RecommendEntryData.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
