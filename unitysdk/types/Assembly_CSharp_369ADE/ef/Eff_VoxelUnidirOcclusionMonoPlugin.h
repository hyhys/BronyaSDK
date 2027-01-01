#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Eff_VoxelUnidirOcclusionMonoPlugin__Separati.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Eff_VoxelUnidirOcclusionMonoPlugin__Separati_D15D0A97.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE06BE40)
#define RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_NGHOECOCNAF_OFFSET UNITYSDK_OFFSET(0xE06BDE0)
#define RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE06BDF0)

namespace RPG::Client {
namespace offsets {
struct Eff_VoxelUnidirOcclusionMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73589u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::size_t kField_GPUParticleAsset = 0x38u;
    static constexpr ::std::size_t kField_GPUParticleShader = 0x40u;
    static constexpr ::std::size_t kField_ParticleSpawnScale = 0x48u;
    static constexpr ::std::size_t kField_ParticleUnitScale = 0x58u;
    static constexpr ::std::size_t kField_GPUParticleMaterial = 0x68u;
    static constexpr ::std::size_t kField_FlyHeight = 0x70u;
    static constexpr ::std::size_t kField_Disappear = 0x74u;
    static constexpr ::std::size_t kField_AutoAdjustARPatternTiling = 0x78u;
    static constexpr ::std::size_t kField_ARPatternTilingBase = 0x7Cu;
    static constexpr ::std::size_t kField_ARPatternUseAxisScale = 0x84u;
    static constexpr ::std::size_t kField_ARPatternScaleMultiplier = 0x88u;
    static constexpr ::std::size_t kField_SeparationOffsetMode = 0x8Cu;
    static constexpr ::std::size_t kField_SeparationOffsetBase = 0x90u;
    static constexpr ::std::size_t kField_AutoAdjustSeparationOffsetByScale = 0xA0u;
    static constexpr ::std::size_t kField_SeparationXYZUseAxisCompensation = 0xA1u;
    static constexpr ::std::size_t kField_SeparationUniformScale = 0xA4u;
    static constexpr ::std::size_t kField_SeparationCompensateW = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06BE40u;
    static constexpr ::std::uintptr_t kRva_NGHOECOCNAF = 0xE06BDE0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE06BDF0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Eff_VoxelUnidirOcclusionMonoPlugin_TypeDefinitionIndex = 73589u;
#pragma pack(push, 1)
class Eff_VoxelUnidirOcclusionMonoPlugin : public ::Il2CppObject {
public:
    using SeparationOffsetModeType = ::RPG::Client::Eff_VoxelUnidirOcclusionMonoPlugin__SeparationOffsetModeType;
    using SeparationUniformScaleMode = ::RPG::Client::Eff_VoxelUnidirOcclusionMonoPlugin__SeparationUniformScaleMode;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::GPUParticlesAsset* GPUParticleAsset; // 0x38
    ::UnityEngine::ComputeShader* GPUParticleShader; // 0x40
    ::UnityEngine::Vector4 ParticleSpawnScale; // 0x48
    ::UnityEngine::Vector4 ParticleUnitScale; // 0x58
    ::UnityEngine::Material* GPUParticleMaterial; // 0x68
    ::System::Single FlyHeight; // 0x70
    ::System::Single Disappear; // 0x74
    ::System::Boolean AutoAdjustARPatternTiling; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::UnityEngine::Vector2 ARPatternTilingBase; // 0x7C
    ::System::Boolean ARPatternUseAxisScale; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::Single ARPatternScaleMultiplier; // 0x88
    ::RPG::Client::Eff_VoxelUnidirOcclusionMonoPlugin__SeparationOffsetModeType SeparationOffsetMode; // 0x8C
    ::UnityEngine::Vector4 SeparationOffsetBase; // 0x90
    ::System::Boolean AutoAdjustSeparationOffsetByScale; // 0xA0
    ::System::Boolean SeparationXYZUseAxisCompensation; // 0xA1
    ::std::uint8_t _pad_0xA2[0x2];
    ::RPG::Client::Eff_VoxelUnidirOcclusionMonoPlugin__SeparationUniformScaleMode SeparationUniformScale; // 0xA4
    ::System::Boolean SeparationCompensateW; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGHOECOCNAF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NGHOECOCNAF { static constexpr ::std::uintptr_t rva = 0xE06BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGHOECOCNAF"; using Fn = Fn_NGHOECOCNAF; };
    ::System::Boolean NGHOECOCNAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_NGHOECOCNAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_NGHOECOCNAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE06BDF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFF_VOXELUNIDIROCCLUSIONMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Eff_VoxelUnidirOcclusionMonoPlugin) == 0xB0, "Eff_VoxelUnidirOcclusionMonoPlugin size mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, ExampleProperty) == 0x30, "Eff_VoxelUnidirOcclusionMonoPlugin.ExampleProperty offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, GPUParticleAsset) == 0x38, "Eff_VoxelUnidirOcclusionMonoPlugin.GPUParticleAsset offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, GPUParticleShader) == 0x40, "Eff_VoxelUnidirOcclusionMonoPlugin.GPUParticleShader offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, ParticleSpawnScale) == 0x48, "Eff_VoxelUnidirOcclusionMonoPlugin.ParticleSpawnScale offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, ParticleUnitScale) == 0x58, "Eff_VoxelUnidirOcclusionMonoPlugin.ParticleUnitScale offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, GPUParticleMaterial) == 0x68, "Eff_VoxelUnidirOcclusionMonoPlugin.GPUParticleMaterial offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, FlyHeight) == 0x70, "Eff_VoxelUnidirOcclusionMonoPlugin.FlyHeight offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, Disappear) == 0x74, "Eff_VoxelUnidirOcclusionMonoPlugin.Disappear offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, AutoAdjustARPatternTiling) == 0x78, "Eff_VoxelUnidirOcclusionMonoPlugin.AutoAdjustARPatternTiling offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, ARPatternTilingBase) == 0x7C, "Eff_VoxelUnidirOcclusionMonoPlugin.ARPatternTilingBase offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, ARPatternUseAxisScale) == 0x84, "Eff_VoxelUnidirOcclusionMonoPlugin.ARPatternUseAxisScale offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, ARPatternScaleMultiplier) == 0x88, "Eff_VoxelUnidirOcclusionMonoPlugin.ARPatternScaleMultiplier offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, SeparationOffsetMode) == 0x8C, "Eff_VoxelUnidirOcclusionMonoPlugin.SeparationOffsetMode offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, SeparationOffsetBase) == 0x90, "Eff_VoxelUnidirOcclusionMonoPlugin.SeparationOffsetBase offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, AutoAdjustSeparationOffsetByScale) == 0xA0, "Eff_VoxelUnidirOcclusionMonoPlugin.AutoAdjustSeparationOffsetByScale offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, SeparationXYZUseAxisCompensation) == 0xA1, "Eff_VoxelUnidirOcclusionMonoPlugin.SeparationXYZUseAxisCompensation offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, SeparationUniformScale) == 0xA4, "Eff_VoxelUnidirOcclusionMonoPlugin.SeparationUniformScale offset mismatch");
static_assert(offsetof(Eff_VoxelUnidirOcclusionMonoPlugin, SeparationCompensateW) == 0xA8, "Eff_VoxelUnidirOcclusionMonoPlugin.SeparationCompensateW offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
