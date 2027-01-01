#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_RECHARGEGIFTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF274A80)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_GIFTROW_OFFSET UNITYSDK_OFFSET(0xF273EB0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTREF_OFFSET UNITYSDK_OFFSET(0xF273EC0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_DISPLAYPRODUCTREF_OFFSET UNITYSDK_OFFSET(0xF273ED0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDREF_OFFSET UNITYSDK_OFFSET(0xF273EE0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDENDTIME_OFFSET UNITYSDK_OFFSET(0xF273EF0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_HIDEREDDOT_OFFSET UNITYSDK_OFFSET(0xF273F00)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDOFDAY_OFFSET UNITYSDK_OFFSET(0xF273F10)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_COLLECTEDREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF273F20)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF273F30)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_GIFTTYPE_OFFSET UNITYSDK_OFFSET(0xF274570)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0xF2745C0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTSHOWPRICE_OFFSET UNITYSDK_OFFSET(0xF274610)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0xF274680)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_ISPRODUCTINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF274340)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTENDTIME_OFFSET UNITYSDK_OFFSET(0xF2746F0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xF274770)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTLOCALIZEDTITLE_OFFSET UNITYSDK_OFFSET(0xF2747D0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTBUYTIMES_OFFSET UNITYSDK_OFFSET(0xF274840)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTMAXBUYTIMES_OFFSET UNITYSDK_OFFSET(0xF274890)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_ISPRODUCTSOLDOUT_OFFSET UNITYSDK_OFFSET(0xF2744E0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTVERSION_OFFSET UNITYSDK_OFFSET(0xF2748E0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_ISREWARDINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF2743A0)
#define RPG_CLIENT_RECHARGEGIFTDATA_GET_ISBANNED_OFFSET UNITYSDK_OFFSET(0xF2742A0)
#define RPG_CLIENT_RECHARGEGIFTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2749E0)
#define RPG_CLIENT_RECHARGEGIFTDATA_HANDLEFEATURESWITCHED_OFFSET UNITYSDK_OFFSET(0xF275A90)

