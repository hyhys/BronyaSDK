#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PrefabPropertyComponent.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17022F40)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADING_OFFSET UNITYSDK_OFFSET(0x17026D40)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADINGBEGIN_OFFSET UNITYSDK_OFFSET(0x17026DF0)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADINGEND_OFFSET UNITYSDK_OFFSET(0x17026E80)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0x17023E10)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_DLCHAGJCEAE_OFFSET UNITYSDK_OFFSET(0x17027060)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_EOBKINCLBOG_OFFSET UNITYSDK_OFFSET(0x17026F10)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0x17027260)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_RELEASE_OFFSET UNITYSDK_OFFSET(0x170272B0)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0x17021FC0)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_PLKPGNCBOGH_OFFSET UNITYSDK_OFFSET(0x17022A10)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_PLKPGNCBOGH_OFFSET_2 UNITYSDK_OFFSET(0x17024970)
#define ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_DGNNCPFGJAK_OFFSET UNITYSDK_OFFSET(0x17022E30)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ES_ParticleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51236u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxParticle = 0x18u;
    static constexpr ::std::size_t kField_m_ParticleLifeTimeRange = 0x1Cu;
    static constexpr ::std::size_t kField_m_ParticleSizeRange = 0x24u;
    static constexpr ::std::size_t kField_m_ParticlePositionRange = 0x2Cu;
    static constexpr ::std::size_t kField_m_ParticleSpeed = 0x34u;
    static constexpr ::std::size_t kField_m_MaterialSpriteTile = 0x38u;
    static constexpr ::std::size_t kField_m_MaterialSpriteTileRange = 0x40u;
    static constexpr ::std::size_t kField_m_SpriteAspectRatio = 0x48u;
    static constexpr ::std::size_t kField_m_RandomSeed = 0x4Cu;
    static constexpr ::std::size_t kField_m_Material = 0x50u;
    static constexpr ::std::size_t kField_m_RenderMaterial = 0x58u;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x60u;
    static constexpr ::std::size_t kField_m_ParticleSystemRenderer = 0x68u;
    static constexpr ::std::size_t kField_m_MatPropBlock = 0x70u;
    static constexpr ::std::size_t kField_m_MaterialSpriteTilesCount = 0x78u;
    static constexpr ::std::size_t kField_EGBKMFOCNBN = 0x80u;
    static constexpr ::std::size_t kField_EDAMIDLHCFN = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17022F40u;
    static constexpr ::std::uintptr_t kRva_OnFading = 0x17026D40u;
    static constexpr int kSlot_OnFading = 12;
    static constexpr ::std::uintptr_t kRva_OnFadingBegin = 0x17026DF0u;
    static constexpr int kSlot_OnFadingBegin = 13;
    static constexpr ::std::uintptr_t kRva_OnFadingEnd = 0x17026E80u;
    static constexpr int kSlot_OnFadingEnd = 14;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17023E10u;
    static constexpr int kSlot_Tick = 15;
    static constexpr ::std::uintptr_t kRva_DLCHAGJCEAE = 0x17027060u;
    static constexpr ::std::uintptr_t kRva_EOBKINCLBOG = 0x17026F10u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x17027260u;
    static constexpr int kSlot_Apply = 16;
    static constexpr ::std::uintptr_t kRva_Release = 0x170272B0u;
    static constexpr int kSlot_Release = 17;
    static constexpr ::std::uintptr_t kRva_Init = 0x17021FC0u;
    static constexpr int kSlot_Init = 18;
    static constexpr ::std::uintptr_t kRva_PLKPGNCBOGH = 0x17022A10u;
    static constexpr ::std::uintptr_t kRva_PLKPGNCBOGH_2 = 0x17024970u;
    static constexpr ::std::uintptr_t kRva_DGNNCPFGJAK = 0x17022E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ES_ParticleComponent_TypeDefinitionIndex = 51236u;
