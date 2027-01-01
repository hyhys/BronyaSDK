#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDSINGLEGIFT_OFFSET UNITYSDK_OFFSET(0xF2799C0)
#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDSINGLEGIFT_OFFSET UNITYSDK_OFFSET(0xF279A00)
#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDPACKEDGIFT_OFFSET UNITYSDK_OFFSET(0xF279A70)
#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDPACKEDGIFT_OFFSET UNITYSDK_OFFSET(0xF279AB0)
#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDDOZENPASSESGIFT_OFFSET UNITYSDK_OFFSET(0xF279B20)
#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDDOZENPASSESGIFT_OFFSET UNITYSDK_OFFSET(0xF279B60)
#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDOUTFITGIFT_OFFSET UNITYSDK_OFFSET(0xF279BD0)
#define RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDOUTFITGIFT_OFFSET UNITYSDK_OFFSET(0xF279C10)
#define RPG_CLIENT_RECHARGESHOPSTATIC_COLLECTANDSORTITEMS_OFFSET UNITYSDK_OFFSET(0xF2752A0)
#define RPG_CLIENT_RECHARGESHOPSTATIC_ISGIFTBANNED_OFFSET UNITYSDK_OFFSET(0xF274940)

namespace RPG::Client {
namespace offsets {
struct RechargeShopStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69938u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_ProductGiftTypeOfDiscountedSingleGift = 0xF2799C0u;
    static constexpr ::std::uintptr_t kRva_get_UintGiftTypeOfDiscountedSingleGift = 0xF279A00u;
    static constexpr ::std::uintptr_t kRva_get_ProductGiftTypeOfDiscountedPackedGift = 0xF279A70u;
    static constexpr ::std::uintptr_t kRva_get_UintGiftTypeOfDiscountedPackedGift = 0xF279AB0u;
    static constexpr ::std::uintptr_t kRva_get_ProductGiftTypeOfDiscountedDozenPassesGift = 0xF279B20u;
    static constexpr ::std::uintptr_t kRva_get_UintGiftTypeOfDiscountedDozenPassesGift = 0xF279B60u;
    static constexpr ::std::uintptr_t kRva_get_ProductGiftTypeOfDiscountedOutfitGift = 0xF279BD0u;
    static constexpr ::std::uintptr_t kRva_get_UintGiftTypeOfDiscountedOutfitGift = 0xF279C10u;
    static constexpr ::std::uintptr_t kRva_CollectAndSortItems = 0xF2752A0u;
    static constexpr ::std::uintptr_t kRva_IsGiftBanned = 0xF274940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeShopStatic_TypeDefinitionIndex = 69938u;
#pragma pack(push, 1)
class RechargeShopStatic : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RechargeShopStatic__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ProductGiftTypeOfDiscountedSingleGift = ::IMBPFFMCJDF (*)(const ::MethodInfo*);
    struct Hook_get_ProductGiftTypeOfDiscountedSingleGift { static constexpr ::std::uintptr_t rva = 0xF2799C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductGiftTypeOfDiscountedSingleGift"; using Fn = Fn_get_ProductGiftTypeOfDiscountedSingleGift; };
    static ::IMBPFFMCJDF get_ProductGiftTypeOfDiscountedSingleGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDSINGLEGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMBPFFMCJDF (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDSINGLEGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UintGiftTypeOfDiscountedSingleGift = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_UintGiftTypeOfDiscountedSingleGift { static constexpr ::std::uintptr_t rva = 0xF279A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UintGiftTypeOfDiscountedSingleGift"; using Fn = Fn_get_UintGiftTypeOfDiscountedSingleGift; };
    static ::System::UInt32 get_UintGiftTypeOfDiscountedSingleGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDSINGLEGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDSINGLEGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ProductGiftTypeOfDiscountedPackedGift = ::IMBPFFMCJDF (*)(const ::MethodInfo*);
    struct Hook_get_ProductGiftTypeOfDiscountedPackedGift { static constexpr ::std::uintptr_t rva = 0xF279A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductGiftTypeOfDiscountedPackedGift"; using Fn = Fn_get_ProductGiftTypeOfDiscountedPackedGift; };
    static ::IMBPFFMCJDF get_ProductGiftTypeOfDiscountedPackedGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDPACKEDGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMBPFFMCJDF (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDPACKEDGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UintGiftTypeOfDiscountedPackedGift = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_UintGiftTypeOfDiscountedPackedGift { static constexpr ::std::uintptr_t rva = 0xF279AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UintGiftTypeOfDiscountedPackedGift"; using Fn = Fn_get_UintGiftTypeOfDiscountedPackedGift; };
    static ::System::UInt32 get_UintGiftTypeOfDiscountedPackedGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDPACKEDGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDPACKEDGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ProductGiftTypeOfDiscountedDozenPassesGift = ::IMBPFFMCJDF (*)(const ::MethodInfo*);
    struct Hook_get_ProductGiftTypeOfDiscountedDozenPassesGift { static constexpr ::std::uintptr_t rva = 0xF279B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductGiftTypeOfDiscountedDozenPassesGift"; using Fn = Fn_get_ProductGiftTypeOfDiscountedDozenPassesGift; };
    static ::IMBPFFMCJDF get_ProductGiftTypeOfDiscountedDozenPassesGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDDOZENPASSESGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMBPFFMCJDF (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDDOZENPASSESGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UintGiftTypeOfDiscountedDozenPassesGift = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_UintGiftTypeOfDiscountedDozenPassesGift { static constexpr ::std::uintptr_t rva = 0xF279B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UintGiftTypeOfDiscountedDozenPassesGift"; using Fn = Fn_get_UintGiftTypeOfDiscountedDozenPassesGift; };
    static ::System::UInt32 get_UintGiftTypeOfDiscountedDozenPassesGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDDOZENPASSESGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDDOZENPASSESGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ProductGiftTypeOfDiscountedOutfitGift = ::IMBPFFMCJDF (*)(const ::MethodInfo*);
    struct Hook_get_ProductGiftTypeOfDiscountedOutfitGift { static constexpr ::std::uintptr_t rva = 0xF279BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductGiftTypeOfDiscountedOutfitGift"; using Fn = Fn_get_ProductGiftTypeOfDiscountedOutfitGift; };
    static ::IMBPFFMCJDF get_ProductGiftTypeOfDiscountedOutfitGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDOUTFITGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMBPFFMCJDF (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_PRODUCTGIFTTYPEOFDISCOUNTEDOUTFITGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UintGiftTypeOfDiscountedOutfitGift = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_UintGiftTypeOfDiscountedOutfitGift { static constexpr ::std::uintptr_t rva = 0xF279C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UintGiftTypeOfDiscountedOutfitGift"; using Fn = Fn_get_UintGiftTypeOfDiscountedOutfitGift; };
    static ::System::UInt32 get_UintGiftTypeOfDiscountedOutfitGift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDOUTFITGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_GET_UINTGIFTTYPEOFDISCOUNTEDOUTFITGIFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CollectAndSortItems = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectAndSortItems { static constexpr ::std::uintptr_t rva = 0xF2752A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectAndSortItems"; using Fn = Fn_CollectAndSortItems; };
    static ::Il2CppArray<::RPG::GameCore::ItemConfig*>* CollectAndSortItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_COLLECTANDSORTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_COLLECTANDSORTITEMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGiftBanned = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGiftBanned { static constexpr ::std::uintptr_t rva = 0xF274940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGiftBanned"; using Fn = Fn_IsGiftBanned; };
    static ::System::Boolean IsGiftBanned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGESHOPSTATIC_ISGIFTBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGESHOPSTATIC_ISGIFTBANNED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeShopStatic) == 0x10, "RechargeShopStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
