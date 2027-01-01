#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_JMJKEEKABGK_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E1740)

namespace RPG::Client::Prop {
namespace offsets {
struct TimeRewindParterrePuzzleBoard__JMJKEEKABGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83585u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKGGPKLCEFE = 0x10u;
    static constexpr ::std::size_t kField_PGGCOLJAACF = 0x18u;
    static constexpr ::std::size_t kField_HNKPCCEHCKK = 0x1Cu;
    static constexpr ::std::size_t kField_KMABOAAIGDM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E1740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindParterrePuzzleBoard__JMJKEEKABGK_TypeDefinitionIndex = 83585u;
#pragma pack(push, 1)
class TimeRewindParterrePuzzleBoard__JMJKEEKABGK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* AKGGPKLCEFE; // 0x10
    ::System::Boolean PGGCOLJAACF; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 HNKPCCEHCKK; // 0x1C
    ::System::UInt32 KMABOAAIGDM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_JMJKEEKABGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TIMEREWINDPARTERREPUZZLEBOARD_JMJKEEKABGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindParterrePuzzleBoard__JMJKEEKABGK) == 0x28, "TimeRewindParterrePuzzleBoard__JMJKEEKABGK size mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard__JMJKEEKABGK, AKGGPKLCEFE) == 0x10, "TimeRewindParterrePuzzleBoard__JMJKEEKABGK.AKGGPKLCEFE offset mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard__JMJKEEKABGK, PGGCOLJAACF) == 0x18, "TimeRewindParterrePuzzleBoard__JMJKEEKABGK.PGGCOLJAACF offset mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard__JMJKEEKABGK, HNKPCCEHCKK) == 0x1C, "TimeRewindParterrePuzzleBoard__JMJKEEKABGK.HNKPCCEHCKK offset mismatch");
static_assert(offsetof(TimeRewindParterrePuzzleBoard__JMJKEEKABGK, KMABOAAIGDM) == 0x20, "TimeRewindParterrePuzzleBoard__JMJKEEKABGK.KMABOAAIGDM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
