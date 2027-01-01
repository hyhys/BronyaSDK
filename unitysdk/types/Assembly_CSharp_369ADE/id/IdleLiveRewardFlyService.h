#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C6250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETREWARDDEST_OFFSET UNITYSDK_OFFSET(0xD6C68D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETBOSSRECT_OFFSET UNITYSDK_OFFSET(0xD6C6980)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETEQUIPDISCARDREWARDSTARTPOS_OFFSET UNITYSDK_OFFSET(0xD6C69D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_RESETEQUIPDISCARDREWARDSTARTPOS_OFFSET UNITYSDK_OFFSET(0xD6C6A30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETBOSSRECTPOS_OFFSET UNITYSDK_OFFSET(0xD6C6A80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETREWARDFLYDEST_OFFSET UNITYSDK_OFFSET(0xD6C6B40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6C6C30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INITQUESTREWARDSTARTTRANS_OFFSET UNITYSDK_OFFSET(0xD6C6D50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INIT_OFFSET UNITYSDK_OFFSET(0xD6C6DA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWBOXFLY_OFFSET UNITYSDK_OFFSET(0xD6C7190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWTECHPOINTFLY_OFFSET UNITYSDK_OFFSET(0xD6C7650)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMFLY_OFFSET UNITYSDK_OFFSET(0xD6C7790)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWTICKETFLY_OFFSET UNITYSDK_OFFSET(0xD6C78D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMFLYINQUESTTREE_OFFSET UNITYSDK_OFFSET(0xD6C7CF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWEQUIPDISCARDREWARDFLY_OFFSET UNITYSDK_OFFSET(0xD6C7E30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_REGISTEREQUIPEFFECTBALL_OFFSET UNITYSDK_OFFSET(0xD6C7EB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWEQUIPEFFECTBALL_OFFSET UNITYSDK_OFFSET(0xD6C7FA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CALCULATERANDOMENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6C8540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CALCULATERANDOMCONTROLPOINT_OFFSET UNITYSDK_OFFSET(0xD6C8680)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWCONTENTREWARDS_OFFSET UNITYSDK_OFFSET(0xD6C8770)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWREWARDFLYBYITEMS_OFFSET UNITYSDK_OFFSET(0xD6C8C00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_TRYSHOWREWARDFLYBYITEMID_OFFSET UNITYSDK_OFFSET(0xD6C8A70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWBOXFLYFADEIN_OFFSET UNITYSDK_OFFSET(0xD6C8E20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWREWARDFADEINBYITEMS_OFFSET UNITYSDK_OFFSET(0xD6C8EB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_REGISTERRSPHANDLERS_OFFSET UNITYSDK_OFFSET(0xD6C6310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INITREWARDCONSTDATA_OFFSET UNITYSDK_OFFSET(0xD6C63D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_UNREGISTERRSPHANDLERS_OFFSET UNITYSDK_OFFSET(0xD6C6C90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_ONTAKETASKREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD6C8F10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETCONTENTREWARDSTARTPOSBYTYPE_OFFSET UNITYSDK_OFFSET(0xD6C89F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWNORMALREWARDFLY_OFFSET UNITYSDK_OFFSET(0xD6C72D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMREWARDFLY_OFFSET UNITYSDK_OFFSET(0xD6C7A00)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveRewardFlyService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78883u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GemIconPath = 0x10u;
    static constexpr ::std::size_t kField_m_EquipBallRoot = 0x18u;
    static constexpr ::std::size_t kField_m_TechPointIconPath = 0x20u;
    static constexpr ::std::size_t kField_m_QuestRewardStartTrans = 0x28u;
    static constexpr ::std::size_t kField_m_RewardDestinations = 0x30u;
    static constexpr ::std::size_t kField_m_RootCanvas = 0x38u;
    static constexpr ::std::size_t kField_m_BoxIconPath = 0x40u;
    static constexpr ::std::size_t kField_m_BossRect = 0x48u;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x50u;
    static constexpr ::std::size_t kField_m_EquipDisCardRewardStartPos = 0x58u;
    static constexpr ::std::size_t kField_m_ControlAreaSize = 0x64u;
    static constexpr ::std::size_t kField_m_ItemIdTechPoint = 0x6Cu;
    static constexpr ::std::size_t kField_m_ItemIdBox = 0x70u;
    static constexpr ::std::size_t kField_m_EndCenterOffsetToStartPosRight = 0x74u;
    static constexpr ::std::size_t kField_m_Inited = 0x7Cu;
    static constexpr ::std::size_t kField_m_ControlCenterOffsetToStartPos = 0x80u;
    static constexpr ::std::size_t kField_m_EndCenterOffsetToStartPosLeft = 0x88u;
    static constexpr ::std::size_t kField_m_EndPointAreaSize = 0x90u;
    static constexpr ::std::size_t kField_m_ItemIdGem = 0x98u;
    static constexpr ::std::size_t kField_m_ItemIdTicket = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C6250u;
    static constexpr ::std::uintptr_t kRva_SetRewardDest = 0xD6C68D0u;
    static constexpr ::std::uintptr_t kRva_SetBossRect = 0xD6C6980u;
    static constexpr ::std::uintptr_t kRva_SetEquipDisCardRewardStartPos = 0xD6C69D0u;
    static constexpr ::std::uintptr_t kRva_ResetEquipDisCardRewardStartPos = 0xD6C6A30u;
    static constexpr ::std::uintptr_t kRva_GetBossRectPos = 0xD6C6A80u;
    static constexpr ::std::uintptr_t kRva_GetRewardFlyDest = 0xD6C6B40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD6C6C30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitQuestRewardStartTrans = 0xD6C6D50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6C6DA0u;
    static constexpr ::std::uintptr_t kRva_ShowBoxFly = 0xD6C7190u;
    static constexpr ::std::uintptr_t kRva_ShowTechPointFly = 0xD6C7650u;
    static constexpr ::std::uintptr_t kRva_ShowGemFly = 0xD6C7790u;
    static constexpr ::std::uintptr_t kRva_ShowTicketFly = 0xD6C78D0u;
    static constexpr ::std::uintptr_t kRva_ShowGemFlyInQuestTree = 0xD6C7CF0u;
    static constexpr ::std::uintptr_t kRva_ShowEquipDisCardRewardFly = 0xD6C7E30u;
    static constexpr ::std::uintptr_t kRva_RegisterEquipEffectBall = 0xD6C7EB0u;
    static constexpr ::std::uintptr_t kRva_ShowEquipEffectBall = 0xD6C7FA0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRandomEndPoint = 0xD6C8540u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRandomControlPoint = 0xD6C8680u;
    static constexpr ::std::uintptr_t kRva_ShowContentRewards = 0xD6C8770u;
    static constexpr ::std::uintptr_t kRva_ShowRewardFlyByItems = 0xD6C8C00u;
    static constexpr ::std::uintptr_t kRva_TryShowRewardFlyByItemId = 0xD6C8A70u;
    static constexpr ::std::uintptr_t kRva_ShowBoxFlyFadeIn = 0xD6C8E20u;
    static constexpr ::std::uintptr_t kRva_ShowRewardFadeInByItems = 0xD6C8EB0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterRspHandlers = 0xD6C6310u;
    static constexpr ::std::uintptr_t kRva_m_InitRewardConstData = 0xD6C63D0u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterRspHandlers = 0xD6C6C90u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeTaskRewardScRsp = 0xD6C8F10u;
    static constexpr ::std::uintptr_t kRva_m_GetContentRewardStartPosByType = 0xD6C89F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowNormalRewardFly = 0xD6C72D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGemRewardFly = 0xD6C7A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveRewardFlyService_TypeDefinitionIndex = 78883u;
