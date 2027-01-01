#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE47B0)
#define RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDE4640)
#define RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDE4650)

namespace RPGTools::Timeline {
namespace offsets {
struct RemoveStoryAdvEffectClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50217u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_ConfigNameList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE47B0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDE4640u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDE4650u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoveStoryAdvEffectClip_TypeDefinitionIndex = 50217u;
#pragma pack(push, 1)
class RemoveStoryAdvEffectClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::Il2CppList<::System::String*>* ConfigNameList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDE4640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDE4650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_REMOVESTORYADVEFFECTCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoveStoryAdvEffectClip) == 0x28, "RemoveStoryAdvEffectClip size mismatch");
static_assert(offsetof(RemoveStoryAdvEffectClip, CharacterUniqueName) == 0x18, "RemoveStoryAdvEffectClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(RemoveStoryAdvEffectClip, ConfigNameList) == 0x20, "RemoveStoryAdvEffectClip.ConfigNameList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
