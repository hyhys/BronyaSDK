#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIMAPCUTSCENETWEEN_CTOR_OFFSET UNITYSDK_OFFSET(0xF834D30)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF8342C0)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF8344A0)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF8344E0)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_SETMAPCUTSCENE_OFFSET UNITYSDK_OFFSET(0xF834530)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_RESET_OFFSET UNITYSDK_OFFSET(0xF834310)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATE_OFFSET UNITYSDK_OFFSET(0xF834CE0)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATECOLORGRADINGPARAMS_OFFSET UNITYSDK_OFFSET(0xF834900)
#define RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATERADIALBLURPARAMS_OFFSET UNITYSDK_OFFSET(0xF834B00)

namespace RPG::Client {
namespace offsets {
struct UIMapCutSceneTween_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76432u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TweenDuration = 0x18u;
    static constexpr ::std::size_t kField_m_ColorGradingTweening = 0x1Cu;
    static constexpr ::std::size_t kField_m_ColorGradingTweenFactor = 0x20u;
    static constexpr ::std::size_t kField_m_LevelColorBegin = 0x24u;
    static constexpr ::std::size_t kField_m_LevelColorEnd = 0x34u;
    static constexpr ::std::size_t kField_m_RadialBlurTweening = 0x44u;
    static constexpr ::std::size_t kField_m_RadialBlurTweenFactor = 0x48u;
    static constexpr ::std::size_t kField_m_BlurRadiusBegin = 0x4Cu;
    static constexpr ::std::size_t kField_m_BlurRadiusEnd = 0x50u;
    static constexpr ::std::size_t kField_m_VolumeProxy = 0x58u;
    static constexpr ::std::size_t kField_OnCutSceneEnd = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF834D30u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF8342C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF8344A0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF8344E0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_SetMapCutScene = 0xF834530u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF834310u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF834CE0u;
    static constexpr ::std::uintptr_t kRva_UpdateColorGradingParams = 0xF834900u;
    static constexpr ::std::uintptr_t kRva_UpdateRadialBlurParams = 0xF834B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMapCutSceneTween_TypeDefinitionIndex = 76432u;
#pragma pack(push, 1)
class UIMapCutSceneTween : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_TweenDuration; // 0x18
    ::System::Boolean m_ColorGradingTweening; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single m_ColorGradingTweenFactor; // 0x20
    ::UnityEngine::Color m_LevelColorBegin; // 0x24
    ::UnityEngine::Color m_LevelColorEnd; // 0x34
    ::System::Boolean m_RadialBlurTweening; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single m_RadialBlurTweenFactor; // 0x48
    ::System::Single m_BlurRadiusBegin; // 0x4C
    ::System::Single m_BlurRadiusEnd; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Rendering::VolumeProxy* m_VolumeProxy; // 0x58
    ::UnityEngine::Events::UnityEvent* OnCutSceneEnd; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF834D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF8342C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF8344A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF8344E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetMapCutScene = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMapCutScene { static constexpr ::std::uintptr_t rva = 0xF834530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMapCutScene"; using Fn = Fn_SetMapCutScene; };
    ::System::Void SetMapCutScene(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_SETMAPCUTSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_SETMAPCUTSCENE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF834310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF834CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateColorGradingParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateColorGradingParams { static constexpr ::std::uintptr_t rva = 0xF834900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateColorGradingParams"; using Fn = Fn_UpdateColorGradingParams; };
    ::System::Void UpdateColorGradingParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATECOLORGRADINGPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATECOLORGRADINGPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRadialBlurParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRadialBlurParams { static constexpr ::std::uintptr_t rva = 0xF834B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRadialBlurParams"; using Fn = Fn_UpdateRadialBlurParams; };
    ::System::Void UpdateRadialBlurParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATERADIALBLURPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAPCUTSCENETWEEN_UPDATERADIALBLURPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMapCutSceneTween) == 0x68, "UIMapCutSceneTween size mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_TweenDuration) == 0x18, "UIMapCutSceneTween.m_TweenDuration offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_ColorGradingTweening) == 0x1C, "UIMapCutSceneTween.m_ColorGradingTweening offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_ColorGradingTweenFactor) == 0x20, "UIMapCutSceneTween.m_ColorGradingTweenFactor offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_LevelColorBegin) == 0x24, "UIMapCutSceneTween.m_LevelColorBegin offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_LevelColorEnd) == 0x34, "UIMapCutSceneTween.m_LevelColorEnd offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_RadialBlurTweening) == 0x44, "UIMapCutSceneTween.m_RadialBlurTweening offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_RadialBlurTweenFactor) == 0x48, "UIMapCutSceneTween.m_RadialBlurTweenFactor offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_BlurRadiusBegin) == 0x4C, "UIMapCutSceneTween.m_BlurRadiusBegin offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_BlurRadiusEnd) == 0x50, "UIMapCutSceneTween.m_BlurRadiusEnd offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, m_VolumeProxy) == 0x58, "UIMapCutSceneTween.m_VolumeProxy offset mismatch");
static_assert(offsetof(UIMapCutSceneTween, OnCutSceneEnd) == 0x60, "UIMapCutSceneTween.OnCutSceneEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
