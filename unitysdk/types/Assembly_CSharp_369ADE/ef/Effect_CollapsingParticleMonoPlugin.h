#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_CollapsingParticleMonoPlugin__Orienta.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE07C4F0)
#define RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_RENDEREREQUALS_OFFSET UNITYSDK_OFFSET(0xE07B510)
#define RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_EFNBIEHEGIG_OFFSET UNITYSDK_OFFSET(0xE07B7C0)
#define RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_ABDFLPIMLAO_OFFSET UNITYSDK_OFFSET(0xE07B9C0)
#define RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_GMOGFICCBDH_OFFSET UNITYSDK_OFFSET(0xE07C070)
#define RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_BKLLECOLPFK_OFFSET UNITYSDK_OFFSET(0xE07C130)

namespace RPG::Client {
namespace offsets {
struct Effect_CollapsingParticleMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73622u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_interval = 0x30u;
    static constexpr ::std::size_t kField_jitterRatio = 0x34u;
    static constexpr ::std::size_t kField_riseMinSizeRange = 0x38u;
    static constexpr ::std::size_t kField_riseMaxSizeRange = 0x44u;
    static constexpr ::std::size_t kField_jitterMinSizeRange = 0x50u;
    static constexpr ::std::size_t kField_jitterMaxSizeRange = 0x5Cu;
    static constexpr ::std::size_t kField_boundingBoxCenter = 0x68u;
    static constexpr ::std::size_t kField_boundingBoxExtent = 0x74u;
    static constexpr ::std::size_t kField_particleMesh = 0x80u;
    static constexpr ::std::size_t kField_particleMaterial = 0x88u;
    static constexpr ::std::size_t kField_orientation = 0x90u;
    static constexpr ::std::size_t kField_useWorldDirection = 0x94u;
    static constexpr ::std::size_t kField_riseSpeed = 0x98u;
    static constexpr ::std::size_t kField_riseHeight = 0x9Cu;
    static constexpr ::std::size_t kField_jitterSpeed = 0xA0u;
    static constexpr ::std::size_t kField_jitterRange = 0xA4u;
    static constexpr ::std::size_t kField_m_Vertices = 0xA8u;
    static constexpr ::std::size_t kField_m_Trans = 0xB0u;
    static constexpr ::std::size_t kField_m_Scales = 0xB8u;
    static constexpr ::std::size_t kField_m_Jitters = 0xC0u;
    static constexpr ::std::size_t kField_matrices = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE07C4F0u;
    static constexpr ::std::uintptr_t kRva_RendererEquals = 0xE07B510u;
    static constexpr ::std::uintptr_t kRva_EFNBIEHEGIG = 0xE07B7C0u;
    static constexpr ::std::uintptr_t kRva_ABDFLPIMLAO = 0xE07B9C0u;
    static constexpr ::std::uintptr_t kRva_GMOGFICCBDH = 0xE07C070u;
    static constexpr ::std::uintptr_t kRva_BKLLECOLPFK = 0xE07C130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_CollapsingParticleMonoPlugin_TypeDefinitionIndex = 73622u;
#pragma pack(push, 1)
class Effect_CollapsingParticleMonoPlugin : public ::Il2CppObject {
public:
    using Orientation = ::RPG::Client::Effect_CollapsingParticleMonoPlugin__Orientation;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single interval; // 0x30
    ::System::Single jitterRatio; // 0x34
    ::UnityEngine::Vector3 riseMinSizeRange; // 0x38
    ::UnityEngine::Vector3 riseMaxSizeRange; // 0x44
    ::UnityEngine::Vector3 jitterMinSizeRange; // 0x50
    ::UnityEngine::Vector3 jitterMaxSizeRange; // 0x5C
    ::UnityEngine::Vector3 boundingBoxCenter; // 0x68
    ::UnityEngine::Vector3 boundingBoxExtent; // 0x74
    ::UnityEngine::Mesh* particleMesh; // 0x80
    ::UnityEngine::Material* particleMaterial; // 0x88
    ::RPG::Client::Effect_CollapsingParticleMonoPlugin__Orientation orientation; // 0x90
    ::System::Boolean useWorldDirection; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single riseSpeed; // 0x98
    ::System::Single riseHeight; // 0x9C
    ::System::Single jitterSpeed; // 0xA0
    ::System::Single jitterRange; // 0xA4
    ::Il2CppList<::UnityEngine::Vector3>* m_Vertices; // 0xA8
    ::Il2CppList<::UnityEngine::Vector3>* m_Trans; // 0xB0
    ::Il2CppList<::UnityEngine::Vector3>* m_Scales; // 0xB8
    ::Il2CppList<::System::Boolean>* m_Jitters; // 0xC0
    ::Il2CppList<::UnityEngine::Matrix4x4>* matrices; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE07C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RendererEquals = ::System::Boolean (*)(void*, ::RPG::Client::Effect_CollapsingParticleMonoPlugin*, const ::MethodInfo*);
    struct Hook_RendererEquals { static constexpr ::std::uintptr_t rva = 0xE07B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RendererEquals"; using Fn = Fn_RendererEquals; };
    ::System::Boolean RendererEquals(::RPG::Client::Effect_CollapsingParticleMonoPlugin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_RENDEREREQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Effect_CollapsingParticleMonoPlugin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_RENDEREREQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFNBIEHEGIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFNBIEHEGIG { static constexpr ::std::uintptr_t rva = 0xE07B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNBIEHEGIG"; using Fn = Fn_EFNBIEHEGIG; };
    ::System::Void EFNBIEHEGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_EFNBIEHEGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_EFNBIEHEGIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABDFLPIMLAO = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABDFLPIMLAO { static constexpr ::std::uintptr_t rva = 0xE07B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABDFLPIMLAO"; using Fn = Fn_ABDFLPIMLAO; };
    ::System::Void ABDFLPIMLAO(::Il2CppArray<::UnityEngine::Vector3>* a1, ::UnityEngine::Matrix4x4 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_ABDFLPIMLAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_ABDFLPIMLAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GMOGFICCBDH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GMOGFICCBDH { static constexpr ::std::uintptr_t rva = 0xE07C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOGFICCBDH"; using Fn = Fn_GMOGFICCBDH; };
    ::System::Boolean GMOGFICCBDH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_GMOGFICCBDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_GMOGFICCBDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKLLECOLPFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKLLECOLPFK { static constexpr ::std::uintptr_t rva = 0xE07C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKLLECOLPFK"; using Fn = Fn_BKLLECOLPFK; };
    ::System::Void BKLLECOLPFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_BKLLECOLPFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_COLLAPSINGPARTICLEMONOPLUGIN_BKLLECOLPFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_CollapsingParticleMonoPlugin) == 0xD0, "Effect_CollapsingParticleMonoPlugin size mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, interval) == 0x30, "Effect_CollapsingParticleMonoPlugin.interval offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, jitterRatio) == 0x34, "Effect_CollapsingParticleMonoPlugin.jitterRatio offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, riseMinSizeRange) == 0x38, "Effect_CollapsingParticleMonoPlugin.riseMinSizeRange offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, riseMaxSizeRange) == 0x44, "Effect_CollapsingParticleMonoPlugin.riseMaxSizeRange offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, jitterMinSizeRange) == 0x50, "Effect_CollapsingParticleMonoPlugin.jitterMinSizeRange offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, jitterMaxSizeRange) == 0x5C, "Effect_CollapsingParticleMonoPlugin.jitterMaxSizeRange offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, boundingBoxCenter) == 0x68, "Effect_CollapsingParticleMonoPlugin.boundingBoxCenter offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, boundingBoxExtent) == 0x74, "Effect_CollapsingParticleMonoPlugin.boundingBoxExtent offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, particleMesh) == 0x80, "Effect_CollapsingParticleMonoPlugin.particleMesh offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, particleMaterial) == 0x88, "Effect_CollapsingParticleMonoPlugin.particleMaterial offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, orientation) == 0x90, "Effect_CollapsingParticleMonoPlugin.orientation offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, useWorldDirection) == 0x94, "Effect_CollapsingParticleMonoPlugin.useWorldDirection offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, riseSpeed) == 0x98, "Effect_CollapsingParticleMonoPlugin.riseSpeed offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, riseHeight) == 0x9C, "Effect_CollapsingParticleMonoPlugin.riseHeight offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, jitterSpeed) == 0xA0, "Effect_CollapsingParticleMonoPlugin.jitterSpeed offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, jitterRange) == 0xA4, "Effect_CollapsingParticleMonoPlugin.jitterRange offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, m_Vertices) == 0xA8, "Effect_CollapsingParticleMonoPlugin.m_Vertices offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, m_Trans) == 0xB0, "Effect_CollapsingParticleMonoPlugin.m_Trans offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, m_Scales) == 0xB8, "Effect_CollapsingParticleMonoPlugin.m_Scales offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, m_Jitters) == 0xC0, "Effect_CollapsingParticleMonoPlugin.m_Jitters offset mismatch");
static_assert(offsetof(Effect_CollapsingParticleMonoPlugin, matrices) == 0xC8, "Effect_CollapsingParticleMonoPlugin.matrices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
