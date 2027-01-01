#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4C630)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE4C640)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE4B9F0)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFE4BA00)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFE4BA10)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFE4C450)

namespace RPGTools::Timeline {
namespace offsets {
struct VFXTearBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49963u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeftEye = 0x18u;
    static constexpr ::std::size_t kField_m_RightEye = 0x20u;
    static constexpr ::std::size_t kField_m_LeftFace = 0x28u;
    static constexpr ::std::size_t kField_m_RightFace = 0x30u;
    static constexpr ::std::uint32_t kStatic_FaceTearStateToAnimatorState = 0x13260u;
    static constexpr ::std::uint32_t kStatic_EyeTearStateToAnimatorState = 0x13268u;
    static constexpr ::std::uint32_t kStatic_AnimParam_EyeTearState = 0x5FC0u;
    static constexpr ::std::uint32_t kStatic_AnimParam_TransSpeed = 0x5FC4u;
    static constexpr ::std::uint32_t kStatic_AnimParam_LoopSpeed = 0x5FC8u;
    static constexpr ::std::uint32_t kStatic_AnimParam_FaceTearState = 0x5FCCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4C630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE4C640u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFE4B9F0u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFE4BA00u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFE4BA10u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFE4C450u;
    static constexpr int kSlot_OnBehaviourPause = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXTearBehaviour_TypeDefinitionIndex = 49963u;
#pragma pack(push, 1)
class VFXTearBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using GOHHEPNCHLM = ::RPGTools::Timeline::VFXTearBehaviour__GOHHEPNCHLM;
    using LEDNKJNPNMD = ::RPGTools::Timeline::VFXTearBehaviour__LEDNKJNPNMD;
    ::RPGTools::Timeline::VFXTearClip* m_Clip_k_u_BackingField; // 0x10
    ::RPGTools::Timeline::VFXTearBehaviour__GOHHEPNCHLM* m_LeftEye; // 0x18
    ::RPGTools::Timeline::VFXTearBehaviour__GOHHEPNCHLM* m_RightEye; // 0x20
    ::RPGTools::Timeline::VFXTearBehaviour__LEDNKJNPNMD* m_LeftFace; // 0x28
    ::RPGTools::Timeline::VFXTearBehaviour__LEDNKJNPNMD* m_RightFace; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPGTools::Timeline::VFXTearClip__FaceTearState, ::System::Int32>** StaticGet_FaceTearStateToAnimatorState() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPGTools::Timeline::VFXTearClip__FaceTearState, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(VFXTearBehaviour_TypeDefinitionIndex, 0x13260u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPGTools::Timeline::VFXTearClip__EyeTearState, ::System::Int32>** StaticGet_EyeTearStateToAnimatorState() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPGTools::Timeline::VFXTearClip__EyeTearState, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(VFXTearBehaviour_TypeDefinitionIndex, 0x13268u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AnimParam_EyeTearState() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VFXTearBehaviour_TypeDefinitionIndex, 0x5FC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AnimParam_TransSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VFXTearBehaviour_TypeDefinitionIndex, 0x5FC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AnimParam_LoopSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VFXTearBehaviour_TypeDefinitionIndex, 0x5FC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AnimParam_FaceTearState() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VFXTearBehaviour_TypeDefinitionIndex, 0x5FCCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE4C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::VFXTearClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFE4B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::VFXTearClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::VFXTearClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::VFXTearClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFE4BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::VFXTearClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFXTearClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFE4BA10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFE4C450u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXTearBehaviour) == 0x38, "VFXTearBehaviour size mismatch");
static_assert(offsetof(VFXTearBehaviour, m_Clip_k_u_BackingField) == 0x10, "VFXTearBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(VFXTearBehaviour, m_LeftEye) == 0x18, "VFXTearBehaviour.m_LeftEye offset mismatch");
static_assert(offsetof(VFXTearBehaviour, m_RightEye) == 0x20, "VFXTearBehaviour.m_RightEye offset mismatch");
static_assert(offsetof(VFXTearBehaviour, m_LeftFace) == 0x28, "VFXTearBehaviour.m_LeftFace offset mismatch");
static_assert(offsetof(VFXTearBehaviour, m_RightFace) == 0x30, "VFXTearBehaviour.m_RightFace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
