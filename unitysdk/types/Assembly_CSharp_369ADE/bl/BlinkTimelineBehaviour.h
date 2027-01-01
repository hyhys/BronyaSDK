#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlinkParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDCD880)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct BlinkTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50445u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlinkParameter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDCD880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlinkTimelineBehaviour_TypeDefinitionIndex = 50445u;
#pragma pack(push, 1)
class BlinkTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::PostProcessing::BlinkParameter BlinkParameter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDCD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BLINKTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlinkTimelineBehaviour) == 0x48, "BlinkTimelineBehaviour size mismatch");
static_assert(offsetof(BlinkTimelineBehaviour, BlinkParameter) == 0x10, "BlinkTimelineBehaviour.BlinkParameter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
