#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAnimStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimStateLogicType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ENTITYINSPECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE1531E0)
#define RPG_CLIENT_ENTITYINSPECTOR_DIE_OFFSET UNITYSDK_OFFSET(0xE1518D0)
#define RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLESHOW_OFFSET UNITYSDK_OFFSET(0xE151990)
#define RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLEHIDE_OFFSET UNITYSDK_OFFSET(0xE151A10)
#define RPG_CLIENT_ENTITYINSPECTOR_INIT_OFFSET UNITYSDK_OFFSET(0xE151A90)
#define RPG_CLIENT_ENTITYINSPECTOR_START_OFFSET UNITYSDK_OFFSET(0xE151C90)
#define RPG_CLIENT_ENTITYINSPECTOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xE151CE0)
#define RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xE1521C0)
#define RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xE1522F0)
#define RPG_CLIENT_ENTITYINSPECTOR_LHIHIABCBJA_OFFSET UNITYSDK_OFFSET(0xE151F70)
#define RPG_CLIENT_ENTITYINSPECTOR_NMHPHMNFGOM_OFFSET UNITYSDK_OFFSET(0xE152070)
#define RPG_CLIENT_ENTITYINSPECTOR_BIGDIIGPHCO_OFFSET UNITYSDK_OFFSET(0xE152400)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_OWNERENTITYREF_OFFSET UNITYSDK_OFFSET(0xE1524E0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_MODELROOTPREFAB_OFFSET UNITYSDK_OFFSET(0xE1524F0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_MODELARTPREFAB_OFFSET UNITYSDK_OFFSET(0xE152640)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xE152780)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xE152790)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xE1527A0)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xE1527B0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_MONSTERBASEID_OFFSET UNITYSDK_OFFSET(0xE1527C0)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_MONSTERBASEID_OFFSET UNITYSDK_OFFSET(0xE1527D0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ISAVATAR_OFFSET UNITYSDK_OFFSET(0xE1527E0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xE152840)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_CAMPID_OFFSET UNITYSDK_OFFSET(0xE1528A0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_STATEALIVE_OFFSET UNITYSDK_OFFSET(0xE152900)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE152960)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_SERVERENTITYID_OFFSET UNITYSDK_OFFSET(0xE1529C0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE152A20)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPENTITYID_OFFSET UNITYSDK_OFFSET(0xE152A80)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ISSTORYMODE_OFFSET UNITYSDK_OFFSET(0xE152AE0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ACTIONDELAY_OFFSET UNITYSDK_OFFSET(0xE152B40)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_UNITACTIONDELAY_OFFSET UNITYSDK_OFFSET(0xE152C00)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_TURNSPEED_OFFSET UNITYSDK_OFFSET(0xE152CC0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_LOCKEDFACETARGET_OFFSET UNITYSDK_OFFSET(0xE152D60)
#define RPG_CLIENT_ENTITYINSPECTOR_JNMOHFNAAFL_OFFSET UNITYSDK_OFFSET(0xE152EA0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0xE152F00)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_COMPONENTS_OFFSET UNITYSDK_OFFSET(0xE1530E0)
#define RPG_CLIENT_ENTITYINSPECTOR_GET_ABILITYSHOW_OFFSET UNITYSDK_OFFSET(0xE153130)
#define RPG_CLIENT_ENTITYINSPECTOR_SET_ABILITYSHOW_OFFSET UNITYSDK_OFFSET(0xE153190)

