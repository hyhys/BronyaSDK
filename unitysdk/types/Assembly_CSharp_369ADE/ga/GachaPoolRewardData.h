#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GACHAPOOLREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B0190)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE3B0470)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDTITLE_OFFSET UNITYSDK_OFFSET(0xE3B05B0)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDDESC_OFFSET UNITYSDK_OFFSET(0xE3B0620)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDTIPS_OFFSET UNITYSDK_OFFSET(0xE3B0690)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDBUBBLE_OFFSET UNITYSDK_OFFSET(0xE3B0700)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_QUESTDISPLAY_OFFSET UNITYSDK_OFFSET(0xE3B0770)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0xE3B07F0)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE3B0840)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_RELATEDAVATARID_OFFSET UNITYSDK_OFFSET(0xE3B0890)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE3B0920)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GET_ACTIVITYTITLE_OFFSET UNITYSDK_OFFSET(0xE3B09E0)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_GETRELATEDACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xE3B0B40)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_ISRELATEDACTIVITYSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xE3AC8D0)
#define RPG_CLIENT_GACHAPOOLREWARDDATA_ISREWARDTAKEABLE_OFFSET UNITYSDK_OFFSET(0xE3AC7A0)

namespace RPG::Client {
namespace offsets {
struct GachaPoolRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoolData = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B0190u;
    static constexpr ::std::uintptr_t kRva_get_RewardQuest = 0xE3B0470u;
    static constexpr ::std::uintptr_t kRva_get_RewardTitle = 0xE3B05B0u;
    static constexpr ::std::uintptr_t kRva_get_RewardDesc = 0xE3B0620u;
    static constexpr ::std::uintptr_t kRva_get_RewardTips = 0xE3B0690u;
    static constexpr ::std::uintptr_t kRva_get_RewardBubble = 0xE3B0700u;
    static constexpr ::std::uintptr_t kRva_get_QuestDisplay = 0xE3B0770u;
    static constexpr ::std::uintptr_t kRva_get_GachaID = 0xE3B07F0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xE3B0840u;
    static constexpr ::std::uintptr_t kRva_get_RelatedAvatarID = 0xE3B0890u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xE3B0920u;
    static constexpr ::std::uintptr_t kRva_get_ActivityTitle = 0xE3B09E0u;
    static constexpr ::std::uintptr_t kRva_GetRelatedActivityPanelData = 0xE3B0B40u;
    static constexpr ::std::uintptr_t kRva_IsRelatedActivityShowNewRedDot = 0xE3AC8D0u;
    static constexpr ::std::uintptr_t kRva_IsRewardTakeable = 0xE3AC7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaPoolRewardData_TypeDefinitionIndex = 66955u;
#pragma pack(push, 1)
class GachaPoolRewardData : public ::Il2CppObject {
public:
    ::RPG::Client::BaseGachaPoolData* m_PoolData; // 0x10
    ::RPG::GameCore::GachPoolRewardConfigRow* m_Row; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GachPoolRewardConfigRow*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GachPoolRewardConfigRow* a1, ::RPG::Client::BaseGachaPoolData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GachPoolRewardConfigRow*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RewardQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardQuest { static constexpr ::std::uintptr_t rva = 0xE3B0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardQuest"; using Fn = Fn_get_RewardQuest; };
    ::RPG::Client::QuestData* get_RewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardTitle { static constexpr ::std::uintptr_t rva = 0xE3B05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardTitle"; using Fn = Fn_get_RewardTitle; };
    ::RPG::Client::TextID get_RewardTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardDesc { static constexpr ::std::uintptr_t rva = 0xE3B0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardDesc"; using Fn = Fn_get_RewardDesc; };
    ::RPG::Client::TextID get_RewardDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardTips { static constexpr ::std::uintptr_t rva = 0xE3B0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardTips"; using Fn = Fn_get_RewardTips; };
    ::RPG::Client::TextID get_RewardTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardBubble = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardBubble { static constexpr ::std::uintptr_t rva = 0xE3B0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardBubble"; using Fn = Fn_get_RewardBubble; };
    ::RPG::Client::TextID get_RewardBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDBUBBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_REWARDBUBBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestDisplay = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestDisplay { static constexpr ::std::uintptr_t rva = 0xE3B0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestDisplay"; using Fn = Fn_get_QuestDisplay; };
    ::RPG::Client::TextID get_QuestDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_QUESTDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_QUESTDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaID { static constexpr ::std::uintptr_t rva = 0xE3B07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaID"; using Fn = Fn_get_GachaID; };
    ::System::UInt32 get_GachaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_GACHAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_GACHAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xE3B0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedAvatarID { static constexpr ::std::uintptr_t rva = 0xE3B0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedAvatarID"; using Fn = Fn_get_RelatedAvatarID; };
    ::System::UInt32 get_RelatedAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_RELATEDAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_RELATEDAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xE3B0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityTitle { static constexpr ::std::uintptr_t rva = 0xE3B09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityTitle"; using Fn = Fn_get_ActivityTitle; };
    ::RPG::Client::TextID get_ActivityTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GET_ACTIVITYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GET_ACTIVITYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelatedActivityPanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelatedActivityPanelData { static constexpr ::std::uintptr_t rva = 0xE3B0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedActivityPanelData"; using Fn = Fn_GetRelatedActivityPanelData; };
    ::RPG::Client::ActivityPanelData* GetRelatedActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_GETRELATEDACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_GETRELATEDACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRelatedActivityShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRelatedActivityShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xE3AC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRelatedActivityShowNewRedDot"; using Fn = Fn_IsRelatedActivityShowNewRedDot; };
    ::System::Boolean IsRelatedActivityShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_ISRELATEDACTIVITYSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_ISRELATEDACTIVITYSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRewardTakeable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRewardTakeable { static constexpr ::std::uintptr_t rva = 0xE3AC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardTakeable"; using Fn = Fn_IsRewardTakeable; };
    ::System::Boolean IsRewardTakeable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAPOOLREWARDDATA_ISREWARDTAKEABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAPOOLREWARDDATA_ISREWARDTAKEABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaPoolRewardData) == 0x20, "GachaPoolRewardData size mismatch");
static_assert(offsetof(GachaPoolRewardData, m_PoolData) == 0x10, "GachaPoolRewardData.m_PoolData offset mismatch");
static_assert(offsetof(GachaPoolRewardData, m_Row) == 0x18, "GachaPoolRewardData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
