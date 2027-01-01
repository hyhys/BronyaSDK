#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMSHADERRESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC31E30)

namespace RPG::CustomRP {
namespace offsets {
struct CustomPostProcessData__CustomShaderResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39359u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uberPostPS = 0x10u;
    static constexpr ::std::size_t kField_motionBlurPS = 0x18u;
    static constexpr ::std::size_t kField_lut2DBaker = 0x20u;
    static constexpr ::std::size_t kField_TaaPS = 0x28u;
    static constexpr ::std::size_t kField_FXAA = 0x30u;
    static constexpr ::std::size_t kField_SMAA = 0x38u;
    static constexpr ::std::size_t kField_LensFlare = 0x40u;
    static constexpr ::std::size_t kField_PPPattern = 0x48u;
    static constexpr ::std::size_t kField_PPLensGlitch = 0x50u;
    static constexpr ::std::size_t kField_PPLensGlitch2 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC31E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomPostProcessData__CustomShaderResources_TypeDefinitionIndex = 39359u;
#pragma pack(push, 1)
class CustomPostProcessData__CustomShaderResources : public ::Il2CppObject {
public:
    ::UnityEngine::Shader* uberPostPS; // 0x10
    ::UnityEngine::Shader* motionBlurPS; // 0x18
    ::UnityEngine::Shader* lut2DBaker; // 0x20
    ::UnityEngine::Shader* TaaPS; // 0x28
    ::UnityEngine::Shader* FXAA; // 0x30
    ::UnityEngine::Shader* SMAA; // 0x38
    ::UnityEngine::Shader* LensFlare; // 0x40
    ::UnityEngine::Shader* PPPattern; // 0x48
    ::UnityEngine::Shader* PPLensGlitch; // 0x50
    ::UnityEngine::Shader* PPLensGlitch2; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC31E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMSHADERRESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSDATA_CUSTOMSHADERRESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomPostProcessData__CustomShaderResources) == 0x60, "CustomPostProcessData__CustomShaderResources size mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, uberPostPS) == 0x10, "CustomPostProcessData__CustomShaderResources.uberPostPS offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, motionBlurPS) == 0x18, "CustomPostProcessData__CustomShaderResources.motionBlurPS offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, lut2DBaker) == 0x20, "CustomPostProcessData__CustomShaderResources.lut2DBaker offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, TaaPS) == 0x28, "CustomPostProcessData__CustomShaderResources.TaaPS offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, FXAA) == 0x30, "CustomPostProcessData__CustomShaderResources.FXAA offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, SMAA) == 0x38, "CustomPostProcessData__CustomShaderResources.SMAA offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, LensFlare) == 0x40, "CustomPostProcessData__CustomShaderResources.LensFlare offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, PPPattern) == 0x48, "CustomPostProcessData__CustomShaderResources.PPPattern offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, PPLensGlitch) == 0x50, "CustomPostProcessData__CustomShaderResources.PPLensGlitch offset mismatch");
static_assert(offsetof(CustomPostProcessData__CustomShaderResources, PPLensGlitch2) == 0x58, "CustomPostProcessData__CustomShaderResources.PPLensGlitch2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
