#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE1420)
#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDE1280)
#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDE1290)

namespace RPGTools::Timeline {
namespace offsets {
struct PropSetSceneTVMenuClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50153u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_PropID = 0x24u;
    static constexpr ::std::size_t kField_MenuID = 0x28u;
    static constexpr ::std::size_t kField_TVKey = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE1420u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDE1280u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDE1290u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetSceneTVMenuClip_TypeDefinitionIndex = 50153u;
#pragma pack(push, 1)
class PropSetSceneTVMenuClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::UInt32 GroupID; // 0x20
    ::System::UInt32 PropID; // 0x24
    ::System::Int32 MenuID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* TVKey; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDE1280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDE1290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetSceneTVMenuClip) == 0x38, "PropSetSceneTVMenuClip size mismatch");
static_assert(offsetof(PropSetSceneTVMenuClip, CharacterUniqueName) == 0x18, "PropSetSceneTVMenuClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(PropSetSceneTVMenuClip, GroupID) == 0x20, "PropSetSceneTVMenuClip.GroupID offset mismatch");
static_assert(offsetof(PropSetSceneTVMenuClip, PropID) == 0x24, "PropSetSceneTVMenuClip.PropID offset mismatch");
static_assert(offsetof(PropSetSceneTVMenuClip, MenuID) == 0x28, "PropSetSceneTVMenuClip.MenuID offset mismatch");
static_assert(offsetof(PropSetSceneTVMenuClip, TVKey) == 0x30, "PropSetSceneTVMenuClip.TVKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
