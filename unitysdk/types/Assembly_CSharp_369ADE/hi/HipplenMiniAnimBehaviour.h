#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB4890)
#define RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDB44D0)
#define RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_FEKGFLIGDJP_OFFSET UNITYSDK_OFFSET(0xFDB45D0)
#define RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_OMJHNBJIILF_OFFSET UNITYSDK_OFFSET(0xFDB4750)

namespace RPGTools::Timeline::Hipplen {
namespace offsets {
struct HipplenMiniAnimBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50559u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatorParameterType = 0x10u;
    static constexpr ::std::size_t kField_ParamName = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB4890u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDB44D0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_FEKGFLIGDJP = 0xFDB45D0u;
    static constexpr ::std::uintptr_t kRva_OMJHNBJIILF = 0xFDB4750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMiniAnimBehaviour_TypeDefinitionIndex = 50559u;
#pragma pack(push, 1)
class HipplenMiniAnimBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::GameCore::AnimatorParameterType AnimatorParameterType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ParamName; // 0x18
    ::System::String* Value; // 0x20
    ::System::String* CharacterUniqueName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDB44D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_FEKGFLIGDJP = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_FEKGFLIGDJP { static constexpr ::std::uintptr_t rva = 0xFDB45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKGFLIGDJP"; using Fn = Fn_FEKGFLIGDJP; };
    ::System::Void FEKGFLIGDJP(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_FEKGFLIGDJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_FEKGFLIGDJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMJHNBJIILF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMJHNBJIILF { static constexpr ::std::uintptr_t rva = 0xFDB4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJHNBJIILF"; using Fn = Fn_OMJHNBJIILF; };
    ::System::Void OMJHNBJIILF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_OMJHNBJIILF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMBEHAVIOUR_OMJHNBJIILF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMiniAnimBehaviour) == 0x30, "HipplenMiniAnimBehaviour size mismatch");
static_assert(offsetof(HipplenMiniAnimBehaviour, AnimatorParameterType) == 0x10, "HipplenMiniAnimBehaviour.AnimatorParameterType offset mismatch");
static_assert(offsetof(HipplenMiniAnimBehaviour, ParamName) == 0x18, "HipplenMiniAnimBehaviour.ParamName offset mismatch");
static_assert(offsetof(HipplenMiniAnimBehaviour, Value) == 0x20, "HipplenMiniAnimBehaviour.Value offset mismatch");
static_assert(offsetof(HipplenMiniAnimBehaviour, CharacterUniqueName) == 0x28, "HipplenMiniAnimBehaviour.CharacterUniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Hipplen
