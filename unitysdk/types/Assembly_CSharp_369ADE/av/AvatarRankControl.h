#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarRankControl__ShowAvatarType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AVATARRANKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD960760)
#define RPG_CLIENT_AVATARRANKCONTROL_SETDLCRANKACTIVE_OFFSET UNITYSDK_OFFSET(0xD95F350)
#define RPG_CLIENT_AVATARRANKCONTROL_SETDLCRANKTEXTURE_OFFSET UNITYSDK_OFFSET(0xD95F3D0)
#define RPG_CLIENT_AVATARRANKCONTROL_SETRANKTEXTURES_OFFSET UNITYSDK_OFFSET(0xD95F5B0)
#define RPG_CLIENT_AVATARRANKCONTROL_RELEASETEXTUREASSET_OFFSET UNITYSDK_OFFSET(0xD95F790)
#define RPG_CLIENT_AVATARRANKCONTROL_RELEASEEXRANKTEXTURE_OFFSET UNITYSDK_OFFSET(0xD95F550)
#define RPG_CLIENT_AVATARRANKCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD95F9D0)
#define RPG_CLIENT_AVATARRANKCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD95FA20)
#define RPG_CLIENT_AVATARRANKCONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD95FB80)

namespace RPG::Client {
namespace offsets {
struct AvatarRankControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74232u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waveUpdate = 0x18u;
    static constexpr ::std::size_t kField_waveCurve = 0x20u;
    static constexpr ::std::size_t kField_waveAmplititude = 0x28u;
    static constexpr ::std::size_t kField_waveSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_avatarRankGlasses = 0x30u;
    static constexpr ::std::size_t kField_avatarRankLights = 0x38u;
    static constexpr ::std::size_t kField_dlcGlass = 0x40u;
    static constexpr ::std::size_t kField_dlcGlassActiveMaterial = 0x48u;
    static constexpr ::std::size_t kField_dlcGlassInactiveMaterial = 0x50u;
    static constexpr ::std::size_t kField_moveTragets = 0x58u;
    static constexpr ::std::size_t kField_diffuseTint = 0x60u;
    static constexpr ::std::size_t kField_specularColor = 0x70u;
    static constexpr ::std::size_t kField_lightColor = 0x80u;
    static constexpr ::std::size_t kField_originPositions = 0x90u;
    static constexpr ::std::size_t kField_showHideAvatar = 0x98u;
    static constexpr ::std::size_t kField_enterAvatarRank = 0x99u;
    static constexpr ::std::size_t kField_unlockGlass = 0x9Au;
    static constexpr ::std::size_t kField_unlockRankSix = 0x9Bu;
    static constexpr ::std::size_t kField_showAvatar = 0x9Cu;
    static constexpr ::std::size_t kField_hideAvatar = 0x9Du;
    static constexpr ::std::size_t kField_moveGalss = 0x9Eu;
    static constexpr ::std::size_t kField_showAvatarType = 0xA0u;
    static constexpr ::std::size_t kField_dissolveCenterStart = 0xA8u;
    static constexpr ::std::size_t kField_dissolveCenterEnd = 0xB0u;
    static constexpr ::std::size_t kField_dissolveDir = 0xB8u;
    static constexpr ::std::size_t kField_traverseProgress = 0xC0u;
    static constexpr ::std::size_t kField_ditherValue = 0xC4u;
    static constexpr ::std::size_t kField_moveTargetRatio = 0xC8u;
    static constexpr ::std::size_t kField_glassMoveCurve = 0xD0u;
    static constexpr ::std::size_t kField_glassMoveDuration = 0xD8u;
    static constexpr ::std::size_t kField_showAvatarDuration = 0xDCu;
    static constexpr ::std::size_t kField_avatarToShow = 0xE0u;
    static constexpr ::std::size_t kField_glassToUnlock = 0xE8u;
    static constexpr ::std::size_t kField_m_AvatarRankTextures = 0xF0u;
    static constexpr ::std::size_t kField_m_AvatarExRankTexture = 0xF8u;
    static constexpr ::std::size_t kField_effectObjectNames = 0x100u;
    static constexpr ::std::size_t kField_glassObjectNames = 0x108u;
    static constexpr ::std::size_t kField_effectTransforms = 0x110u;
    static constexpr ::std::size_t kField_glassTransforms = 0x118u;
    static constexpr ::std::size_t kField_firstTime = 0x120u;
    static constexpr ::std::size_t kField_m_AvatarTexID = 0x124u;
    static constexpr ::std::size_t kField_m_LightDirID = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD960760u;
    static constexpr ::std::uintptr_t kRva_SetDLCRankActive = 0xD95F350u;
    static constexpr ::std::uintptr_t kRva_SetDLCRankTexture = 0xD95F3D0u;
    static constexpr ::std::uintptr_t kRva_SetRankTextures = 0xD95F5B0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTextureAsset = 0xD95F790u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseExRankTexture = 0xD95F550u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD95F9D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD95FA20u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD95FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRankControl_TypeDefinitionIndex = 74232u;
#pragma pack(push, 1)
class AvatarRankControl : public ::UnityEngine::MonoBehaviour {
public:
    using ShowAvatarType = ::RPG::Client::AvatarRankControl__ShowAvatarType;
    ::System::Boolean waveUpdate; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::AnimationCurve* waveCurve; // 0x20
    ::System::Single waveAmplititude; // 0x28
    ::System::Single waveSpeed; // 0x2C
    ::Il2CppArray<::UnityEngine::Renderer*>* avatarRankGlasses; // 0x30
    ::Il2CppArray<::UnityEngine::Transform*>* avatarRankLights; // 0x38
    ::UnityEngine::Renderer* dlcGlass; // 0x40
    ::UnityEngine::Material* dlcGlassActiveMaterial; // 0x48
    ::UnityEngine::Material* dlcGlassInactiveMaterial; // 0x50
    ::Il2CppArray<::UnityEngine::Transform*>* moveTragets; // 0x58
    ::UnityEngine::Color diffuseTint; // 0x60
    ::UnityEngine::Color specularColor; // 0x70
    ::UnityEngine::Color lightColor; // 0x80
    ::Il2CppArray<::UnityEngine::Vector3>* originPositions; // 0x90
    ::System::Boolean showHideAvatar; // 0x98
    ::System::Boolean enterAvatarRank; // 0x99
    ::System::Boolean unlockGlass; // 0x9A
    ::System::Boolean unlockRankSix; // 0x9B
    ::System::Boolean showAvatar; // 0x9C
    ::System::Boolean hideAvatar; // 0x9D
    ::System::Boolean moveGalss; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::RPG::Client::AvatarRankControl__ShowAvatarType showAvatarType; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::Transform* dissolveCenterStart; // 0xA8
    ::UnityEngine::Transform* dissolveCenterEnd; // 0xB0
    ::UnityEngine::Transform* dissolveDir; // 0xB8
    ::System::Single traverseProgress; // 0xC0
    ::System::Single ditherValue; // 0xC4
    ::System::Single moveTargetRatio; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::AnimationCurve* glassMoveCurve; // 0xD0
    ::System::Single glassMoveDuration; // 0xD8
    ::System::Single showAvatarDuration; // 0xDC
    ::UnityEngine::GameObject* avatarToShow; // 0xE0
    ::UnityEngine::Renderer* glassToUnlock; // 0xE8
    ::Il2CppArray<::UnityEngine::Texture*>* m_AvatarRankTextures; // 0xF0
    ::UnityEngine::Texture* m_AvatarExRankTexture; // 0xF8
    ::Il2CppArray<::System::String*>* effectObjectNames; // 0x100
    ::Il2CppArray<::System::String*>* glassObjectNames; // 0x108
    ::Il2CppArray<::UnityEngine::Transform*>* effectTransforms; // 0x110
    ::Il2CppArray<::UnityEngine::Transform*>* glassTransforms; // 0x118
    ::System::Boolean firstTime; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Int32 m_AvatarTexID; // 0x124
    ::System::Int32 m_LightDirID; // 0x128
    ::std::uint8_t _tail_pad_0x12C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD960760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDLCRankActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDLCRankActive { static constexpr ::std::uintptr_t rva = 0xD95F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDLCRankActive"; using Fn = Fn_SetDLCRankActive; };
    ::System::Void SetDLCRankActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_SETDLCRANKACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_SETDLCRANKACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDLCRankTexture = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDLCRankTexture { static constexpr ::std::uintptr_t rva = 0xD95F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDLCRankTexture"; using Fn = Fn_SetDLCRankTexture; };
    ::System::Void SetDLCRankTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_SETDLCRANKTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_SETDLCRANKTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRankTextures = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_SetRankTextures { static constexpr ::std::uintptr_t rva = 0xD95F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRankTextures"; using Fn = Fn_SetRankTextures; };
    ::System::Void SetRankTextures(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_SETRANKTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_SETRANKTEXTURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseTextureAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTextureAsset { static constexpr ::std::uintptr_t rva = 0xD95F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTextureAsset"; using Fn = Fn_m_ReleaseTextureAsset; };
    ::System::Void m_ReleaseTextureAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_RELEASETEXTUREASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_RELEASETEXTUREASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseExRankTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseExRankTexture { static constexpr ::std::uintptr_t rva = 0xD95F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseExRankTexture"; using Fn = Fn_m_ReleaseExRankTexture; };
    ::System::Void m_ReleaseExRankTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_RELEASEEXRANKTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_RELEASEEXRANKTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD95F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD95FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD95FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARRANKCONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARRANKCONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRankControl) == 0x130, "AvatarRankControl size mismatch");
static_assert(offsetof(AvatarRankControl, waveUpdate) == 0x18, "AvatarRankControl.waveUpdate offset mismatch");
static_assert(offsetof(AvatarRankControl, waveCurve) == 0x20, "AvatarRankControl.waveCurve offset mismatch");
static_assert(offsetof(AvatarRankControl, waveAmplititude) == 0x28, "AvatarRankControl.waveAmplititude offset mismatch");
static_assert(offsetof(AvatarRankControl, waveSpeed) == 0x2C, "AvatarRankControl.waveSpeed offset mismatch");
static_assert(offsetof(AvatarRankControl, avatarRankGlasses) == 0x30, "AvatarRankControl.avatarRankGlasses offset mismatch");
static_assert(offsetof(AvatarRankControl, avatarRankLights) == 0x38, "AvatarRankControl.avatarRankLights offset mismatch");
static_assert(offsetof(AvatarRankControl, dlcGlass) == 0x40, "AvatarRankControl.dlcGlass offset mismatch");
static_assert(offsetof(AvatarRankControl, dlcGlassActiveMaterial) == 0x48, "AvatarRankControl.dlcGlassActiveMaterial offset mismatch");
static_assert(offsetof(AvatarRankControl, dlcGlassInactiveMaterial) == 0x50, "AvatarRankControl.dlcGlassInactiveMaterial offset mismatch");
static_assert(offsetof(AvatarRankControl, moveTragets) == 0x58, "AvatarRankControl.moveTragets offset mismatch");
static_assert(offsetof(AvatarRankControl, diffuseTint) == 0x60, "AvatarRankControl.diffuseTint offset mismatch");
static_assert(offsetof(AvatarRankControl, specularColor) == 0x70, "AvatarRankControl.specularColor offset mismatch");
static_assert(offsetof(AvatarRankControl, lightColor) == 0x80, "AvatarRankControl.lightColor offset mismatch");
static_assert(offsetof(AvatarRankControl, originPositions) == 0x90, "AvatarRankControl.originPositions offset mismatch");
static_assert(offsetof(AvatarRankControl, showHideAvatar) == 0x98, "AvatarRankControl.showHideAvatar offset mismatch");
static_assert(offsetof(AvatarRankControl, enterAvatarRank) == 0x99, "AvatarRankControl.enterAvatarRank offset mismatch");
static_assert(offsetof(AvatarRankControl, unlockGlass) == 0x9A, "AvatarRankControl.unlockGlass offset mismatch");
static_assert(offsetof(AvatarRankControl, unlockRankSix) == 0x9B, "AvatarRankControl.unlockRankSix offset mismatch");
static_assert(offsetof(AvatarRankControl, showAvatar) == 0x9C, "AvatarRankControl.showAvatar offset mismatch");
static_assert(offsetof(AvatarRankControl, hideAvatar) == 0x9D, "AvatarRankControl.hideAvatar offset mismatch");
static_assert(offsetof(AvatarRankControl, moveGalss) == 0x9E, "AvatarRankControl.moveGalss offset mismatch");
static_assert(offsetof(AvatarRankControl, showAvatarType) == 0xA0, "AvatarRankControl.showAvatarType offset mismatch");
static_assert(offsetof(AvatarRankControl, dissolveCenterStart) == 0xA8, "AvatarRankControl.dissolveCenterStart offset mismatch");
static_assert(offsetof(AvatarRankControl, dissolveCenterEnd) == 0xB0, "AvatarRankControl.dissolveCenterEnd offset mismatch");
static_assert(offsetof(AvatarRankControl, dissolveDir) == 0xB8, "AvatarRankControl.dissolveDir offset mismatch");
static_assert(offsetof(AvatarRankControl, traverseProgress) == 0xC0, "AvatarRankControl.traverseProgress offset mismatch");
static_assert(offsetof(AvatarRankControl, ditherValue) == 0xC4, "AvatarRankControl.ditherValue offset mismatch");
static_assert(offsetof(AvatarRankControl, moveTargetRatio) == 0xC8, "AvatarRankControl.moveTargetRatio offset mismatch");
static_assert(offsetof(AvatarRankControl, glassMoveCurve) == 0xD0, "AvatarRankControl.glassMoveCurve offset mismatch");
static_assert(offsetof(AvatarRankControl, glassMoveDuration) == 0xD8, "AvatarRankControl.glassMoveDuration offset mismatch");
static_assert(offsetof(AvatarRankControl, showAvatarDuration) == 0xDC, "AvatarRankControl.showAvatarDuration offset mismatch");
static_assert(offsetof(AvatarRankControl, avatarToShow) == 0xE0, "AvatarRankControl.avatarToShow offset mismatch");
static_assert(offsetof(AvatarRankControl, glassToUnlock) == 0xE8, "AvatarRankControl.glassToUnlock offset mismatch");
static_assert(offsetof(AvatarRankControl, m_AvatarRankTextures) == 0xF0, "AvatarRankControl.m_AvatarRankTextures offset mismatch");
static_assert(offsetof(AvatarRankControl, m_AvatarExRankTexture) == 0xF8, "AvatarRankControl.m_AvatarExRankTexture offset mismatch");
static_assert(offsetof(AvatarRankControl, effectObjectNames) == 0x100, "AvatarRankControl.effectObjectNames offset mismatch");
static_assert(offsetof(AvatarRankControl, glassObjectNames) == 0x108, "AvatarRankControl.glassObjectNames offset mismatch");
static_assert(offsetof(AvatarRankControl, effectTransforms) == 0x110, "AvatarRankControl.effectTransforms offset mismatch");
static_assert(offsetof(AvatarRankControl, glassTransforms) == 0x118, "AvatarRankControl.glassTransforms offset mismatch");
static_assert(offsetof(AvatarRankControl, firstTime) == 0x120, "AvatarRankControl.firstTime offset mismatch");
static_assert(offsetof(AvatarRankControl, m_AvatarTexID) == 0x124, "AvatarRankControl.m_AvatarTexID offset mismatch");
static_assert(offsetof(AvatarRankControl, m_LightDirID) == 0x128, "AvatarRankControl.m_LightDirID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
