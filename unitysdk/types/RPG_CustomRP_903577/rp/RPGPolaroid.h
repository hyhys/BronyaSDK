#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGPOLAROID_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC6DD80)

namespace RPG::CustomRP {
namespace offsets {
struct RPGPolaroid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39427u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterX = 0x38u;
    static constexpr ::std::size_t kField_CenterY = 0x40u;
    static constexpr ::std::size_t kField_CenterYScale = 0x48u;
    static constexpr ::std::size_t kField_Width = 0x50u;
    static constexpr ::std::size_t kField_Height = 0x58u;
    static constexpr ::std::size_t kField_LengthRate = 0x60u;
    static constexpr ::std::size_t kField_LengthRateLerp = 0x68u;
    static constexpr ::std::size_t kField_PolaroidColor = 0x70u;
    static constexpr ::std::size_t kField_PolaroidScale = 0x78u;
    static constexpr ::std::size_t kField_Rotate = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC6DD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGPolaroid_TypeDefinitionIndex = 39427u;
#pragma pack(push, 1)
class RPGPolaroid : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* CenterX; // 0x38
    ::UnityEngine::Rendering::FloatParameter* CenterY; // 0x40
    ::UnityEngine::Rendering::FloatParameter* CenterYScale; // 0x48
    ::UnityEngine::Rendering::FloatParameter* Width; // 0x50
    ::UnityEngine::Rendering::FloatParameter* Height; // 0x58
    ::UnityEngine::Rendering::FloatParameter* LengthRate; // 0x60
    ::UnityEngine::Rendering::FloatParameter* LengthRateLerp; // 0x68
    ::UnityEngine::Rendering::ColorParameter* PolaroidColor; // 0x70
    ::UnityEngine::Rendering::FloatParameter* PolaroidScale; // 0x78
    ::UnityEngine::Rendering::FloatParameter* Rotate; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC6DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPOLAROID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPOLAROID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGPolaroid) == 0x88, "RPGPolaroid size mismatch");
static_assert(offsetof(RPGPolaroid, CenterX) == 0x38, "RPGPolaroid.CenterX offset mismatch");
static_assert(offsetof(RPGPolaroid, CenterY) == 0x40, "RPGPolaroid.CenterY offset mismatch");
static_assert(offsetof(RPGPolaroid, CenterYScale) == 0x48, "RPGPolaroid.CenterYScale offset mismatch");
static_assert(offsetof(RPGPolaroid, Width) == 0x50, "RPGPolaroid.Width offset mismatch");
static_assert(offsetof(RPGPolaroid, Height) == 0x58, "RPGPolaroid.Height offset mismatch");
static_assert(offsetof(RPGPolaroid, LengthRate) == 0x60, "RPGPolaroid.LengthRate offset mismatch");
static_assert(offsetof(RPGPolaroid, LengthRateLerp) == 0x68, "RPGPolaroid.LengthRateLerp offset mismatch");
static_assert(offsetof(RPGPolaroid, PolaroidColor) == 0x70, "RPGPolaroid.PolaroidColor offset mismatch");
static_assert(offsetof(RPGPolaroid, PolaroidScale) == 0x78, "RPGPolaroid.PolaroidScale offset mismatch");
static_assert(offsetof(RPGPolaroid, Rotate) == 0x80, "RPGPolaroid.Rotate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
