#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDC50650)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC50480)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_SET_ID_OFFSET UNITYSDK_OFFSET(0xDC50490)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_PEAKGROUPID_OFFSET UNITYSDK_OFFSET(0xDC504A0)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDC47170)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASSTARREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDC472E0)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASPASSREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDC473C0)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xDC4C880)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDNORMALPASSREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDC50F50)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDNORMALSTARREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDC511D0)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDBOSSSTARREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDC51220)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETRELATEDBOSSSPECIALREWARDDATABYTYPEVALUE_OFFSET UNITYSDK_OFFSET(0xDC50D60)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_TAKEMONSTERPASSREWARD_OFFSET UNITYSDK_OFFSET(0xDC4FDB0)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_TAKEMONSTERANDBOSSSTARREWARD_OFFSET UNITYSDK_OFFSET(0xDC500E0)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_HASREWARDCANTAKEOFTYPE_OFFSET UNITYSDK_OFFSET(0xDC504B0)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDREWARDDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xDC50FA0)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakRewardGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65806u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rewards = 0x10u;
    static constexpr ::std::size_t kField_m_RewardsDict = 0x18u;
    static constexpr ::std::size_t kField_m_ProgressTypeOrder = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PeakGroupID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC50650u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC50480u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDC50490u;
    static constexpr ::std::uintptr_t kRva_get_PeakGroupID = 0xDC504A0u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardCanTake = 0xDC47170u;
    static constexpr ::std::uintptr_t kRva_get_HasStarRewardCanTake = 0xDC472E0u;
    static constexpr ::std::uintptr_t kRva_get_HasPassRewardCanTake = 0xDC473C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC4C880u;
    static constexpr ::std::uintptr_t kRva_GetSortedNormalPassRewardData = 0xDC50F50u;
    static constexpr ::std::uintptr_t kRva_GetSortedNormalStarRewardData = 0xDC511D0u;
    static constexpr ::std::uintptr_t kRva_GetSortedBossStarRewardData = 0xDC51220u;
    static constexpr ::std::uintptr_t kRva_GetRelatedBossSpecialRewardDataByTypeValue = 0xDC50D60u;
    static constexpr ::std::uintptr_t kRva_TakeMonsterPassReward = 0xDC4FDB0u;
    static constexpr ::std::uintptr_t kRva_TakeMonsterAndBossStarReward = 0xDC500E0u;
    static constexpr ::std::uintptr_t kRva_m_HasRewardCanTakeOfType = 0xDC504B0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedRewardDataByType = 0xDC50FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakRewardGroup_TypeDefinitionIndex = 65806u;
