#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB4A50)
#define RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFDB48A0)
#define RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFDB4A40)

namespace RPGTools::Timeline::Hipplen {
namespace offsets {
struct HipplenMiniAnimClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50560u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_m_AnimatorParameterType = 0x20u;
    static constexpr ::std::size_t kField_m_ParamName = 0x28u;
    static constexpr ::std::size_t kField_m_Value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB4A50u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFDB48A0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFDB4A40u;
    static constexpr int kSlot_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMiniAnimClip_TypeDefinitionIndex = 50560u;
#pragma pack(push, 1)
class HipplenMiniAnimClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::RPG::GameCore::AnimatorParameterType m_AnimatorParameterType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* m_ParamName; // 0x28
    ::System::String* m_Value; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFDB48A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFDB4A40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIPPLEN_HIPPLENMINIANIMCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMiniAnimClip) == 0x38, "HipplenMiniAnimClip size mismatch");
static_assert(offsetof(HipplenMiniAnimClip, CharacterUniqueName) == 0x18, "HipplenMiniAnimClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(HipplenMiniAnimClip, m_AnimatorParameterType) == 0x20, "HipplenMiniAnimClip.m_AnimatorParameterType offset mismatch");
static_assert(offsetof(HipplenMiniAnimClip, m_ParamName) == 0x28, "HipplenMiniAnimClip.m_ParamName offset mismatch");
static_assert(offsetof(HipplenMiniAnimClip, m_Value) == 0x30, "HipplenMiniAnimClip.m_Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Hipplen