#pragma pack(push, 1)
class ES_ParticleComponent : public ::EnviromentSystemV2Space::PrefabPropertyComponent {
public:
    ::System::Int32 m_MaxParticle; // 0x18
    ::UnityEngine::Vector2 m_ParticleLifeTimeRange; // 0x1C
    ::UnityEngine::Vector2 m_ParticleSizeRange; // 0x24
    ::UnityEngine::Vector2 m_ParticlePositionRange; // 0x2C
    ::System::Single m_ParticleSpeed; // 0x34
    ::UnityEngine::Vector2Int m_MaterialSpriteTile; // 0x38
    ::UnityEngine::Vector2Int m_MaterialSpriteTileRange; // 0x40
    ::System::Single m_SpriteAspectRatio; // 0x48
    ::System::Int32 m_RandomSeed; // 0x4C
    ::UnityEngine::Material* m_Material; // 0x50
    ::UnityEngine::Material* m_RenderMaterial; // 0x58
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x60
    ::UnityEngine::ParticleSystemRenderer* m_ParticleSystemRenderer; // 0x68
    ::UnityEngine::MaterialPropertyBlock* m_MatPropBlock; // 0x70
    ::System::Int32 m_MaterialSpriteTilesCount; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppList<::UnityEngine::Vector4>* EGBKMFOCNBN; // 0x80
    ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* EDAMIDLHCFN; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17022F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFading = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFading { static constexpr ::std::uintptr_t rva = 0x17026D40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnFading"; using Fn = Fn_OnFading; };
    ::System::Void OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFading(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OnFadingBegin = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingBegin { static constexpr ::std::uintptr_t rva = 0x17026DF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFadingBegin"; using Fn = Fn_OnFadingBegin; };
    ::System::Void OnFadingBegin(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADINGBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADINGBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingBegin(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnFadingEnd = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_OnFadingEnd { static constexpr ::std::uintptr_t rva = 0x17026E80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnFadingEnd"; using Fn = Fn_OnFadingEnd; };
    ::System::Void OnFadingEnd(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADINGEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_ONFADINGEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFadingEnd(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17023E10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_DLCHAGJCEAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLCHAGJCEAE { static constexpr ::std::uintptr_t rva = 0x17027060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCHAGJCEAE"; using Fn = Fn_DLCHAGJCEAE; };
    ::System::Void DLCHAGJCEAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_DLCHAGJCEAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_DLCHAGJCEAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOBKINCLBOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOBKINCLBOG { static constexpr ::std::uintptr_t rva = 0x17026F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBKINCLBOG"; using Fn = Fn_EOBKINCLBOG; };
    ::System::Void EOBKINCLBOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_EOBKINCLBOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_EOBKINCLBOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x17027260u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x170272B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Release() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17021FC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_PLKPGNCBOGH = ::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*);
    struct Hook_PLKPGNCBOGH { static constexpr ::std::uintptr_t rva = 0x17022A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKPGNCBOGH"; using Fn = Fn_PLKPGNCBOGH; };
    ::Il2CppList<::UnityEngine::Vector4>* PLKPGNCBOGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_PLKPGNCBOGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector4>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_PLKPGNCBOGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLKPGNCBOGH_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>**, const ::MethodInfo*);
    struct Hook_PLKPGNCBOGH_2 { static constexpr ::std::uintptr_t rva = 0x17024970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKPGNCBOGH"; using Fn = Fn_PLKPGNCBOGH_2; };
    ::System::Void PLKPGNCBOGH_2(::Il2CppList<::UnityEngine::Vector4>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_PLKPGNCBOGH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_PLKPGNCBOGH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGNNCPFGJAK = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>**, const ::MethodInfo*);
    struct Hook_DGNNCPFGJAK { static constexpr ::std::uintptr_t rva = 0x17022E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNNCPFGJAK"; using Fn = Fn_DGNNCPFGJAK; };
    ::System::Void DGNNCPFGJAK(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_DGNNCPFGJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_PARTICLECOMPONENT_DGNNCPFGJAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ES_ParticleComponent) == 0x90, "ES_ParticleComponent size mismatch");
static_assert(offsetof(ES_ParticleComponent, m_MaxParticle) == 0x18, "ES_ParticleComponent.m_MaxParticle offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_ParticleLifeTimeRange) == 0x1C, "ES_ParticleComponent.m_ParticleLifeTimeRange offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_ParticleSizeRange) == 0x24, "ES_ParticleComponent.m_ParticleSizeRange offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_ParticlePositionRange) == 0x2C, "ES_ParticleComponent.m_ParticlePositionRange offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_ParticleSpeed) == 0x34, "ES_ParticleComponent.m_ParticleSpeed offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_MaterialSpriteTile) == 0x38, "ES_ParticleComponent.m_MaterialSpriteTile offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_MaterialSpriteTileRange) == 0x40, "ES_ParticleComponent.m_MaterialSpriteTileRange offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_SpriteAspectRatio) == 0x48, "ES_ParticleComponent.m_SpriteAspectRatio offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_RandomSeed) == 0x4C, "ES_ParticleComponent.m_RandomSeed offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_Material) == 0x50, "ES_ParticleComponent.m_Material offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_RenderMaterial) == 0x58, "ES_ParticleComponent.m_RenderMaterial offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_ParticleSystem) == 0x60, "ES_ParticleComponent.m_ParticleSystem offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_ParticleSystemRenderer) == 0x68, "ES_ParticleComponent.m_ParticleSystemRenderer offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_MatPropBlock) == 0x70, "ES_ParticleComponent.m_MatPropBlock offset mismatch");
static_assert(offsetof(ES_ParticleComponent, m_MaterialSpriteTilesCount) == 0x78, "ES_ParticleComponent.m_MaterialSpriteTilesCount offset mismatch");
static_assert(offsetof(ES_ParticleComponent, EGBKMFOCNBN) == 0x80, "ES_ParticleComponent.EGBKMFOCNBN offset mismatch");
static_assert(offsetof(ES_ParticleComponent, EDAMIDLHCFN) == 0x88, "ES_ParticleComponent.EDAMIDLHCFN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
