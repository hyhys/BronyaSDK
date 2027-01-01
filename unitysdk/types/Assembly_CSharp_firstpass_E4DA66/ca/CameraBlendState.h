#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ba/BaseCameraState.h"

#define RPGCAMERA_CAMERABLENDSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA24420)

namespace RPGCamera {
namespace offsets {
struct CameraBlendState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47797u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA24420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraBlendState_TypeDefinitionIndex = 47797u;
#pragma pack(push, 1)
class CameraBlendState : public ::RPGCamera::BaseCameraState {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA24420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERABLENDSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERABLENDSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraBlendState) == 0xA8, "CameraBlendState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
