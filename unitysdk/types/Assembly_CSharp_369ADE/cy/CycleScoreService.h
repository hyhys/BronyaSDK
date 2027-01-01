#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define RPG_CLIENT_CYCLESCORESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9C6A0)
#define RPG_CLIENT_CYCLESCORESERVICE_START_OFFSET UNITYSDK_OFFSET(0xDE9B5B0)
#define RPG_CLIENT_CYCLESCORESERVICE_STOP_OFFSET UNITYSDK_OFFSET(0xDE9B720)
#define RPG_CLIENT_CYCLESCORESERVICE_GETALLREWARD_OFFSET UNITYSDK_OFFSET(0xDE9B770)
#define RPG_CLIENT_CYCLESCORESERVICE_GETREWARDBYSCORERANK_OFFSET UNITYSDK_OFFSET(0xDE9B830)
#define RPG_CLIENT_CYCLESCORESERVICE_DESTROYREWARD_OFFSET UNITYSDK_OFFSET(0xDE9B970)
#define RPG_CLIENT_CYCLESCORESERVICE_CHECKRANKREWARDCANBEDESTROY_OFFSET UNITYSDK_OFFSET(0xDE9B4F0)
#define RPG_CLIENT_CYCLESCORESERVICE_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xDE9BB90)
#define RPG_CLIENT_CYCLESCORESERVICE_ISCYCLESCORESEEN_OFFSET UNITYSDK_OFFSET(0xDE9BBE0)
#define RPG_CLIENT_CYCLESCORESERVICE_MARKCYCLESCORESEEN_OFFSET UNITYSDK_OFFSET(0xDE9BD10)
#define RPG_CLIENT_CYCLESCORESERVICE_SHOULDSHOWROGUECYCLESCORE_OFFSET UNITYSDK_OFFSET(0xDE9BE30)
#define RPG_CLIENT_CYCLESCORESERVICE_MARKROGUECYCLESCORESEEN_OFFSET UNITYSDK_OFFSET(0xDE9BF30)
#define RPG_CLIENT_CYCLESCORESERVICE_SHOULDSHOWGRIDFIGHTCYCLESCORE_OFFSET UNITYSDK_OFFSET(0xDE9C050)
#define RPG_CLIENT_CYCLESCORESERVICE_MARKGRIDFIGHTCYCLESCORESEEN_OFFSET UNITYSDK_OFFSET(0xDE9C1C0)
#define RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDRSP_OFFSET UNITYSDK_OFFSET(0xDE9C290)
#define RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDTAKEREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDE9C360)
#define RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDDESTROYEXCEEDREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDE9C4A0)
#define RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDUPDATEINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDE9C5B0)
#define RPG_CLIENT_CYCLESCORESERVICE_GET_CANDESTROYREWARDITEMID_OFFSET UNITYSDK_OFFSET(0xDE9BA30)

