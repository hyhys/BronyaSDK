#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEELHJGCGMF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF34E60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUP_OFFSET UNITYSDK_OFFSET(0xDF331C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPOFFSETS_OFFSET UNITYSDK_OFFSET(0xDF333B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYIDLE_OFFSET UNITYSDK_OFFSET(0xDF33470)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETCASTINGPOSE_OFFSET UNITYSDK_OFFSET(0xDF337E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETATTACKING_OFFSET UNITYSDK_OFFSET(0xDF33890)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xDF339A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_INITIALIZEKOOVERLAY_OFFSET UNITYSDK_OFFSET(0xDF34480)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETLOOKATATTACK_OFFSET UNITYSDK_OFFSET(0xDF34AB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYHITANIMATION_OFFSET UNITYSDK_OFFSET(0xDF34B40)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CLEAR_OFFSET UNITYSDK_OFFSET(0xDF33E80)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF34DA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CAPTUREPREVIEWCHILDREN_OFFSET UNITYSDK_OFFSET(0xDF33ED0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_HIDEPREVIEWCHILDREN_OFFSET UNITYSDK_OFFSET(0xDF33FC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETPREVIEWCHILDRENACTIVE_OFFSET UNITYSDK_OFFSET(0xDF34D00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPLOOKAT_OFFSET UNITYSDK_OFFSET(0xDF34190)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RELEASEKOOVERLAY_OFFSET UNITYSDK_OFFSET(0xDF34870)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RELEASEMODEL_OFFSET UNITYSDK_OFFSET(0xDF34010)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_APPLYOFFSET_OFFSET UNITYSDK_OFFSET(0xDF33500)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYANIMATORSTATE_OFFSET UNITYSDK_OFFSET(0xDF33710)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RESETTRIGGERS_OFFSET UNITYSDK_OFFSET(0xDF33640)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_GET_MODELINSTANCE_OFFSET UNITYSDK_OFFSET(0xDF34E10)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonBattleUI3DModelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86367u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_KOOverlay = 0x40u;
    static constexpr ::std::size_t kField_m_KOMaterialBlock = 0x48u;
    static constexpr ::std::size_t kField_m_KOInitialColor = 0x50u;
    static constexpr ::std::size_t kField_m_KOEffect = 0x60u;
    static constexpr ::std::size_t kField_m_KOOverlayParams = 0x68u;
    static constexpr ::std::size_t kField_m_ModelSlot = 0x78u;
    static constexpr ::std::size_t kField_m_PreviewChildren = 0x80u;
    static constexpr ::std::size_t kField_m_ModelInstance = 0x88u;
    static constexpr ::std::size_t kField_m_Animator = 0x90u;
    static constexpr ::std::size_t kField_m_Attacking = 0x98u;
    static constexpr ::std::size_t kField_m_LookAtIK = 0xA0u;
    static constexpr ::std::size_t kField_m_LookAtInitiallyEnabled = 0xA8u;
    static constexpr ::std::size_t kField_m_LookAtAttackTarget = 0xB0u;
    static constexpr ::std::size_t kField_m_LookAtIdleTarget = 0xB8u;
    static constexpr ::std::size_t kField_m_Side = 0xC0u;
    static constexpr ::std::size_t kField_m_IdleOffset = 0xC4u;
    static constexpr ::std::size_t kField_m_CastOffset = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF34E60u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xDF331C0u;
    static constexpr ::std::uintptr_t kRva_SetupOffsets = 0xDF333B0u;
    static constexpr ::std::uintptr_t kRva_PlayIdle = 0xDF33470u;
    static constexpr ::std::uintptr_t kRva_SetCastingPose = 0xDF337E0u;
    static constexpr ::std::uintptr_t kRva_SetAttacking = 0xDF33890u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xDF339A0u;
    static constexpr ::std::uintptr_t kRva_InitializeKOOverlay = 0xDF34480u;
    static constexpr ::std::uintptr_t kRva_SetLookAtAttack = 0xDF34AB0u;
    static constexpr ::std::uintptr_t kRva_PlayHitAnimation = 0xDF34B40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDF33E80u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDF34DA0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_CapturePreviewChildren = 0xDF33ED0u;
    static constexpr ::std::uintptr_t kRva_m_HidePreviewChildren = 0xDF33FC0u;
    static constexpr ::std::uintptr_t kRva_m_SetPreviewChildrenActive = 0xDF34D00u;
    static constexpr ::std::uintptr_t kRva_m_SetupLookAt = 0xDF34190u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseKOOverlay = 0xDF34870u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseModel = 0xDF34010u;
    static constexpr ::std::uintptr_t kRva_m_ApplyOffset = 0xDF33500u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnimatorState = 0xDF33710u;
    static constexpr ::std::uintptr_t kRva_m_ResetTriggers = 0xDF33640u;
    static constexpr ::std::uintptr_t kRva_get_ModelInstance = 0xDF34E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonBattleUI3DModelControl_TypeDefinitionIndex = 86367u;
