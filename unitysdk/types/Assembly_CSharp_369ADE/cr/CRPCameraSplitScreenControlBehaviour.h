#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENCONTROLBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6F900)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSplitScreenControlBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49788u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SplitRange = 0x10u;
    static constexpr ::std::size_t kField_SplitSlope = 0x14u;
    static constexpr ::std::size_t kField_UILineWidth = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6F900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraSplitScreenControlBehaviour_TypeDefinitionIndex = 49788u;
#pragma pack(push, 1)
class CRPCameraSplitScreenControlBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Single SplitRange; // 0x10
    ::System::Single SplitSlope; // 0x14
    ::System::Single UILineWidth; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENCONTROLBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASPLITSCREENCONTROLBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraSplitScreenControlBehaviour) == 0x20, "CRPCameraSplitScreenControlBehaviour size mismatch");
static_assert(offsetof(CRPCameraSplitScreenControlBehaviour, SplitRange) == 0x10, "CRPCameraSplitScreenControlBehaviour.SplitRange offset mismatch");
static_assert(offsetof(CRPCameraSplitScreenControlBehaviour, SplitSlope) == 0x14, "CRPCameraSplitScreenControlBehaviour.SplitSlope offset mismatch");
static_assert(offsetof(CRPCameraSplitScreenControlBehaviour, UILineWidth) == 0x18, "CRPCameraSplitScreenControlBehaviour.UILineWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
