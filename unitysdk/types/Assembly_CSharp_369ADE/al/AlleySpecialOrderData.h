#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyOrderType.h"

#define RPG_CLIENT_ALLEYSPECIALORDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C3140)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0xD8C3690)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD8C36A0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD8C36B0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD8C36C0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xD8C36D0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_GOODS_OFFSET UNITYSDK_OFFSET(0xD8C36E0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SUBTITLEID_OFFSET UNITYSDK_OFFSET(0xD8C36F0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERSHIP_OFFSET UNITYSDK_OFFSET(0xD8C3740)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERGOODS_OFFSET UNITYSDK_OFFSET(0xD8C3640)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERCONTENT_OFFSET UNITYSDK_OFFSET(0xD8C35F0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERREWARD_OFFSET UNITYSDK_OFFSET(0xD8C3790)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERTIPSPATH_OFFSET UNITYSDK_OFFSET(0xD8C37E0)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERTIPSTIME_OFFSET UNITYSDK_OFFSET(0xD8C3830)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERSHOPID_OFFSET UNITYSDK_OFFSET(0xD8C3880)
#define RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERPICPATH_OFFSET UNITYSDK_OFFSET(0xD8C38D0)

namespace RPG::Client {
namespace offsets {
struct AlleySpecialOrderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64852u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Goods_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_m_Targets_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_OrderID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C3140u;
    static constexpr ::std::uintptr_t kRva_get_OrderID = 0xD8C3690u;
    static constexpr int kSlot_get_OrderID = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD8C36A0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xD8C36B0u;
    static constexpr int kSlot_get_Status = 6;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xD8C36C0u;
    static constexpr int kSlot_set_Status = 7;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xD8C36D0u;
    static constexpr ::std::uintptr_t kRva_get_Goods = 0xD8C36E0u;
    static constexpr ::std::uintptr_t kRva_get_SubTitleID = 0xD8C36F0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderShip = 0xD8C3740u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderGoods = 0xD8C3640u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderContent = 0xD8C35F0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderReward = 0xD8C3790u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsPath = 0xD8C37E0u;
    static constexpr ::std::uintptr_t kRva_get_OrderTipsTime = 0xD8C3830u;
    static constexpr ::std::uintptr_t kRva_get_SpecialOrderShopID = 0xD8C3880u;
    static constexpr ::std::uintptr_t kRva_get_OrderPicPath = 0xD8C38D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleySpecialOrderData_TypeDefinitionIndex = 64852u;
#pragma pack(push, 1)
class AlleySpecialOrderData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::AlleyGoodData*>* m_Goods_k_u_BackingField; // 0x10
    ::RPG::GameCore::AlleySpecialOrderRow* Row; // 0x18
    ::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* m_Targets_k_u_BackingField; // 0x20
    ::RPG::Client::AlleyOrderType m_Type_k_u_BackingField; // 0x28
    ::RPG::Client::AlleyOrderStatus m_Status_k_u_BackingField; // 0x2C
    ::System::UInt32 m_OrderID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderID { static constexpr ::std::uintptr_t rva = 0xD8C3690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OrderID"; using Fn = Fn_get_OrderID; };
    ::System::UInt32 get_OrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_OrderID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD8C36A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::AlleyOrderType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Status = ::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xD8C36B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::AlleyOrderStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyOrderStatus CallVirtual_get_Status() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyOrderStatus>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xD8C36C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::AlleyOrderStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyOrderStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Status(::RPG::Client::AlleyOrderStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Targets = ::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xD8C36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::AlleySpecialOrderTarget*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Goods = ::Il2CppArray<::RPG::Client::AlleyGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Goods { static constexpr ::std::uintptr_t rva = 0xD8C36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Goods"; using Fn = Fn_get_Goods; };
    ::Il2CppArray<::RPG::Client::AlleyGoodData*>* get_Goods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::AlleyGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_GOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTitleID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTitleID { static constexpr ::std::uintptr_t rva = 0xD8C36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTitleID"; using Fn = Fn_get_SubTitleID; };
    ::System::String* get_SubTitleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SUBTITLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SUBTITLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderShip = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderShip { static constexpr ::std::uintptr_t rva = 0xD8C3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderShip"; using Fn = Fn_get_SpecialOrderShip; };
    ::System::UInt32 get_SpecialOrderShip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERSHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERSHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderGoods = ::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderGoods { static constexpr ::std::uintptr_t rva = 0xD8C3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderGoods"; using Fn = Fn_get_SpecialOrderGoods; };
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* get_SpecialOrderGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::GoodsClass*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderContent = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderContent { static constexpr ::std::uintptr_t rva = 0xD8C35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderContent"; using Fn = Fn_get_SpecialOrderContent; };
    ::Il2CppArray<::System::UInt32>* get_SpecialOrderContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderReward = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderReward { static constexpr ::std::uintptr_t rva = 0xD8C3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderReward"; using Fn = Fn_get_SpecialOrderReward; };
    ::System::UInt32 get_SpecialOrderReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsPath { static constexpr ::std::uintptr_t rva = 0xD8C37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsPath"; using Fn = Fn_get_OrderTipsPath; };
    ::System::String* get_OrderTipsPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERTIPSPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERTIPSPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTipsTime = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTipsTime { static constexpr ::std::uintptr_t rva = 0xD8C3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTipsTime"; using Fn = Fn_get_OrderTipsTime; };
    ::Il2CppArray<::System::UInt32>* get_OrderTipsTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERTIPSTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERTIPSTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialOrderShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialOrderShopID { static constexpr ::std::uintptr_t rva = 0xD8C3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialOrderShopID"; using Fn = Fn_get_SpecialOrderShopID; };
    ::System::UInt32 get_SpecialOrderShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERSHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_SPECIALORDERSHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderPicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderPicPath { static constexpr ::std::uintptr_t rva = 0xD8C38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderPicPath"; using Fn = Fn_get_OrderPicPath; };
    ::System::String* get_OrderPicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYSPECIALORDERDATA_GET_ORDERPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleySpecialOrderData) == 0x38, "AlleySpecialOrderData size mismatch");
static_assert(offsetof(AlleySpecialOrderData, m_Goods_k_u_BackingField) == 0x10, "AlleySpecialOrderData.m_Goods_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleySpecialOrderData, Row) == 0x18, "AlleySpecialOrderData.Row offset mismatch");
static_assert(offsetof(AlleySpecialOrderData, m_Targets_k_u_BackingField) == 0x20, "AlleySpecialOrderData.m_Targets_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleySpecialOrderData, m_Type_k_u_BackingField) == 0x28, "AlleySpecialOrderData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleySpecialOrderData, m_Status_k_u_BackingField) == 0x2C, "AlleySpecialOrderData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleySpecialOrderData, m_OrderID_k_u_BackingField) == 0x30, "AlleySpecialOrderData.m_OrderID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
