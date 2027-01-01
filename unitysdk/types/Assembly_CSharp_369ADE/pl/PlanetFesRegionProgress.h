#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESREGIONPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0xF0186C0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF0168E0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PROGRESSSTEP_OFFSET UNITYSDK_OFFSET(0xF016930)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_ISFINISHALLPROGRESS_OFFSET UNITYSDK_OFFSET(0xF016990)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_CANGETREWARD_OFFSET UNITYSDK_OFFSET(0xF016A10)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_ALLREWARDGOT_OFFSET UNITYSDK_OFFSET(0xF016B60)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF016CB0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_REWARDITEM_OFFSET UNITYSDK_OFFSET(0xF016EA0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_INIT_OFFSET UNITYSDK_OFFSET(0xF016F50)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_REQUESTGETREWARD_OFFSET UNITYSDK_OFFSET(0xF017160)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GETCOMBINEDBUFF_OFFSET UNITYSDK_OFFSET(0xF017450)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GETCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xF017790)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GETPHASES_OFFSET UNITYSDK_OFFSET(0xF0178F0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_SETPROGRESSPERMILLAGE_OFFSET UNITYSDK_OFFSET(0xF017930)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_SETGOTREWARDS_OFFSET UNITYSDK_OFFSET(0xF017D30)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_ADDGOTREWARD_OFFSET UNITYSDK_OFFSET(0xF0183E0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_REFRESHREGIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xF017980)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PHASECOUNT_OFFSET UNITYSDK_OFFSET(0xF018670)

