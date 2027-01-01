#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_ANIMATIONCURVE4_CTOR_OFFSET UNITYSDK_OFFSET(0x170205B0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct AnimationCurve4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curve0 = 0x10u;
    static constexpr ::std::size_t kField_curve1 = 0x18u;
    static constexpr ::std::size_t kField_curve2 = 0x20u;
    static constexpr ::std::size_t kField_curve3 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170205B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationCurve4_TypeDefinitionIndex = 51309u;
#pragma pack(push, 1)
class AnimationCurve4 : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* curve0; // 0x10
    ::UnityEngine::AnimationCurve* curve1; // 0x18
    ::UnityEngine::AnimationCurve* curve2; // 0x20
    ::UnityEngine::AnimationCurve* curve3; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170205B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ANIMATIONCURVE4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ANIMATIONCURVE4_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationCurve4) == 0x30, "AnimationCurve4 size mismatch");
static_assert(offsetof(AnimationCurve4, curve0) == 0x10, "AnimationCurve4.curve0 offset mismatch");
static_assert(offsetof(AnimationCurve4, curve1) == 0x18, "AnimationCurve4.curve1 offset mismatch");
static_assert(offsetof(AnimationCurve4, curve2) == 0x20, "AnimationCurve4.curve2 offset mismatch");
static_assert(offsetof(AnimationCurve4, curve3) == 0x28, "AnimationCurve4.curve3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