namespace RPG::Client {
namespace offsets {
struct RechargeGiftData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69929u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_ProductRef_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RewardOfDay_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_u_u_DisplayProductRef_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CollectedRewardItems_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_u_u_GiftRow_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_u_u_RewardRef_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RewardEndTime_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_HideReddot_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CachedIsBanned = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF274A80u;
    static constexpr ::std::uintptr_t kRva_get_u_GiftRow = 0xF273EB0u;
    static constexpr ::std::uintptr_t kRva_get_u_ProductRef = 0xF273EC0u;
    static constexpr ::std::uintptr_t kRva_get_u_DisplayProductRef = 0xF273ED0u;
    static constexpr ::std::uintptr_t kRva_get_u_RewardRef = 0xF273EE0u;
    static constexpr ::std::uintptr_t kRva_get_RewardEndTime = 0xF273EF0u;
    static constexpr ::std::uintptr_t kRva_get_HideReddot = 0xF273F00u;
    static constexpr ::std::uintptr_t kRva_get_RewardOfDay = 0xF273F10u;
    static constexpr ::std::uintptr_t kRva_get_CollectedRewardItems = 0xF273F20u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF273F30u;
    static constexpr ::std::uintptr_t kRva_get_GiftType = 0xF274570u;
    static constexpr ::std::uintptr_t kRva_get_Discount = 0xF2745C0u;
    static constexpr ::std::uintptr_t kRva_get_ProductShowPrice = 0xF274610u;
    static constexpr ::std::uintptr_t kRva_get_ProductOriginalPrice = 0xF274680u;
    static constexpr ::std::uintptr_t kRva_get_IsProductInSchedule = 0xF274340u;
    static constexpr ::std::uintptr_t kRva_get_ProductEndTime = 0xF2746F0u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0xF274770u;
    static constexpr ::std::uintptr_t kRva_get_ProductLocalizedTitle = 0xF2747D0u;
    static constexpr ::std::uintptr_t kRva_get_ProductBuyTimes = 0xF274840u;
    static constexpr ::std::uintptr_t kRva_get_ProductMaxBuyTimes = 0xF274890u;
    static constexpr ::std::uintptr_t kRva_get_u_IsProductSoldOut = 0xF2744E0u;
    static constexpr ::std::uintptr_t kRva_get_ProductVersion = 0xF2748E0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardInSchedule = 0xF2743A0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsBanned = 0xF2742A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2749E0u;
    static constexpr ::std::uintptr_t kRva_HandleFeatureSwitched = 0xF275A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeGiftData_TypeDefinitionIndex = 69929u;
#pragma pack(push, 1)
class RechargeGiftData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RechargeGiftData__u_u_c;
    ::RPG::Client::Product* u_u_ProductRef_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftRewardData*>* m_RewardOfDay_k_u_BackingField; // 0x18
    ::RPG::Client::Product* u_u_DisplayProductRef_k_u_BackingField; // 0x20
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_CollectedRewardItems_k_u_BackingField; // 0x28
    ::RPG::GameCore::RechargeGiftConfigRow* u_u_GiftRow_k_u_BackingField; // 0x30
    ::JBNGCJJDLHL* u_u_RewardRef_k_u_BackingField; // 0x38
    ::RPG::Client::DateTimePro m_RewardEndTime_k_u_BackingField; // 0x40
    ::System::Boolean m_HideReddot_k_u_BackingField; // 0x48
    ::std::uint8_t m_CachedIsBanned[0x2]; // 0x49 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x4B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RechargeGiftConfigRow*, ::RPG::Client::Product*, ::JBNGCJJDLHL*, ::RPG::Client::Product*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF274A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RechargeGiftConfigRow* a1, ::RPG::Client::Product* a2, ::JBNGCJJDLHL* a3, ::RPG::Client::Product* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RechargeGiftConfigRow*, ::RPG::Client::Product*, ::JBNGCJJDLHL*, ::RPG::Client::Product*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_u_GiftRow = ::RPG::GameCore::RechargeGiftConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GiftRow { static constexpr ::std::uintptr_t rva = 0xF273EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GiftRow"; using Fn = Fn_get_u_GiftRow; };
    ::RPG::GameCore::RechargeGiftConfigRow* get_u_GiftRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_GIFTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RechargeGiftConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_GIFTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ProductRef = ::RPG::Client::Product* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ProductRef { static constexpr ::std::uintptr_t rva = 0xF273EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ProductRef"; using Fn = Fn_get_u_ProductRef; };
    ::RPG::Client::Product* get_u_ProductRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DisplayProductRef = ::RPG::Client::Product* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DisplayProductRef { static constexpr ::std::uintptr_t rva = 0xF273ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DisplayProductRef"; using Fn = Fn_get_u_DisplayProductRef; };
    ::RPG::Client::Product* get_u_DisplayProductRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_DISPLAYPRODUCTREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Product* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_DISPLAYPRODUCTREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RewardRef = ::JBNGCJJDLHL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RewardRef { static constexpr ::std::uintptr_t rva = 0xF273EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RewardRef"; using Fn = Fn_get_u_RewardRef; };
    ::JBNGCJJDLHL* get_u_RewardRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBNGCJJDLHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardEndTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardEndTime { static constexpr ::std::uintptr_t rva = 0xF273EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardEndTime"; using Fn = Fn_get_RewardEndTime; };
    ::RPG::Client::DateTimePro get_RewardEndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideReddot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideReddot { static constexpr ::std::uintptr_t rva = 0xF273F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideReddot"; using Fn = Fn_get_HideReddot; };
    ::System::Boolean get_HideReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_HIDEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_HIDEREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardOfDay = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftRewardData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardOfDay { static constexpr ::std::uintptr_t rva = 0xF273F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardOfDay"; using Fn = Fn_get_RewardOfDay; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftRewardData*>* get_RewardOfDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDOFDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RechargeGiftRewardData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_REWARDOFDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectedRewardItems = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectedRewardItems { static constexpr ::std::uintptr_t rva = 0xF273F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectedRewardItems"; using Fn = Fn_get_CollectedRewardItems; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_CollectedRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_COLLECTEDREWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_COLLECTEDREWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::RechargeGiftStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF273F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::RechargeGiftStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RechargeGiftStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GiftType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftType { static constexpr ::std::uintptr_t rva = 0xF274570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftType"; using Fn = Fn_get_GiftType; };
    ::System::UInt32 get_GiftType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_GIFTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_GIFTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Discount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Discount { static constexpr ::std::uintptr_t rva = 0xF2745C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Discount"; using Fn = Fn_get_Discount; };
    ::System::Single get_Discount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_DISCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_DISCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductShowPrice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductShowPrice { static constexpr ::std::uintptr_t rva = 0xF274610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductShowPrice"; using Fn = Fn_get_ProductShowPrice; };
    ::System::String* get_ProductShowPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTSHOWPRICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTSHOWPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductOriginalPrice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductOriginalPrice { static constexpr ::std::uintptr_t rva = 0xF274680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductOriginalPrice"; using Fn = Fn_get_ProductOriginalPrice; };
    ::System::String* get_ProductOriginalPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTORIGINALPRICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTORIGINALPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProductInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProductInSchedule { static constexpr ::std::uintptr_t rva = 0xF274340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProductInSchedule"; using Fn = Fn_get_IsProductInSchedule; };
    ::System::Boolean get_IsProductInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_ISPRODUCTINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_ISPRODUCTINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductEndTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductEndTime { static constexpr ::std::uintptr_t rva = 0xF2746F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductEndTime"; using Fn = Fn_get_ProductEndTime; };
    ::RPG::Client::DateTimePro get_ProductEndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0xF274770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::System::String* get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductLocalizedTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductLocalizedTitle { static constexpr ::std::uintptr_t rva = 0xF2747D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductLocalizedTitle"; using Fn = Fn_get_ProductLocalizedTitle; };
    ::System::String* get_ProductLocalizedTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTLOCALIZEDTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTLOCALIZEDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductBuyTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductBuyTimes { static constexpr ::std::uintptr_t rva = 0xF274840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductBuyTimes"; using Fn = Fn_get_ProductBuyTimes; };
    ::System::UInt32 get_ProductBuyTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTBUYTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTBUYTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductMaxBuyTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductMaxBuyTimes { static constexpr ::std::uintptr_t rva = 0xF274890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductMaxBuyTimes"; using Fn = Fn_get_ProductMaxBuyTimes; };
    ::System::UInt32 get_ProductMaxBuyTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTMAXBUYTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTMAXBUYTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsProductSoldOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsProductSoldOut { static constexpr ::std::uintptr_t rva = 0xF2744E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsProductSoldOut"; using Fn = Fn_get_u_IsProductSoldOut; };
    ::System::Boolean get_u_IsProductSoldOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_ISPRODUCTSOLDOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_ISPRODUCTSOLDOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductVersion = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductVersion { static constexpr ::std::uintptr_t rva = 0xF2748E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductVersion"; using Fn = Fn_get_ProductVersion; };
    ::Il2CppObject* get_ProductVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_PRODUCTVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRewardInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardInSchedule { static constexpr ::std::uintptr_t rva = 0xF2743A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardInSchedule"; using Fn = Fn_get_IsRewardInSchedule; };
    ::System::Boolean get_IsRewardInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_ISREWARDINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_ISREWARDINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsBanned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsBanned { static constexpr ::std::uintptr_t rva = 0xF2742A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsBanned"; using Fn = Fn_get_u_IsBanned; };
    ::System::Boolean get_u_IsBanned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_GET_ISBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_GET_ISBANNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RechargeGiftData* (*)(::System::UInt32, ::RPG::Client::Product*, ::JBNGCJJDLHL*, ::RPG::Client::Product*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2749E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RechargeGiftData* Create(::System::UInt32 a1, ::RPG::Client::Product* a2, ::JBNGCJJDLHL* a3, ::RPG::Client::Product* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RechargeGiftData* (*)(::System::UInt32, ::RPG::Client::Product*, ::JBNGCJJDLHL*, ::RPG::Client::Product*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HandleFeatureSwitched = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleFeatureSwitched { static constexpr ::std::uintptr_t rva = 0xF275A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleFeatureSwitched"; using Fn = Fn_HandleFeatureSwitched; };
    ::System::Void HandleFeatureSwitched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_HANDLEFEATURESWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_HANDLEFEATURESWITCHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeGiftData) == 0x50, "RechargeGiftData size mismatch");
static_assert(offsetof(RechargeGiftData, u_u_ProductRef_k_u_BackingField) == 0x10, "RechargeGiftData.u_u_ProductRef_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, m_RewardOfDay_k_u_BackingField) == 0x18, "RechargeGiftData.m_RewardOfDay_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, u_u_DisplayProductRef_k_u_BackingField) == 0x20, "RechargeGiftData.u_u_DisplayProductRef_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, m_CollectedRewardItems_k_u_BackingField) == 0x28, "RechargeGiftData.m_CollectedRewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, u_u_GiftRow_k_u_BackingField) == 0x30, "RechargeGiftData.u_u_GiftRow_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, u_u_RewardRef_k_u_BackingField) == 0x38, "RechargeGiftData.u_u_RewardRef_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, m_RewardEndTime_k_u_BackingField) == 0x40, "RechargeGiftData.m_RewardEndTime_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, m_HideReddot_k_u_BackingField) == 0x48, "RechargeGiftData.m_HideReddot_k_u_BackingField offset mismatch");
static_assert(offsetof(RechargeGiftData, m_CachedIsBanned) == 0x49, "RechargeGiftData.m_CachedIsBanned offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
