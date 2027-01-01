#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_BLENDCURVERANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDB20A30)

namespace RPG::Client {
namespace offsets {
struct BlendCurveRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72888u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceDelta = 0x10u;
    static constexpr ::std::size_t kField_AngleDelta = 0x18u;
    static constexpr ::std::size_t kField_BlendCurve = 0x20u;
    static constexpr ::std::size_t kField_BlendTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB20A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendCurveRange_TypeDefinitionIndex = 72888u;
#pragma pack(push, 1)
class BlendCurveRange : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 DistanceDelta; // 0x10
    ::UnityEngine::Vector2 AngleDelta; // 0x18
    ::RPG::Client::CameraBlendCurve* BlendCurve; // 0x20
    ::System::Single BlendTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB20A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLENDCURVERANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLENDCURVERANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendCurveRange) == 0x30, "BlendCurveRange size mismatch");
static_assert(offsetof(BlendCurveRange, DistanceDelta) == 0x10, "BlendCurveRange.DistanceDelta offset mismatch");
static_assert(offsetof(BlendCurveRange, AngleDelta) == 0x18, "BlendCurveRange.AngleDelta offset mismatch");
static_assert(offsetof(BlendCurveRange, BlendCurve) == 0x20, "BlendCurveRange.BlendCurve offset mismatch");
static_assert(offsetof(BlendCurveRange, BlendTime) == 0x28, "BlendCurveRange.BlendTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
