#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF50B600)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF50B610)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF509720)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF509790)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF5098A0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF509980)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF5099E0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF509A30)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF509AB0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF509AF0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xF509B50)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xF5097E0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xF509BE0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xF509920)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_ONKAJHHFIEA_OFFSET UNITYSDK_OFFSET(0xF509C50)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_EPHMCHCPGKC_OFFSET UNITYSDK_OFFSET(0xF50A310)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_BEHAFDKFFOA_OFFSET UNITYSDK_OFFSET(0xF50A7D0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_PKNGOIOIPEC_OFFSET UNITYSDK_OFFSET(0xF50B300)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xF50B470)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_SKINNEDMESH_OFFSET UNITYSDK_OFFSET(0xF50B390)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_MESH_OFFSET UNITYSDK_OFFSET(0xF50B3E0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_PARTICLESRENDERER_OFFSET UNITYSDK_OFFSET(0xF50B4B0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_PARTICLESASSET_OFFSET UNITYSDK_OFFSET(0xF50B500)

namespace RPG::Client::SkinnedGPUParticles {
namespace offsets {
struct SkinnedGPUParticlesBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77054u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkinnedObjectToWorld = 0x38u;
    static constexpr ::std::size_t kField_m_SkinnedWorldToObject = 0x78u;
    static constexpr ::std::size_t kField_m_SkinnedRoot = 0xB8u;
    static constexpr ::std::size_t kField_m_PreviousSkinnedObjectToWorld = 0xC4u;
    static constexpr ::std::size_t kField_m_PreviousSkinnedRoot = 0x104u;
    static constexpr ::std::size_t kField_m_SkinnedVertexBufferLayout = 0x110u;
    static constexpr ::std::size_t kField_m_VertexBufferLayoutOfColor = 0x120u;
    static constexpr ::std::size_t kField_m_VertexBufferLayoutOfUV = 0x130u;
    static constexpr ::std::size_t kField_m_UsePackedVertex = 0x140u;
    static constexpr ::std::size_t kField_m_Inited = 0x144u;
    static constexpr ::std::uint32_t kStatic_m_MotionReprojectionShaderProperty = 0x5490u;
    static constexpr ::std::uint32_t kStatic_m_VertexBufferLayoutOfUVShaderProperty = 0x5494u;
    static constexpr ::std::uint32_t kStatic_m_VertexBufferLayoutOfColorShaderProperty = 0x5498u;
    static constexpr ::std::uint32_t kStatic_m_IndexCountShaderProperty = 0x549Cu;
    static constexpr ::std::uint32_t kStatic_m_SkinnedWorldToObjectShaderProperty = 0x54A0u;
    static constexpr ::std::uint32_t kStatic_m_SkinnedVertexBufferLayoutShaderProperty = 0x54A4u;
    static constexpr ::std::uint32_t kStatic_m_CustomVertexStreamsShaderProperty = 0x54A8u;
    static constexpr ::std::uint32_t kStatic_m_VertexCountShaderProperty = 0x54ACu;
    static constexpr ::std::uint32_t kStatic_m_SkinnedObjectToWorldShaderProperty = 0x54B0u;
    static constexpr ::std::uint32_t kStatic_m_IndexFormatShaderProperty = 0x54B4u;
    static constexpr ::std::uint32_t kStatic_m_UsePackedVertexShaderProperty = 0x54B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50B600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF50B610u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF509720u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF509790u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF5098A0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF509980u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF5099E0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF509A30u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xF509AB0u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xF509AF0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xF509B50u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xF5097E0u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xF509BE0u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xF509920u;
    static constexpr ::std::uintptr_t kRva_ONKAJHHFIEA = 0xF509C50u;
    static constexpr ::std::uintptr_t kRva_EPHMCHCPGKC = 0xF50A310u;
    static constexpr ::std::uintptr_t kRva_BEHAFDKFFOA = 0xF50A7D0u;
    static constexpr ::std::uintptr_t kRva_PKNGOIOIPEC = 0xF50B300u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xF50B470u;
    static constexpr ::std::uintptr_t kRva_get_u_SkinnedMesh = 0xF50B390u;
    static constexpr ::std::uintptr_t kRva_get_u_Mesh = 0xF50B3E0u;
    static constexpr ::std::uintptr_t kRva_get_u_ParticlesRenderer = 0xF50B4B0u;
    static constexpr ::std::uintptr_t kRva_get_u_ParticlesAsset = 0xF50B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinnedGPUParticlesBehavior_TypeDefinitionIndex = 77054u;
#pragma pack(push, 1)
class SkinnedGPUParticlesBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using MotionHandleMode = ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticlesBehavior__MotionHandleMode;
    using ParticleAttributes = ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticlesBehavior__ParticleAttributes;
    using CustomVertexStreams = ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticlesBehavior__CustomVertexStreams;
    ::UnityEngine::Matrix4x4 m_SkinnedObjectToWorld; // 0x38
    ::UnityEngine::Matrix4x4 m_SkinnedWorldToObject; // 0x78
    ::UnityEngine::Vector3 m_SkinnedRoot; // 0xB8
    ::UnityEngine::Matrix4x4 m_PreviousSkinnedObjectToWorld; // 0xC4
    ::UnityEngine::Vector3 m_PreviousSkinnedRoot; // 0x104
    ::UnityEngine::Vector4 m_SkinnedVertexBufferLayout; // 0x110
    ::UnityEngine::Vector4 m_VertexBufferLayoutOfColor; // 0x120
    ::UnityEngine::Vector4 m_VertexBufferLayoutOfUV; // 0x130
    ::System::Int32 m_UsePackedVertex; // 0x140
    ::System::Boolean m_Inited; // 0x144
    ::std::uint8_t _tail_pad_0x145[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MotionReprojectionShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x5490u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_VertexBufferLayoutOfUVShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x5494u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_VertexBufferLayoutOfColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x5498u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_IndexCountShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x549Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkinnedWorldToObjectShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x54A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkinnedVertexBufferLayoutShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x54A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CustomVertexStreamsShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x54A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_VertexCountShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x54ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkinnedObjectToWorldShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x54B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_IndexFormatShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x54B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UsePackedVertexShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SkinnedGPUParticlesBehavior_TypeDefinitionIndex, 0x54B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF50B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF509720u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF509790u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF5098A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF509980u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF5099E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF509A30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xF509AB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xF509AF0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xF509B50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xF5097E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xF509BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xF509920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONKAJHHFIEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONKAJHHFIEA { static constexpr ::std::uintptr_t rva = 0xF509C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKAJHHFIEA"; using Fn = Fn_ONKAJHHFIEA; };
    ::System::Boolean ONKAJHHFIEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_ONKAJHHFIEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_ONKAJHHFIEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPHMCHCPGKC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPHMCHCPGKC { static constexpr ::std::uintptr_t rva = 0xF50A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHMCHCPGKC"; using Fn = Fn_EPHMCHCPGKC; };
    ::System::Boolean EPHMCHCPGKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_EPHMCHCPGKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_EPHMCHCPGKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEHAFDKFFOA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BEHAFDKFFOA { static constexpr ::std::uintptr_t rva = 0xF50A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEHAFDKFFOA"; using Fn = Fn_BEHAFDKFFOA; };
    ::System::Void BEHAFDKFFOA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_BEHAFDKFFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_BEHAFDKFFOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKNGOIOIPEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKNGOIOIPEC { static constexpr ::std::uintptr_t rva = 0xF50B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNGOIOIPEC"; using Fn = Fn_PKNGOIOIPEC; };
    ::System::Void PKNGOIOIPEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_PKNGOIOIPEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_PKNGOIOIPEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticles* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xF50B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticles* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticles* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SkinnedMesh = ::UnityEngine::SkinnedMeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SkinnedMesh { static constexpr ::std::uintptr_t rva = 0xF50B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SkinnedMesh"; using Fn = Fn_get_u_SkinnedMesh; };
    ::UnityEngine::SkinnedMeshRenderer* get_u_SkinnedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_SKINNEDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SkinnedMeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_SKINNEDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Mesh { static constexpr ::std::uintptr_t rva = 0xF50B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Mesh"; using Fn = Fn_get_u_Mesh; };
    ::UnityEngine::Mesh* get_u_Mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ParticlesRenderer = ::UnityEngine::GPUParticlesRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParticlesRenderer { static constexpr ::std::uintptr_t rva = 0xF50B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParticlesRenderer"; using Fn = Fn_get_u_ParticlesRenderer; };
    ::UnityEngine::GPUParticlesRenderer* get_u_ParticlesRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_PARTICLESRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GPUParticlesRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_PARTICLESRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ParticlesAsset = ::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParticlesAsset { static constexpr ::std::uintptr_t rva = 0xF50B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParticlesAsset"; using Fn = Fn_get_u_ParticlesAsset; };
    ::UnityEngine::GPUParticlesAsset* get_u_ParticlesAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_PARTICLESASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_GET_PARTICLESASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinnedGPUParticlesBehavior) == 0x148, "SkinnedGPUParticlesBehavior size mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_SkinnedObjectToWorld) == 0x38, "SkinnedGPUParticlesBehavior.m_SkinnedObjectToWorld offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_SkinnedWorldToObject) == 0x78, "SkinnedGPUParticlesBehavior.m_SkinnedWorldToObject offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_SkinnedRoot) == 0xB8, "SkinnedGPUParticlesBehavior.m_SkinnedRoot offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_PreviousSkinnedObjectToWorld) == 0xC4, "SkinnedGPUParticlesBehavior.m_PreviousSkinnedObjectToWorld offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_PreviousSkinnedRoot) == 0x104, "SkinnedGPUParticlesBehavior.m_PreviousSkinnedRoot offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_SkinnedVertexBufferLayout) == 0x110, "SkinnedGPUParticlesBehavior.m_SkinnedVertexBufferLayout offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_VertexBufferLayoutOfColor) == 0x120, "SkinnedGPUParticlesBehavior.m_VertexBufferLayoutOfColor offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_VertexBufferLayoutOfUV) == 0x130, "SkinnedGPUParticlesBehavior.m_VertexBufferLayoutOfUV offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_UsePackedVertex) == 0x140, "SkinnedGPUParticlesBehavior.m_UsePackedVertex offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior, m_Inited) == 0x144, "SkinnedGPUParticlesBehavior.m_Inited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SkinnedGPUParticles
