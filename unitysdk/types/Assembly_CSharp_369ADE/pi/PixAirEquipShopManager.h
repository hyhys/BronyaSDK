#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF55750)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xEF54E20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0xEF54E60)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xEF55580)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_REFRESHGOODSLIST_OFFSET UNITYSDK_OFFSET(0xEF54F50)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0xEF55670)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_SHOPID_OFFSET UNITYSDK_OFFSET(0xEF55680)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xEF55690)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xEF556A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_REFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xEF556B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_REFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xEF556C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_TOTALREFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xEF556D0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipShopManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84062u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopInfo = 0x10u;
    static constexpr ::std::size_t kField_CurrentGoodsList = 0x18u;
    static constexpr ::std::size_t kField_m_RefreshCost_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShopID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RefreshTimes_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF55750u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF54E20u;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0xEF54E60u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF55580u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGoodsList = 0xEF54F50u;
    static constexpr ::std::uintptr_t kRva_get_ShopID = 0xEF55670u;
    static constexpr ::std::uintptr_t kRva_set_ShopID = 0xEF55680u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCost = 0xEF55690u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCost = 0xEF556A0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshTimes = 0xEF556B0u;
    static constexpr ::std::uintptr_t kRva_set_RefreshTimes = 0xEF556C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalRefreshCount = 0xEF556D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipShopManager_TypeDefinitionIndex = 84062u;
#pragma pack(push, 1)
class PixAirEquipShopManager : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipShopInfo* ShopInfo; // 0x10
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipShopData*>* CurrentGoodsList; // 0x18
    ::System::UInt32 m_RefreshCost_k_u_BackingField; // 0x20
    ::System::UInt32 m_ShopID_k_u_BackingField; // 0x24
    ::System::UInt32 m_RefreshTimes_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF55750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF54E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, ::NNFFGHJKPJD*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0xEF54E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(::NNFFGHJKPJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNFFGHJKPJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SYNCUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BMOIPALHBJN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF55580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BMOIPALHBJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMOIPALHBJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshGoodsList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshGoodsList { static constexpr ::std::uintptr_t rva = 0xEF54F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGoodsList"; using Fn = Fn_m_RefreshGoodsList; };
    ::System::Void m_RefreshGoodsList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_REFRESHGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_REFRESHGOODSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopID { static constexpr ::std::uintptr_t rva = 0xEF55670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopID"; using Fn = Fn_get_ShopID; };
    ::System::UInt32 get_ShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_SHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_SHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShopID { static constexpr ::std::uintptr_t rva = 0xEF55680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopID"; using Fn = Fn_set_ShopID; };
    ::System::Void set_ShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_SHOPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_SHOPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCost { static constexpr ::std::uintptr_t rva = 0xEF55690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCost"; using Fn = Fn_get_RefreshCost; };
    ::System::UInt32 get_RefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_REFRESHCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_REFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RefreshCost { static constexpr ::std::uintptr_t rva = 0xEF556A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCost"; using Fn = Fn_set_RefreshCost; };
    ::System::Void set_RefreshCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_REFRESHCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_REFRESHCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshTimes { static constexpr ::std::uintptr_t rva = 0xEF556B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshTimes"; using Fn = Fn_get_RefreshTimes; };
    ::System::UInt32 get_RefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_REFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_REFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RefreshTimes { static constexpr ::std::uintptr_t rva = 0xEF556C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshTimes"; using Fn = Fn_set_RefreshTimes; };
    ::System::Void set_RefreshTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_REFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_SET_REFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRefreshCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRefreshCount { static constexpr ::std::uintptr_t rva = 0xEF556D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRefreshCount"; using Fn = Fn_get_TotalRefreshCount; };
    ::System::UInt32 get_TotalRefreshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_TOTALREFRESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOPMANAGER_GET_TOTALREFRESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipShopManager) == 0x30, "PixAirEquipShopManager size mismatch");
static_assert(offsetof(PixAirEquipShopManager, ShopInfo) == 0x10, "PixAirEquipShopManager.ShopInfo offset mismatch");
static_assert(offsetof(PixAirEquipShopManager, CurrentGoodsList) == 0x18, "PixAirEquipShopManager.CurrentGoodsList offset mismatch");
static_assert(offsetof(PixAirEquipShopManager, m_RefreshCost_k_u_BackingField) == 0x20, "PixAirEquipShopManager.m_RefreshCost_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipShopManager, m_ShopID_k_u_BackingField) == 0x24, "PixAirEquipShopManager.m_ShopID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipShopManager, m_RefreshTimes_k_u_BackingField) == 0x28, "PixAirEquipShopManager.m_RefreshTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
