#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE85E0)
#define RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDE8250)
#define RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDE8260)
#define RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFDE8270)
#define RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFDE8280)
#define RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDE8290)

namespace RPGTools::Timeline {
namespace offsets {
struct SetCharacterAnimExtLayerEnableBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49814u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE85E0u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFDE8250u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFDE8260u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFDE8270u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xFDE8280u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDE8290u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterAnimExtLayerEnableBehaviour_TypeDefinitionIndex = 49814u;
#pragma pack(push, 1)
class SetCharacterAnimExtLayerEnableBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableClip* m_Clip_k_u_BackingField; // 0x10
    ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableConfig* m_Config_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFDE8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::SetCharacterAnimExtLayerEnableClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFDE8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::SetCharacterAnimExtLayerEnableClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFDE8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::SetCharacterAnimExtLayerEnableConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xFDE8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPGTools::Timeline::SetCharacterAnimExtLayerEnableConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::SetCharacterAnimExtLayerEnableConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDE8290u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterAnimExtLayerEnableBehaviour) == 0x20, "SetCharacterAnimExtLayerEnableBehaviour size mismatch");
static_assert(offsetof(SetCharacterAnimExtLayerEnableBehaviour, m_Clip_k_u_BackingField) == 0x10, "SetCharacterAnimExtLayerEnableBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(SetCharacterAnimExtLayerEnableBehaviour, m_Config_k_u_BackingField) == 0x18, "SetCharacterAnimExtLayerEnableBehaviour.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
