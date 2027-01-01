#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/it/ItemCostState.h"

#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE75DE20)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE75DD00)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE75DD10)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_REQUIREQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DD20)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_REQUIREQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DD30)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE75DD40)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE75DD50)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMCOMPOSECOST_OFFSET UNITYSDK_OFFSET(0xE75DD60)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMCOMPOSECOST_OFFSET UNITYSDK_OFFSET(0xE75DD70)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMCOMPOSEQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DD80)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMCOMPOSEQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DD90)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTIBLEITEMID_OFFSET UNITYSDK_OFFSET(0xE75DDA0)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTIBLEITEMID_OFFSET UNITYSDK_OFFSET(0xE75DDB0)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTIBLEITEMCONSUMEDQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DDC0)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTIBLEITEMCONSUMEDQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DDD0)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DDE0)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DDF0)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_TARGETQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DE00)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_TARGETQUANTITY_OFFSET UNITYSDK_OFFSET(0xE75DE10)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GETCOMPOSEANDCONVERTDISPLAYDATAS_OFFSET UNITYSDK_OFFSET(0xE75DE30)
#define RPG_CLIENT_ITEMCOSTCALCULATERESULT_GETACQUIREDDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE75E140)

namespace RPG::Client {
namespace offsets {
struct ItemCostCalculateResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68813u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemComposeCost_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConvertibleItemConsumedQuantity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RequireQuantity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ConvertibleItemID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TargetQuantity_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ConvertQuantity_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ItemComposeQuantity_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE75DE20u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE75DD00u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xE75DD10u;
    static constexpr ::std::uintptr_t kRva_get_RequireQuantity = 0xE75DD20u;
    static constexpr ::std::uintptr_t kRva_set_RequireQuantity = 0xE75DD30u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE75DD40u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE75DD50u;
    static constexpr ::std::uintptr_t kRva_get_ItemComposeCost = 0xE75DD60u;
    static constexpr ::std::uintptr_t kRva_set_ItemComposeCost = 0xE75DD70u;
    static constexpr ::std::uintptr_t kRva_get_ItemComposeQuantity = 0xE75DD80u;
    static constexpr ::std::uintptr_t kRva_set_ItemComposeQuantity = 0xE75DD90u;
    static constexpr ::std::uintptr_t kRva_get_ConvertibleItemID = 0xE75DDA0u;
    static constexpr ::std::uintptr_t kRva_set_ConvertibleItemID = 0xE75DDB0u;
    static constexpr ::std::uintptr_t kRva_get_ConvertibleItemConsumedQuantity = 0xE75DDC0u;
    static constexpr ::std::uintptr_t kRva_set_ConvertibleItemConsumedQuantity = 0xE75DDD0u;
    static constexpr ::std::uintptr_t kRva_get_ConvertQuantity = 0xE75DDE0u;
    static constexpr ::std::uintptr_t kRva_set_ConvertQuantity = 0xE75DDF0u;
    static constexpr ::std::uintptr_t kRva_get_TargetQuantity = 0xE75DE00u;
    static constexpr ::std::uintptr_t kRva_set_TargetQuantity = 0xE75DE10u;
    static constexpr ::std::uintptr_t kRva_GetComposeAndConvertDisplayDatas = 0xE75DE30u;
    static constexpr ::std::uintptr_t kRva_GetAcquiredDisplayData = 0xE75E140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemCostCalculateResult_TypeDefinitionIndex = 68813u;
#pragma pack(push, 1)
class ItemCostCalculateResult : public ::Il2CppObject {
public:
    ::RPG::Client::ComposeItemCost* m_ItemComposeCost_k_u_BackingField; // 0x10
    ::System::UInt32 m_ConvertibleItemConsumedQuantity_k_u_BackingField; // 0x18
    ::RPG::Client::ItemCostState m_State_k_u_BackingField; // 0x1C
    ::System::UInt32 m_RequireQuantity_k_u_BackingField; // 0x20
    ::System::UInt32 m_ConvertibleItemID_k_u_BackingField; // 0x24
    ::System::UInt32 m_TargetQuantity_k_u_BackingField; // 0x28
    ::System::UInt32 m_ConvertQuantity_k_u_BackingField; // 0x2C
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x30
    ::System::UInt32 m_ItemComposeQuantity_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE75DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE75DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xE75DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequireQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireQuantity { static constexpr ::std::uintptr_t rva = 0xE75DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireQuantity"; using Fn = Fn_get_RequireQuantity; };
    ::System::UInt32 get_RequireQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_REQUIREQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_REQUIREQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequireQuantity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequireQuantity { static constexpr ::std::uintptr_t rva = 0xE75DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequireQuantity"; using Fn = Fn_set_RequireQuantity; };
    ::System::Void set_RequireQuantity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_REQUIREQUANTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_REQUIREQUANTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ItemCostState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE75DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ItemCostState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemCostState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::ItemCostState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE75DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::ItemCostState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemCostState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemComposeCost = ::RPG::Client::ComposeItemCost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemComposeCost { static constexpr ::std::uintptr_t rva = 0xE75DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemComposeCost"; using Fn = Fn_get_ItemComposeCost; };
    ::RPG::Client::ComposeItemCost* get_ItemComposeCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMCOMPOSECOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemCost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMCOMPOSECOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemComposeCost = ::System::Void (*)(void*, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*);
    struct Hook_set_ItemComposeCost { static constexpr ::std::uintptr_t rva = 0xE75DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemComposeCost"; using Fn = Fn_set_ItemComposeCost; };
    ::System::Void set_ItemComposeCost(::RPG::Client::ComposeItemCost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMCOMPOSECOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMCOMPOSECOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemComposeQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemComposeQuantity { static constexpr ::std::uintptr_t rva = 0xE75DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemComposeQuantity"; using Fn = Fn_get_ItemComposeQuantity; };
    ::System::UInt32 get_ItemComposeQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMCOMPOSEQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_ITEMCOMPOSEQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemComposeQuantity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemComposeQuantity { static constexpr ::std::uintptr_t rva = 0xE75DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemComposeQuantity"; using Fn = Fn_set_ItemComposeQuantity; };
    ::System::Void set_ItemComposeQuantity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMCOMPOSEQUANTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_ITEMCOMPOSEQUANTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConvertibleItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConvertibleItemID { static constexpr ::std::uintptr_t rva = 0xE75DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConvertibleItemID"; using Fn = Fn_get_ConvertibleItemID; };
    ::System::UInt32 get_ConvertibleItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTIBLEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTIBLEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConvertibleItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConvertibleItemID { static constexpr ::std::uintptr_t rva = 0xE75DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConvertibleItemID"; using Fn = Fn_set_ConvertibleItemID; };
    ::System::Void set_ConvertibleItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTIBLEITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTIBLEITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConvertibleItemConsumedQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConvertibleItemConsumedQuantity { static constexpr ::std::uintptr_t rva = 0xE75DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConvertibleItemConsumedQuantity"; using Fn = Fn_get_ConvertibleItemConsumedQuantity; };
    ::System::UInt32 get_ConvertibleItemConsumedQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTIBLEITEMCONSUMEDQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTIBLEITEMCONSUMEDQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConvertibleItemConsumedQuantity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConvertibleItemConsumedQuantity { static constexpr ::std::uintptr_t rva = 0xE75DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConvertibleItemConsumedQuantity"; using Fn = Fn_set_ConvertibleItemConsumedQuantity; };
    ::System::Void set_ConvertibleItemConsumedQuantity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTIBLEITEMCONSUMEDQUANTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTIBLEITEMCONSUMEDQUANTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConvertQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConvertQuantity { static constexpr ::std::uintptr_t rva = 0xE75DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConvertQuantity"; using Fn = Fn_get_ConvertQuantity; };
    ::System::UInt32 get_ConvertQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_CONVERTQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConvertQuantity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConvertQuantity { static constexpr ::std::uintptr_t rva = 0xE75DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConvertQuantity"; using Fn = Fn_set_ConvertQuantity; };
    ::System::Void set_ConvertQuantity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTQUANTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_CONVERTQUANTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetQuantity { static constexpr ::std::uintptr_t rva = 0xE75DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetQuantity"; using Fn = Fn_get_TargetQuantity; };
    ::System::UInt32 get_TargetQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_TARGETQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GET_TARGETQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetQuantity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetQuantity { static constexpr ::std::uintptr_t rva = 0xE75DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetQuantity"; using Fn = Fn_set_TargetQuantity; };
    ::System::Void set_TargetQuantity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_TARGETQUANTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_SET_TARGETQUANTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComposeAndConvertDisplayDatas = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComposeAndConvertDisplayDatas { static constexpr ::std::uintptr_t rva = 0xE75DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComposeAndConvertDisplayDatas"; using Fn = Fn_GetComposeAndConvertDisplayDatas; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetComposeAndConvertDisplayDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GETCOMPOSEANDCONVERTDISPLAYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GETCOMPOSEANDCONVERTDISPLAYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAcquiredDisplayData = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAcquiredDisplayData { static constexpr ::std::uintptr_t rva = 0xE75E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAcquiredDisplayData"; using Fn = Fn_GetAcquiredDisplayData; };
    ::RPG::Client::ItemDisplayData* GetAcquiredDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOSTCALCULATERESULT_GETACQUIREDDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOSTCALCULATERESULT_GETACQUIREDDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemCostCalculateResult) == 0x38, "ItemCostCalculateResult size mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_ItemComposeCost_k_u_BackingField) == 0x10, "ItemCostCalculateResult.m_ItemComposeCost_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_ConvertibleItemConsumedQuantity_k_u_BackingField) == 0x18, "ItemCostCalculateResult.m_ConvertibleItemConsumedQuantity_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_State_k_u_BackingField) == 0x1C, "ItemCostCalculateResult.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_RequireQuantity_k_u_BackingField) == 0x20, "ItemCostCalculateResult.m_RequireQuantity_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_ConvertibleItemID_k_u_BackingField) == 0x24, "ItemCostCalculateResult.m_ConvertibleItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_TargetQuantity_k_u_BackingField) == 0x28, "ItemCostCalculateResult.m_TargetQuantity_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_ConvertQuantity_k_u_BackingField) == 0x2C, "ItemCostCalculateResult.m_ConvertQuantity_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_ItemID_k_u_BackingField) == 0x30, "ItemCostCalculateResult.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemCostCalculateResult, m_ItemComposeQuantity_k_u_BackingField) == 0x34, "ItemCostCalculateResult.m_ItemComposeQuantity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
