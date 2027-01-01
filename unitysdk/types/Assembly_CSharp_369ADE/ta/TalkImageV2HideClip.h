#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3D1B0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFE3CF40)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFE3CF50)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_KCLOCCFEKHE_OFFSET UNITYSDK_OFFSET(0xFE3D0B0)
#define RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_NPJFGIILMPG_OFFSET UNITYSDK_OFFSET(0xFE3D130)

namespace RPGTools::Timeline {
namespace offsets {
struct TalkImageV2HideClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50292u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PanelType = 0x18u;
    static constexpr ::std::size_t kField_FadeSpeed = 0x20u;
    static constexpr ::std::size_t kField_FadeTime = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3D1B0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFE3CF40u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFE3CF50u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_KCLOCCFEKHE = 0xFE3D0B0u;
    static constexpr ::std::uintptr_t kRva_NPJFGIILMPG = 0xFE3D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkImageV2HideClip_TypeDefinitionIndex = 50292u;
#pragma pack(push, 1)
class TalkImageV2HideClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* PanelType; // 0x18
    ::System::Single FadeSpeed; // 0x20
    ::System::Single FadeTime; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFE3CF40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFE3CF50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KCLOCCFEKHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KCLOCCFEKHE { static constexpr ::std::uintptr_t rva = 0xFE3D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCLOCCFEKHE"; using Fn = Fn_KCLOCCFEKHE; };
    ::System::Boolean KCLOCCFEKHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_KCLOCCFEKHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_KCLOCCFEKHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPJFGIILMPG = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NPJFGIILMPG { static constexpr ::std::uintptr_t rva = 0xFE3D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJFGIILMPG"; using Fn = Fn_NPJFGIILMPG; };
    ::Il2CppList<::Il2CppObject*>* NPJFGIILMPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_NPJFGIILMPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TALKIMAGEV2HIDECLIP_NPJFGIILMPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkImageV2HideClip) == 0x28, "TalkImageV2HideClip size mismatch");
static_assert(offsetof(TalkImageV2HideClip, PanelType) == 0x18, "TalkImageV2HideClip.PanelType offset mismatch");
static_assert(offsetof(TalkImageV2HideClip, FadeSpeed) == 0x20, "TalkImageV2HideClip.FadeSpeed offset mismatch");
static_assert(offsetof(TalkImageV2HideClip, FadeTime) == 0x24, "TalkImageV2HideClip.FadeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
