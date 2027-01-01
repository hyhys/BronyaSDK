#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderType.h"

#define RPG_CLIENT_ALLEYORDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8BF8D0)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0xD8BF920)
#define RPG_CLIENT_ALLEYORDERDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD8BF930)
#define RPG_CLIENT_ALLEYORDERDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD8BF940)
#define RPG_CLIENT_ALLEYORDERDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD8BF950)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ISONCEFINISHEDBEFORE_OFFSET UNITYSDK_OFFSET(0xD8BF960)
#define RPG_CLIENT_ALLEYORDERDATA_SET_ISONCEFINISHEDBEFORE_OFFSET UNITYSDK_OFFSET(0xD8BF970)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0xD8BF980)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ORDERGOODS_OFFSET UNITYSDK_OFFSET(0xD8BF9D0)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ORDERSHIP_OFFSET UNITYSDK_OFFSET(0xD8BFA20)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ORDERPROFIT_OFFSET UNITYSDK_OFFSET(0xD8BFA70)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ORDERTIPSPATH_OFFSET UNITYSDK_OFFSET(0xD8BFDE0)
#define RPG_CLIENT_ALLEYORDERDATA_GET_ORDERTIPSTIME_OFFSET UNITYSDK_OFFSET(0xD8BFE30)

namespace RPG::Client {
namespace offsets {
struct AlleyOrderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64851u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_m_OrderID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOnceFinishedBefore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8BF8D0u;
    static constexpr ::std::uintptr_t kRva_get_OrderID = 0xD8BF920u;
    static constexpr int kSlot_get_OrderID = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD8BF930u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD8BF940u;
    static constexpr int kSlot_get_Status = 6;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xD8BF950u;
    static constexpr int kSlot_set_Status = 7;
    static constexpr ::std::uintptr_t kRva_get_IsOnceFinishedBefore = 0xD8BF960u;
    static constexpr ::std::uintptr_t kRva_set_IsOnceFinishedBefore = 0xD8BF970u;
    static constexpr ::std::uintptr_t kRva_get_OrderContent = 0xD8BF980u;
    static constexpr ::std::uintptr_t kRva_get_OrderGoods = 0xD8BF9D0u;
    static constexpr ::std::uintptr_t kRva_get_OrderShip = 0xD8BFA20u;
    static constexpr ::std::uintptr_t kRva_get_OrderProfit = 0xD8BFA70u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsPath = 0xD8BFDE0u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsTime = 0xD8BFE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyOrderData_TypeDefinitionIndex = 64851u;
#pragma pack(push, 1)
class AlleyOrderData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AlleyOrderRow* Row; // 0x10
    ::System::UInt32 m_OrderID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOnceFinishedBefore_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::AlleyOrderStatus m_Status_k_u_BackingField; // 0x20
    ::RPG::Client::AlleyOrderType m_Type_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8BF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderID { static constexpr ::std::uintptr_t rva = 0xD8BF920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OrderID"; using Fn = Fn_get_OrderID; };
    ::System::UInt32 get_OrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_OrderID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD8BF930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::AlleyOrderType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Status = ::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD8BF940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::AlleyOrderStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderStatus CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderStatus>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xD8BF950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::AlleyOrderStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Status(::RPG::Client::AlleyOrderStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_IsOnceFinishedBefore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnceFinishedBefore { static constexpr ::std::uintptr_t rva = 0xD8BF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnceFinishedBefore"; using Fn = Fn_get_IsOnceFinishedBefore; };
    ::System::Boolean get_IsOnceFinishedBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ISONCEFINISHEDBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ISONCEFINISHEDBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOnceFinishedBefore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOnceFinishedBefore { static constexpr ::std::uintptr_t rva = 0xD8BF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOnceFinishedBefore"; using Fn = Fn_set_IsOnceFinishedBefore; };
    ::System::Void set_IsOnceFinishedBefore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_SET_ISONCEFINISHEDBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_SET_ISONCEFINISHEDBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderContent = ::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderContent { static constexpr ::std::uintptr_t rva = 0xD8BF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderContent"; using Fn = Fn_get_OrderContent; };
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* get_OrderContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ORDERCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ORDERCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderGoods = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderGoods { static constexpr ::std::uintptr_t rva = 0xD8BF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderGoods"; using Fn = Fn_get_OrderGoods; };
    ::Il2CppArray<::System::UInt32>* get_OrderGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ORDERGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ORDERGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderShip = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderShip { static constexpr ::std::uintptr_t rva = 0xD8BFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderShip"; using Fn = Fn_get_OrderShip; };
    ::System::UInt32 get_OrderShip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ORDERSHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ORDERSHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderProfit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderProfit { static constexpr ::std::uintptr_t rva = 0xD8BFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderProfit"; using Fn = Fn_get_OrderProfit; };
    ::System::UInt32 get_OrderProfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ORDERPROFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ORDERPROFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsPath { static constexpr ::std::uintptr_t rva = 0xD8BFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsPath"; using Fn = Fn_get_OrderTipsPath; };
    ::System::String* get_OrderTipsPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ORDERTIPSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ORDERTIPSPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsTime = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsTime { static constexpr ::std::uintptr_t rva = 0xD8BFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsTime"; using Fn = Fn_get_OrderTipsTime; };
    ::Il2CppArray<::System::UInt32>* get_OrderTipsTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYORDERDATA_GET_ORDERTIPSTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYORDERDATA_GET_ORDERTIPSTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyOrderData) == 0x28, "AlleyOrderData size mismatch");
static_assert(offsetof(AlleyOrderData, Row) == 0x10, "AlleyOrderData.Row offset mismatch");
static_assert(offsetof(AlleyOrderData, m_OrderID_k_u_BackingField) == 0x18, "AlleyOrderData.m_OrderID_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyOrderData, m_IsOnceFinishedBefore_k_u_BackingField) == 0x1C, "AlleyOrderData.m_IsOnceFinishedBefore_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyOrderData, m_Status_k_u_BackingField) == 0x20, "AlleyOrderData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyOrderData, m_Type_k_u_BackingField) == 0x24, "AlleyOrderData.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
