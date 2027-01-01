#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_VIGNETTEPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x108340)
#define RPG_CUSTOMRP_PPFILTERSTACK_VIGNETTEPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x108380)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__VignetteParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54054u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VignetteOverrideState = 0x0u;
    static constexpr ::std::size_t kField_ColorOverrideState = 0x1u;
    static constexpr ::std::size_t kField_Color = 0x4u;
    static constexpr ::std::size_t kField_CenterOverrideState = 0x14u;
    static constexpr ::std::size_t kField_Center = 0x18u;
    static constexpr ::std::size_t kField_IntensityOverrideState = 0x20u;
    static constexpr ::std::size_t kField_Intensity = 0x24u;
    static constexpr ::std::size_t kField_SmoothnessOverrideState = 0x28u;
    static constexpr ::std::size_t kField_Smoothness = 0x2Cu;
    static constexpr ::std::size_t kField_RoundedOverrideState = 0x30u;
    static constexpr ::std::size_t kField_Rounded = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x108340u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x108380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__VignetteParameter_TypeDefinitionIndex = 54054u;
#pragma pack(push, 1)
struct PPFilterStack__VignetteParameter {
    ::System::Boolean VignetteOverrideState; // 0x0
    ::System::Boolean ColorOverrideState; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Color Color; // 0x4
    ::System::Boolean CenterOverrideState; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Vector2 Center; // 0x18
    ::System::Boolean IntensityOverrideState; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single Intensity; // 0x24
    ::System::Boolean SmoothnessOverrideState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single Smoothness; // 0x2C
    ::System::Boolean RoundedOverrideState; // 0x30
    ::System::Boolean Rounded; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x108340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_VIGNETTEPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_VIGNETTEPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__VignetteParameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x108380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__VignetteParameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_VIGNETTEPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__VignetteParameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_VIGNETTEPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__VignetteParameter) == 0x34, "PPFilterStack__VignetteParameter size mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, VignetteOverrideState) == 0x0, "PPFilterStack__VignetteParameter.VignetteOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, ColorOverrideState) == 0x1, "PPFilterStack__VignetteParameter.ColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, Color) == 0x4, "PPFilterStack__VignetteParameter.Color offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, CenterOverrideState) == 0x14, "PPFilterStack__VignetteParameter.CenterOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, Center) == 0x18, "PPFilterStack__VignetteParameter.Center offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, IntensityOverrideState) == 0x20, "PPFilterStack__VignetteParameter.IntensityOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, Intensity) == 0x24, "PPFilterStack__VignetteParameter.Intensity offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, SmoothnessOverrideState) == 0x28, "PPFilterStack__VignetteParameter.SmoothnessOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, Smoothness) == 0x2C, "PPFilterStack__VignetteParameter.Smoothness offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, RoundedOverrideState) == 0x30, "PPFilterStack__VignetteParameter.RoundedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__VignetteParameter, Rounded) == 0x31, "PPFilterStack__VignetteParameter.Rounded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