namespace RPG::Client {
namespace offsets {
struct PlanetFesRegionProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69755u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GotRewardPhases = 0x10u;
    static constexpr ::std::size_t kField_m_BuffFactory = 0x18u;
    static constexpr ::std::size_t kField_m_Phases = 0x20u;
    static constexpr ::std::size_t kField_m_ProgressPermillage = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0186C0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF0168E0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressStep = 0xF016930u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishAllProgress = 0xF016990u;
    static constexpr ::std::uintptr_t kRva_get_CanGetReward = 0xF016A10u;
    static constexpr ::std::uintptr_t kRva_get_AllRewardGot = 0xF016B60u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF016CB0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItem = 0xF016EA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF016F50u;
    static constexpr ::std::uintptr_t kRva_RequestGetReward = 0xF017160u;
    static constexpr ::std::uintptr_t kRva_GetCombinedBuff = 0xF017450u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhase = 0xF017790u;
    static constexpr ::std::uintptr_t kRva_GetPhases = 0xF0178F0u;
    static constexpr ::std::uintptr_t kRva_SetProgressPermillage = 0xF017930u;
    static constexpr ::std::uintptr_t kRva_SetGotRewards = 0xF017D30u;
    static constexpr ::std::uintptr_t kRva_AddGotReward = 0xF0183E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRegionProgress = 0xF017980u;
    static constexpr ::std::uintptr_t kRva_get_PhaseCount = 0xF018670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRegionProgress_TypeDefinitionIndex = 69755u;
#pragma pack(push, 1)
class PlanetFesRegionProgress : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlanetFesRegionProgress__u_u_c;
    ::Il2CppObject* m_GotRewardPhases; // 0x10
    ::AJNGOHLNFKK* m_BuffFactory; // 0x18
    ::Il2CppList<::RPG::Client::PlanetFesRegionProgressPhase*>* m_Phases; // 0x20
    ::System::UInt32 m_ProgressPermillage; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0186C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF0168E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressStep = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressStep { static constexpr ::std::uintptr_t rva = 0xF016930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressStep"; using Fn = Fn_get_ProgressStep; };
    ::System::Int32 get_ProgressStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PROGRESSSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PROGRESSSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinishAllProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishAllProgress { static constexpr ::std::uintptr_t rva = 0xF016990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishAllProgress"; using Fn = Fn_get_IsFinishAllProgress; };
    ::System::Boolean get_IsFinishAllProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_ISFINISHALLPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_ISFINISHALLPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanGetReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGetReward { static constexpr ::std::uintptr_t rva = 0xF016A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGetReward"; using Fn = Fn_get_CanGetReward; };
    ::System::Boolean get_CanGetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_CANGETREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_CANGETREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllRewardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRewardGot { static constexpr ::std::uintptr_t rva = 0xF016B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllRewardGot"; using Fn = Fn_get_AllRewardGot; };
    ::System::Boolean get_AllRewardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_ALLREWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_ALLREWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF016CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItem = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItem { static constexpr ::std::uintptr_t rva = 0xF016EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItem"; using Fn = Fn_get_RewardItem; };
    ::RPG::Client::ItemDisplayData* get_RewardItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_REWARDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_REWARDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF016F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestGetReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestGetReward { static constexpr ::std::uintptr_t rva = 0xF017160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetReward"; using Fn = Fn_RequestGetReward; };
    ::System::Void RequestGetReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_REQUESTGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_REQUESTGETREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCombinedBuff = ::RPG::Client::IPlanetFesBuff* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCombinedBuff { static constexpr ::std::uintptr_t rva = 0xF017450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCombinedBuff"; using Fn = Fn_GetCombinedBuff; };
    ::RPG::Client::IPlanetFesBuff* GetCombinedBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GETCOMBINEDBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPlanetFesBuff* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GETCOMBINEDBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentPhase = ::RPG::Client::PlanetFesRegionProgressPhase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPhase { static constexpr ::std::uintptr_t rva = 0xF017790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhase"; using Fn = Fn_GetCurrentPhase; };
    ::RPG::Client::PlanetFesRegionProgressPhase* GetCurrentPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GETCURRENTPHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesRegionProgressPhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GETCURRENTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPhases = ::Il2CppList<::RPG::Client::PlanetFesRegionProgressPhase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhases { static constexpr ::std::uintptr_t rva = 0xF0178F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhases"; using Fn = Fn_GetPhases; };
    ::Il2CppList<::RPG::Client::PlanetFesRegionProgressPhase*>* GetPhases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GETPHASES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesRegionProgressPhase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GETPHASES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProgressPermillage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetProgressPermillage { static constexpr ::std::uintptr_t rva = 0xF017930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgressPermillage"; using Fn = Fn_SetProgressPermillage; };
    ::System::Void SetProgressPermillage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_SETPROGRESSPERMILLAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_SETPROGRESSPERMILLAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGotRewards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetGotRewards { static constexpr ::std::uintptr_t rva = 0xF017D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGotRewards"; using Fn = Fn_SetGotRewards; };
    ::System::Void SetGotRewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_SETGOTREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_SETGOTREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddGotReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddGotReward { static constexpr ::std::uintptr_t rva = 0xF0183E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGotReward"; using Fn = Fn_AddGotReward; };
    ::System::Void AddGotReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_ADDGOTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_ADDGOTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRegionProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRegionProgress { static constexpr ::std::uintptr_t rva = 0xF017980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRegionProgress"; using Fn = Fn_m_RefreshRegionProgress; };
    ::System::Void m_RefreshRegionProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_REFRESHREGIONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_REFRESHREGIONPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseCount { static constexpr ::std::uintptr_t rva = 0xF018670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseCount"; using Fn = Fn_get_PhaseCount; };
    ::System::Int32 get_PhaseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PHASECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_GET_PHASECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRegionProgress) == 0x30, "PlanetFesRegionProgress size mismatch");
static_assert(offsetof(PlanetFesRegionProgress, m_GotRewardPhases) == 0x10, "PlanetFesRegionProgress.m_GotRewardPhases offset mismatch");
static_assert(offsetof(PlanetFesRegionProgress, m_BuffFactory) == 0x18, "PlanetFesRegionProgress.m_BuffFactory offset mismatch");
static_assert(offsetof(PlanetFesRegionProgress, m_Phases) == 0x20, "PlanetFesRegionProgress.m_Phases offset mismatch");
static_assert(offsetof(PlanetFesRegionProgress, m_ProgressPermillage) == 0x28, "PlanetFesRegionProgress.m_ProgressPermillage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
