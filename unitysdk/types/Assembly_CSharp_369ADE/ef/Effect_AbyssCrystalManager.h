#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_AbyssCrystalManager__SelectedState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE071E60)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_GET_ISALTERNATEMODE_OFFSET UNITYSDK_OFFSET(0xE06FD30)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_START_OFFSET UNITYSDK_OFFSET(0xE06FD40)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE070020)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SETAUREOLEANI_OFFSET UNITYSDK_OFFSET(0xE070800)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_UNLOCKCRYSTAL_OFFSET UNITYSDK_OFFSET(0xE0716A0)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SWITCHCRYSTALMODE_OFFSET UNITYSDK_OFFSET(0xE0717A0)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITSETCRYSTALMAT_OFFSET UNITYSDK_OFFSET(0xE0719C0)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITSETCRYSTALSHINESCRIPT_OFFSET UNITYSDK_OFFSET(0xE071B80)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITCRYSTALMAT_OFFSET UNITYSDK_OFFSET(0xE06FD90)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_GETCRYSTALANIFROMNODE_OFFSET UNITYSDK_OFFSET(0xE071500)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SETCRYSTALCENTERWEIGHT_OFFSET UNITYSDK_OFFSET(0xE070070)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_ANIMATIONPLAY_OFFSET UNITYSDK_OFFSET(0xE071CF0)
#define RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE071DF0)