namespace RPG::Client {
namespace offsets {
struct CycleScoreService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66173u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9C6A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDE9B5B0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xDE9B720u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_GetAllReward = 0xDE9B770u;
    static constexpr ::std::uintptr_t kRva_GetRewardByScoreRank = 0xDE9B830u;
    static constexpr ::std::uintptr_t kRva_DestroyReward = 0xDE9B970u;
    static constexpr ::std::uintptr_t kRva_CheckRankRewardCanBeDestroy = 0xDE9B4F0u;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xDE9BB90u;
    static constexpr ::std::uintptr_t kRva_IsCycleScoreSeen = 0xDE9BBE0u;
    static constexpr ::std::uintptr_t kRva_MarkCycleScoreSeen = 0xDE9BD10u;
    static constexpr ::std::uintptr_t kRva_ShouldShowRogueCycleScore = 0xDE9BE30u;
    static constexpr ::std::uintptr_t kRva_MarkRogueCycleScoreSeen = 0xDE9BF30u;
    static constexpr ::std::uintptr_t kRva_ShouldShowGridFightCycleScore = 0xDE9C050u;
    static constexpr ::std::uintptr_t kRva_MarkGridFightCycleScoreSeen = 0xDE9C1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCycleScoreRewardRsp = 0xDE9C290u;
    static constexpr ::std::uintptr_t kRva_m_OnCycleScoreRewardTakeRewardScRsp = 0xDE9C360u;
    static constexpr ::std::uintptr_t kRva_m_OnCycleScoreRewardDestroyExceedRewardScRsp = 0xDE9C4A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCycleScoreRewardUpdateInfoScNotify = 0xDE9C5B0u;
    static constexpr ::std::uintptr_t kRva_get_u_CanDestroyRewardItemID = 0xDE9BA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CycleScoreService_TypeDefinitionIndex = 66173u;
#pragma pack(push, 1)
class CycleScoreService : public ::BHPMNMMGLHI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDE9B5B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xDE9B720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetAllReward = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetAllReward { static constexpr ::std::uintptr_t rva = 0xDE9B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllReward"; using Fn = Fn_GetAllReward; };
    ::System::Void GetAllReward(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_GETALLREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_GETALLREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardByScoreRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRewardByScoreRank { static constexpr ::std::uintptr_t rva = 0xDE9B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardByScoreRank"; using Fn = Fn_GetRewardByScoreRank; };
    ::System::Void GetRewardByScoreRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_GETREWARDBYSCORERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_GETREWARDBYSCORERANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyReward = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DestroyReward { static constexpr ::std::uintptr_t rva = 0xDE9B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyReward"; using Fn = Fn_DestroyReward; };
    ::System::Void DestroyReward(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_DESTROYREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_DESTROYREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckRankRewardCanBeDestroy = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckRankRewardCanBeDestroy { static constexpr ::std::uintptr_t rva = 0xDE9B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRankRewardCanBeDestroy"; using Fn = Fn_CheckRankRewardCanBeDestroy; };
    ::System::Boolean CheckRankRewardCanBeDestroy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_CHECKRANKREWARDCANBEDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_CHECKRANKREWARDCANBEDESTROY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xDE9BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCycleScoreSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCycleScoreSeen { static constexpr ::std::uintptr_t rva = 0xDE9BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCycleScoreSeen"; using Fn = Fn_IsCycleScoreSeen; };
    ::System::Boolean IsCycleScoreSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_ISCYCLESCORESEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_ISCYCLESCORESEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkCycleScoreSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkCycleScoreSeen { static constexpr ::std::uintptr_t rva = 0xDE9BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkCycleScoreSeen"; using Fn = Fn_MarkCycleScoreSeen; };
    ::System::Void MarkCycleScoreSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_MARKCYCLESCORESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_MARKCYCLESCORESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowRogueCycleScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowRogueCycleScore { static constexpr ::std::uintptr_t rva = 0xDE9BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowRogueCycleScore"; using Fn = Fn_ShouldShowRogueCycleScore; };
    ::System::Boolean ShouldShowRogueCycleScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_SHOULDSHOWROGUECYCLESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_SHOULDSHOWROGUECYCLESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkRogueCycleScoreSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRogueCycleScoreSeen { static constexpr ::std::uintptr_t rva = 0xDE9BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRogueCycleScoreSeen"; using Fn = Fn_MarkRogueCycleScoreSeen; };
    ::System::Void MarkRogueCycleScoreSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_MARKROGUECYCLESCORESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_MARKROGUECYCLESCORESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowGridFightCycleScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowGridFightCycleScore { static constexpr ::std::uintptr_t rva = 0xDE9C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowGridFightCycleScore"; using Fn = Fn_ShouldShowGridFightCycleScore; };
    ::System::Boolean ShouldShowGridFightCycleScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_SHOULDSHOWGRIDFIGHTCYCLESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_SHOULDSHOWGRIDFIGHTCYCLESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkGridFightCycleScoreSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkGridFightCycleScoreSeen { static constexpr ::std::uintptr_t rva = 0xDE9C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGridFightCycleScoreSeen"; using Fn = Fn_MarkGridFightCycleScoreSeen; };
    ::System::Void MarkGridFightCycleScoreSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_MARKGRIDFIGHTCYCLESCORESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_MARKGRIDFIGHTCYCLESCORESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCycleScoreRewardRsp = ::System::Void (*)(void*, ::System::UInt16, ::ALCDAEIDEAM*, const ::MethodInfo*);
    struct Hook_m_OnCycleScoreRewardRsp { static constexpr ::std::uintptr_t rva = 0xDE9C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCycleScoreRewardRsp"; using Fn = Fn_m_OnCycleScoreRewardRsp; };
    ::System::Void m_OnCycleScoreRewardRsp(::System::UInt16 a1, ::ALCDAEIDEAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::ALCDAEIDEAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCycleScoreRewardTakeRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::FECGDOJFDIM*, const ::MethodInfo*);
    struct Hook_m_OnCycleScoreRewardTakeRewardScRsp { static constexpr ::std::uintptr_t rva = 0xDE9C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCycleScoreRewardTakeRewardScRsp"; using Fn = Fn_m_OnCycleScoreRewardTakeRewardScRsp; };
    ::System::Void m_OnCycleScoreRewardTakeRewardScRsp(::System::UInt16 a1, ::FECGDOJFDIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDTAKEREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::FECGDOJFDIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDTAKEREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCycleScoreRewardDestroyExceedRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::DDOOEDOKEPF*, const ::MethodInfo*);
    struct Hook_m_OnCycleScoreRewardDestroyExceedRewardScRsp { static constexpr ::std::uintptr_t rva = 0xDE9C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCycleScoreRewardDestroyExceedRewardScRsp"; using Fn = Fn_m_OnCycleScoreRewardDestroyExceedRewardScRsp; };
    ::System::Void m_OnCycleScoreRewardDestroyExceedRewardScRsp(::System::UInt16 a1, ::DDOOEDOKEPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDDESTROYEXCEEDREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::DDOOEDOKEPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDDESTROYEXCEEDREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCycleScoreRewardUpdateInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::EABIMAPLLLL*, const ::MethodInfo*);
    struct Hook_m_OnCycleScoreRewardUpdateInfoScNotify { static constexpr ::std::uintptr_t rva = 0xDE9C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCycleScoreRewardUpdateInfoScNotify"; using Fn = Fn_m_OnCycleScoreRewardUpdateInfoScNotify; };
    ::System::Void m_OnCycleScoreRewardUpdateInfoScNotify(::System::UInt16 a1, ::EABIMAPLLLL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDUPDATEINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::EABIMAPLLLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_ONCYCLESCOREREWARDUPDATEINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_CanDestroyRewardItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CanDestroyRewardItemID { static constexpr ::std::uintptr_t rva = 0xDE9BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CanDestroyRewardItemID"; using Fn = Fn_get_u_CanDestroyRewardItemID; };
    ::System::UInt32 get_u_CanDestroyRewardItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESERVICE_GET_CANDESTROYREWARDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESERVICE_GET_CANDESTROYREWARDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CycleScoreService) == 0x20, "CycleScoreService size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
