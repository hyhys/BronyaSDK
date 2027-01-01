#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/Marker.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEFOOTSTEPMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7EC60)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveFootstepMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49888u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClipAsset = 0x28u;
    static constexpr ::std::size_t kField_KeyframeIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7EC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveFootstepMarker_TypeDefinitionIndex = 49888u;
#pragma pack(push, 1)
class CharacterStoryMoveFootstepMarker : public ::UnityEngine::Timeline::Marker {
public:
    ::RPGTools::Timeline::CharacterStoryMoveClip* ClipAsset; // 0x28
    ::System::Int32 KeyframeIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEFOOTSTEPMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEFOOTSTEPMARKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveFootstepMarker) == 0x38, "CharacterStoryMoveFootstepMarker size mismatch");
static_assert(offsetof(CharacterStoryMoveFootstepMarker, ClipAsset) == 0x28, "CharacterStoryMoveFootstepMarker.ClipAsset offset mismatch");
static_assert(offsetof(CharacterStoryMoveFootstepMarker, KeyframeIndex) == 0x30, "CharacterStoryMoveFootstepMarker.KeyframeIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
