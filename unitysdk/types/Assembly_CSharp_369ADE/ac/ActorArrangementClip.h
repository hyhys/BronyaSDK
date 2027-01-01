#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8A5F0)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD8A440)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD8A450)
#define RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_FDCPLFNBKEI_OFFSET UNITYSDK_OFFSET(0xFD8A5B0)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct ActorArrangementClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50690u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EditorPreviewOnly = 0x18u;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_Transforms = 0x30u;
    static constexpr ::std::size_t kField_SwitchAnchors = 0x38u;
    static constexpr ::std::size_t kField_StandTemplateUsage = 0x40u;
    static constexpr ::std::size_t kField__levelPerformanceInitialize = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8A5F0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD8A440u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD8A450u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_FDCPLFNBKEI = 0xFD8A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActorArrangementClip_TypeDefinitionIndex = 50690u;
#pragma pack(push, 1)
class ActorArrangementClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean EditorPreviewOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AreaName; // 0x20
    ::System::String* AnchorName; // 0x28
    ::Il2CppArray<::RPGTools::Timeline::Discussion::RelativeTransform>* Transforms; // 0x30
    ::Il2CppArray<::RPGTools::Timeline::Discussion::SwitchAnchorData*>* SwitchAnchors; // 0x38
    ::RPGTools::Timeline::Discussion::StandTemplateUsageInfo* StandTemplateUsage; // 0x40
    ::RPG::GameCore::LevelPerformanceInitialize* _levelPerformanceInitialize; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD8A440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD8A450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_FDCPLFNBKEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDCPLFNBKEI { static constexpr ::std::uintptr_t rva = 0xFD8A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCPLFNBKEI"; using Fn = Fn_FDCPLFNBKEI; };
    ::System::Void FDCPLFNBKEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_FDCPLFNBKEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_ACTORARRANGEMENTCLIP_FDCPLFNBKEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActorArrangementClip) == 0x50, "ActorArrangementClip size mismatch");
static_assert(offsetof(ActorArrangementClip, EditorPreviewOnly) == 0x18, "ActorArrangementClip.EditorPreviewOnly offset mismatch");
static_assert(offsetof(ActorArrangementClip, AreaName) == 0x20, "ActorArrangementClip.AreaName offset mismatch");
static_assert(offsetof(ActorArrangementClip, AnchorName) == 0x28, "ActorArrangementClip.AnchorName offset mismatch");
static_assert(offsetof(ActorArrangementClip, Transforms) == 0x30, "ActorArrangementClip.Transforms offset mismatch");
static_assert(offsetof(ActorArrangementClip, SwitchAnchors) == 0x38, "ActorArrangementClip.SwitchAnchors offset mismatch");
static_assert(offsetof(ActorArrangementClip, StandTemplateUsage) == 0x40, "ActorArrangementClip.StandTemplateUsage offset mismatch");
static_assert(offsetof(ActorArrangementClip, _levelPerformanceInitialize) == 0x48, "ActorArrangementClip._levelPerformanceInitialize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
