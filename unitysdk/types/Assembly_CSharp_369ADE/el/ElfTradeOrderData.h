#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFTRADEORDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE142CB0)
#define RPG_CLIENT_ELFTRADEORDERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE141350)
#define RPG_CLIENT_ELFTRADEORDERDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE141300)
#define RPG_CLIENT_ELFTRADEORDERDATA_GETCOSTPRODUCTIDS_OFFSET UNITYSDK_OFFSET(0xE142D20)
#define RPG_CLIENT_ELFTRADEORDERDATA_GETREWARDPRODUCTIDS_OFFSET UNITYSDK_OFFSET(0xE142E60)
#define RPG_CLIENT_ELFTRADEORDERDATA_ISSTRICTLYBENEFICIALTOCURRENTTARGET_OFFSET UNITYSDK_OFFSET(0xE142FA0)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE1432E0)
#define RPG_CLIENT_ELFTRADEORDERDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE1432F0)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE142CC0)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_DAYSREMAIN_OFFSET UNITYSDK_OFFSET(0xE143300)
#define RPG_CLIENT_ELFTRADEORDERDATA_SET_DAYSREMAIN_OFFSET UNITYSDK_OFFSET(0xE143310)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_COSTS_OFFSET UNITYSDK_OFFSET(0xE143320)
#define RPG_CLIENT_ELFTRADEORDERDATA_SET_COSTS_OFFSET UNITYSDK_OFFSET(0xE143330)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0xE143340)
#define RPG_CLIENT_ELFTRADEORDERDATA_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0xE143350)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE143360)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_CUSTOMERIMGPATH_OFFSET UNITYSDK_OFFSET(0xE143420)
#define RPG_CLIENT_ELFTRADEORDERDATA_GET_HASSHOPONLYPRODUCT_OFFSET UNITYSDK_OFFSET(0xE141E30)

namespace RPG::Client {
namespace offsets {
struct ElfTradeOrderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66386u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Costs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Rewards_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DaysRemain_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE142CB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE141350u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE141300u;
    static constexpr ::std::uintptr_t kRva_GetCostProductIDs = 0xE142D20u;
    static constexpr ::std::uintptr_t kRva_GetRewardProductIDs = 0xE142E60u;
    static constexpr ::std::uintptr_t kRva_IsStrictlyBeneficialToCurrentTarget = 0xE142FA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE1432E0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE1432F0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE142CC0u;
    static constexpr ::std::uintptr_t kRva_get_DaysRemain = 0xE143300u;
    static constexpr ::std::uintptr_t kRva_set_DaysRemain = 0xE143310u;
    static constexpr ::std::uintptr_t kRva_get_Costs = 0xE143320u;
    static constexpr ::std::uintptr_t kRva_set_Costs = 0xE143330u;
    static constexpr ::std::uintptr_t kRva_get_Rewards = 0xE143340u;
    static constexpr ::std::uintptr_t kRva_set_Rewards = 0xE143350u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE143360u;
    static constexpr ::std::uintptr_t kRva_get_CustomerImgPath = 0xE143420u;
    static constexpr ::std::uintptr_t kRva_get_HasShopOnlyProduct = 0xE141E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfTradeOrderData_TypeDefinitionIndex = 66386u;
#pragma pack(push, 1)
class ElfTradeOrderData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_Costs_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_Rewards_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_DaysRemain_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE142CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfTradeOrderData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE141350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfTradeOrderData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfTradeOrderData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE141300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCostProductIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCostProductIDs { static constexpr ::std::uintptr_t rva = 0xE142D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostProductIDs"; using Fn = Fn_GetCostProductIDs; };
    ::Il2CppList<::System::UInt32>* GetCostProductIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GETCOSTPRODUCTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GETCOSTPRODUCTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardProductIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardProductIDs { static constexpr ::std::uintptr_t rva = 0xE142E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardProductIDs"; using Fn = Fn_GetRewardProductIDs; };
    ::Il2CppList<::System::UInt32>* GetRewardProductIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GETREWARDPRODUCTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GETREWARDPRODUCTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStrictlyBeneficialToCurrentTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStrictlyBeneficialToCurrentTarget { static constexpr ::std::uintptr_t rva = 0xE142FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStrictlyBeneficialToCurrentTarget"; using Fn = Fn_IsStrictlyBeneficialToCurrentTarget; };
    ::System::Boolean IsStrictlyBeneficialToCurrentTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_ISSTRICTLYBENEFICIALTOCURRENTTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_ISSTRICTLYBENEFICIALTOCURRENTTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE1432E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE1432F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantTradeOrderRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE142CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantTradeOrderRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantTradeOrderRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DaysRemain = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DaysRemain { static constexpr ::std::uintptr_t rva = 0xE143300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DaysRemain"; using Fn = Fn_get_DaysRemain; };
    ::System::UInt32 get_DaysRemain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_DAYSREMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_DAYSREMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DaysRemain = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DaysRemain { static constexpr ::std::uintptr_t rva = 0xE143310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DaysRemain"; using Fn = Fn_set_DaysRemain; };
    ::System::Void set_DaysRemain(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_SET_DAYSREMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_SET_DAYSREMAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Costs = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Costs { static constexpr ::std::uintptr_t rva = 0xE143320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Costs"; using Fn = Fn_get_Costs; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_Costs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_COSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_COSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Costs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_Costs { static constexpr ::std::uintptr_t rva = 0xE143330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Costs"; using Fn = Fn_set_Costs; };
    ::System::Void set_Costs(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_SET_COSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_SET_COSTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rewards { static constexpr ::std::uintptr_t rva = 0xE143340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rewards"; using Fn = Fn_get_Rewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_Rewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_REWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_REWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_Rewards { static constexpr ::std::uintptr_t rva = 0xE143350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rewards"; using Fn = Fn_set_Rewards; };
    ::System::Void set_Rewards(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_SET_REWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_SET_REWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE143360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomerImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerImgPath { static constexpr ::std::uintptr_t rva = 0xE143420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerImgPath"; using Fn = Fn_get_CustomerImgPath; };
    ::System::String* get_CustomerImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_CUSTOMERIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_CUSTOMERIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasShopOnlyProduct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShopOnlyProduct { static constexpr ::std::uintptr_t rva = 0xE141E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShopOnlyProduct"; using Fn = Fn_get_HasShopOnlyProduct; };
    ::System::Boolean get_HasShopOnlyProduct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFTRADEORDERDATA_GET_HASSHOPONLYPRODUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFTRADEORDERDATA_GET_HASSHOPONLYPRODUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfTradeOrderData) == 0x28, "ElfTradeOrderData size mismatch");
static_assert(offsetof(ElfTradeOrderData, m_Costs_k_u_BackingField) == 0x10, "ElfTradeOrderData.m_Costs_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfTradeOrderData, m_Rewards_k_u_BackingField) == 0x18, "ElfTradeOrderData.m_Rewards_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfTradeOrderData, m_ID_k_u_BackingField) == 0x20, "ElfTradeOrderData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfTradeOrderData, m_DaysRemain_k_u_BackingField) == 0x24, "ElfTradeOrderData.m_DaysRemain_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