namespace RPG::Client {
namespace offsets {
struct EntityInspector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71567u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldPos = 0x18u;
    static constexpr ::std::size_t kField_AdventureStateType = 0x24u;
    static constexpr ::std::size_t kField_TartGetGameObjectForDistance = 0x28u;
    static constexpr ::std::size_t kField_DistanceToTartgetGameObject = 0x30u;
    static constexpr ::std::size_t kField_AnimLogicState = 0x34u;
    static constexpr ::std::size_t kField_AnimatorStateName = 0x38u;
    static constexpr ::std::size_t kField_m_CharacterID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EnhancedID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MonsterBaseID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_DebugTimeScale = 0x4Cu;
    static constexpr ::std::size_t kField_KHIJJOIKKAH = 0x50u;
    static constexpr ::std::size_t kField_HOEGAPJBABG = 0x58u;
    static constexpr ::std::size_t kField_CILFIKGMPDG = 0x60u;
    static constexpr ::std::size_t kField_CBBCNOIONLG = 0x68u;
    static constexpr ::std::size_t kField_JLCIHOAMJBL = 0x70u;
    static constexpr ::std::size_t kField_HGLNAFFAIIM = 0x78u;
    static constexpr ::std::size_t kField_OFKHHNHDMFE = 0x80u;
    static constexpr ::std::size_t kField_FNHDJHOBPAK = 0x88u;
    static constexpr ::std::size_t kField_ONOKAJIHCBO = 0x90u;
    static constexpr ::std::size_t kField_PGAAKPCFANB = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1531E0u;
    static constexpr ::std::uintptr_t kRva_Die = 0xE1518D0u;
    static constexpr ::std::uintptr_t kRva_VisibleToggleShow = 0xE151990u;
    static constexpr ::std::uintptr_t kRva_VisibleToggleHide = 0xE151A10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE151A90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE151C90u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE151CE0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xE1521C0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xE1522F0u;
    static constexpr ::std::uintptr_t kRva_LHIHIABCBJA = 0xE151F70u;
    static constexpr ::std::uintptr_t kRva_NMHPHMNFGOM = 0xE152070u;
    static constexpr ::std::uintptr_t kRva_BIGDIIGPHCO = 0xE152400u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntityRef = 0xE1524E0u;
    static constexpr ::std::uintptr_t kRva_get_ModelRootPrefab = 0xE1524F0u;
    static constexpr ::std::uintptr_t kRva_get_ModelArtPrefab = 0xE152640u;
    static constexpr ::std::uintptr_t kRva_get_CharacterID = 0xE152780u;
    static constexpr ::std::uintptr_t kRva_set_CharacterID = 0xE152790u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedID = 0xE1527A0u;
    static constexpr ::std::uintptr_t kRva_set_EnhancedID = 0xE1527B0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterBaseID = 0xE1527C0u;
    static constexpr ::std::uintptr_t kRva_set_MonsterBaseID = 0xE1527D0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvatar = 0xE1527E0u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xE152840u;
    static constexpr ::std::uintptr_t kRva_get_CampID = 0xE1528A0u;
    static constexpr ::std::uintptr_t kRva_get_StateAlive = 0xE152900u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xE152960u;
    static constexpr ::std::uintptr_t kRva_get_ServerEntityID = 0xE1529C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE152A20u;
    static constexpr ::std::uintptr_t kRva_get_GroupEntityID = 0xE152A80u;
    static constexpr ::std::uintptr_t kRva_get_IsStoryMode = 0xE152AE0u;
    static constexpr ::std::uintptr_t kRva_get_ActionDelay = 0xE152B40u;
    static constexpr ::std::uintptr_t kRva_get_UnitActionDelay = 0xE152C00u;
    static constexpr ::std::uintptr_t kRva_get_TurnSpeed = 0xE152CC0u;
    static constexpr ::std::uintptr_t kRva_get_LockedFaceTarget = 0xE152D60u;
    static constexpr ::std::uintptr_t kRva_JNMOHFNAAFL = 0xE152EA0u;
    static constexpr ::std::uintptr_t kRva_get_Components = 0xE152F00u;
    static constexpr ::std::uintptr_t kRva_set_Components = 0xE1530E0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityShow = 0xE153130u;
    static constexpr ::std::uintptr_t kRva_set_AbilityShow = 0xE153190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityInspector_TypeDefinitionIndex = 71567u;
#pragma pack(push, 1)
class EntityInspector : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 WorldPos; // 0x18
    ::RPG::GameCore::AdventureAnimStateType AdventureStateType; // 0x24
    ::UnityEngine::GameObject* TartGetGameObjectForDistance; // 0x28
    ::System::Single DistanceToTartgetGameObject; // 0x30
    ::RPG::GameCore::AnimStateLogicType AnimLogicState; // 0x34
    ::System::String* AnimatorStateName; // 0x38
    ::System::UInt32 m_CharacterID_k_u_BackingField; // 0x40
    ::System::UInt32 m_EnhancedID_k_u_BackingField; // 0x44
    ::System::UInt32 m_MonsterBaseID_k_u_BackingField; // 0x48
    ::System::Single DebugTimeScale; // 0x4C
    ::System::Boolean KHIJJOIKKAH; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::GameEntity* HOEGAPJBABG; // 0x58
    ::RPG::GameCore::TransformComponent* CILFIKGMPDG; // 0x60
    ::RPG::GameCore::CharacterDataComponent* CBBCNOIONLG; // 0x68
    ::CFFPEAALCPH* JLCIHOAMJBL; // 0x70
    ::RPG::GameCore::TurnBasedAbilityComponent* HGLNAFFAIIM; // 0x78
    ::RPG::GameCore::AdventureCharacterController* OFKHHNHDMFE; // 0x80
    ::RPG::GameCore::PlayerLockTargetComponent* FNHDJHOBPAK; // 0x88
    ::Il2CppList<::RPG::GameCore::GameComponentBase*>* ONOKAJIHCBO; // 0x90
    ::System::Int32 PGAAKPCFANB; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1531E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Die = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Die { static constexpr ::std::uintptr_t rva = 0xE1518D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Die"; using Fn = Fn_Die; };
    ::System::Void Die(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_DIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_DIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VisibleToggleShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VisibleToggleShow { static constexpr ::std::uintptr_t rva = 0xE151990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisibleToggleShow"; using Fn = Fn_VisibleToggleShow; };
    ::System::Void VisibleToggleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLESHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VisibleToggleHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VisibleToggleHide { static constexpr ::std::uintptr_t rva = 0xE151A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisibleToggleHide"; using Fn = Fn_VisibleToggleHide; };
    ::System::Void VisibleToggleHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLEHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_VISIBLETOGGLEHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE151A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE151C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE151CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xE1521C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xE1522F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHIHIABCBJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHIHIABCBJA { static constexpr ::std::uintptr_t rva = 0xE151F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIHIABCBJA"; using Fn = Fn_LHIHIABCBJA; };
    ::System::Void LHIHIABCBJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_LHIHIABCBJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_LHIHIABCBJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMHPHMNFGOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMHPHMNFGOM { static constexpr ::std::uintptr_t rva = 0xE152070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMHPHMNFGOM"; using Fn = Fn_NMHPHMNFGOM; };
    ::System::Void NMHPHMNFGOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_NMHPHMNFGOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_NMHPHMNFGOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIGDIIGPHCO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BIGDIIGPHCO { static constexpr ::std::uintptr_t rva = 0xE152400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGDIIGPHCO"; using Fn = Fn_BIGDIIGPHCO; };
    ::System::Void BIGDIIGPHCO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_BIGDIIGPHCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_BIGDIIGPHCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerEntityRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntityRef { static constexpr ::std::uintptr_t rva = 0xE1524E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerEntityRef"; using Fn = Fn_get_OwnerEntityRef; };
    ::RPG::GameCore::GameEntity* get_OwnerEntityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_OWNERENTITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_OWNERENTITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelRootPrefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelRootPrefab { static constexpr ::std::uintptr_t rva = 0xE1524F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelRootPrefab"; using Fn = Fn_get_ModelRootPrefab; };
    ::UnityEngine::GameObject* get_ModelRootPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_MODELROOTPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_MODELROOTPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelArtPrefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelArtPrefab { static constexpr ::std::uintptr_t rva = 0xE152640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelArtPrefab"; using Fn = Fn_get_ModelArtPrefab; };
    ::UnityEngine::GameObject* get_ModelArtPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_MODELARTPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_MODELARTPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterID { static constexpr ::std::uintptr_t rva = 0xE152780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterID"; using Fn = Fn_get_CharacterID; };
    ::System::UInt32 get_CharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_CHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_CHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CharacterID { static constexpr ::std::uintptr_t rva = 0xE152790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterID"; using Fn = Fn_set_CharacterID; };
    ::System::Void set_CharacterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_SET_CHARACTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_SET_CHARACTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedID { static constexpr ::std::uintptr_t rva = 0xE1527A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedID"; using Fn = Fn_get_EnhancedID; };
    ::System::UInt32 get_EnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhancedID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnhancedID { static constexpr ::std::uintptr_t rva = 0xE1527B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhancedID"; using Fn = Fn_set_EnhancedID; };
    ::System::Void set_EnhancedID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_SET_ENHANCEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_SET_ENHANCEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterBaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterBaseID { static constexpr ::std::uintptr_t rva = 0xE1527C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterBaseID"; using Fn = Fn_get_MonsterBaseID; };
    ::System::UInt32 get_MonsterBaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_MONSTERBASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_MONSTERBASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterBaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MonsterBaseID { static constexpr ::std::uintptr_t rva = 0xE1527D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterBaseID"; using Fn = Fn_set_MonsterBaseID; };
    ::System::Void set_MonsterBaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_SET_MONSTERBASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_SET_MONSTERBASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvatar { static constexpr ::std::uintptr_t rva = 0xE1527E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvatar"; using Fn = Fn_get_IsAvatar; };
    ::System::Boolean get_IsAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_ISAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_ISAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xE152840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::GameCore::TeamType get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_TEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CampID = ::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampID { static constexpr ::std::uintptr_t rva = 0xE1528A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampID"; using Fn = Fn_get_CampID; };
    ::RPG::GameCore::CampType get_CampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_CAMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CampType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_CAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateAlive = ::RPG::GameCore::AliveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateAlive { static constexpr ::std::uintptr_t rva = 0xE152900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateAlive"; using Fn = Fn_get_StateAlive; };
    ::RPG::GameCore::AliveState get_StateAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_STATEALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AliveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_STATEALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xE152960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::UInt32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerEntityID { static constexpr ::std::uintptr_t rva = 0xE1529C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerEntityID"; using Fn = Fn_get_ServerEntityID; };
    ::System::UInt32 get_ServerEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_SERVERENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_SERVERENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE152A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupEntityID { static constexpr ::std::uintptr_t rva = 0xE152A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupEntityID"; using Fn = Fn_get_GroupEntityID; };
    ::System::UInt32 get_GroupEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_GROUPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStoryMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStoryMode { static constexpr ::std::uintptr_t rva = 0xE152AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStoryMode"; using Fn = Fn_get_IsStoryMode; };
    ::System::Boolean get_IsStoryMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_ISSTORYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_ISSTORYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionDelay { static constexpr ::std::uintptr_t rva = 0xE152B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionDelay"; using Fn = Fn_get_ActionDelay; };
    ::System::Single get_ActionDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_ACTIONDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_ACTIONDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitActionDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitActionDelay { static constexpr ::std::uintptr_t rva = 0xE152C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitActionDelay"; using Fn = Fn_get_UnitActionDelay; };
    ::System::Single get_UnitActionDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_UNITACTIONDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_UNITACTIONDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnSpeed { static constexpr ::std::uintptr_t rva = 0xE152CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnSpeed"; using Fn = Fn_get_TurnSpeed; };
    ::System::Single get_TurnSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_TURNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_TURNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedFaceTarget = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedFaceTarget { static constexpr ::std::uintptr_t rva = 0xE152D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedFaceTarget"; using Fn = Fn_get_LockedFaceTarget; };
    ::UnityEngine::GameObject* get_LockedFaceTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_LOCKEDFACETARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_LOCKEDFACETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMOHFNAAFL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNMOHFNAAFL { static constexpr ::std::uintptr_t rva = 0xE152EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMOHFNAAFL"; using Fn = Fn_JNMOHFNAAFL; };
    ::System::Boolean JNMOHFNAAFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_JNMOHFNAAFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_JNMOHFNAAFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Components = ::Il2CppList<::RPG::GameCore::GameComponentBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Components { static constexpr ::std::uintptr_t rva = 0xE152F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Components"; using Fn = Fn_get_Components; };
    ::Il2CppList<::RPG::GameCore::GameComponentBase*>* get_Components(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_COMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameComponentBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_COMPONENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Components = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameComponentBase*>*, const ::MethodInfo*);
    struct Hook_set_Components { static constexpr ::std::uintptr_t rva = 0xE1530E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Components"; using Fn = Fn_set_Components; };
    ::System::Void set_Components(::Il2CppList<::RPG::GameCore::GameComponentBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_SET_COMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameComponentBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_SET_COMPONENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityShow = ::RPG::GameCore::GameComponentBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityShow { static constexpr ::std::uintptr_t rva = 0xE153130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityShow"; using Fn = Fn_get_AbilityShow; };
    ::RPG::GameCore::GameComponentBase* get_AbilityShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_GET_ABILITYSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameComponentBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_GET_ABILITYSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityShow = ::System::Void (*)(void*, ::RPG::GameCore::GameComponentBase*, const ::MethodInfo*);
    struct Hook_set_AbilityShow { static constexpr ::std::uintptr_t rva = 0xE153190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityShow"; using Fn = Fn_set_AbilityShow; };
    ::System::Void set_AbilityShow(::RPG::GameCore::GameComponentBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYINSPECTOR_SET_ABILITYSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameComponentBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYINSPECTOR_SET_ABILITYSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityInspector) == 0xA0, "EntityInspector size mismatch");
static_assert(offsetof(EntityInspector, WorldPos) == 0x18, "EntityInspector.WorldPos offset mismatch");
static_assert(offsetof(EntityInspector, AdventureStateType) == 0x24, "EntityInspector.AdventureStateType offset mismatch");
static_assert(offsetof(EntityInspector, TartGetGameObjectForDistance) == 0x28, "EntityInspector.TartGetGameObjectForDistance offset mismatch");
static_assert(offsetof(EntityInspector, DistanceToTartgetGameObject) == 0x30, "EntityInspector.DistanceToTartgetGameObject offset mismatch");
static_assert(offsetof(EntityInspector, AnimLogicState) == 0x34, "EntityInspector.AnimLogicState offset mismatch");
static_assert(offsetof(EntityInspector, AnimatorStateName) == 0x38, "EntityInspector.AnimatorStateName offset mismatch");
static_assert(offsetof(EntityInspector, m_CharacterID_k_u_BackingField) == 0x40, "EntityInspector.m_CharacterID_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityInspector, m_EnhancedID_k_u_BackingField) == 0x44, "EntityInspector.m_EnhancedID_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityInspector, m_MonsterBaseID_k_u_BackingField) == 0x48, "EntityInspector.m_MonsterBaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityInspector, DebugTimeScale) == 0x4C, "EntityInspector.DebugTimeScale offset mismatch");
static_assert(offsetof(EntityInspector, KHIJJOIKKAH) == 0x50, "EntityInspector.KHIJJOIKKAH offset mismatch");
static_assert(offsetof(EntityInspector, HOEGAPJBABG) == 0x58, "EntityInspector.HOEGAPJBABG offset mismatch");
static_assert(offsetof(EntityInspector, CILFIKGMPDG) == 0x60, "EntityInspector.CILFIKGMPDG offset mismatch");
static_assert(offsetof(EntityInspector, CBBCNOIONLG) == 0x68, "EntityInspector.CBBCNOIONLG offset mismatch");
static_assert(offsetof(EntityInspector, JLCIHOAMJBL) == 0x70, "EntityInspector.JLCIHOAMJBL offset mismatch");
static_assert(offsetof(EntityInspector, HGLNAFFAIIM) == 0x78, "EntityInspector.HGLNAFFAIIM offset mismatch");
static_assert(offsetof(EntityInspector, OFKHHNHDMFE) == 0x80, "EntityInspector.OFKHHNHDMFE offset mismatch");
static_assert(offsetof(EntityInspector, FNHDJHOBPAK) == 0x88, "EntityInspector.FNHDJHOBPAK offset mismatch");
static_assert(offsetof(EntityInspector, ONOKAJIHCBO) == 0x90, "EntityInspector.ONOKAJIHCBO offset mismatch");
static_assert(offsetof(EntityInspector, PGAAKPCFANB) == 0x98, "EntityInspector.PGAAKPCFANB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
