#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE8A1F0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE899F0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDE89A40)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xDE89A90)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xDE89AE0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_CURRENTQUANTITY_OFFSET UNITYSDK_OFFSET(0xDE89BC0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_MAXQUANTITY_OFFSET UNITYSDK_OFFSET(0xDE89C60)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xDE89D70)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_LASTSHOWNQUANTITY_OFFSET UNITYSDK_OFFSET(0xDE89F90)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_CREATE_OFFSET UNITYSDK_OFFSET(0xDE8A120)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERINDICES_OFFSET UNITYSDK_OFFSET(0xDE8A370)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERBYINDEX_OFFSET UNITYSDK_OFFSET(0xDE8A470)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xDE8A500)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_TAKEREWARDWITHOPTIONAL_OFFSET UNITYSDK_OFFSET(0xDE8A5A0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_RECORDLASTSHOWNQUANTITY_OFFSET UNITYSDK_OFFSET(0xDE8A740)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETCHOSENOPTIONALREWARDID_OFFSET UNITYSDK_OFFSET(0xDE8A8C0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERSTATE_OFFSET UNITYSDK_OFFSET(0xDE8A960)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_INITTIERS_OFFSET UNITYSDK_OFFSET(0xDE8A240)

namespace RPG::Client {
namespace offsets {
struct CumulativeConsumptionActivity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x10u;
    static constexpr ::std::size_t kField_m_Tiers = 0x18u;
    static constexpr ::std::size_t kField_m_Meta = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE8A1F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE899F0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDE89A40u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xDE89A90u;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xDE89AE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentQuantity = 0xDE89BC0u;
    static constexpr ::std::uintptr_t kRva_get_MaxQuantity = 0xDE89C60u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0xDE89D70u;
    static constexpr ::std::uintptr_t kRva_get_LastShownQuantity = 0xDE89F90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE8A120u;
    static constexpr ::std::uintptr_t kRva_GetTierIndices = 0xDE8A370u;
    static constexpr ::std::uintptr_t kRva_GetTierByIndex = 0xDE8A470u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xDE8A500u;
    static constexpr ::std::uintptr_t kRva_TakeRewardWithOptional = 0xDE8A5A0u;
    static constexpr ::std::uintptr_t kRva_RecordLastShownQuantity = 0xDE8A740u;
    static constexpr ::std::uintptr_t kRva_GetChosenOptionalRewardID = 0xDE8A8C0u;
    static constexpr ::std::uintptr_t kRva_GetTierState = 0xDE8A960u;
    static constexpr ::std::uintptr_t kRva_m_InitTiers = 0xDE8A240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CumulativeConsumptionActivity_TypeDefinitionIndex = 66162u;
#pragma pack(push, 1)
class CumulativeConsumptionActivity : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::CumulativeConsumptionActivity__IServerAgent;
    ::RPG::Client::CumulativeConsumptionActivity__IServerAgent* m_ServerAgent; // 0x10
    ::Il2CppList<::RPG::Client::CumulativeConsumptionTier*>* m_Tiers; // 0x18
    ::RPG::GameCore::RechargeBenefitConfigRow* m_Meta; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RechargeBenefitConfigRow*, ::RPG::Client::CumulativeConsumptionActivity__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE8A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RechargeBenefitConfigRow* a1, ::RPG::Client::CumulativeConsumptionActivity__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RechargeBenefitConfigRow*, ::RPG::Client::CumulativeConsumptionActivity__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE899F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::CumulativeConsumptionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDE89A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::CumulativeConsumptionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CumulativeConsumptionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xDE89A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xDE89AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentQuantity { static constexpr ::std::uintptr_t rva = 0xDE89BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentQuantity"; using Fn = Fn_get_CurrentQuantity; };
    ::System::UInt32 get_CurrentQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_CURRENTQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_CURRENTQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxQuantity { static constexpr ::std::uintptr_t rva = 0xDE89C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxQuantity"; using Fn = Fn_get_MaxQuantity; };
    ::System::UInt32 get_MaxQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_MAXQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_MAXQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0xDE89D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastShownQuantity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastShownQuantity { static constexpr ::std::uintptr_t rva = 0xDE89F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastShownQuantity"; using Fn = Fn_get_LastShownQuantity; };
    ::System::UInt32 get_LastShownQuantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_LASTSHOWNQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GET_LASTSHOWNQUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CumulativeConsumptionActivity* (*)(::System::UInt32, ::RPG::Client::CumulativeConsumptionActivity__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE8A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CumulativeConsumptionActivity* Create(::System::UInt32 a1, ::RPG::Client::CumulativeConsumptionActivity__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CumulativeConsumptionActivity* (*)(::System::UInt32, ::RPG::Client::CumulativeConsumptionActivity__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTierIndices = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTierIndices { static constexpr ::std::uintptr_t rva = 0xDE8A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTierIndices"; using Fn = Fn_GetTierIndices; };
    ::Il2CppList<::System::Int32>* GetTierIndices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERINDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERINDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTierByIndex = ::RPG::Client::CumulativeConsumptionTier* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTierByIndex { static constexpr ::std::uintptr_t rva = 0xDE8A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTierByIndex"; using Fn = Fn_GetTierByIndex; };
    ::RPG::Client::CumulativeConsumptionTier* GetTierByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CumulativeConsumptionTier* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xDE8A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_TAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeRewardWithOptional = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeRewardWithOptional { static constexpr ::std::uintptr_t rva = 0xDE8A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeRewardWithOptional"; using Fn = Fn_TakeRewardWithOptional; };
    ::System::Void TakeRewardWithOptional(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_TAKEREWARDWITHOPTIONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_TAKEREWARDWITHOPTIONAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordLastShownQuantity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordLastShownQuantity { static constexpr ::std::uintptr_t rva = 0xDE8A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordLastShownQuantity"; using Fn = Fn_RecordLastShownQuantity; };
    ::System::Void RecordLastShownQuantity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_RECORDLASTSHOWNQUANTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_RECORDLASTSHOWNQUANTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChosenOptionalRewardID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChosenOptionalRewardID { static constexpr ::std::uintptr_t rva = 0xDE8A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChosenOptionalRewardID"; using Fn = Fn_GetChosenOptionalRewardID; };
    ::System::UInt32 GetChosenOptionalRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETCHOSENOPTIONALREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETCHOSENOPTIONALREWARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTierState = ::RPG::Client::CumulativeConsumptionTierState (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTierState { static constexpr ::std::uintptr_t rva = 0xDE8A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTierState"; using Fn = Fn_GetTierState; };
    ::RPG::Client::CumulativeConsumptionTierState GetTierState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CumulativeConsumptionTierState (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_GETTIERSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTiers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTiers { static constexpr ::std::uintptr_t rva = 0xDE8A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTiers"; using Fn = Fn_m_InitTiers; };
    ::System::Void m_InitTiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_INITTIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONACTIVITY_INITTIERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CumulativeConsumptionActivity) == 0x28, "CumulativeConsumptionActivity size mismatch");
static_assert(offsetof(CumulativeConsumptionActivity, m_ServerAgent) == 0x10, "CumulativeConsumptionActivity.m_ServerAgent offset mismatch");
static_assert(offsetof(CumulativeConsumptionActivity, m_Tiers) == 0x18, "CumulativeConsumptionActivity.m_Tiers offset mismatch");
static_assert(offsetof(CumulativeConsumptionActivity, m_Meta) == 0x20, "CumulativeConsumptionActivity.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