namespace RPG::Client {
namespace offsets {
struct Effect_AbyssCrystalManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73603u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraTransform = 0x18u;
    static constexpr ::std::size_t kField_SelectNode = 0x20u;
    static constexpr ::std::size_t kField_SelectState = 0x28u;
    static constexpr ::std::size_t kField_SelectPrefab = 0x30u;
    static constexpr ::std::size_t kField_SpecialMode = 0x38u;
    static constexpr ::std::size_t kField_CrystalList = 0x40u;
    static constexpr ::std::size_t kField_CrystalCenterWeightCurve = 0x48u;
    static constexpr ::std::size_t kField_ScreenUnilateralLength = 0x50u;
    static constexpr ::std::size_t kField_DampTime = 0x54u;
    static constexpr ::std::size_t kField_ScreenMoveDir = 0x58u;
    static constexpr ::std::size_t kField_CustomLightDic = 0x64u;
    static constexpr ::std::size_t kField_CustomTranslucentDic = 0x70u;
    static constexpr ::std::size_t kField_CustomLightRimDic = 0x7Cu;
    static constexpr ::std::size_t kField_AnimatorPreview = 0x88u;
    static constexpr ::std::size_t kField_AlternateCrystal = 0x90u;
    static constexpr ::std::size_t kField_AlternateCrystalIndex = 0x98u;
    static constexpr ::std::size_t kField_DefaultCrystalRoot = 0xA0u;
    static constexpr ::std::size_t kField_AlternateCrystalRoot = 0xA8u;
    static constexpr ::std::size_t kField__isAlternateMode = 0xB0u;
    static constexpr ::std::size_t kField__alternateMat = 0xB8u;
    static constexpr ::std::size_t kField_crystalWorldPos = 0xC0u;
    static constexpr ::std::size_t kField__aureoleRootTrans = 0xD0u;
    static constexpr ::std::size_t kField__preSelectedState = 0xD8u;
    static constexpr ::std::size_t kField__preSelectedNode = 0xE0u;
    static constexpr ::std::size_t kField__aureoleRootAni = 0xE8u;
    static constexpr ::std::size_t kField__crystalRootAni = 0xF0u;
    static constexpr ::std::size_t kField__crystalEnable = 0xF8u;
    static constexpr ::std::size_t kField_camVec = 0xFCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE071E60u;
    static constexpr ::std::uintptr_t kRva_get_IsAlternateMode = 0xE06FD30u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE06FD40u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE070020u;
    static constexpr ::std::uintptr_t kRva_SetAureoleAni = 0xE070800u;
    static constexpr ::std::uintptr_t kRva_UnlockCrystal = 0xE0716A0u;
    static constexpr ::std::uintptr_t kRva_SwitchCrystalMode = 0xE0717A0u;
    static constexpr ::std::uintptr_t kRva_InitSetCrystalMat = 0xE0719C0u;
    static constexpr ::std::uintptr_t kRva_InitSetCrystalShineScript = 0xE071B80u;
    static constexpr ::std::uintptr_t kRva_InitCrystalMat = 0xE06FD90u;
    static constexpr ::std::uintptr_t kRva_GetCrystalAniFromNode = 0xE071500u;
    static constexpr ::std::uintptr_t kRva_SetCrystalCenterWeight = 0xE070070u;
    static constexpr ::std::uintptr_t kRva_AnimationPlay = 0xE071CF0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE071DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_AbyssCrystalManager_TypeDefinitionIndex = 73603u;
#pragma pack(push, 1)
class Effect_AbyssCrystalManager : public ::UnityEngine::MonoBehaviour {
public:
    using CrystalTransformStruct = ::RPG::Client::Effect_AbyssCrystalManager__CrystalTransformStruct;
    using SelectedState = ::RPG::Client::Effect_AbyssCrystalManager__SelectedState;
    ::UnityEngine::Transform* CameraTransform; // 0x18
    ::UnityEngine::Transform* SelectNode; // 0x20
    ::RPG::Client::Effect_AbyssCrystalManager__SelectedState SelectState; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::GameObject* SelectPrefab; // 0x30
    ::System::Boolean SpecialMode; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppList<::RPG::Client::Effect_AbyssCrystalManager__CrystalTransformStruct*>* CrystalList; // 0x40
    ::UnityEngine::AnimationCurve* CrystalCenterWeightCurve; // 0x48
    ::System::Single ScreenUnilateralLength; // 0x50
    ::System::Single DampTime; // 0x54
    ::UnityEngine::Vector3 ScreenMoveDir; // 0x58
    ::UnityEngine::Vector3 CustomLightDic; // 0x64
    ::UnityEngine::Vector3 CustomTranslucentDic; // 0x70
    ::UnityEngine::Vector3 CustomLightRimDic; // 0x7C
    ::System::Boolean AnimatorPreview; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::RPG::Client::Effect_AbyssCrystalManager__CrystalTransformStruct* AlternateCrystal; // 0x90
    ::System::Int32 AlternateCrystalIndex; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::UnityEngine::GameObject* DefaultCrystalRoot; // 0xA0
    ::UnityEngine::GameObject* AlternateCrystalRoot; // 0xA8
    ::System::Boolean _isAlternateMode; // 0xB0
    ::std::uint8_t _pad_0xB1[0x7];
    ::UnityEngine::Material* _alternateMat; // 0xB8
    ::UnityEngine::Vector3 crystalWorldPos; // 0xC0
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::Transform* _aureoleRootTrans; // 0xD0
    ::RPG::Client::Effect_AbyssCrystalManager__SelectedState _preSelectedState; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::UnityEngine::Transform* _preSelectedNode; // 0xE0
    ::UnityEngine::Animator* _aureoleRootAni; // 0xE8
    ::UnityEngine::Animator* _crystalRootAni; // 0xF0
    ::System::Boolean _crystalEnable; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::UnityEngine::Vector3 camVec; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE071E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlternateMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlternateMode { static constexpr ::std::uintptr_t rva = 0xE06FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlternateMode"; using Fn = Fn_get_IsAlternateMode; };
    ::System::Boolean get_IsAlternateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_GET_ISALTERNATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_GET_ISALTERNATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE06FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE070020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAureoleAni = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAureoleAni { static constexpr ::std::uintptr_t rva = 0xE070800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAureoleAni"; using Fn = Fn_SetAureoleAni; };
    ::System::Void SetAureoleAni(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SETAUREOLEANI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SETAUREOLEANI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnlockCrystal = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnlockCrystal { static constexpr ::std::uintptr_t rva = 0xE0716A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockCrystal"; using Fn = Fn_UnlockCrystal; };
    ::System::Void UnlockCrystal(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_UNLOCKCRYSTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_UNLOCKCRYSTAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SwitchCrystalMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchCrystalMode { static constexpr ::std::uintptr_t rva = 0xE0717A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchCrystalMode"; using Fn = Fn_SwitchCrystalMode; };
    ::System::Void SwitchCrystalMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SWITCHCRYSTALMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SWITCHCRYSTALMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitSetCrystalMat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSetCrystalMat { static constexpr ::std::uintptr_t rva = 0xE0719C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSetCrystalMat"; using Fn = Fn_InitSetCrystalMat; };
    ::System::Void InitSetCrystalMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITSETCRYSTALMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITSETCRYSTALMAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitSetCrystalShineScript = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitSetCrystalShineScript { static constexpr ::std::uintptr_t rva = 0xE071B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSetCrystalShineScript"; using Fn = Fn_InitSetCrystalShineScript; };
    ::System::Void InitSetCrystalShineScript(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITSETCRYSTALSHINESCRIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITSETCRYSTALSHINESCRIPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitCrystalMat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCrystalMat { static constexpr ::std::uintptr_t rva = 0xE06FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitCrystalMat"; using Fn = Fn_InitCrystalMat; };
    ::System::Void InitCrystalMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITCRYSTALMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_INITCRYSTALMAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCrystalAniFromNode = ::UnityEngine::Animator* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetCrystalAniFromNode { static constexpr ::std::uintptr_t rva = 0xE071500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCrystalAniFromNode"; using Fn = Fn_GetCrystalAniFromNode; };
    ::UnityEngine::Animator* GetCrystalAniFromNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_GETCRYSTALANIFROMNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_GETCRYSTALANIFROMNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCrystalCenterWeight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCrystalCenterWeight { static constexpr ::std::uintptr_t rva = 0xE070070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCrystalCenterWeight"; using Fn = Fn_SetCrystalCenterWeight; };
    ::System::Void SetCrystalCenterWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SETCRYSTALCENTERWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_SETCRYSTALCENTERWEIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AnimationPlay = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AnimationPlay { static constexpr ::std::uintptr_t rva = 0xE071CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnimationPlay"; using Fn = Fn_AnimationPlay; };
    ::System::Void AnimationPlay(::UnityEngine::Animator* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_ANIMATIONPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_ANIMATIONPLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE071DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_ABYSSCRYSTALMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_AbyssCrystalManager) == 0x108, "Effect_AbyssCrystalManager size mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, CameraTransform) == 0x18, "Effect_AbyssCrystalManager.CameraTransform offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, SelectNode) == 0x20, "Effect_AbyssCrystalManager.SelectNode offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, SelectState) == 0x28, "Effect_AbyssCrystalManager.SelectState offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, SelectPrefab) == 0x30, "Effect_AbyssCrystalManager.SelectPrefab offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, SpecialMode) == 0x38, "Effect_AbyssCrystalManager.SpecialMode offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, CrystalList) == 0x40, "Effect_AbyssCrystalManager.CrystalList offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, CrystalCenterWeightCurve) == 0x48, "Effect_AbyssCrystalManager.CrystalCenterWeightCurve offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, ScreenUnilateralLength) == 0x50, "Effect_AbyssCrystalManager.ScreenUnilateralLength offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, DampTime) == 0x54, "Effect_AbyssCrystalManager.DampTime offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, ScreenMoveDir) == 0x58, "Effect_AbyssCrystalManager.ScreenMoveDir offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, CustomLightDic) == 0x64, "Effect_AbyssCrystalManager.CustomLightDic offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, CustomTranslucentDic) == 0x70, "Effect_AbyssCrystalManager.CustomTranslucentDic offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, CustomLightRimDic) == 0x7C, "Effect_AbyssCrystalManager.CustomLightRimDic offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, AnimatorPreview) == 0x88, "Effect_AbyssCrystalManager.AnimatorPreview offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, AlternateCrystal) == 0x90, "Effect_AbyssCrystalManager.AlternateCrystal offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, AlternateCrystalIndex) == 0x98, "Effect_AbyssCrystalManager.AlternateCrystalIndex offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, DefaultCrystalRoot) == 0xA0, "Effect_AbyssCrystalManager.DefaultCrystalRoot offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, AlternateCrystalRoot) == 0xA8, "Effect_AbyssCrystalManager.AlternateCrystalRoot offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _isAlternateMode) == 0xB0, "Effect_AbyssCrystalManager._isAlternateMode offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _alternateMat) == 0xB8, "Effect_AbyssCrystalManager._alternateMat offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, crystalWorldPos) == 0xC0, "Effect_AbyssCrystalManager.crystalWorldPos offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _aureoleRootTrans) == 0xD0, "Effect_AbyssCrystalManager._aureoleRootTrans offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _preSelectedState) == 0xD8, "Effect_AbyssCrystalManager._preSelectedState offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _preSelectedNode) == 0xE0, "Effect_AbyssCrystalManager._preSelectedNode offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _aureoleRootAni) == 0xE8, "Effect_AbyssCrystalManager._aureoleRootAni offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _crystalRootAni) == 0xF0, "Effect_AbyssCrystalManager._crystalRootAni offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, _crystalEnable) == 0xF8, "Effect_AbyssCrystalManager._crystalEnable offset mismatch");
static_assert(offsetof(Effect_AbyssCrystalManager, camVec) == 0xFC, "Effect_AbyssCrystalManager.camVec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
