#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ra/RaindropParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDDA2E0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct RaindropTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50507u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaindropParameter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDDA2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaindropTimelineBehaviour_TypeDefinitionIndex = 50507u;
#pragma pack(push, 1)
class RaindropTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::PostProcessing::RaindropParameter RaindropParameter; // 0x10
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDDA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_RAINDROPTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaindropTimelineBehaviour) == 0x40, "RaindropTimelineBehaviour size mismatch");
static_assert(offsetof(RaindropTimelineBehaviour, RaindropParameter) == 0x10, "RaindropTimelineBehaviour.RaindropParameter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
