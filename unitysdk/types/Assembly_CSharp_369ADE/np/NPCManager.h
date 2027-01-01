#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterVisibleReason.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ColliderEnableReason.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NPCMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xED2F5F0)
#define RPG_CLIENT_NPCMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED2F890)
#define RPG_CLIENT_NPCMANAGER_CREATENPC_OFFSET UNITYSDK_OFFSET(0xED2FA90)
#define RPG_CLIENT_NPCMANAGER_CREATESTILLNPC_OFFSET UNITYSDK_OFFSET(0xED300F0)
#define RPG_CLIENT_NPCMANAGER_CREATENPCMONSTER_OFFSET UNITYSDK_OFFSET(0xED30390)
#define RPG_CLIENT_NPCMANAGER_DESTROYNPC_OFFSET UNITYSDK_OFFSET(0xED30730)
#define RPG_CLIENT_NPCMANAGER_DESTROYNPC_OFFSET_2 UNITYSDK_OFFSET(0xED30B30)
#define RPG_CLIENT_NPCMANAGER_GETENTITYBYNPCID_OFFSET UNITYSDK_OFFSET(0xED30D90)
#define RPG_CLIENT_NPCMANAGER_GETNPCBYNPCID_OFFSET UNITYSDK_OFFSET(0xED30E50)
#define RPG_CLIENT_NPCMANAGER_GETNPCBYNPCID_OFFSET_2 UNITYSDK_OFFSET(0xED31000)
#define RPG_CLIENT_NPCMANAGER_GETALLNPCS_OFFSET UNITYSDK_OFFSET(0xED31220)
#define RPG_CLIENT_NPCMANAGER_GETALLNORMALNPC_OFFSET UNITYSDK_OFFSET(0xED31260)
#define RPG_CLIENT_NPCMANAGER_GETALLMONSTERNPC_OFFSET UNITYSDK_OFFSET(0xED31420)
#define RPG_CLIENT_NPCMANAGER_HIDEALLNPCONLYVISIBLE_OFFSET UNITYSDK_OFFSET(0xED315E0)
#define RPG_CLIENT_NPCMANAGER_HIDEALLNPC_OFFSET UNITYSDK_OFFSET(0xED318D0)
#define RPG_CLIENT_NPCMANAGER_SHOWALLNPC_OFFSET UNITYSDK_OFFSET(0xED32890)
#define RPG_CLIENT_NPCMANAGER_ONNPCMONSTERCREATE_OFFSET UNITYSDK_OFFSET(0xED32DA0)
#define RPG_CLIENT_NPCMANAGER_SHOWNPC_OFFSET UNITYSDK_OFFSET(0xED32C20)
#define RPG_CLIENT_NPCMANAGER_HIDENPC_OFFSET UNITYSDK_OFFSET(0xED32220)
#define RPG_CLIENT_NPCMANAGER_TRIGGEREFFECTONHIDENPC_OFFSET UNITYSDK_OFFSET(0xED323B0)
#define RPG_CLIENT_NPCMANAGER_GETHIDENPCEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xED33230)
#define RPG_CLIENT_NPCMANAGER_TRIGGERHIDENPCEFFECT_OFFSET UNITYSDK_OFFSET(0xED333B0)
#define RPG_CLIENT_NPCMANAGER_HIDEALLNORMALNPC_OFFSET UNITYSDK_OFFSET(0xED33650)
#define RPG_CLIENT_NPCMANAGER_HIDEALLMONSTERNPC_OFFSET UNITYSDK_OFFSET(0xED337A0)
#define RPG_CLIENT_NPCMANAGER_HIDEALLNORMALNPCAI_OFFSET UNITYSDK_OFFSET(0xED338F0)
#define RPG_CLIENT_NPCMANAGER_ENABLEALLMONSTERNPCAI_OFFSET UNITYSDK_OFFSET(0xED33A40)
#define RPG_CLIENT_NPCMANAGER_REFRESHPHANTOM_OFFSET UNITYSDK_OFFSET(0xED33B90)
#define RPG_CLIENT_NPCMANAGER_ACTIVEPHANTOM_OFFSET UNITYSDK_OFFSET(0xED343C0)
#define RPG_CLIENT_NPCMANAGER_DEBUGACTIVEPHANTOM_OFFSET UNITYSDK_OFFSET(0xED34750)
#define RPG_CLIENT_NPCMANAGER_DOACTIVEPHANTOM_OFFSET UNITYSDK_OFFSET(0xED34AD0)
#define RPG_CLIENT_NPCMANAGER_GETFARMELEMENTENTITY_OFFSET UNITYSDK_OFFSET(0xED34DE0)
#define RPG_CLIENT_NPCMANAGER_GETFARMELEMENTENTITYID_OFFSET UNITYSDK_OFFSET(0xED35080)
#define RPG_CLIENT_NPCMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xED35150)
#define RPG_CLIENT_NPCMANAGER_WARNINGPOWERFULENEMY_OFFSET UNITYSDK_OFFSET(0xED351B0)
#define RPG_CLIENT_NPCMANAGER_CLEARWARNINGPOWERFULENEMYCD_OFFSET UNITYSDK_OFFSET(0xED352C0)
#define RPG_CLIENT_NPCMANAGER_GETNPCNEAR_OFFSET UNITYSDK_OFFSET(0xED35310)
#define RPG_CLIENT_NPCMANAGER_GET_ISWANINGCD_OFFSET UNITYSDK_OFFSET(0xED35690)
#define RPG_CLIENT_NPCMANAGER_SETUPDEFAULTIDLESTATE_OFFSET UNITYSDK_OFFSET(0xED356A0)
#define RPG_CLIENT_NPCMANAGER_SETUPGROUPEDANIMATORSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xED35A50)
#define RPG_CLIENT_NPCMANAGER_SETUPDEFAULTBLENDSHAPECONFIG_OFFSET UNITYSDK_OFFSET(0xED35C20)
#define RPG_CLIENT_NPCMANAGER_SETUPBONEEMOTIONNAME_OFFSET UNITYSDK_OFFSET(0xED35D90)
#define RPG_CLIENT_NPCMANAGER_SETUPATLASFACEEMOTION_OFFSET UNITYSDK_OFFSET(0xED35E50)
#define RPG_CLIENT_NPCMANAGER_SETHIDENEWNPCBYVISIBLEREASON_OFFSET UNITYSDK_OFFSET(0xED360D0)
#define RPG_CLIENT_NPCMANAGER_SETHIDENEWMONSTERBYVISIBLEREASON_OFFSET UNITYSDK_OFFSET(0xED361F0)
#define RPG_CLIENT_NPCMANAGER_POSTCREATENPCFORVISIBLEREASONHIDE_OFFSET UNITYSDK_OFFSET(0xED36310)
#define RPG_CLIENT_NPCMANAGER_POSTCREATENPCFORPERFORMANCEHIDE_OFFSET UNITYSDK_OFFSET(0xED365B0)
#define RPG_CLIENT_NPCMANAGER_SETUPINITIALHIDDENNODELIST_OFFSET UNITYSDK_OFFSET(0xED36820)
#define RPG_CLIENT_NPCMANAGER_ONLEVELENTITYDISPOSED_OFFSET UNITYSDK_OFFSET(0xED36980)
#define RPG_CLIENT_NPCMANAGER_GET_PHANTOMENTITIES_OFFSET UNITYSDK_OFFSET(0xED342E0)
#define RPG_CLIENT_NPCMANAGER_SET_PHANTOMENTITIES_OFFSET UNITYSDK_OFFSET(0xED36A60)

