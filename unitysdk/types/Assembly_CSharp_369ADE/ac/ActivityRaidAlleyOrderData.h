#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderType.h"

#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD77A280)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0xD77A2A0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD77A2B0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD77A2C0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD77A2D0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD77A2E0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0xD77A350)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERGOODS_OFFSET UNITYSDK_OFFSET(0xD77A400)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERSHIP_OFFSET UNITYSDK_OFFSET(0xD77A4B0)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERTIPSPATH_OFFSET UNITYSDK_OFFSET(0xD77A560)
#define RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERTIPSTIME_OFFSET UNITYSDK_OFFSET(0xD77A610)

namespace RPG::Client {
namespace offsets {
struct ActivityRaidAlleyOrderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64830u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OrderID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77A280u;
    static constexpr ::std::uintptr_t kRva_get_OrderID = 0xD77A2A0u;
    static constexpr int kSlot_get_OrderID = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD77A2B0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD77A2C0u;
    static constexpr int kSlot_get_Status = 6;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xD77A2D0u;
    static constexpr int kSlot_set_Status = 7;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD77A2E0u;
    static constexpr ::std::uintptr_t kRva_get_OrderContent = 0xD77A350u;
    static constexpr ::std::uintptr_t kRva_get_OrderGoods = 0xD77A400u;
    static constexpr ::std::uintptr_t kRva_get_OrderShip = 0xD77A4B0u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsPath = 0xD77A560u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsTime = 0xD77A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidAlleyOrderData_TypeDefinitionIndex = 64830u;
#pragma pack(push, 1)
class ActivityRaidAlleyOrderData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityRaidOrderRow* m_Row; // 0x10
    ::RPG::Client::AlleyOrderStatus m_Status_k_u_BackingField; // 0x18
    ::System::UInt32 m_OrderID_k_u_BackingField; // 0x1C
    ::RPG::Client::AlleyOrderType m_Type_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderID { static constexpr ::std::uintptr_t rva = 0xD77A2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OrderID"; using Fn = Fn_get_OrderID; };
    ::System::UInt32 get_OrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_OrderID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD77A2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::AlleyOrderType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Status = ::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD77A2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::AlleyOrderStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderStatus CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderStatus>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xD77A2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::AlleyOrderStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Status(::RPG::Client::AlleyOrderStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Row = ::RPG::GameCore::ActivityRaidOrderRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD77A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ActivityRaidOrderRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityRaidOrderRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderContent = ::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderContent { static constexpr ::std::uintptr_t rva = 0xD77A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderContent"; using Fn = Fn_get_OrderContent; };
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* get_OrderContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderGoods = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderGoods { static constexpr ::std::uintptr_t rva = 0xD77A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderGoods"; using Fn = Fn_get_OrderGoods; };
    ::Il2CppArray<::System::UInt32>* get_OrderGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderShip = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderShip { static constexpr ::std::uintptr_t rva = 0xD77A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderShip"; using Fn = Fn_get_OrderShip; };
    ::System::UInt32 get_OrderShip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERSHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERSHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsPath { static constexpr ::std::uintptr_t rva = 0xD77A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsPath"; using Fn = Fn_get_OrderTipsPath; };
    ::System::String* get_OrderTipsPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERTIPSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERTIPSPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsTime = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsTime { static constexpr ::std::uintptr_t rva = 0xD77A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsTime"; using Fn = Fn_get_OrderTipsTime; };
    ::Il2CppArray<::System::UInt32>* get_OrderTipsTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERTIPSTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYRAIDALLEYORDERDATA_GET_ORDERTIPSTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidAlleyOrderData) == 0x28, "ActivityRaidAlleyOrderData size mismatch");
static_assert(offsetof(ActivityRaidAlleyOrderData, m_Row) == 0x10, "ActivityRaidAlleyOrderData.m_Row offset mismatch");
static_assert(offsetof(ActivityRaidAlleyOrderData, m_Status_k_u_BackingField) == 0x18, "ActivityRaidAlleyOrderData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRaidAlleyOrderData, m_OrderID_k_u_BackingField) == 0x1C, "ActivityRaidAlleyOrderData.m_OrderID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRaidAlleyOrderData, m_Type_k_u_BackingField) == 0x20, "ActivityRaidAlleyOrderData.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
