#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE8BA00)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE8B800)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDE8B850)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_TARGETQUANTITY_OFFSET UNITYSDK_OFFSET(0xDE89D20)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDE8B8C0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_CHOSENOPTIONALREWARDID_OFFSET UNITYSDK_OFFSET(0xDE8B960)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_CREATE_OFFSET UNITYSDK_OFFSET(0xDE8AA90)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GETITEMDISPLAYDATABYINDEX_OFFSET UNITYSDK_OFFSET(0xDE8BA50)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDE8BAE0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_TAKEREWARDWITHOPTIONAL_OFFSET UNITYSDK_OFFSET(0xDE8BB30)

namespace RPG::Client {
namespace offsets {
struct CumulativeConsumptionTier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66167u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_RewardItems = 0x18u;
    static constexpr ::std::size_t kField_m_Owner = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE8BA00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE8B800u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDE8B850u;
    static constexpr ::std::uintptr_t kRva_get_TargetQuantity = 0xDE89D20u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDE8B8C0u;
    static constexpr ::std::uintptr_t kRva_get_ChosenOptionalRewardID = 0xDE8B960u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE8AA90u;
    static constexpr ::std::uintptr_t kRva_GetItemDisplayDataByIndex = 0xDE8BA50u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xDE8BAE0u;
    static constexpr ::std::uintptr_t kRva_TakeRewardWithOptional = 0xDE8BB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CumulativeConsumptionTier_TypeDefinitionIndex = 66167u;
#pragma pack(push, 1)
class CumulativeConsumptionTier : public ::Il2CppObject {
public:
    ::RPG::GameCore::RechargeBenefitDataRow* m_Meta; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItems; // 0x18
    ::RPG::Client::CumulativeConsumptionActivity* m_Owner; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RechargeBenefitDataRow*, ::RPG::Client::CumulativeConsumptionActivity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE8BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RechargeBenefitDataRow* a1, ::RPG::Client::CumulativeConsumptionActivity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RechargeBenefitDataRow*, ::RPG::Client::CumulativeConsumptionActivity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE8B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDE8B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetQuantity { static constexpr ::std::uintptr_t rva = 0xDE89D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetQuantity"; using Fn = Fn_get_TargetQuantity; };
    ::System::UInt32 get_TargetQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_TARGETQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_TARGETQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::CumulativeConsumptionTierState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDE8B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::CumulativeConsumptionTierState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CumulativeConsumptionTierState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChosenOptionalRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChosenOptionalRewardID { static constexpr ::std::uintptr_t rva = 0xDE8B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChosenOptionalRewardID"; using Fn = Fn_get_ChosenOptionalRewardID; };
    ::System::UInt32 get_ChosenOptionalRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_CHOSENOPTIONALREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GET_CHOSENOPTIONALREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CumulativeConsumptionTier* (*)(::System::UInt32, ::RPG::Client::CumulativeConsumptionActivity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE8AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CumulativeConsumptionTier* Create(::System::UInt32 a1, ::RPG::Client::CumulativeConsumptionActivity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CumulativeConsumptionTier* (*)(::System::UInt32, ::RPG::Client::CumulativeConsumptionActivity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetItemDisplayDataByIndex = ::RPG::Client::ItemDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItemDisplayDataByIndex { static constexpr ::std::uintptr_t rva = 0xDE8BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDisplayDataByIndex"; using Fn = Fn_GetItemDisplayDataByIndex; };
    ::RPG::Client::ItemDisplayData* GetItemDisplayDataByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GETITEMDISPLAYDATABYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_GETITEMDISPLAYDATABYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xDE8BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_TAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeRewardWithOptional = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeRewardWithOptional { static constexpr ::std::uintptr_t rva = 0xDE8BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeRewardWithOptional"; using Fn = Fn_TakeRewardWithOptional; };
    ::System::Void TakeRewardWithOptional(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_TAKEREWARDWITHOPTIONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONTIER_TAKEREWARDWITHOPTIONAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CumulativeConsumptionTier) == 0x28, "CumulativeConsumptionTier size mismatch");
static_assert(offsetof(CumulativeConsumptionTier, m_Meta) == 0x10, "CumulativeConsumptionTier.m_Meta offset mismatch");
static_assert(offsetof(CumulativeConsumptionTier, m_RewardItems) == 0x18, "CumulativeConsumptionTier.m_RewardItems offset mismatch");
static_assert(offsetof(CumulativeConsumptionTier, m_Owner) == 0x20, "CumulativeConsumptionTier.m_Owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
