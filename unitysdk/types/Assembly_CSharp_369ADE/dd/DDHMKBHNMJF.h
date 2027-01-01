#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDHMKBHNMJF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB65E90)
#define DDHMKBHNMJF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFB65D80)
#define DDHMKBHNMJF_UPDATE_OFFSET UNITYSDK_OFFSET(0xFB65EA0)
#define DDHMKBHNMJF_GET_COINCOUNT_OFFSET UNITYSDK_OFFSET(0xFB65F60)
#define DDHMKBHNMJF_SET_COINCOUNT_OFFSET UNITYSDK_OFFSET(0xFB65F70)
#define DDHMKBHNMJF_GET_COINPRICEHISTORYS_OFFSET UNITYSDK_OFFSET(0xFB65F80)
#define DDHMKBHNMJF_SET_COINPRICEHISTORYS_OFFSET UNITYSDK_OFFSET(0xFB65F90)
#define DDHMKBHNMJF_GET_TOTALBUYCOST_OFFSET UNITYSDK_OFFSET(0xFB65FA0)
#define DDHMKBHNMJF_SET_TOTALBUYCOST_OFFSET UNITYSDK_OFFSET(0xFB65FB0)
#define DDHMKBHNMJF_GET_TOTALSELLREVENUE_OFFSET UNITYSDK_OFFSET(0xFB65FC0)
#define DDHMKBHNMJF_SET_TOTALSELLREVENUE_OFFSET UNITYSDK_OFFSET(0xFB65FD0)

namespace offsets {
struct DDHMKBHNMJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70848u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CoinPriceHistorys_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TotalSellRevenue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalBuyCost_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CoinCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB65E90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xFB65D80u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFB65EA0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_CoinCount = 0xFB65F60u;
    static constexpr int kSlot_get_CoinCount = 5;
    static constexpr ::std::uintptr_t kRva_set_CoinCount = 0xFB65F70u;
    static constexpr ::std::uintptr_t kRva_get_CoinPriceHistorys = 0xFB65F80u;
    static constexpr int kSlot_get_CoinPriceHistorys = 6;
    static constexpr ::std::uintptr_t kRva_set_CoinPriceHistorys = 0xFB65F90u;
    static constexpr ::std::uintptr_t kRva_get_TotalBuyCost = 0xFB65FA0u;
    static constexpr int kSlot_get_TotalBuyCost = 7;
    static constexpr ::std::uintptr_t kRva_set_TotalBuyCost = 0xFB65FB0u;
    static constexpr ::std::uintptr_t kRva_get_TotalSellRevenue = 0xFB65FC0u;
    static constexpr int kSlot_get_TotalSellRevenue = 8;
    static constexpr ::std::uintptr_t kRva_set_TotalSellRevenue = 0xFB65FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDHMKBHNMJF_TypeDefinitionIndex = 70848u;
#pragma pack(push, 1)
class DDHMKBHNMJF : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CoinPriceHistorys_k_u_BackingField; // 0x10
    ::System::UInt32 m_TotalSellRevenue_k_u_BackingField; // 0x18
    ::System::UInt32 m_TotalBuyCost_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CoinCount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB65E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DDHMKBHNMJF* (*)(::AEBNHMHDMNP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xFB65D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DDHMKBHNMJF* BPLPBPMEODA(::AEBNHMHDMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDHMKBHNMJF* (*)(::AEBNHMHDMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::AEBNHMHDMNP*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFB65EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::AEBNHMHDMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEBNHMHDMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::AEBNHMHDMNP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_CoinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinCount { static constexpr ::std::uintptr_t rva = 0xFB65F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CoinCount"; using Fn = Fn_get_CoinCount; };
    ::System::UInt32 get_CoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_GET_COINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_GET_COINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CoinCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_CoinCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinCount { static constexpr ::std::uintptr_t rva = 0xFB65F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinCount"; using Fn = Fn_set_CoinCount; };
    ::System::Void set_CoinCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_SET_COINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_SET_COINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinPriceHistorys = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinPriceHistorys { static constexpr ::std::uintptr_t rva = 0xFB65F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CoinPriceHistorys"; using Fn = Fn_get_CoinPriceHistorys; };
    ::Il2CppObject* get_CoinPriceHistorys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_GET_COINPRICEHISTORYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_GET_COINPRICEHISTORYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CoinPriceHistorys() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_CoinPriceHistorys = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CoinPriceHistorys { static constexpr ::std::uintptr_t rva = 0xFB65F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinPriceHistorys"; using Fn = Fn_set_CoinPriceHistorys; };
    ::System::Void set_CoinPriceHistorys(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_SET_COINPRICEHISTORYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_SET_COINPRICEHISTORYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalBuyCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalBuyCost { static constexpr ::std::uintptr_t rva = 0xFB65FA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TotalBuyCost"; using Fn = Fn_get_TotalBuyCost; };
    ::System::UInt32 get_TotalBuyCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_GET_TOTALBUYCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_GET_TOTALBUYCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalBuyCost() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TotalBuyCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalBuyCost { static constexpr ::std::uintptr_t rva = 0xFB65FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalBuyCost"; using Fn = Fn_set_TotalBuyCost; };
    ::System::Void set_TotalBuyCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_SET_TOTALBUYCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_SET_TOTALBUYCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalSellRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSellRevenue { static constexpr ::std::uintptr_t rva = 0xFB65FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TotalSellRevenue"; using Fn = Fn_get_TotalSellRevenue; };
    ::System::UInt32 get_TotalSellRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_GET_TOTALSELLREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_GET_TOTALSELLREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalSellRevenue() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_TotalSellRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalSellRevenue { static constexpr ::std::uintptr_t rva = 0xFB65FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalSellRevenue"; using Fn = Fn_set_TotalSellRevenue; };
    ::System::Void set_TotalSellRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHMKBHNMJF_SET_TOTALSELLREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHMKBHNMJF_SET_TOTALSELLREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDHMKBHNMJF) == 0x28, "DDHMKBHNMJF size mismatch");
static_assert(offsetof(DDHMKBHNMJF, m_CoinPriceHistorys_k_u_BackingField) == 0x10, "DDHMKBHNMJF.m_CoinPriceHistorys_k_u_BackingField offset mismatch");
static_assert(offsetof(DDHMKBHNMJF, m_TotalSellRevenue_k_u_BackingField) == 0x18, "DDHMKBHNMJF.m_TotalSellRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(DDHMKBHNMJF, m_TotalBuyCost_k_u_BackingField) == 0x1C, "DDHMKBHNMJF.m_TotalBuyCost_k_u_BackingField offset mismatch");
static_assert(offsetof(DDHMKBHNMJF, m_CoinCount_k_u_BackingField) == 0x20, "DDHMKBHNMJF.m_CoinCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
