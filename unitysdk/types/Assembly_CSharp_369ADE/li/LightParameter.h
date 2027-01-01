#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_LIGHTPARAMETER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x10AF20)

namespace RPGTools::Timeline {
namespace offsets {
struct LightParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_intensity = 0x0u;
    static constexpr ::std::size_t kField_colorR = 0x4u;
    static constexpr ::std::size_t kField_colorG = 0x8u;
    static constexpr ::std::size_t kField_colorB = 0xCu;
    static constexpr ::std::size_t kField_direction = 0x10u;
    static constexpr ::std::size_t kField_useEulerAngle = 0x20u;
    static constexpr ::std::size_t kField_eulerAngleDirection = 0x24u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x10AF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightParameter_TypeDefinitionIndex = 50341u;
#pragma pack(push, 1)
struct LightParameter {
    ::System::Single intensity; // 0x0
    ::System::Single colorR; // 0x4
    ::System::Single colorG; // 0x8
    ::System::Single colorB; // 0xC
    ::UnityEngine::Quaternion direction; // 0x10
    ::System::Boolean useEulerAngle; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector3 eulerAngleDirection; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x10AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTPARAMETER_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTPARAMETER_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightParameter) == 0x30, "LightParameter size mismatch");
static_assert(offsetof(LightParameter, intensity) == 0x0, "LightParameter.intensity offset mismatch");
static_assert(offsetof(LightParameter, colorR) == 0x4, "LightParameter.colorR offset mismatch");
static_assert(offsetof(LightParameter, colorG) == 0x8, "LightParameter.colorG offset mismatch");
static_assert(offsetof(LightParameter, colorB) == 0xC, "LightParameter.colorB offset mismatch");
static_assert(offsetof(LightParameter, direction) == 0x10, "LightParameter.direction offset mismatch");
static_assert(offsetof(LightParameter, useEulerAngle) == 0x20, "LightParameter.useEulerAngle offset mismatch");
static_assert(offsetof(LightParameter, eulerAngleDirection) == 0x24, "LightParameter.eulerAngleDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
