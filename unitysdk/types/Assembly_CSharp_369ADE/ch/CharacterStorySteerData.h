#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYSTEERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD81A10)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStorySteerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49905u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x28u;
    static constexpr ::std::size_t kField_OverrideAnimation = 0x30u;
    static constexpr ::std::size_t kField_SpeedRatio = 0x34u;
    static constexpr ::std::size_t kField_StorySteerCurveName = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x40u;
    static constexpr ::std::size_t kField_CalculateDuration = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD81A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStorySteerData_TypeDefinitionIndex = 49905u;
#pragma pack(push, 1)
class CharacterStorySteerData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::String* AreaName; // 0x20
    ::System::String* TargetCharacterUniqueName; // 0x28
    ::System::Boolean OverrideAnimation; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single SpeedRatio; // 0x34
    ::System::String* StorySteerCurveName; // 0x38
    ::System::Single Duration; // 0x40
    ::System::Single CalculateDuration; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD81A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYSTEERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYSTEERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStorySteerData) == 0x48, "CharacterStorySteerData size mismatch");
static_assert(offsetof(CharacterStorySteerData, CharacterUniqueName) == 0x10, "CharacterStorySteerData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterStorySteerData, AnchorName) == 0x18, "CharacterStorySteerData.AnchorName offset mismatch");
static_assert(offsetof(CharacterStorySteerData, AreaName) == 0x20, "CharacterStorySteerData.AreaName offset mismatch");
static_assert(offsetof(CharacterStorySteerData, TargetCharacterUniqueName) == 0x28, "CharacterStorySteerData.TargetCharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterStorySteerData, OverrideAnimation) == 0x30, "CharacterStorySteerData.OverrideAnimation offset mismatch");
static_assert(offsetof(CharacterStorySteerData, SpeedRatio) == 0x34, "CharacterStorySteerData.SpeedRatio offset mismatch");
static_assert(offsetof(CharacterStorySteerData, StorySteerCurveName) == 0x38, "CharacterStorySteerData.StorySteerCurveName offset mismatch");
static_assert(offsetof(CharacterStorySteerData, Duration) == 0x40, "CharacterStorySteerData.Duration offset mismatch");
static_assert(offsetof(CharacterStorySteerData, CalculateDuration) == 0x44, "CharacterStorySteerData.CalculateDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
