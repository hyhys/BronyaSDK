#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_CTOR_OFFSET UNITYSDK_OFFSET(0xE127A40)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_SINGLEDAYMAXREVENUE_OFFSET UNITYSDK_OFFSET(0xE129080)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_SINGLEDAYMAXREVENUE_OFFSET UNITYSDK_OFFSET(0xE129090)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_TOTALREVENUE_OFFSET UNITYSDK_OFFSET(0xE1290A0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_TOTALREVENUE_OFFSET UNITYSDK_OFFSET(0xE1290B0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_TOTALCUSTOMERS_OFFSET UNITYSDK_OFFSET(0xE1290C0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_TOTALCUSTOMERS_OFFSET UNITYSDK_OFFSET(0xE1290D0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SYNC_OFFSET UNITYSDK_OFFSET(0xE1251A0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETBESTSELLINGRECIPEIDS_OFFSET UNITYSDK_OFFSET(0xE1290E0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETTOTALRECIPECOUNT_OFFSET UNITYSDK_OFFSET(0xE1293B0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETRECIPESELLCOUNT_OFFSET UNITYSDK_OFFSET(0xE129570)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETHIGHESTSELLPRICERECIPEIDS_OFFSET UNITYSDK_OFFSET(0xE129600)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETRECIPEMAXPRICE_OFFSET UNITYSDK_OFFSET(0xE1298D0)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETBESTPRODUCINGPRODUCTIDS_OFFSET UNITYSDK_OFFSET(0xE129960)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETPRODUCTPRODUCECOUNT_OFFSET UNITYSDK_OFFSET(0xE129C30)
#define RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETTOTALPRODUCECOUNT_OFFSET UNITYSDK_OFFSET(0xE129CC0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantManageStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66370u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecipeSellCountDict = 0x10u;
    static constexpr ::std::size_t kField_m_ProductProduceCountDict = 0x18u;
    static constexpr ::std::size_t kField_m_RecipeMaxPriceDict = 0x20u;
    static constexpr ::std::size_t kField_m_TotalCustomers_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TotalRevenue_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SingleDayMaxRevenue_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE127A40u;
    static constexpr ::std::uintptr_t kRva_get_SingleDayMaxRevenue = 0xE129080u;
    static constexpr ::std::uintptr_t kRva_set_SingleDayMaxRevenue = 0xE129090u;
    static constexpr ::std::uintptr_t kRva_get_TotalRevenue = 0xE1290A0u;
    static constexpr ::std::uintptr_t kRva_set_TotalRevenue = 0xE1290B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalCustomers = 0xE1290C0u;
    static constexpr ::std::uintptr_t kRva_set_TotalCustomers = 0xE1290D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1251A0u;
    static constexpr ::std::uintptr_t kRva_GetBestSellingRecipeIDs = 0xE1290E0u;
    static constexpr ::std::uintptr_t kRva_GetTotalRecipeCount = 0xE1293B0u;
    static constexpr ::std::uintptr_t kRva_GetRecipeSellCount = 0xE129570u;
    static constexpr ::std::uintptr_t kRva_GetHighestSellPriceRecipeIDs = 0xE129600u;
    static constexpr ::std::uintptr_t kRva_GetRecipeMaxPrice = 0xE1298D0u;
    static constexpr ::std::uintptr_t kRva_GetBestProducingProductIDs = 0xE129960u;
    static constexpr ::std::uintptr_t kRva_GetProductProduceCount = 0xE129C30u;
    static constexpr ::std::uintptr_t kRva_GetTotalProduceCount = 0xE129CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantManageStatistics_TypeDefinitionIndex = 66370u;
