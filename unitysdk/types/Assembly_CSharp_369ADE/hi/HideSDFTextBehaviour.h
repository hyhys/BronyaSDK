#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB2BA0)
#define RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFDB2930)
#define RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFDB2940)
#define RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_GET_HIDEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFDB2950)
#define RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_SET_HIDEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFDB2960)
#define RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDB2970)

namespace RPGTools::Timeline {
namespace offsets {
struct HideSDFTextBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50147u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CharacterUniqueName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HideImmediately_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB2BA0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterUniqueName = 0xFDB2930u;
    static constexpr ::std::uintptr_t kRva_set_CharacterUniqueName = 0xFDB2940u;
    static constexpr ::std::uintptr_t kRva_get_HideImmediately = 0xFDB2950u;
    static constexpr ::std::uintptr_t kRva_set_HideImmediately = 0xFDB2960u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDB2970u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideSDFTextBehaviour_TypeDefinitionIndex = 50147u;
#pragma pack(push, 1)
class HideSDFTextBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* m_CharacterUniqueName_k_u_BackingField; // 0x10
    ::System::Boolean m_HideImmediately_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterUniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFDB2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterUniqueName"; using Fn = Fn_get_CharacterUniqueName; };
    ::System::String* get_CharacterUniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterUniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFDB2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterUniqueName"; using Fn = Fn_set_CharacterUniqueName; };
    ::System::Void set_CharacterUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HideImmediately = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideImmediately { static constexpr ::std::uintptr_t rva = 0xFDB2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideImmediately"; using Fn = Fn_get_HideImmediately; };
    ::System::Boolean get_HideImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_GET_HIDEIMMEDIATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_GET_HIDEIMMEDIATELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideImmediately = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HideImmediately { static constexpr ::std::uintptr_t rva = 0xFDB2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideImmediately"; using Fn = Fn_set_HideImmediately; };
    ::System::Void set_HideImmediately(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_SET_HIDEIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_SET_HIDEIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDB2970u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDESDFTEXTBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideSDFTextBehaviour) == 0x20, "HideSDFTextBehaviour size mismatch");
static_assert(offsetof(HideSDFTextBehaviour, m_CharacterUniqueName_k_u_BackingField) == 0x10, "HideSDFTextBehaviour.m_CharacterUniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(HideSDFTextBehaviour, m_HideImmediately_k_u_BackingField) == 0x18, "HideSDFTextBehaviour.m_HideImmediately_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
