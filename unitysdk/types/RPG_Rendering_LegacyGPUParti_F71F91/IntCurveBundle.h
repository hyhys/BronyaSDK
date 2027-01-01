#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__ValueMode.h"

#define INTCURVEBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D47D50)

namespace offsets {
struct IntCurveBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45778u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::size_t kField_value1 = 0x14u;
    static constexpr ::std::size_t kField_value2 = 0x18u;
    static constexpr ::std::size_t kField_curve1 = 0x20u;
    static constexpr ::std::size_t kField_curve2 = 0x28u;
    static constexpr ::std::size_t kField_seed = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D47D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntCurveBundle_TypeDefinitionIndex = 45778u;
#pragma pack(push, 1)
class IntCurveBundle : public ::Il2CppObject {
public:
    ::RefGPUParticleSystem__ValueMode mode; // 0x10
    ::System::Int32 value1; // 0x14
    ::System::Int32 value2; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* curve1; // 0x20
    ::UnityEngine::AnimationCurve* curve2; // 0x28
    ::System::Single seed; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D47D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INTCURVEBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INTCURVEBUNDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntCurveBundle) == 0x38, "IntCurveBundle size mismatch");
static_assert(offsetof(IntCurveBundle, mode) == 0x10, "IntCurveBundle.mode offset mismatch");
static_assert(offsetof(IntCurveBundle, value1) == 0x14, "IntCurveBundle.value1 offset mismatch");
static_assert(offsetof(IntCurveBundle, value2) == 0x18, "IntCurveBundle.value2 offset mismatch");
static_assert(offsetof(IntCurveBundle, curve1) == 0x20, "IntCurveBundle.curve1 offset mismatch");
static_assert(offsetof(IntCurveBundle, curve2) == 0x28, "IntCurveBundle.curve2 offset mismatch");
static_assert(offsetof(IntCurveBundle, seed) == 0x30, "IntCurveBundle.seed offset mismatch");
UNITYSDK_DIAG_POP
