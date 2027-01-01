#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_COLORGRADINGMASKWHITELIST_STORYCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD84250)

namespace RPGTools::Timeline {
namespace offsets {
struct ColorGradingMaskWhitelist__StoryCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50365u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_FadeTime = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD84250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskWhitelist__StoryCharacter_TypeDefinitionIndex = 50365u;
#pragma pack(push, 1)
class ColorGradingMaskWhitelist__StoryCharacter : public ::Il2CppObject {
public:
    ::System::String* UniqueName; // 0x10
    ::System::Single FadeTime; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD84250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_COLORGRADINGMASKWHITELIST_STORYCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_COLORGRADINGMASKWHITELIST_STORYCHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskWhitelist__StoryCharacter) == 0x20, "ColorGradingMaskWhitelist__StoryCharacter size mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__StoryCharacter, UniqueName) == 0x10, "ColorGradingMaskWhitelist__StoryCharacter.UniqueName offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__StoryCharacter, FadeTime) == 0x18, "ColorGradingMaskWhitelist__StoryCharacter.FadeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
