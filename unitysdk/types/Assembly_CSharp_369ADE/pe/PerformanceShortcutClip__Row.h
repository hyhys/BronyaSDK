#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_ROW_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC54E0)

namespace RPGTools::Timeline::PerformanceShortcut {
namespace offsets {
struct PerformanceShortcutClip__Row_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50553u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_Motion = 0x20u;
    static constexpr ::std::size_t kField_Emotion = 0x28u;
    static constexpr ::std::size_t kField_LookAt = 0x30u;
    static constexpr ::std::size_t kField_Steer = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC54E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceShortcutClip__Row_TypeDefinitionIndex = 50553u;
#pragma pack(push, 1)
class PerformanceShortcutClip__Row : public ::Il2CppObject {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* UniqueName; // 0x18
    ::System::String* Motion; // 0x20
    ::System::String* Emotion; // 0x28
    ::System::String* LookAt; // 0x30
    ::System::String* Steer; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_ROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMANCESHORTCUT_PERFORMANCESHORTCUTCLIP_ROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceShortcutClip__Row) == 0x40, "PerformanceShortcutClip__Row size mismatch");
static_assert(offsetof(PerformanceShortcutClip__Row, Enabled) == 0x10, "PerformanceShortcutClip__Row.Enabled offset mismatch");
static_assert(offsetof(PerformanceShortcutClip__Row, UniqueName) == 0x18, "PerformanceShortcutClip__Row.UniqueName offset mismatch");
static_assert(offsetof(PerformanceShortcutClip__Row, Motion) == 0x20, "PerformanceShortcutClip__Row.Motion offset mismatch");
static_assert(offsetof(PerformanceShortcutClip__Row, Emotion) == 0x28, "PerformanceShortcutClip__Row.Emotion offset mismatch");
static_assert(offsetof(PerformanceShortcutClip__Row, LookAt) == 0x30, "PerformanceShortcutClip__Row.LookAt offset mismatch");
static_assert(offsetof(PerformanceShortcutClip__Row, Steer) == 0x38, "PerformanceShortcutClip__Row.Steer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PerformanceShortcut
