#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_RPDEBUGSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10C70)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__RPDebugSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39252u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutlineAAScale = 0x10u;
    static constexpr ::std::size_t kField_OutlineResolutionScale = 0x14u;
    static constexpr ::std::size_t kField_TAAOutputMRT = 0x18u;
    static constexpr ::std::size_t kField_DisableMainCamera = 0x19u;
    static constexpr ::std::size_t kField_DisableLocalLight = 0x1Au;
    static constexpr ::std::size_t kField_DisableLocalShadowLight = 0x1Bu;
    static constexpr ::std::size_t kField_EnableLightVRS = 0x1Cu;
    static constexpr ::std::size_t kField_EnableForwardTransparentVRS = 0x1Du;
    static constexpr ::std::size_t kField_EnableImageVRS = 0x1Eu;
    static constexpr ::std::size_t kField_GBufferAFormat = 0x20u;
    static constexpr ::std::size_t kField_LocalLightLerpDelta = 0x24u;
    static constexpr ::std::size_t kField_testUseNewPipeline = 0x28u;
    static constexpr ::std::size_t kField_QueryPerLight = 0x29u;
    static constexpr ::std::size_t kField_QueryPerCharacterShadow = 0x2Au;
    static constexpr ::std::size_t kField_QueryStencilLight = 0x2Bu;
    static constexpr ::std::size_t kField_QueryFogEmissionBakeVolume = 0x2Cu;
    static constexpr ::std::size_t kField_EnableGPUParticlesProfile = 0x2Du;
    static constexpr ::std::size_t kField_DisableAllGPUParticles = 0x2Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__RPDebugSettings_TypeDefinitionIndex = 39252u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__RPDebugSettings : public ::Il2CppObject {
public:
    ::System::Single OutlineAAScale; // 0x10
    ::System::Single OutlineResolutionScale; // 0x14
    ::System::Boolean TAAOutputMRT; // 0x18
    ::System::Boolean DisableMainCamera; // 0x19
    ::System::Boolean DisableLocalLight; // 0x1A
    ::System::Boolean DisableLocalShadowLight; // 0x1B
    ::System::Boolean EnableLightVRS; // 0x1C
    ::System::Boolean EnableForwardTransparentVRS; // 0x1D
    ::System::Boolean EnableImageVRS; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::UnityEngine::Experimental::Rendering::GraphicsFormat GBufferAFormat; // 0x20
    ::System::Single LocalLightLerpDelta; // 0x24
    ::System::Boolean testUseNewPipeline; // 0x28
    ::System::Boolean QueryPerLight; // 0x29
    ::System::Boolean QueryPerCharacterShadow; // 0x2A
    ::System::Boolean QueryStencilLight; // 0x2B
    ::System::Boolean QueryFogEmissionBakeVolume; // 0x2C
    ::System::Boolean EnableGPUParticlesProfile; // 0x2D
    ::System::Boolean DisableAllGPUParticles; // 0x2E
    ::std::uint8_t _tail_pad_0x2F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_RPDEBUGSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_RPDEBUGSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__RPDebugSettings) == 0x30, "CRPGraphicsSettingsData__RPDebugSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, OutlineAAScale) == 0x10, "CRPGraphicsSettingsData__RPDebugSettings.OutlineAAScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, OutlineResolutionScale) == 0x14, "CRPGraphicsSettingsData__RPDebugSettings.OutlineResolutionScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, TAAOutputMRT) == 0x18, "CRPGraphicsSettingsData__RPDebugSettings.TAAOutputMRT offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, DisableMainCamera) == 0x19, "CRPGraphicsSettingsData__RPDebugSettings.DisableMainCamera offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, DisableLocalLight) == 0x1A, "CRPGraphicsSettingsData__RPDebugSettings.DisableLocalLight offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, DisableLocalShadowLight) == 0x1B, "CRPGraphicsSettingsData__RPDebugSettings.DisableLocalShadowLight offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, EnableLightVRS) == 0x1C, "CRPGraphicsSettingsData__RPDebugSettings.EnableLightVRS offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, EnableForwardTransparentVRS) == 0x1D, "CRPGraphicsSettingsData__RPDebugSettings.EnableForwardTransparentVRS offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, EnableImageVRS) == 0x1E, "CRPGraphicsSettingsData__RPDebugSettings.EnableImageVRS offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, GBufferAFormat) == 0x20, "CRPGraphicsSettingsData__RPDebugSettings.GBufferAFormat offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, LocalLightLerpDelta) == 0x24, "CRPGraphicsSettingsData__RPDebugSettings.LocalLightLerpDelta offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, testUseNewPipeline) == 0x28, "CRPGraphicsSettingsData__RPDebugSettings.testUseNewPipeline offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, QueryPerLight) == 0x29, "CRPGraphicsSettingsData__RPDebugSettings.QueryPerLight offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, QueryPerCharacterShadow) == 0x2A, "CRPGraphicsSettingsData__RPDebugSettings.QueryPerCharacterShadow offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, QueryStencilLight) == 0x2B, "CRPGraphicsSettingsData__RPDebugSettings.QueryStencilLight offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, QueryFogEmissionBakeVolume) == 0x2C, "CRPGraphicsSettingsData__RPDebugSettings.QueryFogEmissionBakeVolume offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, EnableGPUParticlesProfile) == 0x2D, "CRPGraphicsSettingsData__RPDebugSettings.EnableGPUParticlesProfile offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__RPDebugSettings, DisableAllGPUParticles) == 0x2E, "CRPGraphicsSettingsData__RPDebugSettings.DisableAllGPUParticles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
