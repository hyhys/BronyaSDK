#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantShopItemRefreshType.h"

#define RPG_GAMECORE_RESTAURANTSHOPITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA86B20)
#define RPG_GAMECORE_RESTAURANTSHOPITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA86720)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantShopItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11768u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_DeleteIDList = 0x18u;
    static constexpr ::std::size_t kField_LimitCount = 0x20u;
    static constexpr ::std::size_t kField_BuyPrice = 0x24u;
    static constexpr ::std::size_t kField_ProductID = 0x28u;
    static constexpr ::std::size_t kField_RefreshType = 0x2Cu;
    static constexpr ::std::size_t kField_AddLimitDay = 0x30u;
    static constexpr ::std::size_t kField_RefreshParam = 0x34u;
    static constexpr ::std::size_t kField_AddLimitParam = 0x38u;
    static constexpr ::std::size_t kField_ShopItemID = 0x3Cu;
    static constexpr ::std::size_t kField_IsDiscount = 0x40u;
    static constexpr ::std::size_t kField_Count = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA86B20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA86720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantShopItemRow_TypeDefinitionIndex = 11768u;
#pragma pack(push, 1)
class RestaurantShopItemRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* DeleteIDList; // 0x18
    ::System::UInt32 LimitCount; // 0x20
    ::System::UInt32 BuyPrice; // 0x24
    ::System::UInt32 ProductID; // 0x28
    ::RPG::GameCore::RestaurantShopItemRefreshType RefreshType; // 0x2C
    ::System::UInt32 AddLimitDay; // 0x30
    ::System::UInt32 RefreshParam; // 0x34
    ::System::UInt32 AddLimitParam; // 0x38
    ::System::UInt32 ShopItemID; // 0x3C
    ::System::Boolean IsDiscount; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 Count; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA86B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSHOPITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSHOPITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantShopItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA86720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantShopItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSHOPITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantShopItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSHOPITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantShopItemRow) == 0x48, "RestaurantShopItemRow size mismatch");
static_assert(offsetof(RestaurantShopItemRow, UnlockIDList) == 0x10, "RestaurantShopItemRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, DeleteIDList) == 0x18, "RestaurantShopItemRow.DeleteIDList offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, LimitCount) == 0x20, "RestaurantShopItemRow.LimitCount offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, BuyPrice) == 0x24, "RestaurantShopItemRow.BuyPrice offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, ProductID) == 0x28, "RestaurantShopItemRow.ProductID offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, RefreshType) == 0x2C, "RestaurantShopItemRow.RefreshType offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, AddLimitDay) == 0x30, "RestaurantShopItemRow.AddLimitDay offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, RefreshParam) == 0x34, "RestaurantShopItemRow.RefreshParam offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, AddLimitParam) == 0x38, "RestaurantShopItemRow.AddLimitParam offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, ShopItemID) == 0x3C, "RestaurantShopItemRow.ShopItemID offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, IsDiscount) == 0x40, "RestaurantShopItemRow.IsDiscount offset mismatch");
static_assert(offsetof(RestaurantShopItemRow, Count) == 0x44, "RestaurantShopItemRow.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