#pragma pack(push, 1)
class ElfRestaurantManageStatistics : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ElfRestaurantManageStatistics__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_RecipeSellCountDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_ProductProduceCountDict; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_RecipeMaxPriceDict; // 0x20
    ::System::Int32 m_TotalCustomers_k_u_BackingField; // 0x28
    ::System::Int32 m_TotalRevenue_k_u_BackingField; // 0x2C
    ::System::Int32 m_SingleDayMaxRevenue_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE127A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SingleDayMaxRevenue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SingleDayMaxRevenue { static constexpr ::std::uintptr_t rva = 0xE129080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SingleDayMaxRevenue"; using Fn = Fn_get_SingleDayMaxRevenue; };
    ::System::Int32 get_SingleDayMaxRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_SINGLEDAYMAXREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_SINGLEDAYMAXREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SingleDayMaxRevenue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SingleDayMaxRevenue { static constexpr ::std::uintptr_t rva = 0xE129090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SingleDayMaxRevenue"; using Fn = Fn_set_SingleDayMaxRevenue; };
    ::System::Void set_SingleDayMaxRevenue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_SINGLEDAYMAXREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_SINGLEDAYMAXREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRevenue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRevenue { static constexpr ::std::uintptr_t rva = 0xE1290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRevenue"; using Fn = Fn_get_TotalRevenue; };
    ::System::Int32 get_TotalRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_TOTALREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_TOTALREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRevenue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalRevenue { static constexpr ::std::uintptr_t rva = 0xE1290B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRevenue"; using Fn = Fn_set_TotalRevenue; };
    ::System::Void set_TotalRevenue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_TOTALREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_TOTALREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCustomers = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCustomers { static constexpr ::std::uintptr_t rva = 0xE1290C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCustomers"; using Fn = Fn_get_TotalCustomers; };
    ::System::Int32 get_TotalCustomers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_TOTALCUSTOMERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GET_TOTALCUSTOMERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCustomers = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalCustomers { static constexpr ::std::uintptr_t rva = 0xE1290D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCustomers"; using Fn = Fn_set_TotalCustomers; };
    ::System::Void set_TotalCustomers(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_TOTALCUSTOMERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SET_TOTALCUSTOMERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LABMFHEEPBI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1251A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LABMFHEEPBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LABMFHEEPBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBestSellingRecipeIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBestSellingRecipeIDs { static constexpr ::std::uintptr_t rva = 0xE1290E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBestSellingRecipeIDs"; using Fn = Fn_GetBestSellingRecipeIDs; };
    ::Il2CppList<::System::UInt32>* GetBestSellingRecipeIDs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETBESTSELLINGRECIPEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETBESTSELLINGRECIPEIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalRecipeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalRecipeCount { static constexpr ::std::uintptr_t rva = 0xE1293B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalRecipeCount"; using Fn = Fn_GetTotalRecipeCount; };
    ::System::Int32 GetTotalRecipeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETTOTALRECIPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETTOTALRECIPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecipeSellCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecipeSellCount { static constexpr ::std::uintptr_t rva = 0xE129570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipeSellCount"; using Fn = Fn_GetRecipeSellCount; };
    ::System::Int32 GetRecipeSellCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETRECIPESELLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETRECIPESELLCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHighestSellPriceRecipeIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHighestSellPriceRecipeIDs { static constexpr ::std::uintptr_t rva = 0xE129600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighestSellPriceRecipeIDs"; using Fn = Fn_GetHighestSellPriceRecipeIDs; };
    ::Il2CppList<::System::UInt32>* GetHighestSellPriceRecipeIDs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETHIGHESTSELLPRICERECIPEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETHIGHESTSELLPRICERECIPEIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipeMaxPrice = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecipeMaxPrice { static constexpr ::std::uintptr_t rva = 0xE1298D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipeMaxPrice"; using Fn = Fn_GetRecipeMaxPrice; };
    ::System::Int32 GetRecipeMaxPrice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETRECIPEMAXPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETRECIPEMAXPRICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBestProducingProductIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBestProducingProductIDs { static constexpr ::std::uintptr_t rva = 0xE129960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBestProducingProductIDs"; using Fn = Fn_GetBestProducingProductIDs; };
    ::Il2CppList<::System::UInt32>* GetBestProducingProductIDs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETBESTPRODUCINGPRODUCTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETBESTPRODUCINGPRODUCTIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProductProduceCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProductProduceCount { static constexpr ::std::uintptr_t rva = 0xE129C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductProduceCount"; using Fn = Fn_GetProductProduceCount; };
    ::System::Int32 GetProductProduceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETPRODUCTPRODUCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETPRODUCTPRODUCECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalProduceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalProduceCount { static constexpr ::std::uintptr_t rva = 0xE129CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalProduceCount"; using Fn = Fn_GetTotalProduceCount; };
    ::System::Int32 GetTotalProduceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETTOTALPRODUCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGESTATISTICS_GETTOTALPRODUCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantManageStatistics) == 0x38, "ElfRestaurantManageStatistics size mismatch");
static_assert(offsetof(ElfRestaurantManageStatistics, m_RecipeSellCountDict) == 0x10, "ElfRestaurantManageStatistics.m_RecipeSellCountDict offset mismatch");
static_assert(offsetof(ElfRestaurantManageStatistics, m_ProductProduceCountDict) == 0x18, "ElfRestaurantManageStatistics.m_ProductProduceCountDict offset mismatch");
static_assert(offsetof(ElfRestaurantManageStatistics, m_RecipeMaxPriceDict) == 0x20, "ElfRestaurantManageStatistics.m_RecipeMaxPriceDict offset mismatch");
static_assert(offsetof(ElfRestaurantManageStatistics, m_TotalCustomers_k_u_BackingField) == 0x28, "ElfRestaurantManageStatistics.m_TotalCustomers_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageStatistics, m_TotalRevenue_k_u_BackingField) == 0x2C, "ElfRestaurantManageStatistics.m_TotalRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageStatistics, m_SingleDayMaxRevenue_k_u_BackingField) == 0x30, "ElfRestaurantManageStatistics.m_SingleDayMaxRevenue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
