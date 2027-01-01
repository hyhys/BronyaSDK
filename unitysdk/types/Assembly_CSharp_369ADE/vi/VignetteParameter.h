#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTEPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10C2B0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct VignetteParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50532u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VignetteOverrideState = 0x0u;
    static constexpr ::std::size_t kField_Color = 0x4u;
    static constexpr ::std::size_t kField_Center = 0x14u;
    static constexpr ::std::size_t kField_Intensity = 0x1Cu;
    static constexpr ::std::size_t kField_Smoothness = 0x20u;
    static constexpr ::std::size_t kField_Rounded = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VignetteParameter_TypeDefinitionIndex = 50532u;
#pragma pack(push, 1)
struct VignetteParameter {
    ::System::Boolean VignetteOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Color Color; // 0x4
    ::UnityEngine::Vector2 Center; // 0x14
    ::System::Single Intensity; // 0x1C
    ::System::Single Smoothness; // 0x20
    ::System::Boolean Rounded; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTEPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_VIGNETTEPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VignetteParameter) == 0x28, "VignetteParameter size mismatch");
static_assert(offsetof(VignetteParameter, VignetteOverrideState) == 0x0, "VignetteParameter.VignetteOverrideState offset mismatch");
static_assert(offsetof(VignetteParameter, Color) == 0x4, "VignetteParameter.Color offset mismatch");
static_assert(offsetof(VignetteParameter, Center) == 0x14, "VignetteParameter.Center offset mismatch");
static_assert(offsetof(VignetteParameter, Intensity) == 0x1C, "VignetteParameter.Intensity offset mismatch");
static_assert(offsetof(VignetteParameter, Smoothness) == 0x20, "VignetteParameter.Smoothness offset mismatch");
static_assert(offsetof(VignetteParameter, Rounded) == 0x24, "VignetteParameter.Rounded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
