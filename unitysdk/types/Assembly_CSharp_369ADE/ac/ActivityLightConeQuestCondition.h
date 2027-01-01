#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0xD7056B0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_CONDITIONID_OFFSET UNITYSDK_OFFSET(0xD7056F0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD705700)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xD7058C0)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISCLOSE_OFFSET UNITYSDK_OFFSET(0xD705920)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISFINISHORCLOSE_OFFSET UNITYSDK_OFFSET(0xD705800)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GETREWARDID_OFFSET UNITYSDK_OFFSET(0xD705980)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xD705A20)
#define RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_QUESTDATA_OFFSET UNITYSDK_OFFSET(0xD705760)

namespace RPG::Client {
namespace offsets {
struct ActivityLightConeQuestCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestRow = 0x10u;
    static constexpr ::std::size_t kField_m_ConditionID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7056B0u;
    static constexpr ::std::uintptr_t kRva_get_ConditionID = 0xD7056F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD705700u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xD7058C0u;
    static constexpr ::std::uintptr_t kRva_get_IsClose = 0xD705920u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishOrClose = 0xD705800u;
    static constexpr ::std::uintptr_t kRva_GetRewardID = 0xD705980u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xD705A20u;
    static constexpr ::std::uintptr_t kRva_get_u_QuestData = 0xD705760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLightConeQuestCondition_TypeDefinitionIndex = 64260u;
#pragma pack(push, 1)
class ActivityLightConeQuestCondition : public ::Il2CppObject {
public:
    ::RPG::GameCore::QuestDataRow* m_QuestRow; // 0x10
    ::System::UInt32 m_ConditionID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7056B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionID { static constexpr ::std::uintptr_t rva = 0xD7056F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionID"; using Fn = Fn_get_ConditionID; };
    ::System::UInt32 get_ConditionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_CONDITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_CONDITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD705700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xD7058C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClose { static constexpr ::std::uintptr_t rva = 0xD705920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClose"; using Fn = Fn_get_IsClose; };
    ::System::Boolean get_IsClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinishOrClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishOrClose { static constexpr ::std::uintptr_t rva = 0xD705800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishOrClose"; using Fn = Fn_get_IsFinishOrClose; };
    ::System::Boolean get_IsFinishOrClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISFINISHORCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_ISFINISHORCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardID { static constexpr ::std::uintptr_t rva = 0xD705980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardID"; using Fn = Fn_GetRewardID; };
    ::System::UInt32 GetRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GETREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GETREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xD705A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_TAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_QuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_QuestData { static constexpr ::std::uintptr_t rva = 0xD705760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__QuestData"; using Fn = Fn_get_u_QuestData; };
    ::RPG::Client::QuestData* get_u_QuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_QUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLIGHTCONEQUESTCONDITION_GET_QUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLightConeQuestCondition) == 0x20, "ActivityLightConeQuestCondition size mismatch");
static_assert(offsetof(ActivityLightConeQuestCondition, m_QuestRow) == 0x10, "ActivityLightConeQuestCondition.m_QuestRow offset mismatch");
static_assert(offsetof(ActivityLightConeQuestCondition, m_ConditionID_k_u_BackingField) == 0x18, "ActivityLightConeQuestCondition.m_ConditionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
