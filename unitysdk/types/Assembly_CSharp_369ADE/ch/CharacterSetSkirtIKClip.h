#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/Unity_Timeline_197ECC/ClipCaps.h"

#define RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xFD79DC0)
#define RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xFD79C00)
#define RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xFD79DB0)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterSetSkirtIKClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49864u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x18u;
    static constexpr ::std::size_t kField_End = 0x20u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x28u;
    static constexpr ::std::size_t kField_EnableHair = 0x30u;
    static constexpr ::std::size_t kField_EnableSkirt = 0x31u;
    static constexpr ::std::size_t kField_HairOffset_X = 0x34u;
    static constexpr ::std::size_t kField_HairOffset_Y = 0x38u;
    static constexpr ::std::size_t kField_Hair_Duration = 0x3Cu;
    static constexpr ::std::size_t kField_Hair_CurveName = 0x40u;
    static constexpr ::std::size_t kField_HairErrTolerRate = 0x48u;
    static constexpr ::std::size_t kField_DisableHairRestrict = 0x4Cu;
    static constexpr ::std::size_t kField_HairMaxRestrict = 0x50u;
    static constexpr ::std::size_t kField__clipCaps_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD79DC0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xFD79C00u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xFD79DB0u;
    static constexpr int kSlot_get_clipCaps = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSetSkirtIKClip_TypeDefinitionIndex = 49864u;
#pragma pack(push, 1)
class CharacterSetSkirtIKClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    ::System::Double Start; // 0x18
    ::System::Double End; // 0x20
    ::System::String* CharacterUniqueName; // 0x28
    ::System::Boolean EnableHair; // 0x30
    ::System::Boolean EnableSkirt; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single HairOffset_X; // 0x34
    ::System::Single HairOffset_Y; // 0x38
    ::System::Single Hair_Duration; // 0x3C
    ::System::String* Hair_CurveName; // 0x40
    ::System::Single HairErrTolerRate; // 0x48
    ::System::Boolean DisableHairRestrict; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single HairMaxRestrict; // 0x50
    ::UnityEngine::Timeline::ClipCaps _clipCaps_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD79DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xFD79C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xFD79DB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSETSKIRTIKCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSetSkirtIKClip) == 0x58, "CharacterSetSkirtIKClip size mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, Start) == 0x18, "CharacterSetSkirtIKClip.Start offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, End) == 0x20, "CharacterSetSkirtIKClip.End offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, CharacterUniqueName) == 0x28, "CharacterSetSkirtIKClip.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, EnableHair) == 0x30, "CharacterSetSkirtIKClip.EnableHair offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, EnableSkirt) == 0x31, "CharacterSetSkirtIKClip.EnableSkirt offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, HairOffset_X) == 0x34, "CharacterSetSkirtIKClip.HairOffset_X offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, HairOffset_Y) == 0x38, "CharacterSetSkirtIKClip.HairOffset_Y offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, Hair_Duration) == 0x3C, "CharacterSetSkirtIKClip.Hair_Duration offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, Hair_CurveName) == 0x40, "CharacterSetSkirtIKClip.Hair_CurveName offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, HairErrTolerRate) == 0x48, "CharacterSetSkirtIKClip.HairErrTolerRate offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, DisableHairRestrict) == 0x4C, "CharacterSetSkirtIKClip.DisableHairRestrict offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, HairMaxRestrict) == 0x50, "CharacterSetSkirtIKClip.HairMaxRestrict offset mismatch");
static_assert(offsetof(CharacterSetSkirtIKClip, _clipCaps_k_u_BackingField) == 0x54, "CharacterSetSkirtIKClip._clipCaps_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
