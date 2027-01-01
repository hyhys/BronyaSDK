#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD7A90)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct PPFilterTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50492u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPFilterParameter = 0x10u;
    static constexpr ::std::size_t kField_ForceClose = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDD7A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterTimelineBehaviour_TypeDefinitionIndex = 50492u;
#pragma pack(push, 1)
class PPFilterTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::PostProcessing::PPFilterParameter PPFilterParameter; // 0x10
    ::System::Boolean ForceClose; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDD7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterTimelineBehaviour) == 0x30, "PPFilterTimelineBehaviour size mismatch");
static_assert(offsetof(PPFilterTimelineBehaviour, PPFilterParameter) == 0x10, "PPFilterTimelineBehaviour.PPFilterParameter offset mismatch");
static_assert(offsetof(PPFilterTimelineBehaviour, ForceClose) == 0x28, "PPFilterTimelineBehaviour.ForceClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
