#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIMeta__UIBlurMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__CoCMethod.h"
#include "unitysdk/types/RPG_CustomRP_903577/rp/RPGDepthOfField__DOFMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIMETA_CTOR_OFFSET UNITYSDK_OFFSET(0xF835F30)
#define RPG_CLIENT_UIMETA_GET_ENABLEBLURFULL_OFFSET UNITYSDK_OFFSET(0xF8350E0)
#define RPG_CLIENT_UIMETA_GET_ENABLEBLURPARTIAL_OFFSET UNITYSDK_OFFSET(0xF835130)
#define RPG_CLIENT_UIMETA_ADDBLURPARTIALAREA_OFFSET UNITYSDK_OFFSET(0xF835180)
#define RPG_CLIENT_UIMETA_REMOVEBLURPARTIALAREA_OFFSET UNITYSDK_OFFSET(0xF835420)
#define RPG_CLIENT_UIMETA_SETUPBLURPARTIALAREA_OFFSET UNITYSDK_OFFSET(0xF835750)
#define RPG_CLIENT_UIMETA_SWITCHBLURPARTIALAREALAYER_OFFSET UNITYSDK_OFFSET(0xF835950)
#define RPG_CLIENT_UIMETA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF835B30)
#define RPG_CLIENT_UIMETA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF835C00)
#define RPG_CLIENT_UIMETA_TRIGGERAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xF835CD0)
#define RPG_CLIENT_UIMETA_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF835E80)
#define RPG_CLIENT_UIMETA_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF835EC0)

