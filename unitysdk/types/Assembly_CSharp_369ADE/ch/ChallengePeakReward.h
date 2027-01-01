#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKREWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xDC4F9B0)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC4F210)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_PEAKGROUPID_OFFSET UNITYSDK_OFFSET(0xDC4F260)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xDC4F270)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_TYPEVALUE_OFFSET UNITYSDK_OFFSET(0xDC4F2C0)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xDC4F310)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_ISSTAR_OFFSET UNITYSDK_OFFSET(0xDC4F370)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_RELATEDBOSSSPECIALREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDC4F3F0)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_SET_RELATEDBOSSSPECIALREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDC4F400)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_HEADFRAMEPATH_OFFSET UNITYSDK_OFFSET(0xDC4F410)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDC4F5C0)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_CREATE_OFFSET UNITYSDK_OFFSET(0xDC4C7D0)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GETRANK_OFFSET UNITYSDK_OFFSET(0xDC4F9D0)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GETMEDALCOREICONPATH_OFFSET UNITYSDK_OFFSET(0xDC4FAA0)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_GETMEDALMIDDLEBACKGROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xDC4FB80)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_TAKE_OFFSET UNITYSDK_OFFSET(0xDC4FC60)
#define RPG_CLIENT_CHALLENGEPEAKREWARD_CHECKREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDC4F680)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakReward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65804u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x10u;
    static constexpr ::std::size_t kField_m_RelatedBossSpecialRewardData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Meta = 0x20u;
    static constexpr ::std::size_t kField_m_OverrideMeta = 0x28u;
    static constexpr ::std::size_t kField_m_PeakGroupID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC4F9B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC4F210u;
    static constexpr ::std::uintptr_t kRva_get_PeakGroupID = 0xDC4F260u;
    static constexpr ::std::uintptr_t kRva_get_RewardType = 0xDC4F270u;
    static constexpr ::std::uintptr_t kRva_get_TypeValue = 0xDC4F2C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xDC4F310u;
    static constexpr ::std::uintptr_t kRva_get_IsStar = 0xDC4F370u;
    static constexpr ::std::uintptr_t kRva_get_RelatedBossSpecialRewardData = 0xDC4F3F0u;
    static constexpr ::std::uintptr_t kRva_set_RelatedBossSpecialRewardData = 0xDC4F400u;
    static constexpr ::std::uintptr_t kRva_get_HeadFramePath = 0xDC4F410u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDC4F5C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC4C7D0u;
    static constexpr ::std::uintptr_t kRva_GetRank = 0xDC4F9D0u;
    static constexpr ::std::uintptr_t kRva_GetMedalCoreIconPath = 0xDC4FAA0u;
    static constexpr ::std::uintptr_t kRva_GetMedalMiddleBackgroundIconPath = 0xDC4FB80u;
    static constexpr ::std::uintptr_t kRva_Take = 0xDC4FC60u;
    static constexpr ::std::uintptr_t kRva_m_CheckRewardCanTake = 0xDC4F680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakReward_TypeDefinitionIndex = 65804u;
