#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Rendering_LegacyGPUParti_F71F91/RefGPUParticleSystem__ValueMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define VECTOR3CURVEBUNDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D5D010)

namespace offsets {
struct Vector3CurveBundle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45781u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::size_t kField_value1 = 0x14u;
    static constexpr ::std::size_t kField_value2 = 0x20u;
    static constexpr ::std::size_t kField_curve1_1 = 0x30u;
    static constexpr ::std::size_t kField_curve1_2 = 0x38u;
    static constexpr ::std::size_t kField_curve1_3 = 0x40u;
    static constexpr ::std::size_t kField_curve2_1 = 0x48u;
    static constexpr ::std::size_t kField_curve2_2 = 0x50u;
    static constexpr ::std::size_t kField_curve2_3 = 0x58u;
    static constexpr ::std::size_t kField_minMax = 0x60u;
    static constexpr ::std::size_t kField_seed = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D5D010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector3CurveBundle_TypeDefinitionIndex = 45781u;
#pragma pack(push, 1)
class Vector3CurveBundle : public ::Il2CppObject {
public:
    ::RefGPUParticleSystem__ValueMode mode; // 0x10
    ::UnityEngine::Vector3 value1; // 0x14
    ::UnityEngine::Vector3 value2; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* curve1_1; // 0x30
    ::UnityEngine::AnimationCurve* curve1_2; // 0x38
    ::UnityEngine::AnimationCurve* curve1_3; // 0x40
    ::UnityEngine::AnimationCurve* curve2_1; // 0x48
    ::UnityEngine::AnimationCurve* curve2_2; // 0x50
    ::UnityEngine::AnimationCurve* curve2_3; // 0x58
    ::UnityEngine::Vector2 minMax; // 0x60
    ::System::Single seed; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D5D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VECTOR3CURVEBUNDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VECTOR3CURVEBUNDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector3CurveBundle) == 0x70, "Vector3CurveBundle size mismatch");
static_assert(offsetof(Vector3CurveBundle, mode) == 0x10, "Vector3CurveBundle.mode offset mismatch");
static_assert(offsetof(Vector3CurveBundle, value1) == 0x14, "Vector3CurveBundle.value1 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, value2) == 0x20, "Vector3CurveBundle.value2 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, curve1_1) == 0x30, "Vector3CurveBundle.curve1_1 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, curve1_2) == 0x38, "Vector3CurveBundle.curve1_2 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, curve1_3) == 0x40, "Vector3CurveBundle.curve1_3 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, curve2_1) == 0x48, "Vector3CurveBundle.curve2_1 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, curve2_2) == 0x50, "Vector3CurveBundle.curve2_2 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, curve2_3) == 0x58, "Vector3CurveBundle.curve2_3 offset mismatch");
static_assert(offsetof(Vector3CurveBundle, minMax) == 0x60, "Vector3CurveBundle.minMax offset mismatch");
static_assert(offsetof(Vector3CurveBundle, seed) == 0x68, "Vector3CurveBundle.seed offset mismatch");
UNITYSDK_DIAG_POP
