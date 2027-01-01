#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD8AB5D0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0xD8BFE80)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLFINISHEDORDERS_OFFSET UNITYSDK_OFFSET(0xD8AEFC0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLPROFIT_OFFSET UNITYSDK_OFFSET(0xD8AF050)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLFUNDCHANGE_OFFSET UNITYSDK_OFFSET(0xD8AF3C0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLEVENT_OFFSET UNITYSDK_OFFSET(0xD8AF0B0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FUNDBEFORE_OFFSET UNITYSDK_OFFSET(0xD8BFEF0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FUNDBEFORE_OFFSET UNITYSDK_OFFSET(0xD8BFF00)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FUNDAFTER_OFFSET UNITYSDK_OFFSET(0xD8BFF10)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FUNDAFTER_OFFSET UNITYSDK_OFFSET(0xD8BFF20)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_OVERALLPROFIT_OFFSET UNITYSDK_OFFSET(0xD8BFF30)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_OVERALLPROFIT_OFFSET UNITYSDK_OFFSET(0xD8BFF40)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_GOODPROFIT_OFFSET UNITYSDK_OFFSET(0xD8BFF50)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_GOODPROFIT_OFFSET UNITYSDK_OFFSET(0xD8BFF60)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_ORDERPROFIT_OFFSET UNITYSDK_OFFSET(0xD8BFF70)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_ORDERPROFIT_OFFSET UNITYSDK_OFFSET(0xD8BFF80)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xD8BFF90)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xD8BFFA0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FINISHEDORDERLIST_OFFSET UNITYSDK_OFFSET(0xD8BFFB0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FINISHEDORDERLIST_OFFSET UNITYSDK_OFFSET(0xD8BFFC0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FINISHEDSPECIALORDER_OFFSET UNITYSDK_OFFSET(0xD8BFFD0)
#define RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FINISHEDSPECIALORDER_OFFSET UNITYSDK_OFFSET(0xD8BFFE0)

