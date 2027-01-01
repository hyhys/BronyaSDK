#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFSHOPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE131FF0)
#define RPG_CLIENT_ELFSHOPINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE132000)
#define RPG_CLIENT_ELFSHOPINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE132530)
#define RPG_CLIENT_ELFSHOPINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE12E760)
#define RPG_CLIENT_ELFSHOPINFO_GETSHOPITEM_OFFSET UNITYSDK_OFFSET(0xE1411E0)
#define RPG_CLIENT_ELFSHOPINFO_SYNCORDER_OFFSET UNITYSDK_OFFSET(0xE12FAD0)
#define RPG_CLIENT_ELFSHOPINFO_SYNCGOODS_OFFSET UNITYSDK_OFFSET(0xE12F7D0)
#define RPG_CLIENT_ELFSHOPINFO_DELETEORDER_OFFSET UNITYSDK_OFFSET(0xE12FEF0)
#define RPG_CLIENT_ELFSHOPINFO_DELETEGOODS_OFFSET UNITYSDK_OFFSET(0xE12FDC0)
#define RPG_CLIENT_ELFSHOPINFO_HASEXPIREDGOODSNEXTDAY_OFFSET UNITYSDK_OFFSET(0xE141A80)
#define RPG_CLIENT_ELFSHOPINFO_HASEXPIREDORDERNEXTDAY_OFFSET UNITYSDK_OFFSET(0xE141CE0)
#define RPG_CLIENT_ELFSHOPINFO_SYNCSHOP_OFFSET UNITYSDK_OFFSET(0xE140DE0)
#define RPG_CLIENT_ELFSHOPINFO_SYNCORDERS_OFFSET UNITYSDK_OFFSET(0xE1409E0)
#define RPG_CLIENT_ELFSHOPINFO_GET_AVAILABLEGOODS_OFFSET UNITYSDK_OFFSET(0xE142020)
#define RPG_CLIENT_ELFSHOPINFO_SET_AVAILABLEGOODS_OFFSET UNITYSDK_OFFSET(0xE142030)
#define RPG_CLIENT_ELFSHOPINFO_GET_AVAILABLEORDERS_OFFSET UNITYSDK_OFFSET(0xE142040)
#define RPG_CLIENT_ELFSHOPINFO_SET_AVAILABLEORDERS_OFFSET UNITYSDK_OFFSET(0xE142050)
#define RPG_CLIENT_ELFSHOPINFO_GET_DAYSTOGOODSREFRESH_OFFSET UNITYSDK_OFFSET(0xE142060)
#define RPG_CLIENT_ELFSHOPINFO_GETDAYOFNEXTORDERREFRESH_OFFSET UNITYSDK_OFFSET(0xE142230)
#define RPG_CLIENT_ELFSHOPINFO_EXTRACTUNLOCKPROGRESSDAY_OFFSET UNITYSDK_OFFSET(0xE142570)

