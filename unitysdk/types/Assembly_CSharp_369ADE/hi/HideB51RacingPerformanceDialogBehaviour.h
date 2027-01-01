#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseHideDialogBehaviour.h"

#define RPGTOOLS_TIMELINE_HIDEB51RACINGPERFORMANCEDIALOGBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB0D90)

namespace RPGTools::Timeline {
namespace offsets {
struct HideB51RacingPerformanceDialogBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50183u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB0D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideB51RacingPerformanceDialogBehaviour_TypeDefinitionIndex = 50183u;
#pragma pack(push, 1)
class HideB51RacingPerformanceDialogBehaviour : public ::RPGTools::Timeline::BaseHideDialogBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_HIDEB51RACINGPERFORMANCEDIALOGBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_HIDEB51RACINGPERFORMANCEDIALOGBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideB51RacingPerformanceDialogBehaviour) == 0x20, "HideB51RacingPerformanceDialogBehaviour size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
