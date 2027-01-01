#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB14A0)
#define RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDB1290)
#define RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xFDB12A0)
#define RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDB1300)

namespace RPGTools::Timeline {
namespace offsets {
struct HideLevelStageClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50339u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHide = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_template_ = 0x20u;
    static constexpr ::std::size_t kField__duration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB14A0u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDB1290u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_get_duration = 0xFDB12A0u;
    static constexpr int kSlot_get_duration = 7;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDB1300u;
    static constexpr int kSlot_CreatePlayable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideLevelStageClip_TypeDefinitionIndex = 50339u;
#pragma pack(push, 1)
class HideLevelStageClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Boolean IsHide; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Duration; // 0x1C
    ::RPGTools::Timeline::HideLevelStageBehaviour* template_; // 0x20
    ::System::Single _duration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDB1290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0xFDB12A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDB1300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDELEVELSTAGECLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideLevelStageClip) == 0x30, "HideLevelStageClip size mismatch");
static_assert(offsetof(HideLevelStageClip, IsHide) == 0x18, "HideLevelStageClip.IsHide offset mismatch");
static_assert(offsetof(HideLevelStageClip, Duration) == 0x1C, "HideLevelStageClip.Duration offset mismatch");
static_assert(offsetof(HideLevelStageClip, template_) == 0x20, "HideLevelStageClip.template_ offset mismatch");
static_assert(offsetof(HideLevelStageClip, _duration) == 0x28, "HideLevelStageClip._duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
