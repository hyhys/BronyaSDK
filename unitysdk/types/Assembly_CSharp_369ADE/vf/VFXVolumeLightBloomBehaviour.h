#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vf/VFXVolumeLightBloomBehaviour__VolumeLightBlo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4B4B0)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFE4A770)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFE4A9B0)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFE4AD30)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFE4AE10)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_JLOMPGPNPLM_OFFSET UNITYSDK_OFFSET(0xFE4A8F0)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_CFOGDEPOJIP_OFFSET UNITYSDK_OFFSET(0xFE4AA50)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_JNDGMBIELJC_OFFSET UNITYSDK_OFFSET(0xFE4AE60)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_IBIMBCECMDF_OFFSET UNITYSDK_OFFSET(0xFE4AEF0)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_GJNNBEJCFDJ_OFFSET UNITYSDK_OFFSET(0xFE4B3E0)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_PDKDKBJFOPJ_OFFSET UNITYSDK_OFFSET(0xFE4B2C0)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE4B490)
#define RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE4B4A0)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXVolumeLightBloomBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50602u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Parameter = 0x10u;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__volumeLightBloomEffect = 0x38u;
    static constexpr ::std::size_t kField__rendererCache = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4B4B0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFE4A770u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFE4A9B0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFE4AD30u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFE4AE10u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_JLOMPGPNPLM = 0xFE4A8F0u;
    static constexpr ::std::uintptr_t kRva_CFOGDEPOJIP = 0xFE4AA50u;
    static constexpr ::std::uintptr_t kRva_JNDGMBIELJC = 0xFE4AE60u;
    static constexpr ::std::uintptr_t kRva_IBIMBCECMDF = 0xFE4AEF0u;
    static constexpr ::std::uintptr_t kRva_GJNNBEJCFDJ = 0xFE4B3E0u;
    static constexpr ::std::uintptr_t kRva_PDKDKBJFOPJ = 0xFE4B2C0u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFE4B490u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFE4B4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXVolumeLightBloomBehaviour_TypeDefinitionIndex = 50602u;
#pragma pack(push, 1)
class VFXVolumeLightBloomBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using VolumeLightBloomParam = ::RPGTools::Timeline::VFX::VFXVolumeLightBloomBehaviour__VolumeLightBloomParam;
    ::RPGTools::Timeline::VFX::VFXVolumeLightBloomBehaviour__VolumeLightBloomParam Parameter; // 0x10
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPGTools::Timeline::VFX::VFXVolumeLightBloomClip* m_Clip_k_u_BackingField; // 0x30
    ::LCAGAOODECN* _volumeLightBloomEffect; // 0x38
    ::DEBEAKKOHLN* _rendererCache; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFE4A770u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFE4A9B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFE4AD30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFE4AE10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_JLOMPGPNPLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLOMPGPNPLM { static constexpr ::std::uintptr_t rva = 0xFE4A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOMPGPNPLM"; using Fn = Fn_JLOMPGPNPLM; };
    ::System::Void JLOMPGPNPLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_JLOMPGPNPLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_JLOMPGPNPLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFOGDEPOJIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFOGDEPOJIP { static constexpr ::std::uintptr_t rva = 0xFE4AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOGDEPOJIP"; using Fn = Fn_CFOGDEPOJIP; };
    ::System::Void CFOGDEPOJIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_CFOGDEPOJIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_CFOGDEPOJIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNDGMBIELJC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JNDGMBIELJC { static constexpr ::std::uintptr_t rva = 0xFE4AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDGMBIELJC"; using Fn = Fn_JNDGMBIELJC; };
    ::System::Void JNDGMBIELJC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_JNDGMBIELJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_JNDGMBIELJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBIMBCECMDF = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IBIMBCECMDF { static constexpr ::std::uintptr_t rva = 0xFE4AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIMBCECMDF"; using Fn = Fn_IBIMBCECMDF; };
    ::System::Boolean IBIMBCECMDF(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_IBIMBCECMDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_IBIMBCECMDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJNNBEJCFDJ = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GJNNBEJCFDJ { static constexpr ::std::uintptr_t rva = 0xFE4B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNNBEJCFDJ"; using Fn = Fn_GJNNBEJCFDJ; };
    ::UnityEngine::GameObject* GJNNBEJCFDJ(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_GJNNBEJCFDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_GJNNBEJCFDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDKDKBJFOPJ = ::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_PDKDKBJFOPJ { static constexpr ::std::uintptr_t rva = 0xFE4B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKDKBJFOPJ"; using Fn = Fn_PDKDKBJFOPJ; };
    static ::UnityEngine::Vector3 PDKDKBJFOPJ(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_PDKDKBJFOPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_PDKDKBJFOPJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::VFX::VFXVolumeLightBloomClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFE4B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::VFX::VFXVolumeLightBloomClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VFX::VFXVolumeLightBloomClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXVolumeLightBloomClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFE4B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::VFX::VFXVolumeLightBloomClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXVolumeLightBloomClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXVOLUMELIGHTBLOOMBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXVolumeLightBloomBehaviour) == 0x48, "VFXVolumeLightBloomBehaviour size mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour, Parameter) == 0x10, "VFXVolumeLightBloomBehaviour.Parameter offset mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour, m_Clip_k_u_BackingField) == 0x30, "VFXVolumeLightBloomBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour, _volumeLightBloomEffect) == 0x38, "VFXVolumeLightBloomBehaviour._volumeLightBloomEffect offset mismatch");
static_assert(offsetof(VFXVolumeLightBloomBehaviour, _rendererCache) == 0x40, "VFXVolumeLightBloomBehaviour._rendererCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