#pragma pack(push, 1)
class IdleLiveRewardFlyService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::ActivityIdleLive::IdleLiveRewardFlyService__u_u_c_u_DisplayClass44_0;
    using u_u_c_u_DisplayClass62_0 = ::RPG::Client::ActivityIdleLive::IdleLiveRewardFlyService__u_u_c_u_DisplayClass62_0;
    using u_u_c_u_DisplayClass63_0 = ::RPG::Client::ActivityIdleLive::IdleLiveRewardFlyService__u_u_c_u_DisplayClass63_0;
    ::System::String* m_GemIconPath; // 0x10
    ::UnityEngine::RectTransform* m_EquipBallRoot; // 0x18
    ::System::String* m_TechPointIconPath; // 0x20
    ::UnityEngine::Transform* m_QuestRewardStartTrans; // 0x28
    ::Il2CppArray<::UnityEngine::Transform*>* m_RewardDestinations; // 0x30
    ::UnityEngine::Canvas* m_RootCanvas; // 0x38
    ::System::String* m_BoxIconPath; // 0x40
    ::UnityEngine::RectTransform* m_BossRect; // 0x48
    ::IONGFDBBCIF* m_PoolMgr; // 0x50
    ::UnityEngine::Vector3 m_EquipDisCardRewardStartPos; // 0x58
    ::UnityEngine::Vector2 m_ControlAreaSize; // 0x64
    ::System::UInt32 m_ItemIdTechPoint; // 0x6C
    ::System::UInt32 m_ItemIdBox; // 0x70
    ::UnityEngine::Vector2 m_EndCenterOffsetToStartPosRight; // 0x74
    ::System::Boolean m_Inited; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Vector2 m_ControlCenterOffsetToStartPos; // 0x80
    ::UnityEngine::Vector2 m_EndCenterOffsetToStartPosLeft; // 0x88
    ::UnityEngine::Vector2 m_EndPointAreaSize; // 0x90
    ::System::UInt32 m_ItemIdGem; // 0x98
    ::System::UInt32 m_ItemIdTicket; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRewardDest = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ActivityIdleLive::RewardFlyType, const ::MethodInfo*);
    struct Hook_SetRewardDest { static constexpr ::std::uintptr_t rva = 0xD6C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardDest"; using Fn = Fn_SetRewardDest; };
    ::System::Void SetRewardDest(::UnityEngine::Transform* a1, ::RPG::Client::ActivityIdleLive::RewardFlyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETREWARDDEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::ActivityIdleLive::RewardFlyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETREWARDDEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBossRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetBossRect { static constexpr ::std::uintptr_t rva = 0xD6C6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBossRect"; using Fn = Fn_SetBossRect; };
    ::System::Void SetBossRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETBOSSRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETBOSSRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEquipDisCardRewardStartPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetEquipDisCardRewardStartPos { static constexpr ::std::uintptr_t rva = 0xD6C69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEquipDisCardRewardStartPos"; using Fn = Fn_SetEquipDisCardRewardStartPos; };
    ::System::Void SetEquipDisCardRewardStartPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETEQUIPDISCARDREWARDSTARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SETEQUIPDISCARDREWARDSTARTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetEquipDisCardRewardStartPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetEquipDisCardRewardStartPos { static constexpr ::std::uintptr_t rva = 0xD6C6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEquipDisCardRewardStartPos"; using Fn = Fn_ResetEquipDisCardRewardStartPos; };
    ::System::Void ResetEquipDisCardRewardStartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_RESETEQUIPDISCARDREWARDSTARTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_RESETEQUIPDISCARDREWARDSTARTPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBossRectPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBossRectPos { static constexpr ::std::uintptr_t rva = 0xD6C6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBossRectPos"; using Fn = Fn_GetBossRectPos; };
    ::UnityEngine::Vector3 GetBossRectPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETBOSSRECTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETBOSSRECTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardFlyDest = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::ActivityIdleLive::RewardFlyType, const ::MethodInfo*);
    struct Hook_GetRewardFlyDest { static constexpr ::std::uintptr_t rva = 0xD6C6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardFlyDest"; using Fn = Fn_GetRewardFlyDest; };
    ::UnityEngine::Vector3 GetRewardFlyDest(::RPG::Client::ActivityIdleLive::RewardFlyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETREWARDFLYDEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::ActivityIdleLive::RewardFlyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETREWARDFLYDEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD6C6C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitQuestRewardStartTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_InitQuestRewardStartTrans { static constexpr ::std::uintptr_t rva = 0xD6C6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitQuestRewardStartTrans"; using Fn = Fn_InitQuestRewardStartTrans; };
    ::System::Void InitQuestRewardStartTrans(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INITQUESTREWARDSTARTTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INITQUESTREWARDSTARTTRANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6C6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBoxFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowBoxFly { static constexpr ::std::uintptr_t rva = 0xD6C7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBoxFly"; using Fn = Fn_ShowBoxFly; };
    ::RPG::Client::Promises::IPromise* ShowBoxFly(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::RPG::Client::ActivityIdleLive::RewardPlayMode a3, ::UnityEngine::Canvas* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWBOXFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWBOXFLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowTechPointFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowTechPointFly { static constexpr ::std::uintptr_t rva = 0xD6C7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTechPointFly"; using Fn = Fn_ShowTechPointFly; };
    ::RPG::Client::Promises::IPromise* ShowTechPointFly(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::RPG::Client::ActivityIdleLive::RewardPlayMode a3, ::UnityEngine::Canvas* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWTECHPOINTFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWTECHPOINTFLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowGemFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowGemFly { static constexpr ::std::uintptr_t rva = 0xD6C7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGemFly"; using Fn = Fn_ShowGemFly; };
    ::RPG::Client::Promises::IPromise* ShowGemFly(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::RPG::Client::ActivityIdleLive::RewardPlayMode a3, ::UnityEngine::Canvas* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMFLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowTicketFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowTicketFly { static constexpr ::std::uintptr_t rva = 0xD6C78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTicketFly"; using Fn = Fn_ShowTicketFly; };
    ::RPG::Client::Promises::IPromise* ShowTicketFly(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::RPG::Client::ActivityIdleLive::RewardPlayMode a3, ::UnityEngine::Canvas* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWTICKETFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWTICKETFLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowGemFlyInQuestTree = ::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowGemFlyInQuestTree { static constexpr ::std::uintptr_t rva = 0xD6C7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGemFlyInQuestTree"; using Fn = Fn_ShowGemFlyInQuestTree; };
    ::RPG::Client::Promises::IPromise* ShowGemFlyInQuestTree(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::RPG::Client::ActivityIdleLive::RewardPlayMode a3, ::UnityEngine::Canvas* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMFLYINQUESTTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMFLYINQUESTTREE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowEquipDisCardRewardFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowEquipDisCardRewardFly { static constexpr ::std::uintptr_t rva = 0xD6C7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEquipDisCardRewardFly"; using Fn = Fn_ShowEquipDisCardRewardFly; };
    ::RPG::Client::Promises::IPromise* ShowEquipDisCardRewardFly(::System::UInt32 a1, ::RPG::Client::ActivityIdleLive::RewardPlayMode a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWEQUIPDISCARDREWARDFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWEQUIPDISCARDREWARDFLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterEquipEffectBall = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RegisterEquipEffectBall { static constexpr ::std::uintptr_t rva = 0xD6C7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEquipEffectBall"; using Fn = Fn_RegisterEquipEffectBall; };
    ::System::Void RegisterEquipEffectBall(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_REGISTEREQUIPEFFECTBALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_REGISTEREQUIPEFFECTBALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowEquipEffectBall = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::RPG::Client::ActivityIdleLive::EquipBallFadeOutType, const ::MethodInfo*);
    struct Hook_ShowEquipEffectBall { static constexpr ::std::uintptr_t rva = 0xD6C7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEquipEffectBall"; using Fn = Fn_ShowEquipEffectBall; };
    ::System::Void ShowEquipEffectBall(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, ::RPG::Client::ActivityIdleLive::EquipBallFadeOutType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWEQUIPEFFECTBALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::RPG::Client::ActivityIdleLive::EquipBallFadeOutType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWEQUIPEFFECTBALL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CalculateRandomEndPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CalculateRandomEndPoint { static constexpr ::std::uintptr_t rva = 0xD6C8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRandomEndPoint"; using Fn = Fn_m_CalculateRandomEndPoint; };
    ::UnityEngine::Vector2 m_CalculateRandomEndPoint(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CALCULATERANDOMENDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CALCULATERANDOMENDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateRandomControlPoint = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CalculateRandomControlPoint { static constexpr ::std::uintptr_t rva = 0xD6C8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRandomControlPoint"; using Fn = Fn_m_CalculateRandomControlPoint; };
    ::UnityEngine::Vector2 m_CalculateRandomControlPoint(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CALCULATERANDOMCONTROLPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_CALCULATERANDOMCONTROLPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowContentRewards = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, ::LPPKGHJGOCC, ::RPG::Client::ActivityIdleLive::RewardPlayMode, const ::MethodInfo*);
    struct Hook_ShowContentRewards { static constexpr ::std::uintptr_t rva = 0xD6C8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowContentRewards"; using Fn = Fn_ShowContentRewards; };
    ::RPG::Client::Promises::IPromise* ShowContentRewards(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, ::LPPKGHJGOCC a2, ::RPG::Client::ActivityIdleLive::RewardPlayMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWCONTENTREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, ::LPPKGHJGOCC, ::RPG::Client::ActivityIdleLive::RewardPlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWCONTENTREWARDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowRewardFlyByItems = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, ::RPG::Client::ActivityIdleLive::RewardPlayMode, const ::MethodInfo*);
    struct Hook_ShowRewardFlyByItems { static constexpr ::std::uintptr_t rva = 0xD6C8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRewardFlyByItems"; using Fn = Fn_ShowRewardFlyByItems; };
    ::RPG::Client::Promises::IPromise* ShowRewardFlyByItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, ::RPG::Client::ActivityIdleLive::RewardPlayMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWREWARDFLYBYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, ::RPG::Client::ActivityIdleLive::RewardPlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWREWARDFLYBYITEMS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryShowRewardFlyByItemId = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::RewardPlayMode, const ::MethodInfo*);
    struct Hook_TryShowRewardFlyByItemId { static constexpr ::std::uintptr_t rva = 0xD6C8A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowRewardFlyByItemId"; using Fn = Fn_TryShowRewardFlyByItemId; };
    ::RPG::Client::Promises::IPromise* TryShowRewardFlyByItemId(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::ActivityIdleLive::RewardPlayMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_TRYSHOWREWARDFLYBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::RewardPlayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_TRYSHOWREWARDFLYBYITEMID_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowBoxFlyFadeIn = ::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_ShowBoxFlyFadeIn { static constexpr ::std::uintptr_t rva = 0xD6C8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBoxFlyFadeIn"; using Fn = Fn_ShowBoxFlyFadeIn; };
    ::RPG::Client::Promises::IPromise* ShowBoxFlyFadeIn(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWBOXFLYFADEIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::UnityEngine::Vector3, ::System::UInt32, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWBOXFLYFADEIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowRewardFadeInByItems = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_ShowRewardFadeInByItems { static constexpr ::std::uintptr_t rva = 0xD6C8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRewardFadeInByItems"; using Fn = Fn_ShowRewardFadeInByItems; };
    ::RPG::Client::Promises::IPromise* ShowRewardFadeInByItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWREWARDFADEINBYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWREWARDFADEINBYITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterRspHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterRspHandlers { static constexpr ::std::uintptr_t rva = 0xD6C6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterRspHandlers"; using Fn = Fn_m_RegisterRspHandlers; };
    ::System::Void m_RegisterRspHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_REGISTERRSPHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_REGISTERRSPHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRewardConstData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRewardConstData { static constexpr ::std::uintptr_t rva = 0xD6C63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRewardConstData"; using Fn = Fn_m_InitRewardConstData; };
    ::System::Void m_InitRewardConstData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INITREWARDCONSTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_INITREWARDCONSTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterRspHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterRspHandlers { static constexpr ::std::uintptr_t rva = 0xD6C6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterRspHandlers"; using Fn = Fn_m_UnRegisterRspHandlers; };
    ::System::Void m_UnRegisterRspHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_UNREGISTERRSPHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_UNREGISTERRSPHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTakeTaskRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeTaskRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD6C8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeTaskRewardScRsp"; using Fn = Fn_m_OnTakeTaskRewardScRsp; };
    ::System::Void m_OnTakeTaskRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_ONTAKETASKREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_ONTAKETASKREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetContentRewardStartPosByType = ::UnityEngine::Vector3 (*)(void*, ::LPPKGHJGOCC, const ::MethodInfo*);
    struct Hook_m_GetContentRewardStartPosByType { static constexpr ::std::uintptr_t rva = 0xD6C89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContentRewardStartPosByType"; using Fn = Fn_m_GetContentRewardStartPosByType; };
    ::UnityEngine::Vector3 m_GetContentRewardStartPosByType(::LPPKGHJGOCC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETCONTENTREWARDSTARTPOSBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::LPPKGHJGOCC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_GETCONTENTREWARDSTARTPOSBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowNormalRewardFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::RewardFlyType, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::System::String*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_m_ShowNormalRewardFly { static constexpr ::std::uintptr_t rva = 0xD6C72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowNormalRewardFly"; using Fn = Fn_m_ShowNormalRewardFly; };
    ::RPG::Client::Promises::IPromise* m_ShowNormalRewardFly(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, ::UnityEngine::Vector3 a4, ::RPG::Client::ActivityIdleLive::RewardFlyType a5, ::RPG::Client::ActivityIdleLive::RewardPlayMode a6, ::System::String* a7, ::UnityEngine::Canvas* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWNORMALREWARDFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::RewardFlyType, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::System::String*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWNORMALREWARDFLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_ShowGemRewardFly = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::RewardFlyType, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_m_ShowGemRewardFly { static constexpr ::std::uintptr_t rva = 0xD6C7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowGemRewardFly"; using Fn = Fn_m_ShowGemRewardFly; };
    ::RPG::Client::Promises::IPromise* m_ShowGemRewardFly(::System::String* a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::RPG::Client::ActivityIdleLive::RewardFlyType a4, ::RPG::Client::ActivityIdleLive::RewardPlayMode a5, ::UnityEngine::Canvas* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMREWARDFLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, ::System::UInt32, ::UnityEngine::Vector3, ::RPG::Client::ActivityIdleLive::RewardFlyType, ::RPG::Client::ActivityIdleLive::RewardPlayMode, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEREWARDFLYSERVICE_SHOWGEMREWARDFLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveRewardFlyService) == 0xA0, "IdleLiveRewardFlyService size mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_GemIconPath) == 0x10, "IdleLiveRewardFlyService.m_GemIconPath offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_EquipBallRoot) == 0x18, "IdleLiveRewardFlyService.m_EquipBallRoot offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_TechPointIconPath) == 0x20, "IdleLiveRewardFlyService.m_TechPointIconPath offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_QuestRewardStartTrans) == 0x28, "IdleLiveRewardFlyService.m_QuestRewardStartTrans offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_RewardDestinations) == 0x30, "IdleLiveRewardFlyService.m_RewardDestinations offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_RootCanvas) == 0x38, "IdleLiveRewardFlyService.m_RootCanvas offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_BoxIconPath) == 0x40, "IdleLiveRewardFlyService.m_BoxIconPath offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_BossRect) == 0x48, "IdleLiveRewardFlyService.m_BossRect offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_PoolMgr) == 0x50, "IdleLiveRewardFlyService.m_PoolMgr offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_EquipDisCardRewardStartPos) == 0x58, "IdleLiveRewardFlyService.m_EquipDisCardRewardStartPos offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_ControlAreaSize) == 0x64, "IdleLiveRewardFlyService.m_ControlAreaSize offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_ItemIdTechPoint) == 0x6C, "IdleLiveRewardFlyService.m_ItemIdTechPoint offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_ItemIdBox) == 0x70, "IdleLiveRewardFlyService.m_ItemIdBox offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_EndCenterOffsetToStartPosRight) == 0x74, "IdleLiveRewardFlyService.m_EndCenterOffsetToStartPosRight offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_Inited) == 0x7C, "IdleLiveRewardFlyService.m_Inited offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_ControlCenterOffsetToStartPos) == 0x80, "IdleLiveRewardFlyService.m_ControlCenterOffsetToStartPos offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_EndCenterOffsetToStartPosLeft) == 0x88, "IdleLiveRewardFlyService.m_EndCenterOffsetToStartPosLeft offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_EndPointAreaSize) == 0x90, "IdleLiveRewardFlyService.m_EndPointAreaSize offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_ItemIdGem) == 0x98, "IdleLiveRewardFlyService.m_ItemIdGem offset mismatch");
static_assert(offsetof(IdleLiveRewardFlyService, m_ItemIdTicket) == 0x9C, "IdleLiveRewardFlyService.m_ItemIdTicket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