#pragma pack(push, 1)
class ChallengePeakRewardGroup : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0;
    ::Il2CppList<::RPG::Client::ChallengePeakReward*>* m_Rewards; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ChallengePeakRewardType, ::Il2CppList<::RPG::Client::ChallengePeakReward*>*>* m_RewardsDict; // 0x18
    ::Il2CppDictionary<::RPG::Client::ChallengePeakRewardState, ::System::Int32>* m_ProgressTypeOrder; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_PeakGroupID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::ChallengePeakReward*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC50650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::ChallengePeakReward*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::ChallengePeakReward*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC50480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDC50490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakGroupID { static constexpr ::std::uintptr_t rva = 0xDC504A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakGroupID"; using Fn = Fn_get_PeakGroupID; };
    ::System::UInt32 get_PeakGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_PEAKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_PEAKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDC47170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardCanTake"; using Fn = Fn_get_HasRewardCanTake; };
    ::System::Boolean get_HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStarRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStarRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDC472E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStarRewardCanTake"; using Fn = Fn_get_HasStarRewardCanTake; };
    ::System::Boolean get_HasStarRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASSTARREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASSTARREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPassRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPassRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDC473C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPassRewardCanTake"; using Fn = Fn_get_HasPassRewardCanTake; };
    ::System::Boolean get_HasPassRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASPASSREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GET_HASPASSREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakRewardGroup* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::ChallengePeakReward*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC4C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakRewardGroup* Create(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::ChallengePeakReward*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakRewardGroup* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::ChallengePeakReward*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSortedNormalPassRewardData = ::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedNormalPassRewardData { static constexpr ::std::uintptr_t rva = 0xDC50F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedNormalPassRewardData"; using Fn = Fn_GetSortedNormalPassRewardData; };
    ::Il2CppList<::RPG::Client::ChallengePeakReward*>* GetSortedNormalPassRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDNORMALPASSREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDNORMALPASSREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedNormalStarRewardData = ::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedNormalStarRewardData { static constexpr ::std::uintptr_t rva = 0xDC511D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedNormalStarRewardData"; using Fn = Fn_GetSortedNormalStarRewardData; };
    ::Il2CppList<::RPG::Client::ChallengePeakReward*>* GetSortedNormalStarRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDNORMALSTARREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDNORMALSTARREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedBossStarRewardData = ::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedBossStarRewardData { static constexpr ::std::uintptr_t rva = 0xDC51220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedBossStarRewardData"; using Fn = Fn_GetSortedBossStarRewardData; };
    ::Il2CppList<::RPG::Client::ChallengePeakReward*>* GetSortedBossStarRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDBOSSSTARREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDBOSSSTARREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelatedBossSpecialRewardDataByTypeValue = ::RPG::Client::ChallengePeakReward* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRelatedBossSpecialRewardDataByTypeValue { static constexpr ::std::uintptr_t rva = 0xDC50D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedBossSpecialRewardDataByTypeValue"; using Fn = Fn_GetRelatedBossSpecialRewardDataByTypeValue; };
    ::RPG::Client::ChallengePeakReward* GetRelatedBossSpecialRewardDataByTypeValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETRELATEDBOSSSPECIALREWARDDATABYTYPEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakReward* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETRELATEDBOSSSPECIALREWARDDATABYTYPEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeMonsterPassReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeMonsterPassReward { static constexpr ::std::uintptr_t rva = 0xDC4FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeMonsterPassReward"; using Fn = Fn_TakeMonsterPassReward; };
    ::System::Void TakeMonsterPassReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_TAKEMONSTERPASSREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_TAKEMONSTERPASSREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeMonsterAndBossStarReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeMonsterAndBossStarReward { static constexpr ::std::uintptr_t rva = 0xDC500E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeMonsterAndBossStarReward"; using Fn = Fn_TakeMonsterAndBossStarReward; };
    ::System::Void TakeMonsterAndBossStarReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_TAKEMONSTERANDBOSSSTARREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_TAKEMONSTERANDBOSSSTARREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasRewardCanTakeOfType = ::System::Boolean (*)(void*, ::RPG::GameCore::ChallengePeakRewardType, const ::MethodInfo*);
    struct Hook_m_HasRewardCanTakeOfType { static constexpr ::std::uintptr_t rva = 0xDC504B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasRewardCanTakeOfType"; using Fn = Fn_m_HasRewardCanTakeOfType; };
    ::System::Boolean m_HasRewardCanTakeOfType(::RPG::GameCore::ChallengePeakRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_HASREWARDCANTAKEOFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChallengePeakRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_HASREWARDCANTAKEOFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedRewardDataByType = ::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, ::RPG::GameCore::ChallengePeakRewardType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetSortedRewardDataByType { static constexpr ::std::uintptr_t rva = 0xDC50FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSortedRewardDataByType"; using Fn = Fn_m_GetSortedRewardDataByType; };
    ::Il2CppList<::RPG::Client::ChallengePeakReward*>* m_GetSortedRewardDataByType(::RPG::GameCore::ChallengePeakRewardType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDREWARDDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChallengePeakReward*>* (*)(void*, ::RPG::GameCore::ChallengePeakRewardType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_GETSORTEDREWARDDATABYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakRewardGroup) == 0x30, "ChallengePeakRewardGroup size mismatch");
static_assert(offsetof(ChallengePeakRewardGroup, m_Rewards) == 0x10, "ChallengePeakRewardGroup.m_Rewards offset mismatch");
static_assert(offsetof(ChallengePeakRewardGroup, m_RewardsDict) == 0x18, "ChallengePeakRewardGroup.m_RewardsDict offset mismatch");
static_assert(offsetof(ChallengePeakRewardGroup, m_ProgressTypeOrder) == 0x20, "ChallengePeakRewardGroup.m_ProgressTypeOrder offset mismatch");
static_assert(offsetof(ChallengePeakRewardGroup, m_ID_k_u_BackingField) == 0x28, "ChallengePeakRewardGroup.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakRewardGroup, m_PeakGroupID_k_u_BackingField) == 0x2C, "ChallengePeakRewardGroup.m_PeakGroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
