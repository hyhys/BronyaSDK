#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGLENSGLITCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC691D0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGLensGlitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39413u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RainDropTilling = 0x38u;
    static constexpr ::std::size_t kField_m_RainDropVelocity = 0x40u;
    static constexpr ::std::size_t kField_m_RainDropCount = 0x48u;
    static constexpr ::std::size_t kField_m_RainDropStrength = 0x50u;
    static constexpr ::std::size_t kField_m_RainMaskCenter = 0x58u;
    static constexpr ::std::size_t kField_m_RainMaskRadius = 0x60u;
    static constexpr ::std::size_t kField_m_RainMaskBlur = 0x68u;
    static constexpr ::std::size_t kField_m_RainDistortStrength = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC691D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGLensGlitch_TypeDefinitionIndex = 39413u;
#pragma pack(push, 1)
class RPGLensGlitch : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::Vector2Parameter* m_RainDropTilling; // 0x38
    ::UnityEngine::Rendering::FloatParameter* m_RainDropVelocity; // 0x40
    ::UnityEngine::Rendering::FloatParameter* m_RainDropCount; // 0x48
    ::UnityEngine::Rendering::FloatParameter* m_RainDropStrength; // 0x50
    ::UnityEngine::Rendering::Vector2Parameter* m_RainMaskCenter; // 0x58
    ::UnityEngine::Rendering::FloatParameter* m_RainMaskRadius; // 0x60
    ::UnityEngine::Rendering::FloatParameter* m_RainMaskBlur; // 0x68
    ::UnityEngine::Rendering::FloatParameter* m_RainDistortStrength; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGLensGlitch) == 0x78, "RPGLensGlitch size mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainDropTilling) == 0x38, "RPGLensGlitch.m_RainDropTilling offset mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainDropVelocity) == 0x40, "RPGLensGlitch.m_RainDropVelocity offset mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainDropCount) == 0x48, "RPGLensGlitch.m_RainDropCount offset mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainDropStrength) == 0x50, "RPGLensGlitch.m_RainDropStrength offset mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainMaskCenter) == 0x58, "RPGLensGlitch.m_RainMaskCenter offset mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainMaskRadius) == 0x60, "RPGLensGlitch.m_RainMaskRadius offset mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainMaskBlur) == 0x68, "RPGLensGlitch.m_RainMaskBlur offset mismatch");
static_assert(offsetof(RPGLensGlitch, m_RainDistortStrength) == 0x70, "RPGLensGlitch.m_RainDistortStrength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
