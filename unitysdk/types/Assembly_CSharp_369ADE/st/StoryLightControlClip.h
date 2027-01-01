#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF4E20)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDF4C50)
#define RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDF4E10)

namespace RPGTools::Timeline {
namespace offsets {
struct StoryLightControlClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50243u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSyncSceneLight = 0x18u;
    static constexpr ::std::size_t kField_EnableRotation = 0x19u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_template_ = 0x28u;
    static constexpr ::std::size_t kField_EnableCharacterGroup = 0x30u;
    static constexpr ::std::size_t kField_CharacterGroupList = 0x38u;
    static constexpr ::std::size_t kField_AutoReset = 0x40u;
    static constexpr ::std::size_t kField_KeepMainLightDirOnGraphStopInPerformance = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF4E20u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDF4C50u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDF4E10u;
    static constexpr int kSlot_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLightControlClip_TypeDefinitionIndex = 50243u;
#pragma pack(push, 1)
class StoryLightControlClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean IsSyncSceneLight; // 0x18
    ::System::Boolean EnableRotation; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::UnityEngine::Vector3 Rotation; // 0x1C
    ::RPGTools::Timeline::StoryLightControlBehaviour* template_; // 0x28
    ::System::Boolean EnableCharacterGroup; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppList<::RPGTools::Timeline::StoryLightCharacterGroup>* CharacterGroupList; // 0x38
    ::System::Boolean AutoReset; // 0x40
    ::System::Boolean KeepMainLightDirOnGraphStopInPerformance; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDF4C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDF4E10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORYLIGHTCONTROLCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLightControlClip) == 0x48, "StoryLightControlClip size mismatch");
static_assert(offsetof(StoryLightControlClip, IsSyncSceneLight) == 0x18, "StoryLightControlClip.IsSyncSceneLight offset mismatch");
static_assert(offsetof(StoryLightControlClip, EnableRotation) == 0x19, "StoryLightControlClip.EnableRotation offset mismatch");
static_assert(offsetof(StoryLightControlClip, Rotation) == 0x1C, "StoryLightControlClip.Rotation offset mismatch");
static_assert(offsetof(StoryLightControlClip, template_) == 0x28, "StoryLightControlClip.template_ offset mismatch");
static_assert(offsetof(StoryLightControlClip, EnableCharacterGroup) == 0x30, "StoryLightControlClip.EnableCharacterGroup offset mismatch");
static_assert(offsetof(StoryLightControlClip, CharacterGroupList) == 0x38, "StoryLightControlClip.CharacterGroupList offset mismatch");
static_assert(offsetof(StoryLightControlClip, AutoReset) == 0x40, "StoryLightControlClip.AutoReset offset mismatch");
static_assert(offsetof(StoryLightControlClip, KeepMainLightDirOnGraphStopInPerformance) == 0x41, "StoryLightControlClip.KeepMainLightDirOnGraphStopInPerformance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