#pragma pack(push, 1)
class DiceyDungeonBattleUI3DModelControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::MonoEffectPluginCharaOverlayMatBase* m_KOOverlay; // 0x40
    ::RPG::Client::MonoEffectPluginCharaMaterialBlock* m_KOMaterialBlock; // 0x48
    ::UnityEngine::Color m_KOInitialColor; // 0x50
    ::RPG::Client::MonoEffect* m_KOEffect; // 0x60
    ::RPG::Client::TriggerEffectParamsRef m_KOOverlayParams; // 0x68
    ::UnityEngine::Transform* m_ModelSlot; // 0x78
    ::Il2CppArray<::UnityEngine::GameObject*>* m_PreviewChildren; // 0x80
    ::UnityEngine::GameObject* m_ModelInstance; // 0x88
    ::UnityEngine::Animator* m_Animator; // 0x90
    ::System::Boolean m_Attacking; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::RPG::Client::LookAtIK* m_LookAtIK; // 0xA0
    ::System::Boolean m_LookAtInitiallyEnabled; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::UnityEngine::Transform* m_LookAtAttackTarget; // 0xB0
    ::UnityEngine::Transform* m_LookAtIdleTarget; // 0xB8
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_Side; // 0xC0
    ::EEELHJGCGMF m_IdleOffset; // 0xC4
    ::EEELHJGCGMF m_CastOffset; // 0xE8
    ::std::uint8_t _tail_pad_0x10C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF34E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xDF331C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Transform* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupOffsets = ::System::Void (*)(void*, ::EEELHJGCGMF, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_SetupOffsets { static constexpr ::std::uintptr_t rva = 0xDF333B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupOffsets"; using Fn = Fn_SetupOffsets; };
    ::System::Void SetupOffsets(::EEELHJGCGMF a1, ::EEELHJGCGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPOFFSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPOFFSETS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayIdle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayIdle { static constexpr ::std::uintptr_t rva = 0xDF33470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayIdle"; using Fn = Fn_PlayIdle; };
    ::System::Void PlayIdle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYIDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCastingPose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCastingPose { static constexpr ::std::uintptr_t rva = 0xDF337E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCastingPose"; using Fn = Fn_SetCastingPose; };
    ::System::Void SetCastingPose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETCASTINGPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETCASTINGPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAttacking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAttacking { static constexpr ::std::uintptr_t rva = 0xDF33890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttacking"; using Fn = Fn_SetAttacking; };
    ::System::Void SetAttacking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETATTACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETATTACKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadModel = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xDF339A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Boolean LoadModel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_LOADMODEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_LOADMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeKOOverlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeKOOverlay { static constexpr ::std::uintptr_t rva = 0xDF34480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeKOOverlay"; using Fn = Fn_InitializeKOOverlay; };
    ::System::Boolean InitializeKOOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_INITIALIZEKOOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_INITIALIZEKOOVERLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLookAtAttack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLookAtAttack { static constexpr ::std::uintptr_t rva = 0xDF34AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAtAttack"; using Fn = Fn_SetLookAtAttack; };
    ::System::Void SetLookAtAttack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETLOOKATATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETLOOKATATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayHitAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayHitAnimation { static constexpr ::std::uintptr_t rva = 0xDF34B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHitAnimation"; using Fn = Fn_PlayHitAnimation; };
    ::System::Void PlayHitAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYHITANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYHITANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDF33E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF34DA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_CapturePreviewChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CapturePreviewChildren { static constexpr ::std::uintptr_t rva = 0xDF33ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CapturePreviewChildren"; using Fn = Fn_m_CapturePreviewChildren; };
    ::System::Void m_CapturePreviewChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CAPTUREPREVIEWCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_CAPTUREPREVIEWCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HidePreviewChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HidePreviewChildren { static constexpr ::std::uintptr_t rva = 0xDF33FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HidePreviewChildren"; using Fn = Fn_m_HidePreviewChildren; };
    ::System::Void m_HidePreviewChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_HIDEPREVIEWCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_HIDEPREVIEWCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPreviewChildrenActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPreviewChildrenActive { static constexpr ::std::uintptr_t rva = 0xDF34D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPreviewChildrenActive"; using Fn = Fn_m_SetPreviewChildrenActive; };
    ::System::Void m_SetPreviewChildrenActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETPREVIEWCHILDRENACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETPREVIEWCHILDRENACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupLookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_SetupLookAt { static constexpr ::std::uintptr_t rva = 0xDF34190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLookAt"; using Fn = Fn_m_SetupLookAt; };
    ::System::Void m_SetupLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_SETUPLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseKOOverlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseKOOverlay { static constexpr ::std::uintptr_t rva = 0xDF34870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseKOOverlay"; using Fn = Fn_m_ReleaseKOOverlay; };
    ::System::Void m_ReleaseKOOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RELEASEKOOVERLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RELEASEKOOVERLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseModel { static constexpr ::std::uintptr_t rva = 0xDF34010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseModel"; using Fn = Fn_m_ReleaseModel; };
    ::System::Void m_ReleaseModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RELEASEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RELEASEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyOffset = ::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_m_ApplyOffset { static constexpr ::std::uintptr_t rva = 0xDF33500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyOffset"; using Fn = Fn_m_ApplyOffset; };
    ::System::Void m_ApplyOffset(::EEELHJGCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_APPLYOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_APPLYOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayAnimatorState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayAnimatorState { static constexpr ::std::uintptr_t rva = 0xDF33710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAnimatorState"; using Fn = Fn_m_PlayAnimatorState; };
    ::System::Void m_PlayAnimatorState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYANIMATORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_PLAYANIMATORSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetTriggers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetTriggers { static constexpr ::std::uintptr_t rva = 0xDF33640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetTriggers"; using Fn = Fn_m_ResetTriggers; };
    ::System::Void m_ResetTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RESETTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_RESETTRIGGERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelInstance = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelInstance { static constexpr ::std::uintptr_t rva = 0xDF34E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelInstance"; using Fn = Fn_get_ModelInstance; };
    ::UnityEngine::GameObject* get_ModelInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_GET_MODELINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DMODELCONTROL_GET_MODELINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonBattleUI3DModelControl) == 0x110, "DiceyDungeonBattleUI3DModelControl size mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_KOOverlay) == 0x40, "DiceyDungeonBattleUI3DModelControl.m_KOOverlay offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_KOMaterialBlock) == 0x48, "DiceyDungeonBattleUI3DModelControl.m_KOMaterialBlock offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_KOInitialColor) == 0x50, "DiceyDungeonBattleUI3DModelControl.m_KOInitialColor offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_KOEffect) == 0x60, "DiceyDungeonBattleUI3DModelControl.m_KOEffect offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_KOOverlayParams) == 0x68, "DiceyDungeonBattleUI3DModelControl.m_KOOverlayParams offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_ModelSlot) == 0x78, "DiceyDungeonBattleUI3DModelControl.m_ModelSlot offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_PreviewChildren) == 0x80, "DiceyDungeonBattleUI3DModelControl.m_PreviewChildren offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_ModelInstance) == 0x88, "DiceyDungeonBattleUI3DModelControl.m_ModelInstance offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_Animator) == 0x90, "DiceyDungeonBattleUI3DModelControl.m_Animator offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_Attacking) == 0x98, "DiceyDungeonBattleUI3DModelControl.m_Attacking offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_LookAtIK) == 0xA0, "DiceyDungeonBattleUI3DModelControl.m_LookAtIK offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_LookAtInitiallyEnabled) == 0xA8, "DiceyDungeonBattleUI3DModelControl.m_LookAtInitiallyEnabled offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_LookAtAttackTarget) == 0xB0, "DiceyDungeonBattleUI3DModelControl.m_LookAtAttackTarget offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_LookAtIdleTarget) == 0xB8, "DiceyDungeonBattleUI3DModelControl.m_LookAtIdleTarget offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_Side) == 0xC0, "DiceyDungeonBattleUI3DModelControl.m_Side offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_IdleOffset) == 0xC4, "DiceyDungeonBattleUI3DModelControl.m_IdleOffset offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DModelControl, m_CastOffset) == 0xE8, "DiceyDungeonBattleUI3DModelControl.m_CastOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
