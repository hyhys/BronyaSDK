#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackAsset.h"

#define RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVETRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD74B80)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterDirectDissolveTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49830u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoReset = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD74B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterDirectDissolveTrack_TypeDefinitionIndex = 49830u;
#pragma pack(push, 1)
class CharacterDirectDissolveTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
    ::System::Boolean AutoReset; // 0xC8
    ::std::uint8_t _tail_pad_0xC9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD74B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVETRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERDIRECTDISSOLVETRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterDirectDissolveTrack) == 0xD0, "CharacterDirectDissolveTrack size mismatch");
static_assert(offsetof(CharacterDirectDissolveTrack, AutoReset) == 0xC8, "CharacterDirectDissolveTrack.AutoReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