namespace RPG::Client {
namespace offsets {
struct AlleyPlacingShipResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64855u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishedOrderList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FinishedSpecialOrder_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GoodProfit_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_OverallProfit_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OrderProfit_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_FundAfter_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_FundBefore_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8AB5D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD8BFE80u;
    static constexpr ::std::uintptr_t kRva_FillFinishedOrders = 0xD8AEFC0u;
    static constexpr ::std::uintptr_t kRva_FillProfit = 0xD8AF050u;
    static constexpr ::std::uintptr_t kRva_FillFundChange = 0xD8AF3C0u;
    static constexpr ::std::uintptr_t kRva_FillEvent = 0xD8AF0B0u;
    static constexpr ::std::uintptr_t kRva_get_FundBefore = 0xD8BFEF0u;
    static constexpr ::std::uintptr_t kRva_set_FundBefore = 0xD8BFF00u;
    static constexpr ::std::uintptr_t kRva_get_FundAfter = 0xD8BFF10u;
    static constexpr ::std::uintptr_t kRva_set_FundAfter = 0xD8BFF20u;
    static constexpr ::std::uintptr_t kRva_get_OverallProfit = 0xD8BFF30u;
    static constexpr ::std::uintptr_t kRva_set_OverallProfit = 0xD8BFF40u;
    static constexpr ::std::uintptr_t kRva_get_GoodProfit = 0xD8BFF50u;
    static constexpr ::std::uintptr_t kRva_set_GoodProfit = 0xD8BFF60u;
    static constexpr ::std::uintptr_t kRva_get_OrderProfit = 0xD8BFF70u;
    static constexpr ::std::uintptr_t kRva_set_OrderProfit = 0xD8BFF80u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xD8BFF90u;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0xD8BFFA0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedOrderList = 0xD8BFFB0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedOrderList = 0xD8BFFC0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedSpecialOrder = 0xD8BFFD0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedSpecialOrder = 0xD8BFFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPlacingShipResult_TypeDefinitionIndex = 64855u;
#pragma pack(push, 1)
class AlleyPlacingShipResult : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_FinishedOrderList_k_u_BackingField; // 0x10
    ::System::UInt32 m_FinishedSpecialOrder_k_u_BackingField; // 0x18
    ::System::Int32 m_GoodProfit_k_u_BackingField; // 0x1C
    ::System::Int32 m_OverallProfit_k_u_BackingField; // 0x20
    ::System::Int32 m_OrderProfit_k_u_BackingField; // 0x24
    ::System::Int32 m_FundAfter_k_u_BackingField; // 0x28
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x2C
    ::System::Int32 m_FundBefore_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8AB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD8BFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FillFinishedOrders = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FillFinishedOrders { static constexpr ::std::uintptr_t rva = 0xD8AEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillFinishedOrders"; using Fn = Fn_FillFinishedOrders; };
    ::System::Void FillFinishedOrders(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLFINISHEDORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLFINISHEDORDERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FillProfit = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FillProfit { static constexpr ::std::uintptr_t rva = 0xD8AF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillProfit"; using Fn = Fn_FillProfit; };
    ::System::Void FillProfit(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLPROFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLPROFIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FillFundChange = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FillFundChange { static constexpr ::std::uintptr_t rva = 0xD8AF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillFundChange"; using Fn = Fn_FillFundChange; };
    ::System::Void FillFundChange(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLFUNDCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLFUNDCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FillEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FillEvent { static constexpr ::std::uintptr_t rva = 0xD8AF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillEvent"; using Fn = Fn_FillEvent; };
    ::System::Void FillEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_FILLEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FundBefore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FundBefore { static constexpr ::std::uintptr_t rva = 0xD8BFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FundBefore"; using Fn = Fn_get_FundBefore; };
    ::System::Int32 get_FundBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FUNDBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FUNDBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FundBefore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FundBefore { static constexpr ::std::uintptr_t rva = 0xD8BFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FundBefore"; using Fn = Fn_set_FundBefore; };
    ::System::Void set_FundBefore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FUNDBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FUNDBEFORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FundAfter = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FundAfter { static constexpr ::std::uintptr_t rva = 0xD8BFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FundAfter"; using Fn = Fn_get_FundAfter; };
    ::System::Int32 get_FundAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FUNDAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FUNDAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FundAfter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FundAfter { static constexpr ::std::uintptr_t rva = 0xD8BFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FundAfter"; using Fn = Fn_set_FundAfter; };
    ::System::Void set_FundAfter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FUNDAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FUNDAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverallProfit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverallProfit { static constexpr ::std::uintptr_t rva = 0xD8BFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverallProfit"; using Fn = Fn_get_OverallProfit; };
    ::System::Int32 get_OverallProfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_OVERALLPROFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_OVERALLPROFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverallProfit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OverallProfit { static constexpr ::std::uintptr_t rva = 0xD8BFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverallProfit"; using Fn = Fn_set_OverallProfit; };
    ::System::Void set_OverallProfit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_OVERALLPROFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_OVERALLPROFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodProfit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodProfit { static constexpr ::std::uintptr_t rva = 0xD8BFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodProfit"; using Fn = Fn_get_GoodProfit; };
    ::System::Int32 get_GoodProfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_GOODPROFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_GOODPROFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodProfit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GoodProfit { static constexpr ::std::uintptr_t rva = 0xD8BFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodProfit"; using Fn = Fn_set_GoodProfit; };
    ::System::Void set_GoodProfit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_GOODPROFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_GOODPROFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderProfit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderProfit { static constexpr ::std::uintptr_t rva = 0xD8BFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderProfit"; using Fn = Fn_get_OrderProfit; };
    ::System::Int32 get_OrderProfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_ORDERPROFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_ORDERPROFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderProfit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OrderProfit { static constexpr ::std::uintptr_t rva = 0xD8BFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderProfit"; using Fn = Fn_set_OrderProfit; };
    ::System::Void set_OrderProfit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_ORDERPROFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_ORDERPROFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xD8BFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0xD8BFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedOrderList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedOrderList { static constexpr ::std::uintptr_t rva = 0xD8BFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedOrderList"; using Fn = Fn_get_FinishedOrderList; };
    ::Il2CppList<::System::UInt32>* get_FinishedOrderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FINISHEDORDERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FINISHEDORDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedOrderList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FinishedOrderList { static constexpr ::std::uintptr_t rva = 0xD8BFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedOrderList"; using Fn = Fn_set_FinishedOrderList; };
    ::System::Void set_FinishedOrderList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FINISHEDORDERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FINISHEDORDERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedSpecialOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedSpecialOrder { static constexpr ::std::uintptr_t rva = 0xD8BFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedSpecialOrder"; using Fn = Fn_get_FinishedSpecialOrder; };
    ::System::UInt32 get_FinishedSpecialOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FINISHEDSPECIALORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_GET_FINISHEDSPECIALORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedSpecialOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedSpecialOrder { static constexpr ::std::uintptr_t rva = 0xD8BFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedSpecialOrder"; using Fn = Fn_set_FinishedSpecialOrder; };
    ::System::Void set_FinishedSpecialOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FINISHEDSPECIALORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYPLACINGSHIPRESULT_SET_FINISHEDSPECIALORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPlacingShipResult) == 0x38, "AlleyPlacingShipResult size mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_FinishedOrderList_k_u_BackingField) == 0x10, "AlleyPlacingShipResult.m_FinishedOrderList_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_FinishedSpecialOrder_k_u_BackingField) == 0x18, "AlleyPlacingShipResult.m_FinishedSpecialOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_GoodProfit_k_u_BackingField) == 0x1C, "AlleyPlacingShipResult.m_GoodProfit_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_OverallProfit_k_u_BackingField) == 0x20, "AlleyPlacingShipResult.m_OverallProfit_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_OrderProfit_k_u_BackingField) == 0x24, "AlleyPlacingShipResult.m_OrderProfit_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_FundAfter_k_u_BackingField) == 0x28, "AlleyPlacingShipResult.m_FundAfter_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_EventID_k_u_BackingField) == 0x2C, "AlleyPlacingShipResult.m_EventID_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyPlacingShipResult, m_FundBefore_k_u_BackingField) == 0x30, "AlleyPlacingShipResult.m_FundBefore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
