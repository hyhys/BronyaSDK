#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderType.h"

#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD77A6C0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0xD77AAB0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD77AAC0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD77AAD0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD77AAE0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xD77AAF0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_GOODS_OFFSET UNITYSDK_OFFSET(0xD77AB00)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD77AB10)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERSHIP_OFFSET UNITYSDK_OFFSET(0xD77AB80)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERGOODS_OFFSET UNITYSDK_OFFSET(0xD77AA00)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERCONTENT_OFFSET UNITYSDK_OFFSET(0xD77A950)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERTIPSPATH_OFFSET UNITYSDK_OFFSET(0xD77AC30)
#define RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERTIPSTIME_OFFSET UNITYSDK_OFFSET(0xD77ACE0)

namespace RPG::Client {
namespace offsets {
struct ActivityRaidAlleySpecialOrderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64831u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_Goods_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_OrderID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77A6C0u;
    static constexpr ::std::uintptr_t kRva_get_OrderID = 0xD77AAB0u;
    static constexpr int kSlot_get_OrderID = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD77AAC0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD77AAD0u;
    static constexpr int kSlot_get_Status = 6;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xD77AAE0u;
    static constexpr int kSlot_set_Status = 7;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xD77AAF0u;
    static constexpr ::std::uintptr_t kRva_get_Goods = 0xD77AB00u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD77AB10u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderShip = 0xD77AB80u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderGoods = 0xD77AA00u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderContent = 0xD77A950u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsPath = 0xD77AC30u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsTime = 0xD77ACE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidAlleySpecialOrderData_TypeDefinitionIndex = 64831u;
#pragma pack(push, 1)
class ActivityRaidAlleySpecialOrderData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* m_Targets_k_u_BackingField; // 0x10
    ::RPG::GameCore::ActivityRaidSpecialOrderRow* m_Row; // 0x18
    ::Il2CppArray<::RPG::Client::AlleyGoodData*>* m_Goods_k_u_BackingField; // 0x20
    ::RPG::Client::AlleyOrderType m_Type_k_u_BackingField; // 0x28
    ::RPG::Client::AlleyOrderStatus m_Status_k_u_BackingField; // 0x2C
    ::System::UInt32 m_OrderID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderID { static constexpr ::std::uintptr_t rva = 0xD77AAB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OrderID"; using Fn = Fn_get_OrderID; };
    ::System::UInt32 get_OrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_OrderID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD77AAC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::AlleyOrderType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Status = ::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD77AAD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::AlleyOrderStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderStatus CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderStatus>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xD77AAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::AlleyOrderStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Status(::RPG::Client::AlleyOrderStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Targets = ::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xD77AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Goods = ::Il2CppArray<::RPG::Client::AlleyGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Goods { static constexpr ::std::uintptr_t rva = 0xD77AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Goods"; using Fn = Fn_get_Goods; };
    ::Il2CppArray<::RPG::Client::AlleyGoodData*>* get_Goods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::AlleyGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_GOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ActivityRaidSpecialOrderRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD77AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ActivityRaidSpecialOrderRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRaidSpecialOrderRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderShip = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderShip { static constexpr ::std::uintptr_t rva = 0xD77AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderShip"; using Fn = Fn_get_SpecialOrderShip; };
    ::System::UInt32 get_SpecialOrderShip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERSHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERSHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderGoods = ::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderGoods { static constexpr ::std::uintptr_t rva = 0xD77AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderGoods"; using Fn = Fn_get_SpecialOrderGoods; };
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* get_SpecialOrderGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderContent = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderContent { static constexpr ::std::uintptr_t rva = 0xD77A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderContent"; using Fn = Fn_get_SpecialOrderContent; };
    ::Il2CppArray<::System::UInt32>* get_SpecialOrderContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_SPECIALORDERCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsPath { static constexpr ::std::uintptr_t rva = 0xD77AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsPath"; using Fn = Fn_get_OrderTipsPath; };
    ::System::String* get_OrderTipsPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERTIPSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERTIPSPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsTime = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsTime { static constexpr ::std::uintptr_t rva = 0xD77ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsTime"; using Fn = Fn_get_OrderTipsTime; };
    ::Il2CppArray<::System::UInt32>* get_OrderTipsTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERTIPSTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYSPECIALORDERDATA_GET_ORDERTIPSTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidAlleySpecialOrderData) == 0x38, "ActivityRaidAlleySpecialOrderData size mismatch");
static_assert(offsetof(ActivityRaidAlleySpecialOrderData, m_Targets_k_u_BackingField) == 0x10, "ActivityRaidAlleySpecialOrderData.m_Targets_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRaidAlleySpecialOrderData, m_Row) == 0x18, "ActivityRaidAlleySpecialOrderData.m_Row offset mismatch");
static_assert(offsetof(ActivityRaidAlleySpecialOrderData, m_Goods_k_u_BackingField) == 0x20, "ActivityRaidAlleySpecialOrderData.m_Goods_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRaidAlleySpecialOrderData, m_Type_k_u_BackingField) == 0x28, "ActivityRaidAlleySpecialOrderData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRaidAlleySpecialOrderData, m_Status_k_u_BackingField) == 0x2C, "ActivityRaidAlleySpecialOrderData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRaidAlleySpecialOrderData, m_OrderID_k_u_BackingField) == 0x30, "ActivityRaidAlleySpecialOrderData.m_OrderID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
