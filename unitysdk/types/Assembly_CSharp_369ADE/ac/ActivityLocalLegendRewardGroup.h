#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityLocalLegendRewardType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xD70F5C0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xD70F510)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_HASUNTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xD70F380)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GETQUESTSDATA_OFFSET UNITYSDK_OFFSET(0xD70F5D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD70F8C0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD70F8D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_REDDOTNAME_OFFSET UNITYSDK_OFFSET(0xD70F8E0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_REDDOTNAME_OFFSET UNITYSDK_OFFSET(0xD70F8F0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xD70F900)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xD70F910)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendRewardGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64138u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestIDList = 0x10u;
    static constexpr ::std::size_t kField_m_RedDotName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RewardType_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD70F5C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD70F510u;
    static constexpr ::std::uintptr_t kRva_HasUntakenReward = 0xD70F380u;
    static constexpr ::std::uintptr_t kRva_GetQuestsData = 0xD70F5D0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD70F8C0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD70F8D0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotName = 0xD70F8E0u;
    static constexpr ::std::uintptr_t kRva_set_RedDotName = 0xD70F8F0u;
    static constexpr ::std::uintptr_t kRva_get_RewardType = 0xD70F900u;
    static constexpr ::std::uintptr_t kRva_set_RewardType = 0xD70F910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendRewardGroup_TypeDefinitionIndex = 64138u;
#pragma pack(push, 1)
class ActivityLocalLegendRewardGroup : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityLocalLegendRewardGroup__u_u_c;
    ::Il2CppList<::System::UInt32>* m_QuestIDList; // 0x10
    ::System::String* m_RedDotName_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x20
    ::RPG::GameCore::ActivityLocalLegendRewardType m_RewardType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD70F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityLocalLegendRewardGroup* (*)(::Il2CppList<::System::UInt32>*, ::RPG::Client::TextID, ::RPG::GameCore::ActivityLocalLegendRewardType, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD70F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityLocalLegendRewardGroup* Create(::Il2CppList<::System::UInt32>* a1, ::RPG::Client::TextID a2, ::RPG::GameCore::ActivityLocalLegendRewardType a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendRewardGroup* (*)(::Il2CppList<::System::UInt32>*, ::RPG::Client::TextID, ::RPG::GameCore::ActivityLocalLegendRewardType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasUntakenReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUntakenReward { static constexpr ::std::uintptr_t rva = 0xD70F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUntakenReward"; using Fn = Fn_HasUntakenReward; };
    ::System::Boolean HasUntakenReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_HASUNTAKENREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_HASUNTAKENREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetQuestsData = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuestsData { static constexpr ::std::uintptr_t rva = 0xD70F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestsData"; using Fn = Fn_GetQuestsData; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetQuestsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GETQUESTSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GETQUESTSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD70F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD70F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotName { static constexpr ::std::uintptr_t rva = 0xD70F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedDotName"; using Fn = Fn_get_RedDotName; };
    ::System::String* get_RedDotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_REDDOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_REDDOTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RedDotName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RedDotName { static constexpr ::std::uintptr_t rva = 0xD70F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotName"; using Fn = Fn_set_RedDotName; };
    ::System::Void set_RedDotName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_REDDOTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_REDDOTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardType = ::RPG::GameCore::ActivityLocalLegendRewardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardType { static constexpr ::std::uintptr_t rva = 0xD70F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardType"; using Fn = Fn_get_RewardType; };
    ::RPG::GameCore::ActivityLocalLegendRewardType get_RewardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_REWARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityLocalLegendRewardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_GET_REWARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardType = ::System::Void (*)(void*, ::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*);
    struct Hook_set_RewardType { static constexpr ::std::uintptr_t rva = 0xD70F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardType"; using Fn = Fn_set_RewardType; };
    ::System::Void set_RewardType(::RPG::GameCore::ActivityLocalLegendRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_REWARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDGROUP_SET_REWARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendRewardGroup) == 0x38, "ActivityLocalLegendRewardGroup size mismatch");
static_assert(offsetof(ActivityLocalLegendRewardGroup, m_QuestIDList) == 0x10, "ActivityLocalLegendRewardGroup.m_QuestIDList offset mismatch");
static_assert(offsetof(ActivityLocalLegendRewardGroup, m_RedDotName_k_u_BackingField) == 0x18, "ActivityLocalLegendRewardGroup.m_RedDotName_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityLocalLegendRewardGroup, m_Title_k_u_BackingField) == 0x20, "ActivityLocalLegendRewardGroup.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityLocalLegendRewardGroup, m_RewardType_k_u_BackingField) == 0x30, "ActivityLocalLegendRewardGroup.m_RewardType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
