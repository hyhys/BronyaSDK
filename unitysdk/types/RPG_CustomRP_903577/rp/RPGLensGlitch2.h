#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGLENSGLITCH2_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC69330)

namespace RPG::CustomRP {
namespace offsets {
struct RPGLensGlitch2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39415u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NoiseTiling = 0x38u;
    static constexpr ::std::size_t kField_m_NoiseFlow = 0x40u;
    static constexpr ::std::size_t kField_m_DistortIntensity = 0x48u;
    static constexpr ::std::size_t kField_m_NoiseAnimSpeed = 0x50u;
    static constexpr ::std::size_t kField_m_UsePolarCoord = 0x58u;
    static constexpr ::std::size_t kField_m_UseBlockGlitch = 0x60u;
    static constexpr ::std::size_t kField_m_CenterX = 0x68u;
    static constexpr ::std::size_t kField_m_CenterY = 0x70u;
    static constexpr ::std::size_t kField_m_StartRadius = 0x78u;
    static constexpr ::std::size_t kField_m_BlendRadius = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC69330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGLensGlitch2_TypeDefinitionIndex = 39415u;
#pragma pack(push, 1)
class RPGLensGlitch2 : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::Vector2Parameter* m_NoiseTiling; // 0x38
    ::UnityEngine::Rendering::Vector2Parameter* m_NoiseFlow; // 0x40
    ::UnityEngine::Rendering::FloatParameter* m_DistortIntensity; // 0x48
    ::UnityEngine::Rendering::FloatParameter* m_NoiseAnimSpeed; // 0x50
    ::UnityEngine::Rendering::BoolParameter* m_UsePolarCoord; // 0x58
    ::UnityEngine::Rendering::BoolParameter* m_UseBlockGlitch; // 0x60
    ::UnityEngine::Rendering::FloatParameter* m_CenterX; // 0x68
    ::UnityEngine::Rendering::FloatParameter* m_CenterY; // 0x70
    ::UnityEngine::Rendering::FloatParameter* m_StartRadius; // 0x78
    ::UnityEngine::Rendering::FloatParameter* m_BlendRadius; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC69330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGLENSGLITCH2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGLENSGLITCH2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGLensGlitch2) == 0x88, "RPGLensGlitch2 size mismatch");
static_assert(offsetof(RPGLensGlitch2, m_NoiseTiling) == 0x38, "RPGLensGlitch2.m_NoiseTiling offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_NoiseFlow) == 0x40, "RPGLensGlitch2.m_NoiseFlow offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_DistortIntensity) == 0x48, "RPGLensGlitch2.m_DistortIntensity offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_NoiseAnimSpeed) == 0x50, "RPGLensGlitch2.m_NoiseAnimSpeed offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_UsePolarCoord) == 0x58, "RPGLensGlitch2.m_UsePolarCoord offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_UseBlockGlitch) == 0x60, "RPGLensGlitch2.m_UseBlockGlitch offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_CenterX) == 0x68, "RPGLensGlitch2.m_CenterX offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_CenterY) == 0x70, "RPGLensGlitch2.m_CenterY offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_StartRadius) == 0x78, "RPGLensGlitch2.m_StartRadius offset mismatch");
static_assert(offsetof(RPGLensGlitch2, m_BlendRadius) == 0x80, "RPGLensGlitch2.m_BlendRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
