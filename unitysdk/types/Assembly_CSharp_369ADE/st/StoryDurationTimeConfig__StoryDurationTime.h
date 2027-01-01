#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_STORYDURATIONTIMECONFIG_STORYDURATIONTIME_CTOR_OFFSET UNITYSDK_OFFSET(0xFD568A0)

namespace RPGTools {
namespace offsets {
struct StoryDurationTimeConfig__StoryDurationTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49662u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayName = 0x10u;
    static constexpr ::std::size_t kField_EaseInDuration = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_EaseOutDuration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD568A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryDurationTimeConfig__StoryDurationTime_TypeDefinitionIndex = 49662u;
#pragma pack(push, 1)
class StoryDurationTimeConfig__StoryDurationTime : public ::Il2CppObject {
public:
    ::System::String* DisplayName; // 0x10
    ::System::Single EaseInDuration; // 0x18
    ::System::Single Duration; // 0x1C
    ::System::Single EaseOutDuration; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD568A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORYDURATIONTIMECONFIG_STORYDURATIONTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORYDURATIONTIMECONFIG_STORYDURATIONTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryDurationTimeConfig__StoryDurationTime) == 0x28, "StoryDurationTimeConfig__StoryDurationTime size mismatch");
static_assert(offsetof(StoryDurationTimeConfig__StoryDurationTime, DisplayName) == 0x10, "StoryDurationTimeConfig__StoryDurationTime.DisplayName offset mismatch");
static_assert(offsetof(StoryDurationTimeConfig__StoryDurationTime, EaseInDuration) == 0x18, "StoryDurationTimeConfig__StoryDurationTime.EaseInDuration offset mismatch");
static_assert(offsetof(StoryDurationTimeConfig__StoryDurationTime, Duration) == 0x1C, "StoryDurationTimeConfig__StoryDurationTime.Duration offset mismatch");
static_assert(offsetof(StoryDurationTimeConfig__StoryDurationTime, EaseOutDuration) == 0x20, "StoryDurationTimeConfig__StoryDurationTime.EaseOutDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
