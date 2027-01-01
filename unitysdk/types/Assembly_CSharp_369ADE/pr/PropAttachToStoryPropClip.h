#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE0860)
#define RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDE06C0)
#define RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDE06D0)

namespace RPGTools::Timeline {
namespace offsets {
struct PropAttachToStoryPropClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50142u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_AttachPointName = 0x20u;
    static constexpr ::std::size_t kField_AttachedUniqueName = 0x28u;
    static constexpr ::std::size_t kField_AttachedPointName = 0x30u;
    static constexpr ::std::size_t kField_PositionOffset = 0x38u;
    static constexpr ::std::size_t kField_RotationOffset = 0x44u;
    static constexpr ::std::size_t kField_IsStop = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE0860u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDE06C0u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDE06D0u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropAttachToStoryPropClip_TypeDefinitionIndex = 50142u;
#pragma pack(push, 1)
class PropAttachToStoryPropClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* AttachPointName; // 0x20
    ::System::String* AttachedUniqueName; // 0x28
    ::System::String* AttachedPointName; // 0x30
    ::UnityEngine::Vector3 PositionOffset; // 0x38
    ::UnityEngine::Vector3 RotationOffset; // 0x44
    ::System::Boolean IsStop; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDE06C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDE06D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPATTACHTOSTORYPROPCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropAttachToStoryPropClip) == 0x58, "PropAttachToStoryPropClip size mismatch");
static_assert(offsetof(PropAttachToStoryPropClip, CharacterUniqueName) == 0x18, "PropAttachToStoryPropClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(PropAttachToStoryPropClip, AttachPointName) == 0x20, "PropAttachToStoryPropClip.AttachPointName offset mismatch");
static_assert(offsetof(PropAttachToStoryPropClip, AttachedUniqueName) == 0x28, "PropAttachToStoryPropClip.AttachedUniqueName offset mismatch");
static_assert(offsetof(PropAttachToStoryPropClip, AttachedPointName) == 0x30, "PropAttachToStoryPropClip.AttachedPointName offset mismatch");
static_assert(offsetof(PropAttachToStoryPropClip, PositionOffset) == 0x38, "PropAttachToStoryPropClip.PositionOffset offset mismatch");
static_assert(offsetof(PropAttachToStoryPropClip, RotationOffset) == 0x44, "PropAttachToStoryPropClip.RotationOffset offset mismatch");
static_assert(offsetof(PropAttachToStoryPropClip, IsStop) == 0x50, "PropAttachToStoryPropClip.IsStop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