namespace RPG::Client {
namespace offsets {
struct UIMeta_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76433u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlurPartialAreas = 0x18u;
    static constexpr ::std::size_t kField_BlurBackground = 0x20u;
    static constexpr ::std::size_t kField_BlurScale = 0x24u;
    static constexpr ::std::size_t kField_Brightness = 0x28u;
    static constexpr ::std::size_t kField_BlurPartialAlpha = 0x2Cu;
    static constexpr ::std::size_t kField_EnableVignette = 0x30u;
    static constexpr ::std::size_t kField_VignetteColor = 0x34u;
    static constexpr ::std::size_t kField_VignetteCenter = 0x44u;
    static constexpr ::std::size_t kField_VignetteIntensity = 0x4Cu;
    static constexpr ::std::size_t kField_VignetteSmoothness = 0x50u;
    static constexpr ::std::size_t kField_VignetteRounded = 0x54u;
    static constexpr ::std::size_t kField_EnableDOF = 0x55u;
    static constexpr ::std::size_t kField_CoCMethod = 0x58u;
    static constexpr ::std::size_t kField_DOFMethod = 0x5Cu;
    static constexpr ::std::size_t kField_FocusDistance = 0x60u;
    static constexpr ::std::size_t kField_fStop = 0x64u;
    static constexpr ::std::size_t kField_SensorWidth = 0x68u;
    static constexpr ::std::size_t kField_NearFocalRegion = 0x6Cu;
    static constexpr ::std::size_t kField_FarFocalRegion = 0x70u;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x74u;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x78u;
    static constexpr ::std::size_t kField_DisableMainCamera = 0x7Cu;
    static constexpr ::std::size_t kField_BlurFullDisableUI3DCamera = 0x7Du;
    static constexpr ::std::size_t kField_SetFilteringAudio = 0x7Eu;
    static constexpr ::std::size_t kField_AudioEventOnStart = 0x80u;
    static constexpr ::std::size_t kField_AudioEventOnExit = 0x88u;
    static constexpr ::std::size_t kField_BlurPartialAreasDirty = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF835F30u;
    static constexpr ::std::uintptr_t kRva_get_EnableBlurFull = 0xF8350E0u;
    static constexpr ::std::uintptr_t kRva_get_EnableBlurPartial = 0xF835130u;
    static constexpr ::std::uintptr_t kRva_AddBlurPartialArea = 0xF835180u;
    static constexpr ::std::uintptr_t kRva_RemoveBlurPartialArea = 0xF835420u;
    static constexpr ::std::uintptr_t kRva_SetupBlurPartialArea = 0xF835750u;
    static constexpr ::std::uintptr_t kRva_SwitchBlurPartialAreaLayer = 0xF835950u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF835B30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF835C00u;
    static constexpr ::std::uintptr_t kRva_TriggerAudioEvent = 0xF835CD0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF835E80u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF835EC0u;
    static constexpr int kSlot_Despawned = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMeta_TypeDefinitionIndex = 76433u;
#pragma pack(push, 1)
class UIMeta : public ::UnityEngine::MonoBehaviour {
public:
    using UIBlurMode = ::RPG::Client::UIMeta__UIBlurMode;
    ::Il2CppList<::RPG::Client::UIPartialBlur*>* BlurPartialAreas; // 0x18
    ::RPG::Client::UIMeta__UIBlurMode BlurBackground; // 0x20
    ::System::Single BlurScale; // 0x24
    ::System::Single Brightness; // 0x28
    ::System::Single BlurPartialAlpha; // 0x2C
    ::System::Boolean EnableVignette; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Color VignetteColor; // 0x34
    ::UnityEngine::Vector2 VignetteCenter; // 0x44
    ::System::Single VignetteIntensity; // 0x4C
    ::System::Single VignetteSmoothness; // 0x50
    ::System::Boolean VignetteRounded; // 0x54
    ::System::Boolean EnableDOF; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::RPG::CustomRP::RPGDepthOfField__CoCMethod CoCMethod; // 0x58
    ::RPG::CustomRP::RPGDepthOfField__DOFMethod DOFMethod; // 0x5C
    ::System::Single FocusDistance; // 0x60
    ::System::Single fStop; // 0x64
    ::System::Single SensorWidth; // 0x68
    ::System::Single NearFocalRegion; // 0x6C
    ::System::Single FarFocalRegion; // 0x70
    ::System::Single NearTransitionRegion; // 0x74
    ::System::Single FarTransitionRegion; // 0x78
    ::System::Boolean DisableMainCamera; // 0x7C
    ::System::Boolean BlurFullDisableUI3DCamera; // 0x7D
    ::System::Boolean SetFilteringAudio; // 0x7E
    ::std::uint8_t _pad_0x7F[0x1];
    ::System::String* AudioEventOnStart; // 0x80
    ::System::String* AudioEventOnExit; // 0x88
    ::System::Boolean BlurPartialAreasDirty; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF835F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBlurFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBlurFull { static constexpr ::std::uintptr_t rva = 0xF8350E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBlurFull"; using Fn = Fn_get_EnableBlurFull; };
    ::System::Boolean get_EnableBlurFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_GET_ENABLEBLURFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_GET_ENABLEBLURFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBlurPartial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBlurPartial { static constexpr ::std::uintptr_t rva = 0xF835130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBlurPartial"; using Fn = Fn_get_EnableBlurPartial; };
    ::System::Boolean get_EnableBlurPartial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_GET_ENABLEBLURPARTIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_GET_ENABLEBLURPARTIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBlurPartialArea = ::System::Void (*)(void*, ::RPG::Client::UIPartialBlur*, const ::MethodInfo*);
    struct Hook_AddBlurPartialArea { static constexpr ::std::uintptr_t rva = 0xF835180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBlurPartialArea"; using Fn = Fn_AddBlurPartialArea; };
    ::System::Void AddBlurPartialArea(::RPG::Client::UIPartialBlur* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_ADDBLURPARTIALAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPartialBlur*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_ADDBLURPARTIALAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveBlurPartialArea = ::System::Void (*)(void*, ::RPG::Client::UIPartialBlur*, const ::MethodInfo*);
    struct Hook_RemoveBlurPartialArea { static constexpr ::std::uintptr_t rva = 0xF835420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBlurPartialArea"; using Fn = Fn_RemoveBlurPartialArea; };
    ::System::Void RemoveBlurPartialArea(::RPG::Client::UIPartialBlur* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_REMOVEBLURPARTIALAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPartialBlur*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_REMOVEBLURPARTIALAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupBlurPartialArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupBlurPartialArea { static constexpr ::std::uintptr_t rva = 0xF835750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBlurPartialArea"; using Fn = Fn_SetupBlurPartialArea; };
    ::System::Void SetupBlurPartialArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_SETUPBLURPARTIALAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_SETUPBLURPARTIALAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchBlurPartialAreaLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SwitchBlurPartialAreaLayer { static constexpr ::std::uintptr_t rva = 0xF835950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchBlurPartialAreaLayer"; using Fn = Fn_SwitchBlurPartialAreaLayer; };
    ::System::Void SwitchBlurPartialAreaLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_SWITCHBLURPARTIALAREALAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_SWITCHBLURPARTIALAREALAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF835B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF835C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerAudioEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAudioEvent { static constexpr ::std::uintptr_t rva = 0xF835CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAudioEvent"; using Fn = Fn_TriggerAudioEvent; };
    ::System::Void TriggerAudioEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_TRIGGERAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_TRIGGERAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF835E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF835EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMETA_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMETA_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMeta) == 0x98, "UIMeta size mismatch");
static_assert(offsetof(UIMeta, BlurPartialAreas) == 0x18, "UIMeta.BlurPartialAreas offset mismatch");
static_assert(offsetof(UIMeta, BlurBackground) == 0x20, "UIMeta.BlurBackground offset mismatch");
static_assert(offsetof(UIMeta, BlurScale) == 0x24, "UIMeta.BlurScale offset mismatch");
static_assert(offsetof(UIMeta, Brightness) == 0x28, "UIMeta.Brightness offset mismatch");
static_assert(offsetof(UIMeta, BlurPartialAlpha) == 0x2C, "UIMeta.BlurPartialAlpha offset mismatch");
static_assert(offsetof(UIMeta, EnableVignette) == 0x30, "UIMeta.EnableVignette offset mismatch");
static_assert(offsetof(UIMeta, VignetteColor) == 0x34, "UIMeta.VignetteColor offset mismatch");
static_assert(offsetof(UIMeta, VignetteCenter) == 0x44, "UIMeta.VignetteCenter offset mismatch");
static_assert(offsetof(UIMeta, VignetteIntensity) == 0x4C, "UIMeta.VignetteIntensity offset mismatch");
static_assert(offsetof(UIMeta, VignetteSmoothness) == 0x50, "UIMeta.VignetteSmoothness offset mismatch");
static_assert(offsetof(UIMeta, VignetteRounded) == 0x54, "UIMeta.VignetteRounded offset mismatch");
static_assert(offsetof(UIMeta, EnableDOF) == 0x55, "UIMeta.EnableDOF offset mismatch");
static_assert(offsetof(UIMeta, CoCMethod) == 0x58, "UIMeta.CoCMethod offset mismatch");
static_assert(offsetof(UIMeta, DOFMethod) == 0x5C, "UIMeta.DOFMethod offset mismatch");
static_assert(offsetof(UIMeta, FocusDistance) == 0x60, "UIMeta.FocusDistance offset mismatch");
static_assert(offsetof(UIMeta, fStop) == 0x64, "UIMeta.fStop offset mismatch");
static_assert(offsetof(UIMeta, SensorWidth) == 0x68, "UIMeta.SensorWidth offset mismatch");
static_assert(offsetof(UIMeta, NearFocalRegion) == 0x6C, "UIMeta.NearFocalRegion offset mismatch");
static_assert(offsetof(UIMeta, FarFocalRegion) == 0x70, "UIMeta.FarFocalRegion offset mismatch");
static_assert(offsetof(UIMeta, NearTransitionRegion) == 0x74, "UIMeta.NearTransitionRegion offset mismatch");
static_assert(offsetof(UIMeta, FarTransitionRegion) == 0x78, "UIMeta.FarTransitionRegion offset mismatch");
static_assert(offsetof(UIMeta, DisableMainCamera) == 0x7C, "UIMeta.DisableMainCamera offset mismatch");
static_assert(offsetof(UIMeta, BlurFullDisableUI3DCamera) == 0x7D, "UIMeta.BlurFullDisableUI3DCamera offset mismatch");
static_assert(offsetof(UIMeta, SetFilteringAudio) == 0x7E, "UIMeta.SetFilteringAudio offset mismatch");
static_assert(offsetof(UIMeta, AudioEventOnStart) == 0x80, "UIMeta.AudioEventOnStart offset mismatch");
static_assert(offsetof(UIMeta, AudioEventOnExit) == 0x88, "UIMeta.AudioEventOnExit offset mismatch");
static_assert(offsetof(UIMeta, BlurPartialAreasDirty) == 0x90, "UIMeta.BlurPartialAreasDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
