#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_LENSGLITCH2PARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x107E20)
#define RPG_CUSTOMRP_PPFILTERSTACK_LENSGLITCH2PARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x107E60)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__LensGlitch2Parameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54059u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LensGlitch2OverrideState = 0x0u;
    static constexpr ::std::size_t kField_m_NoiseTiling = 0x4u;
    static constexpr ::std::size_t kField_m_NoiseFlow = 0xCu;
    static constexpr ::std::size_t kField_m_DistortIntensity = 0x14u;
    static constexpr ::std::size_t kField_m_NoiseAnimSpeed = 0x18u;
    static constexpr ::std::size_t kField_m_CenterX = 0x1Cu;
    static constexpr ::std::size_t kField_m_CenterY = 0x20u;
    static constexpr ::std::size_t kField_m_StartRadius = 0x24u;
    static constexpr ::std::size_t kField_m_BlendRadius = 0x28u;
    static constexpr ::std::size_t kField_m_UsePolarCoord = 0x2Cu;
    static constexpr ::std::size_t kField_m_UseBlockGlitch = 0x2Du;
    static constexpr ::std::size_t kField_m_NoiseTilingOverrideState = 0x2Eu;
    static constexpr ::std::size_t kField_m_NoiseFlowOverrideState = 0x2Fu;
    static constexpr ::std::size_t kField_m_DistortIntensityOverrideState = 0x30u;
    static constexpr ::std::size_t kField_m_NoiseAnimSpeedOverrideState = 0x31u;
    static constexpr ::std::size_t kField_m_CenterXOverrideState = 0x32u;
    static constexpr ::std::size_t kField_m_CenterYOverrideState = 0x33u;
    static constexpr ::std::size_t kField_m_StartRadiusOverrideState = 0x34u;
    static constexpr ::std::size_t kField_m_BlendRadiusOverrideState = 0x35u;
    static constexpr ::std::size_t kField_m_UsePolarCoordOverrideState = 0x36u;
    static constexpr ::std::size_t kField_m_UseBlockGlitchOverrideState = 0x37u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x107E20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x107E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__LensGlitch2Parameter_TypeDefinitionIndex = 54059u;
#pragma pack(push, 1)
struct PPFilterStack__LensGlitch2Parameter {
    ::System::Boolean LensGlitch2OverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector2 m_NoiseTiling; // 0x4
    ::UnityEngine::Vector2 m_NoiseFlow; // 0xC
    ::System::Single m_DistortIntensity; // 0x14
    ::System::Single m_NoiseAnimSpeed; // 0x18
    ::System::Single m_CenterX; // 0x1C
    ::System::Single m_CenterY; // 0x20
    ::System::Single m_StartRadius; // 0x24
    ::System::Single m_BlendRadius; // 0x28
    ::System::Boolean m_UsePolarCoord; // 0x2C
    ::System::Boolean m_UseBlockGlitch; // 0x2D
    ::System::Boolean m_NoiseTilingOverrideState; // 0x2E
    ::System::Boolean m_NoiseFlowOverrideState; // 0x2F
    ::System::Boolean m_DistortIntensityOverrideState; // 0x30
    ::System::Boolean m_NoiseAnimSpeedOverrideState; // 0x31
    ::System::Boolean m_CenterXOverrideState; // 0x32
    ::System::Boolean m_CenterYOverrideState; // 0x33
    ::System::Boolean m_StartRadiusOverrideState; // 0x34
    ::System::Boolean m_BlendRadiusOverrideState; // 0x35
    ::System::Boolean m_UsePolarCoordOverrideState; // 0x36
    ::System::Boolean m_UseBlockGlitchOverrideState; // 0x37
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x107E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_LENSGLITCH2PARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_LENSGLITCH2PARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x107E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_LENSGLITCH2PARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_LENSGLITCH2PARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__LensGlitch2Parameter) == 0x38, "PPFilterStack__LensGlitch2Parameter size mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, LensGlitch2OverrideState) == 0x0, "PPFilterStack__LensGlitch2Parameter.LensGlitch2OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_NoiseTiling) == 0x4, "PPFilterStack__LensGlitch2Parameter.m_NoiseTiling offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_NoiseFlow) == 0xC, "PPFilterStack__LensGlitch2Parameter.m_NoiseFlow offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_DistortIntensity) == 0x14, "PPFilterStack__LensGlitch2Parameter.m_DistortIntensity offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_NoiseAnimSpeed) == 0x18, "PPFilterStack__LensGlitch2Parameter.m_NoiseAnimSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_CenterX) == 0x1C, "PPFilterStack__LensGlitch2Parameter.m_CenterX offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_CenterY) == 0x20, "PPFilterStack__LensGlitch2Parameter.m_CenterY offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_StartRadius) == 0x24, "PPFilterStack__LensGlitch2Parameter.m_StartRadius offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_BlendRadius) == 0x28, "PPFilterStack__LensGlitch2Parameter.m_BlendRadius offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_UsePolarCoord) == 0x2C, "PPFilterStack__LensGlitch2Parameter.m_UsePolarCoord offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_UseBlockGlitch) == 0x2D, "PPFilterStack__LensGlitch2Parameter.m_UseBlockGlitch offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_NoiseTilingOverrideState) == 0x2E, "PPFilterStack__LensGlitch2Parameter.m_NoiseTilingOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_NoiseFlowOverrideState) == 0x2F, "PPFilterStack__LensGlitch2Parameter.m_NoiseFlowOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_DistortIntensityOverrideState) == 0x30, "PPFilterStack__LensGlitch2Parameter.m_DistortIntensityOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_NoiseAnimSpeedOverrideState) == 0x31, "PPFilterStack__LensGlitch2Parameter.m_NoiseAnimSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_CenterXOverrideState) == 0x32, "PPFilterStack__LensGlitch2Parameter.m_CenterXOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_CenterYOverrideState) == 0x33, "PPFilterStack__LensGlitch2Parameter.m_CenterYOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_StartRadiusOverrideState) == 0x34, "PPFilterStack__LensGlitch2Parameter.m_StartRadiusOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_BlendRadiusOverrideState) == 0x35, "PPFilterStack__LensGlitch2Parameter.m_BlendRadiusOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_UsePolarCoordOverrideState) == 0x36, "PPFilterStack__LensGlitch2Parameter.m_UsePolarCoordOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__LensGlitch2Parameter, m_UseBlockGlitchOverrideState) == 0x37, "PPFilterStack__LensGlitch2Parameter.m_UseBlockGlitchOverrideState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