namespace RPG::Client {
namespace offsets {
struct ElfShopInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvailableGoods_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvailableOrders_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE131FF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE132000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE132530u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE12E760u;
    static constexpr ::std::uintptr_t kRva_GetShopItem = 0xE1411E0u;
    static constexpr ::std::uintptr_t kRva_SyncOrder = 0xE12FAD0u;
    static constexpr ::std::uintptr_t kRva_SyncGoods = 0xE12F7D0u;
    static constexpr ::std::uintptr_t kRva_DeleteOrder = 0xE12FEF0u;
    static constexpr ::std::uintptr_t kRva_DeleteGoods = 0xE12FDC0u;
    static constexpr ::std::uintptr_t kRva_HasExpiredGoodsNextDay = 0xE141A80u;
    static constexpr ::std::uintptr_t kRva_HasExpiredOrderNextDay = 0xE141CE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncShop = 0xE140DE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncOrders = 0xE1409E0u;
    static constexpr ::std::uintptr_t kRva_get_AvailableGoods = 0xE142020u;
    static constexpr ::std::uintptr_t kRva_set_AvailableGoods = 0xE142030u;
    static constexpr ::std::uintptr_t kRva_get_AvailableOrders = 0xE142040u;
    static constexpr ::std::uintptr_t kRva_set_AvailableOrders = 0xE142050u;
    static constexpr ::std::uintptr_t kRva_get_DaysToGoodsRefresh = 0xE142060u;
    static constexpr ::std::uintptr_t kRva_GetDayOfNextOrderRefresh = 0xE142230u;
    static constexpr ::std::uintptr_t kRva_m_ExtractUnlockProgressDay = 0xE142570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfShopInfo_TypeDefinitionIndex = 66384u;
#pragma pack(push, 1)
class ElfShopInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElfShopItemData*>* m_AvailableGoods_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ElfTradeOrderData*>* m_AvailableOrders_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE131FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE132000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE132530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::ICABANFEIHJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE12E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::ICABANFEIHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICABANFEIHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShopItem = ::RPG::Client::ElfShopItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShopItem { static constexpr ::std::uintptr_t rva = 0xE1411E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopItem"; using Fn = Fn_GetShopItem; };
    ::RPG::Client::ElfShopItemData* GetShopItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_GETSHOPITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfShopItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_GETSHOPITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOrder = ::System::Void (*)(void*, ::LGFLGGDMAGD*, const ::MethodInfo*);
    struct Hook_SyncOrder { static constexpr ::std::uintptr_t rva = 0xE12FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOrder"; using Fn = Fn_SyncOrder; };
    ::System::Void SyncOrder(::LGFLGGDMAGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_SYNCORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGFLGGDMAGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_SYNCORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGoods = ::System::Void (*)(void*, ::MOOGIHHBHFG*, const ::MethodInfo*);
    struct Hook_SyncGoods { static constexpr ::std::uintptr_t rva = 0xE12F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGoods"; using Fn = Fn_SyncGoods; };
    ::System::Void SyncGoods(::MOOGIHHBHFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_SYNCGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOOGIHHBHFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_SYNCGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeleteOrder { static constexpr ::std::uintptr_t rva = 0xE12FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteOrder"; using Fn = Fn_DeleteOrder; };
    ::System::Void DeleteOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_DELETEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_DELETEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteGoods = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeleteGoods { static constexpr ::std::uintptr_t rva = 0xE12FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteGoods"; using Fn = Fn_DeleteGoods; };
    ::System::Void DeleteGoods(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_DELETEGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_DELETEGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasExpiredGoodsNextDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasExpiredGoodsNextDay { static constexpr ::std::uintptr_t rva = 0xE141A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasExpiredGoodsNextDay"; using Fn = Fn_HasExpiredGoodsNextDay; };
    ::System::Boolean HasExpiredGoodsNextDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_HASEXPIREDGOODSNEXTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_HASEXPIREDGOODSNEXTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasExpiredOrderNextDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasExpiredOrderNextDay { static constexpr ::std::uintptr_t rva = 0xE141CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasExpiredOrderNextDay"; using Fn = Fn_HasExpiredOrderNextDay; };
    ::System::Boolean HasExpiredOrderNextDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_HASEXPIREDORDERNEXTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_HASEXPIREDORDERNEXTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncShop = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncShop { static constexpr ::std::uintptr_t rva = 0xE140DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncShop"; using Fn = Fn_m_SyncShop; };
    ::System::Void m_SyncShop(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_SYNCSHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_SYNCSHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncOrders = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncOrders { static constexpr ::std::uintptr_t rva = 0xE1409E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncOrders"; using Fn = Fn_m_SyncOrders; };
    ::System::Void m_SyncOrders(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_SYNCORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_SYNCORDERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableGoods = ::Il2CppList<::RPG::Client::ElfShopItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableGoods { static constexpr ::std::uintptr_t rva = 0xE142020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableGoods"; using Fn = Fn_get_AvailableGoods; };
    ::Il2CppList<::RPG::Client::ElfShopItemData*>* get_AvailableGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_GET_AVAILABLEGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfShopItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_GET_AVAILABLEGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableGoods = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfShopItemData*>*, const ::MethodInfo*);
    struct Hook_set_AvailableGoods { static constexpr ::std::uintptr_t rva = 0xE142030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableGoods"; using Fn = Fn_set_AvailableGoods; };
    ::System::Void set_AvailableGoods(::Il2CppList<::RPG::Client::ElfShopItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_SET_AVAILABLEGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfShopItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_SET_AVAILABLEGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableOrders = ::Il2CppList<::RPG::Client::ElfTradeOrderData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableOrders { static constexpr ::std::uintptr_t rva = 0xE142040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableOrders"; using Fn = Fn_get_AvailableOrders; };
    ::Il2CppList<::RPG::Client::ElfTradeOrderData*>* get_AvailableOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_GET_AVAILABLEORDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfTradeOrderData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_GET_AVAILABLEORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableOrders = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfTradeOrderData*>*, const ::MethodInfo*);
    struct Hook_set_AvailableOrders { static constexpr ::std::uintptr_t rva = 0xE142050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableOrders"; using Fn = Fn_set_AvailableOrders; };
    ::System::Void set_AvailableOrders(::Il2CppList<::RPG::Client::ElfTradeOrderData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_SET_AVAILABLEORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfTradeOrderData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_SET_AVAILABLEORDERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DaysToGoodsRefresh = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DaysToGoodsRefresh { static constexpr ::std::uintptr_t rva = 0xE142060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DaysToGoodsRefresh"; using Fn = Fn_get_DaysToGoodsRefresh; };
    ::System::UInt32 get_DaysToGoodsRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_GET_DAYSTOGOODSREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_GET_DAYSTOGOODSREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDayOfNextOrderRefresh = ::RPG::Client::ElfRestaurantDayData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDayOfNextOrderRefresh { static constexpr ::std::uintptr_t rva = 0xE142230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayOfNextOrderRefresh"; using Fn = Fn_GetDayOfNextOrderRefresh; };
    ::RPG::Client::ElfRestaurantDayData* GetDayOfNextOrderRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_GETDAYOFNEXTORDERREFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_GETDAYOFNEXTORDERREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExtractUnlockProgressDay = ::Il2CppObject* (*)(::RPG::GameCore::RestaurantTradeOrderRow*, const ::MethodInfo*);
    struct Hook_m_ExtractUnlockProgressDay { static constexpr ::std::uintptr_t rva = 0xE142570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExtractUnlockProgressDay"; using Fn = Fn_m_ExtractUnlockProgressDay; };
    static ::Il2CppObject* m_ExtractUnlockProgressDay(::RPG::GameCore::RestaurantTradeOrderRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPINFO_EXTRACTUNLOCKPROGRESSDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::RestaurantTradeOrderRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPINFO_EXTRACTUNLOCKPROGRESSDAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfShopInfo) == 0x20, "ElfShopInfo size mismatch");
static_assert(offsetof(ElfShopInfo, m_AvailableGoods_k_u_BackingField) == 0x10, "ElfShopInfo.m_AvailableGoods_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfShopInfo, m_AvailableOrders_k_u_BackingField) == 0x18, "ElfShopInfo.m_AvailableOrders_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
