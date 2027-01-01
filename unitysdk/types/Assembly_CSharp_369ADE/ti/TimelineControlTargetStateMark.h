#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/StateMachineBehaviour.h"

#define RPG_CLIENT_TIMELINECONTROLTARGETSTATEMARK_CTOR_OFFSET UNITYSDK_OFFSET(0xF70EB70)

namespace RPG::Client {
namespace offsets {
struct TimelineControlTargetStateMark_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63393u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableRedo = 0x18u;
    static constexpr ::std::size_t kField_LoopState = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70EB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlTargetStateMark_TypeDefinitionIndex = 63393u;
#pragma pack(push, 1)
class TimelineControlTargetStateMark : public ::UnityEngine::StateMachineBehaviour {
public:
    ::System::Boolean EnableRedo; // 0x18
    ::System::Boolean LoopState; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLTARGETSTATEMARK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLTARGETSTATEMARK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlTargetStateMark) == 0x20, "TimelineControlTargetStateMark size mismatch");
static_assert(offsetof(TimelineControlTargetStateMark, EnableRedo) == 0x18, "TimelineControlTargetStateMark.EnableRedo offset mismatch");
static_assert(offsetof(TimelineControlTargetStateMark, LoopState) == 0x19, "TimelineControlTargetStateMark.LoopState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
