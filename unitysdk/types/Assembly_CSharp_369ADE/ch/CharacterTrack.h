#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomUniqueNameTrack.h"

#define RPGTOOLS_TIMELINE_CHARACTERTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD73010)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49749u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD73010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterTrack_TypeDefinitionIndex = 49749u;
#pragma pack(push, 1)
class CharacterTrack : public ::RPGTools::Timeline::CustomUniqueNameTrack {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD73010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERTRACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterTrack) == 0xC8, "CharacterTrack size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