#pragma pack(push, 1)
class ChallengePeakReward : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::ChallengePeakReward__IServerAgent;
    ::RPG::Client::ChallengePeakReward__IServerAgent* m_ServerAgent; // 0x10
    ::RPG::Client::ChallengePeakReward* m_RelatedBossSpecialRewardData_k_u_BackingField; // 0x18
    ::RPG::GameCore::ChallengePeakRewardRow* m_Meta; // 0x20
    ::RPG::GameCore::ChallengePeakRewardORRow* m_OverrideMeta; // 0x28
    ::System::UInt32 m_PeakGroupID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengePeakRewardRow*, ::RPG::GameCore::ChallengePeakRewardORRow*, ::RPG::Client::ChallengePeakReward__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC4F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChallengePeakRewardRow* a2, ::RPG::GameCore::ChallengePeakRewardORRow* a3, ::RPG::Client::ChallengePeakReward__IServerAgent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengePeakRewardRow*, ::RPG::GameCore::ChallengePeakRewardORRow*, ::RPG::Client::ChallengePeakReward__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC4F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PeakGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakGroupID { static constexpr ::std::uintptr_t rva = 0xDC4F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakGroupID"; using Fn = Fn_get_PeakGroupID; };
    ::System::UInt32 get_PeakGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_PEAKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_PEAKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardType = ::RPG::GameCore::ChallengePeakRewardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardType { static constexpr ::std::uintptr_t rva = 0xDC4F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardType"; using Fn = Fn_get_RewardType; };
    ::RPG::GameCore::ChallengePeakRewardType get_RewardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_REWARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengePeakRewardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_REWARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeValue { static constexpr ::std::uintptr_t rva = 0xDC4F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeValue"; using Fn = Fn_get_TypeValue; };
    ::System::UInt32 get_TypeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_TYPEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_TYPEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xDC4F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStar { static constexpr ::std::uintptr_t rva = 0xDC4F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStar"; using Fn = Fn_get_IsStar; };
    ::System::Boolean get_IsStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_ISSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_ISSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedBossSpecialRewardData = ::RPG::Client::ChallengePeakReward* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedBossSpecialRewardData { static constexpr ::std::uintptr_t rva = 0xDC4F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedBossSpecialRewardData"; using Fn = Fn_get_RelatedBossSpecialRewardData; };
    ::RPG::Client::ChallengePeakReward* get_RelatedBossSpecialRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_RELATEDBOSSSPECIALREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakReward* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_RELATEDBOSSSPECIALREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedBossSpecialRewardData = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakReward*, const ::MethodInfo*);
    struct Hook_set_RelatedBossSpecialRewardData { static constexpr ::std::uintptr_t rva = 0xDC4F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedBossSpecialRewardData"; using Fn = Fn_set_RelatedBossSpecialRewardData; };
    ::System::Void set_RelatedBossSpecialRewardData(::RPG::Client::ChallengePeakReward* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_SET_RELATEDBOSSSPECIALREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_SET_RELATEDBOSSSPECIALREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadFramePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadFramePath { static constexpr ::std::uintptr_t rva = 0xDC4F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadFramePath"; using Fn = Fn_get_HeadFramePath; };
    ::System::String* get_HeadFramePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_HEADFRAMEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_HEADFRAMEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ChallengePeakRewardState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDC4F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ChallengePeakRewardState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakRewardState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakReward* (*)(::System::UInt32, ::RPG::GameCore::ChallengePeakRewardRow*, ::RPG::Client::ChallengePeakReward__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC4C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakReward* Create(::System::UInt32 a1, ::RPG::GameCore::ChallengePeakRewardRow* a2, ::RPG::Client::ChallengePeakReward__IServerAgent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakReward* (*)(::System::UInt32, ::RPG::GameCore::ChallengePeakRewardRow*, ::RPG::Client::ChallengePeakReward__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRank = ::RPG::Client::ChallengePeakRank (*)(void*, const ::MethodInfo*);
    struct Hook_GetRank { static constexpr ::std::uintptr_t rva = 0xDC4F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRank"; using Fn = Fn_GetRank; };
    ::RPG::Client::ChallengePeakRank GetRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GETRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GETRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMedalCoreIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMedalCoreIconPath { static constexpr ::std::uintptr_t rva = 0xDC4FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMedalCoreIconPath"; using Fn = Fn_GetMedalCoreIconPath; };
    ::System::String* GetMedalCoreIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GETMEDALCOREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GETMEDALCOREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMedalMiddleBackgroundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMedalMiddleBackgroundIconPath { static constexpr ::std::uintptr_t rva = 0xDC4FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMedalMiddleBackgroundIconPath"; using Fn = Fn_GetMedalMiddleBackgroundIconPath; };
    ::System::String* GetMedalMiddleBackgroundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_GETMEDALMIDDLEBACKGROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_GETMEDALMIDDLEBACKGROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Take = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Take { static constexpr ::std::uintptr_t rva = 0xDC4FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Take"; using Fn = Fn_Take; };
    ::System::Void Take(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_TAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_TAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDC4F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRewardCanTake"; using Fn = Fn_m_CheckRewardCanTake; };
    ::System::Boolean m_CheckRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARD_CHECKREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARD_CHECKREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakReward) == 0x38, "ChallengePeakReward size mismatch");
static_assert(offsetof(ChallengePeakReward, m_ServerAgent) == 0x10, "ChallengePeakReward.m_ServerAgent offset mismatch");
static_assert(offsetof(ChallengePeakReward, m_RelatedBossSpecialRewardData_k_u_BackingField) == 0x18, "ChallengePeakReward.m_RelatedBossSpecialRewardData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakReward, m_Meta) == 0x20, "ChallengePeakReward.m_Meta offset mismatch");
static_assert(offsetof(ChallengePeakReward, m_OverrideMeta) == 0x28, "ChallengePeakReward.m_OverrideMeta offset mismatch");
static_assert(offsetof(ChallengePeakReward, m_PeakGroupID_k_u_BackingField) == 0x30, "ChallengePeakReward.m_PeakGroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