namespace RPG::Client {
namespace offsets {
struct NPCManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63199u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HideNewNPCVisibleReason = 0x10u;
    static constexpr ::std::size_t kField_m_HideNpcs = 0x18u;
    static constexpr ::std::size_t kField_m_NPCDictionary = 0x20u;
    static constexpr ::std::size_t kField_m_HideNewMonsterVisibleReason = 0x28u;
    static constexpr ::std::size_t kField_m_PhantomEntities = 0x30u;
    static constexpr ::std::size_t kField_m_NotHideNpcs = 0x38u;
    static constexpr ::std::size_t kField_m_HideWithoutHoyoTag = 0x40u;
    static constexpr ::std::size_t kField_m_EffectUniqueName = 0x48u;
    static constexpr ::std::size_t kField_m_OwnerWorldRef = 0x50u;
    static constexpr ::std::size_t kField_m_HideAllNPCAIBitset = 0x58u;
    static constexpr ::std::size_t kField_m_HideAllColliderReason = 0x5Cu;
    static constexpr ::std::size_t kField_m_MonsterWarningCD = 0x60u;
    static constexpr ::std::size_t kField_m_IsHideAllNPC = 0x64u;
    static constexpr ::std::size_t kField_m_HideNPCTriggerEffect = 0x65u;
    static constexpr ::std::size_t kField_m_HideAllCollider = 0x66u;
    static constexpr ::std::size_t kField_m_HideAllNPCReason = 0x67u;
    static constexpr ::std::size_t kField_m_UnloadArt = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2F5F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED2F890u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CreateNPC = 0xED2FA90u;
    static constexpr ::std::uintptr_t kRva_m_CreateStillNPC = 0xED300F0u;
    static constexpr ::std::uintptr_t kRva_CreateNPCMonster = 0xED30390u;
    static constexpr ::std::uintptr_t kRva_DestroyNPC = 0xED30730u;
    static constexpr ::std::uintptr_t kRva_DestroyNPC_2 = 0xED30B30u;
    static constexpr ::std::uintptr_t kRva_GetEntityByNpcID = 0xED30D90u;
    static constexpr ::std::uintptr_t kRva_GetNpcByNpcID = 0xED30E50u;
    static constexpr ::std::uintptr_t kRva_GetNpcByNpcID_2 = 0xED31000u;
    static constexpr ::std::uintptr_t kRva_GetAllNpcs = 0xED31220u;
    static constexpr ::std::uintptr_t kRva_GetAllNormalNpc = 0xED31260u;
    static constexpr ::std::uintptr_t kRva_GetAllMonsterNpc = 0xED31420u;
    static constexpr ::std::uintptr_t kRva_HideAllNpcOnlyVisible = 0xED315E0u;
    static constexpr ::std::uintptr_t kRva_HideAllNpc = 0xED318D0u;
    static constexpr ::std::uintptr_t kRva_ShowAllNpc = 0xED32890u;
    static constexpr ::std::uintptr_t kRva_m_OnNpcMonsterCreate = 0xED32DA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowNpc = 0xED32C20u;
    static constexpr ::std::uintptr_t kRva_m_HideNpc = 0xED32220u;
    static constexpr ::std::uintptr_t kRva_m_TriggerEffectOnHideNpc = 0xED323B0u;
    static constexpr ::std::uintptr_t kRva_m_GetHideNPCEffectConfig = 0xED33230u;
    static constexpr ::std::uintptr_t kRva_m_TriggerHideNPCEffect = 0xED333B0u;
    static constexpr ::std::uintptr_t kRva_HideAllNormalNpc = 0xED33650u;
    static constexpr ::std::uintptr_t kRva_HideAllMonsterNpc = 0xED337A0u;
    static constexpr ::std::uintptr_t kRva_HideAllNormalNpcAI = 0xED338F0u;
    static constexpr ::std::uintptr_t kRva_EnableAllMonsterNpcAI = 0xED33A40u;
    static constexpr ::std::uintptr_t kRva_RefreshPhantom = 0xED33B90u;
    static constexpr ::std::uintptr_t kRva_ActivePhantom = 0xED343C0u;
    static constexpr ::std::uintptr_t kRva_DebugActivePhantom = 0xED34750u;
    static constexpr ::std::uintptr_t kRva_DoActivePhantom = 0xED34AD0u;
    static constexpr ::std::uintptr_t kRva_GetFarmElementEntity = 0xED34DE0u;
    static constexpr ::std::uintptr_t kRva_GetFarmElementEntityID = 0xED35080u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED35150u;
    static constexpr ::std::uintptr_t kRva_WarningPowerfulEnemy = 0xED351B0u;
    static constexpr ::std::uintptr_t kRva_ClearWarningPowerfulEnemyCD = 0xED352C0u;
    static constexpr ::std::uintptr_t kRva_GetNPCNear = 0xED35310u;
    static constexpr ::std::uintptr_t kRva_get_IsWaningCD = 0xED35690u;
    static constexpr ::std::uintptr_t kRva_m_SetupDefaultIdleState = 0xED356A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupGroupedAnimatorSpeedRatio = 0xED35A50u;
    static constexpr ::std::uintptr_t kRva_m_SetupDefaultBlendShapeConfig = 0xED35C20u;
    static constexpr ::std::uintptr_t kRva_m_SetupBoneEmotionName = 0xED35D90u;
    static constexpr ::std::uintptr_t kRva_m_SetupAtlasFaceEmotion = 0xED35E50u;
    static constexpr ::std::uintptr_t kRva_SetHideNewNPCByVisibleReason = 0xED360D0u;
    static constexpr ::std::uintptr_t kRva_SetHideNewMonsterByVisibleReason = 0xED361F0u;
    static constexpr ::std::uintptr_t kRva_m_PostCreateNPCForVisibleReasonHide = 0xED36310u;
    static constexpr ::std::uintptr_t kRva_m_PostCreateNPCForPerformanceHide = 0xED365B0u;
    static constexpr ::std::uintptr_t kRva_m_SetupInitialHiddenNodeList = 0xED36820u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelEntityDisposed = 0xED36980u;
    static constexpr ::std::uintptr_t kRva_get_PhantomEntities = 0xED342E0u;
    static constexpr ::std::uintptr_t kRva_set_PhantomEntities = 0xED36A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCManager_TypeDefinitionIndex = 63199u;
#pragma pack(push, 1)
class NPCManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::NPCManager__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::NPCManager__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::NPCManager__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::GameCore::CharacterVisibleReason>* m_HideNewNPCVisibleReason; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_HideNpcs; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* m_NPCDictionary; // 0x20
    ::Il2CppList<::RPG::GameCore::CharacterVisibleReason>* m_HideNewMonsterVisibleReason; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapNpcDef*>* m_PhantomEntities; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_NotHideNpcs; // 0x38
    ::RPG::GameCore::HoyoTag* m_HideWithoutHoyoTag; // 0x40
    ::Il2CppList<::System::String*>* m_EffectUniqueName; // 0x48
    ::RPG::GameCore::GameWorld* m_OwnerWorldRef; // 0x50
    ::System::Int32 m_HideAllNPCAIBitset; // 0x58
    ::RPG::GameCore::ColliderEnableReason m_HideAllColliderReason; // 0x5C
    ::System::Single m_MonsterWarningCD; // 0x60
    ::System::Boolean m_IsHideAllNPC; // 0x64
    ::System::Boolean m_HideNPCTriggerEffect; // 0x65
    ::System::Boolean m_HideAllCollider; // 0x66
    ::RPG::GameCore::CharacterVisibleReason m_HideAllNPCReason; // 0x67
    ::System::Boolean m_UnloadArt; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED2F890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateNPC = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MapNpcDef*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateNPC { static constexpr ::std::uintptr_t rva = 0xED2FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNPC"; using Fn = Fn_CreateNPC; };
    ::RPG::GameCore::GameEntity* CreateNPC(::RPG::Client::MapNpcDef* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_CREATENPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MapNpcDef*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_CREATENPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateStillNPC = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateStillNPC { static constexpr ::std::uintptr_t rva = 0xED300F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateStillNPC"; using Fn = Fn_m_CreateStillNPC; };
    ::RPG::GameCore::GameEntity* m_CreateStillNPC(::RPG::Client::MapNpcDef* a1, ::RPG::GameCore::NPCDataRow* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_CREATESTILLNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MapNpcDef*, ::RPG::GameCore::NPCDataRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_CREATESTILLNPC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateNPCMonster = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MapNpcDef*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateNPCMonster { static constexpr ::std::uintptr_t rva = 0xED30390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNPCMonster"; using Fn = Fn_CreateNPCMonster; };
    ::RPG::GameCore::GameEntity* CreateNPCMonster(::RPG::Client::MapNpcDef* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_CREATENPCMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::Client::MapNpcDef*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_CREATENPCMONSTER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyNPC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DestroyNPC { static constexpr ::std::uintptr_t rva = 0xED30730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyNPC"; using Fn = Fn_DestroyNPC; };
    ::System::Void DestroyNPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_DESTROYNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_DESTROYNPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyNPC_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DestroyNPC_2 { static constexpr ::std::uintptr_t rva = 0xED30B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyNPC"; using Fn = Fn_DestroyNPC_2; };
    ::System::Void DestroyNPC_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_DESTROYNPC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_DESTROYNPC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEntityByNpcID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityByNpcID { static constexpr ::std::uintptr_t rva = 0xED30D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityByNpcID"; using Fn = Fn_GetEntityByNpcID; };
    ::RPG::GameCore::GameEntity* GetEntityByNpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETENTITYBYNPCID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETENTITYBYNPCID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNpcByNpcID = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNpcByNpcID { static constexpr ::std::uintptr_t rva = 0xED30E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcByNpcID"; using Fn = Fn_GetNpcByNpcID; };
    ::RPG::GameCore::GameEntity* GetNpcByNpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETNPCBYNPCID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETNPCBYNPCID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNpcByNpcID_2 = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNpcByNpcID_2 { static constexpr ::std::uintptr_t rva = 0xED31000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcByNpcID"; using Fn = Fn_GetNpcByNpcID_2; };
    ::RPG::GameCore::GameEntity* GetNpcByNpcID_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETNPCBYNPCID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETNPCBYNPCID_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAllNpcs = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNpcs { static constexpr ::std::uintptr_t rva = 0xED31220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNpcs"; using Fn = Fn_GetAllNpcs; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* GetAllNpcs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETALLNPCS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETALLNPCS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNormalNpc = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNormalNpc { static constexpr ::std::uintptr_t rva = 0xED31260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNormalNpc"; using Fn = Fn_GetAllNormalNpc; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GetAllNormalNpc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETALLNORMALNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETALLNORMALNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllMonsterNpc = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMonsterNpc { static constexpr ::std::uintptr_t rva = 0xED31420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMonsterNpc"; using Fn = Fn_GetAllMonsterNpc; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GetAllMonsterNpc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETALLMONSTERNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETALLMONSTERNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HideAllNpcOnlyVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideAllNpcOnlyVisible { static constexpr ::std::uintptr_t rva = 0xED315E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllNpcOnlyVisible"; using Fn = Fn_HideAllNpcOnlyVisible; };
    ::System::Void HideAllNpcOnlyVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_HIDEALLNPCONLYVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_HIDEALLNPCONLYVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideAllNpc = ::System::Void (*)(void*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::HoyoTag*, ::Il2CppList<::Il2CppObject*>*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideAllNpc { static constexpr ::std::uintptr_t rva = 0xED318D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllNpc"; using Fn = Fn_HideAllNpc; };
    ::System::Void HideAllNpc(::RPG::GameCore::CharacterVisibleReason a1, ::System::Int32 a2, ::RPG::GameCore::EntityTypeMask a3, ::RPG::GameCore::HoyoTag* a4, ::Il2CppList<::Il2CppObject*>* a5, ::System::Boolean a6, ::RPG::GameCore::ColliderEnableReason a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_HIDEALLNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::HoyoTag*, ::Il2CppList<::Il2CppObject*>*, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_HIDEALLNPC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ShowAllNpc = ::System::Void (*)(void*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_ShowAllNpc { static constexpr ::std::uintptr_t rva = 0xED32890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAllNpc"; using Fn = Fn_ShowAllNpc; };
    ::System::Void ShowAllNpc(::RPG::GameCore::CharacterVisibleReason a1, ::System::Int32 a2, ::System::Boolean a3, ::RPG::GameCore::ColliderEnableReason a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SHOWALLNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SHOWALLNPC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_OnNpcMonsterCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNpcMonsterCreate { static constexpr ::std::uintptr_t rva = 0xED32DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNpcMonsterCreate"; using Fn = Fn_m_OnNpcMonsterCreate; };
    ::System::Void m_OnNpcMonsterCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_ONNPCMONSTERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_ONNPCMONSTERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowNpc = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_m_ShowNpc { static constexpr ::std::uintptr_t rva = 0xED32C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowNpc"; using Fn = Fn_m_ShowNpc; };
    ::System::Void m_ShowNpc(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::CharacterVisibleReason a2, ::System::Int32 a3, ::System::Boolean a4, ::RPG::GameCore::ColliderEnableReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SHOWNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SHOWNPC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_HideNpc = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*);
    struct Hook_m_HideNpc { static constexpr ::std::uintptr_t rva = 0xED32220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideNpc"; using Fn = Fn_m_HideNpc; };
    ::System::Void m_HideNpc(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::CharacterVisibleReason a2, ::System::Int32 a3, ::System::Boolean a4, ::RPG::GameCore::ColliderEnableReason a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_HIDENPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterVisibleReason, ::System::Int32, ::System::Boolean, ::RPG::GameCore::ColliderEnableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_HIDENPC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_TriggerEffectOnHideNpc = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_TriggerEffectOnHideNpc { static constexpr ::std::uintptr_t rva = 0xED323B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerEffectOnHideNpc"; using Fn = Fn_m_TriggerEffectOnHideNpc; };
    ::System::Void m_TriggerEffectOnHideNpc(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_TRIGGEREFFECTONHIDENPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_TRIGGEREFFECTONHIDENPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHideNPCEffectConfig = ::RPG::GameCore::MapRotationEntityEffectConfig* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_GetHideNPCEffectConfig { static constexpr ::std::uintptr_t rva = 0xED33230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHideNPCEffectConfig"; using Fn = Fn_m_GetHideNPCEffectConfig; };
    ::RPG::GameCore::MapRotationEntityEffectConfig* m_GetHideNPCEffectConfig(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETHIDENPCEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MapRotationEntityEffectConfig* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETHIDENPCEFFECTCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerHideNPCEffect = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TriggerHideNPCEffect { static constexpr ::std::uintptr_t rva = 0xED333B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerHideNPCEffect"; using Fn = Fn_m_TriggerHideNPCEffect; };
    ::System::Void m_TriggerHideNPCEffect(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::String* a4, ::UnityEngine::Transform* a5, ::RPG::GameCore::GameEntity* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_TRIGGERHIDENPCEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::String*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_TRIGGERHIDENPCEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HideAllNormalNpc = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_HideAllNormalNpc { static constexpr ::std::uintptr_t rva = 0xED33650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllNormalNpc"; using Fn = Fn_HideAllNormalNpc; };
    ::System::Void HideAllNormalNpc(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_HIDEALLNORMALNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_HIDEALLNORMALNPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideAllMonsterNpc = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_HideAllMonsterNpc { static constexpr ::std::uintptr_t rva = 0xED337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllMonsterNpc"; using Fn = Fn_HideAllMonsterNpc; };
    ::System::Void HideAllMonsterNpc(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_HIDEALLMONSTERNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_HIDEALLMONSTERNPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideAllNormalNpcAI = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideAllNormalNpcAI { static constexpr ::std::uintptr_t rva = 0xED338F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllNormalNpcAI"; using Fn = Fn_HideAllNormalNpcAI; };
    ::System::Void HideAllNormalNpcAI(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_HIDEALLNORMALNPCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_HIDEALLNORMALNPCAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableAllMonsterNpcAI = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableAllMonsterNpcAI { static constexpr ::std::uintptr_t rva = 0xED33A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAllMonsterNpcAI"; using Fn = Fn_EnableAllMonsterNpcAI; };
    ::System::Void EnableAllMonsterNpcAI(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_ENABLEALLMONSTERNPCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_ENABLEALLMONSTERNPCAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshPhantom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPhantom { static constexpr ::std::uintptr_t rva = 0xED33B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPhantom"; using Fn = Fn_RefreshPhantom; };
    ::System::Boolean RefreshPhantom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_REFRESHPHANTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_REFRESHPHANTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivePhantom = ::System::Void (*)(void*, ::RPG::Client::StartFarmPhantomData*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ActivePhantom { static constexpr ::std::uintptr_t rva = 0xED343C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivePhantom"; using Fn = Fn_ActivePhantom; };
    ::System::Void ActivePhantom(::RPG::Client::StartFarmPhantomData* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_ACTIVEPHANTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StartFarmPhantomData*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_ACTIVEPHANTOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DebugActivePhantom = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DebugActivePhantom { static constexpr ::std::uintptr_t rva = 0xED34750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugActivePhantom"; using Fn = Fn_DebugActivePhantom; };
    ::System::UInt32 DebugActivePhantom(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_DEBUGACTIVEPHANTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_DEBUGACTIVEPHANTOM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoActivePhantom = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DoActivePhantom { static constexpr ::std::uintptr_t rva = 0xED34AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoActivePhantom"; using Fn = Fn_DoActivePhantom; };
    ::System::Void DoActivePhantom(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_DOACTIVEPHANTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_DOACTIVEPHANTOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFarmElementEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmElementEntity { static constexpr ::std::uintptr_t rva = 0xED34DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmElementEntity"; using Fn = Fn_GetFarmElementEntity; };
    ::RPG::GameCore::GameEntity* GetFarmElementEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETFARMELEMENTENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETFARMELEMENTENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmElementEntityID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmElementEntityID { static constexpr ::std::uintptr_t rva = 0xED35080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmElementEntityID"; using Fn = Fn_GetFarmElementEntityID; };
    ::System::UInt32 GetFarmElementEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETFARMELEMENTENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETFARMELEMENTENTITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED35150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WarningPowerfulEnemy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WarningPowerfulEnemy { static constexpr ::std::uintptr_t rva = 0xED351B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WarningPowerfulEnemy"; using Fn = Fn_WarningPowerfulEnemy; };
    ::System::Void WarningPowerfulEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_WARNINGPOWERFULENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_WARNINGPOWERFULENEMY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearWarningPowerfulEnemyCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWarningPowerfulEnemyCD { static constexpr ::std::uintptr_t rva = 0xED352C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWarningPowerfulEnemyCD"; using Fn = Fn_ClearWarningPowerfulEnemyCD; };
    ::System::Void ClearWarningPowerfulEnemyCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_CLEARWARNINGPOWERFULENEMYCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_CLEARWARNINGPOWERFULENEMYCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNPCNear = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_GetNPCNear { static constexpr ::std::uintptr_t rva = 0xED35310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCNear"; using Fn = Fn_GetNPCNear; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GetNPCNear(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GETNPCNEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GETNPCNEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsWaningCD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaningCD { static constexpr ::std::uintptr_t rva = 0xED35690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaningCD"; using Fn = Fn_get_IsWaningCD; };
    ::System::Boolean get_IsWaningCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GET_ISWANINGCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GET_ISWANINGCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupDefaultIdleState = ::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_m_SetupDefaultIdleState { static constexpr ::std::uintptr_t rva = 0xED356A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDefaultIdleState"; using Fn = Fn_m_SetupDefaultIdleState; };
    ::System::Void m_SetupDefaultIdleState(::RPG::GameCore::NPCComponent* a1, ::RPG::GameCore::AdventureCharacterController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETUPDEFAULTIDLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETUPDEFAULTIDLESTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupGroupedAnimatorSpeedRatio = ::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_m_SetupGroupedAnimatorSpeedRatio { static constexpr ::std::uintptr_t rva = 0xED35A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGroupedAnimatorSpeedRatio"; using Fn = Fn_m_SetupGroupedAnimatorSpeedRatio; };
    ::System::Void m_SetupGroupedAnimatorSpeedRatio(::RPG::GameCore::NPCComponent* a1, ::RPG::GameCore::AdventureCharacterController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETUPGROUPEDANIMATORSPEEDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETUPGROUPEDANIMATORSPEEDRATIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupDefaultBlendShapeConfig = ::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_m_SetupDefaultBlendShapeConfig { static constexpr ::std::uintptr_t rva = 0xED35C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDefaultBlendShapeConfig"; using Fn = Fn_m_SetupDefaultBlendShapeConfig; };
    ::System::Void m_SetupDefaultBlendShapeConfig(::RPG::GameCore::NPCComponent* a1, ::RPG::GameCore::AdventureCharacterController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETUPDEFAULTBLENDSHAPECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETUPDEFAULTBLENDSHAPECONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupBoneEmotionName = ::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetupBoneEmotionName { static constexpr ::std::uintptr_t rva = 0xED35D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBoneEmotionName"; using Fn = Fn_m_SetupBoneEmotionName; };
    ::System::Void m_SetupBoneEmotionName(::RPG::GameCore::NPCComponent* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETUPBONEEMOTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETUPBONEEMOTIONNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupAtlasFaceEmotion = ::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterDataComponent*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SetupAtlasFaceEmotion { static constexpr ::std::uintptr_t rva = 0xED35E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupAtlasFaceEmotion"; using Fn = Fn_m_SetupAtlasFaceEmotion; };
    ::System::Void m_SetupAtlasFaceEmotion(::RPG::GameCore::NPCComponent* a1, ::RPG::GameCore::AdventureCharacterDataComponent* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETUPATLASFACEEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCComponent*, ::RPG::GameCore::AdventureCharacterDataComponent*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETUPATLASFACEEMOTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetHideNewNPCByVisibleReason = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_SetHideNewNPCByVisibleReason { static constexpr ::std::uintptr_t rva = 0xED360D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHideNewNPCByVisibleReason"; using Fn = Fn_SetHideNewNPCByVisibleReason; };
    ::System::Void SetHideNewNPCByVisibleReason(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETHIDENEWNPCBYVISIBLEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETHIDENEWNPCBYVISIBLEREASON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetHideNewMonsterByVisibleReason = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_SetHideNewMonsterByVisibleReason { static constexpr ::std::uintptr_t rva = 0xED361F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHideNewMonsterByVisibleReason"; using Fn = Fn_SetHideNewMonsterByVisibleReason; };
    ::System::Void SetHideNewMonsterByVisibleReason(::System::Boolean a1, ::RPG::GameCore::CharacterVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETHIDENEWMONSTERBYVISIBLEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETHIDENEWMONSTERBYVISIBLEREASON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PostCreateNPCForVisibleReasonHide = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_PostCreateNPCForVisibleReasonHide { static constexpr ::std::uintptr_t rva = 0xED36310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostCreateNPCForVisibleReasonHide"; using Fn = Fn_m_PostCreateNPCForVisibleReasonHide; };
    ::System::Void m_PostCreateNPCForVisibleReasonHide(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_POSTCREATENPCFORVISIBLEREASONHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_POSTCREATENPCFORVISIBLEREASONHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostCreateNPCForPerformanceHide = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_PostCreateNPCForPerformanceHide { static constexpr ::std::uintptr_t rva = 0xED365B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostCreateNPCForPerformanceHide"; using Fn = Fn_m_PostCreateNPCForPerformanceHide; };
    ::System::Void m_PostCreateNPCForPerformanceHide(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_POSTCREATENPCFORPERFORMANCEHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_POSTCREATENPCFORPERFORMANCEHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupInitialHiddenNodeList = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_SetupInitialHiddenNodeList { static constexpr ::std::uintptr_t rva = 0xED36820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupInitialHiddenNodeList"; using Fn = Fn_m_SetupInitialHiddenNodeList; };
    ::System::Void m_SetupInitialHiddenNodeList(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SETUPINITIALHIDDENNODELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SETUPINITIALHIDDENNODELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLevelEntityDisposed = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelEntityDisposed { static constexpr ::std::uintptr_t rva = 0xED36980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelEntityDisposed"; using Fn = Fn_m_OnLevelEntityDisposed; };
    ::System::Void m_OnLevelEntityDisposed(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_ONLEVELENTITYDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_ONLEVELENTITYDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhantomEntities = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapNpcDef*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhantomEntities { static constexpr ::std::uintptr_t rva = 0xED342E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhantomEntities"; using Fn = Fn_get_PhantomEntities; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapNpcDef*>* get_PhantomEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_GET_PHANTOMENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapNpcDef*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_GET_PHANTOMENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhantomEntities = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapNpcDef*>*, const ::MethodInfo*);
    struct Hook_set_PhantomEntities { static constexpr ::std::uintptr_t rva = 0xED36A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhantomEntities"; using Fn = Fn_set_PhantomEntities; };
    ::System::Void set_PhantomEntities(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapNpcDef*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCMANAGER_SET_PHANTOMENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapNpcDef*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCMANAGER_SET_PHANTOMENTITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCManager) == 0x70, "NPCManager size mismatch");
static_assert(offsetof(NPCManager, m_HideNewNPCVisibleReason) == 0x10, "NPCManager.m_HideNewNPCVisibleReason offset mismatch");
static_assert(offsetof(NPCManager, m_HideNpcs) == 0x18, "NPCManager.m_HideNpcs offset mismatch");
static_assert(offsetof(NPCManager, m_NPCDictionary) == 0x20, "NPCManager.m_NPCDictionary offset mismatch");
static_assert(offsetof(NPCManager, m_HideNewMonsterVisibleReason) == 0x28, "NPCManager.m_HideNewMonsterVisibleReason offset mismatch");
static_assert(offsetof(NPCManager, m_PhantomEntities) == 0x30, "NPCManager.m_PhantomEntities offset mismatch");
static_assert(offsetof(NPCManager, m_NotHideNpcs) == 0x38, "NPCManager.m_NotHideNpcs offset mismatch");
static_assert(offsetof(NPCManager, m_HideWithoutHoyoTag) == 0x40, "NPCManager.m_HideWithoutHoyoTag offset mismatch");
static_assert(offsetof(NPCManager, m_EffectUniqueName) == 0x48, "NPCManager.m_EffectUniqueName offset mismatch");
static_assert(offsetof(NPCManager, m_OwnerWorldRef) == 0x50, "NPCManager.m_OwnerWorldRef offset mismatch");
static_assert(offsetof(NPCManager, m_HideAllNPCAIBitset) == 0x58, "NPCManager.m_HideAllNPCAIBitset offset mismatch");
static_assert(offsetof(NPCManager, m_HideAllColliderReason) == 0x5C, "NPCManager.m_HideAllColliderReason offset mismatch");
static_assert(offsetof(NPCManager, m_MonsterWarningCD) == 0x60, "NPCManager.m_MonsterWarningCD offset mismatch");
static_assert(offsetof(NPCManager, m_IsHideAllNPC) == 0x64, "NPCManager.m_IsHideAllNPC offset mismatch");
static_assert(offsetof(NPCManager, m_HideNPCTriggerEffect) == 0x65, "NPCManager.m_HideNPCTriggerEffect offset mismatch");
static_assert(offsetof(NPCManager, m_HideAllCollider) == 0x66, "NPCManager.m_HideAllCollider offset mismatch");
static_assert(offsetof(NPCManager, m_HideAllNPCReason) == 0x67, "NPCManager.m_HideAllNPCReason offset mismatch");
static_assert(offsetof(NPCManager, m_UnloadArt) == 0x68, "NPCManager.m_UnloadArt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
