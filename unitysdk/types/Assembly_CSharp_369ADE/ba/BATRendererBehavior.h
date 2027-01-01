#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD9DDB00)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9DDB50)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD9D60F0)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD9D6160)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD9D8250)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD9D8900)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xD9D8940)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xD9D8990)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xD9D89E0)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xD9D8A20)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xD9D8A60)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD9DB8D0)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD9DB8E0)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_BNDKOEBPIMD_OFFSET UNITYSDK_OFFSET(0xD9D6390)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_HLPJGOKDIBN_OFFSET UNITYSDK_OFFSET(0xD9D84E0)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EEEIBPHBFIJ_OFFSET UNITYSDK_OFFSET(0xD9D7C90)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GGDJFKABHKA_OFFSET UNITYSDK_OFFSET(0xD9D8B40)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_LNHONNLJNPD_OFFSET UNITYSDK_OFFSET(0xD9D88B0)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_HIDAALFMDKH_OFFSET UNITYSDK_OFFSET(0xD9D7010)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_DGOEJIFHDAM_OFFSET UNITYSDK_OFFSET(0xD9DB940)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_NJBIPPEOFJI_OFFSET UNITYSDK_OFFSET(0xD9D8630)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MBAAHHDMMOF_OFFSET UNITYSDK_OFFSET(0xD9DC540)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MFPLOPBPAHL_OFFSET UNITYSDK_OFFSET(0xD9D8E60)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EFKAILBFHCK_OFFSET UNITYSDK_OFFSET(0xD9DC590)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_PLKHFLLDMFG_OFFSET UNITYSDK_OFFSET(0xD9DD890)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_CSCULLINGKERNELID_OFFSET UNITYSDK_OFFSET(0xD9DC4E0)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_INSTANCEDATABUFFER_OFFSET UNITYSDK_OFFSET(0xD9DC430)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD9D6310)
#define RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_DRAWMESHES_G_GETMPB_22_0_OFFSET UNITYSDK_OFFSET(0xD9DD810)

namespace RPG::Client::BAT {
namespace offsets {
struct BATRendererBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77028u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ArgsTotalCount = 0x38u;
    static constexpr ::std::size_t kField_m_ArgsOffsets = 0x40u;
    static constexpr ::std::size_t kField_m_ArgsCounts = 0x48u;
    static constexpr ::std::size_t kField_m_ArgsCountsBuffer = 0x50u;
    static constexpr ::std::size_t kField_m_ArgsBuffer = 0x58u;
    static constexpr ::std::size_t kField_m_InstanceDataTexture = 0x60u;
    static constexpr ::std::size_t kField_m_InstanceDataIndexTexture = 0x68u;
    static constexpr ::std::size_t kField_m_InstanceDataTexture_TexelSize = 0x70u;
    static constexpr ::std::size_t kField_m_InstanceDataIndexTexture_TexelSize = 0x80u;
    static constexpr ::std::size_t kField_m_CSCopyBufferToTextureKernelID = 0x90u;
    static constexpr ::std::size_t kField_m_CSClearKernelID = 0x94u;
    static constexpr ::std::size_t kField_m_CSFrustumCullingKernelID = 0x98u;
    static constexpr ::std::size_t kField_m_CSFrustumHizCullingKernelID = 0x9Cu;
    static constexpr ::std::size_t kField_m_FrustumPlanes = 0xA0u;
    static constexpr ::std::size_t kField_m_FrustumPlaneParams = 0xA8u;
    static constexpr ::std::size_t kField_m_InstanceDataIndexBuffer = 0xB0u;
    static constexpr ::std::size_t kField_m_CullingDataBuffer = 0xB8u;
    static constexpr ::std::size_t kField_m_InstanceCountsBuffer = 0xC0u;
    static constexpr ::std::size_t kField_m_BATRendererComputeShader = 0xC8u;
    static constexpr ::std::size_t kField_m_InstanceDataCopyComputeShader = 0xD0u;
    static constexpr ::std::size_t kField_m_GlobalMaterialProperties = 0xD8u;
    static constexpr ::std::size_t kField_m_TickTime = 0xE0u;
    static constexpr ::std::size_t kField_m_Visible = 0xE4u;
    static constexpr ::std::size_t kField_m_Culling = 0xE5u;
    static constexpr ::std::size_t kField_m_CullingWithHiz = 0xE6u;
    static constexpr ::std::uint32_t kStatic_m_ArgsTotalCountBufferShaderProperty = 0x146C0u;
    static constexpr ::std::uint32_t kStatic_m_ArgsCountsBufferShaderProperty = 0x146C4u;
    static constexpr ::std::uint32_t kStatic_m_BoneIndicesWeightsTextureShaderProperty = 0x146C8u;
    static constexpr ::std::uint32_t kStatic_m_NumberOfBonesShaderProperty = 0x146CCu;
    static constexpr ::std::uint32_t kStatic_m_TotalCountShaderProperty = 0x146D0u;
    static constexpr ::std::uint32_t kStatic_m_AnimationTextureShaderProperty = 0x146D4u;
    static constexpr ::std::uint32_t kStatic_m_PrototypeCountShaderProperty = 0x146D8u;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataTextureTexelSizeShaderProperty = 0x146DCu;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataIndexBufferShaderProperty = 0x146E0u;
    static constexpr ::std::uint32_t kStatic_m_FrameIndexShaderProperty = 0x146E4u;
    static constexpr ::std::uint32_t kStatic_m_CullingDataBufferShaderProperty = 0x146E8u;
    static constexpr ::std::uint32_t kStatic_m_InstanceCountsBufferShaderProperty = 0x146ECu;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataIndexTextureShaderProperty = 0x146F0u;
    static constexpr ::std::uint32_t kStatic_m_FrustumPlaneParamsShaderProperty = 0x146F4u;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataIndexTextureTexelSizeShaderProperty = 0x146F8u;
    static constexpr ::std::uint32_t kStatic_m_ArgsBufferShaderProperty = 0x146FCu;
    static constexpr ::std::uint32_t kStatic_m_VertexCountShaderProperty = 0x14700u;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataTextureShaderProperty = 0x14704u;
    static constexpr ::std::uint32_t kStatic_m_IsLinearDepthShaderProperty = 0x14708u;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataBufferShaderProperty = 0x1470Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9DDB00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9DDB50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD9D60F0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD9D6160u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD9D8250u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD9D8900u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xD9D8940u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xD9D8990u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xD9D89E0u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xD9D8A20u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD9D8A60u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xD9DB8D0u;
    static constexpr int kSlot_get_Key = 32;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD9DB8E0u;
    static constexpr int kSlot_Execute = 33;
    static constexpr ::std::uintptr_t kRva_BNDKOEBPIMD = 0xD9D6390u;
    static constexpr ::std::uintptr_t kRva_HLPJGOKDIBN = 0xD9D84E0u;
    static constexpr ::std::uintptr_t kRva_EEEIBPHBFIJ = 0xD9D7C90u;
    static constexpr ::std::uintptr_t kRva_GGDJFKABHKA = 0xD9D8B40u;
    static constexpr ::std::uintptr_t kRva_LNHONNLJNPD = 0xD9D88B0u;
    static constexpr ::std::uintptr_t kRva_HIDAALFMDKH = 0xD9D7010u;
    static constexpr ::std::uintptr_t kRva_DGOEJIFHDAM = 0xD9DB940u;
    static constexpr ::std::uintptr_t kRva_NJBIPPEOFJI = 0xD9D8630u;
    static constexpr ::std::uintptr_t kRva_MBAAHHDMMOF = 0xD9DC540u;
    static constexpr ::std::uintptr_t kRva_MFPLOPBPAHL = 0xD9D8E60u;
    static constexpr ::std::uintptr_t kRva_EFKAILBFHCK = 0xD9DC590u;
    static constexpr ::std::uintptr_t kRva_PLKHFLLDMFG = 0xD9DD890u;
    static constexpr ::std::uintptr_t kRva_get_u_CSCullingKernelID = 0xD9DC4E0u;
    static constexpr ::std::uintptr_t kRva_get_u_InstanceDataBuffer = 0xD9DC430u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xD9D6310u;
    static constexpr ::std::uintptr_t kRva_u_u_DrawMeshes_g_u_GetMPB_22_0 = 0xD9DD810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATRendererBehavior_TypeDefinitionIndex = 77028u;
#pragma pack(push, 1)
class BATRendererBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using CullingMode = ::RPG::Client::BAT::BATRendererBehavior__CullingMode;
    using MaterialBATKeyword = ::RPG::Client::BAT::BATRendererBehavior__MaterialBATKeyword;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::BAT::BATRendererBehavior__u_u_c_u_DisplayClass22_0;
    ::System::Int32 m_ArgsTotalCount; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::Il2CppList<::Il2CppList<::System::Int32>*>*>* m_ArgsOffsets; // 0x40
    ::Il2CppList<::System::Int32>* m_ArgsCounts; // 0x48
    ::UnityEngine::ComputeBuffer* m_ArgsCountsBuffer; // 0x50
    ::UnityEngine::ComputeBuffer* m_ArgsBuffer; // 0x58
    ::UnityEngine::RenderTexture* m_InstanceDataTexture; // 0x60
    ::UnityEngine::RenderTexture* m_InstanceDataIndexTexture; // 0x68
    ::UnityEngine::Vector4 m_InstanceDataTexture_TexelSize; // 0x70
    ::UnityEngine::Vector4 m_InstanceDataIndexTexture_TexelSize; // 0x80
    ::System::Int32 m_CSCopyBufferToTextureKernelID; // 0x90
    ::System::Int32 m_CSClearKernelID; // 0x94
    ::System::Int32 m_CSFrustumCullingKernelID; // 0x98
    ::System::Int32 m_CSFrustumHizCullingKernelID; // 0x9C
    ::Il2CppArray<::UnityEngine::Plane>* m_FrustumPlanes; // 0xA0
    ::Il2CppArray<::UnityEngine::Vector4>* m_FrustumPlaneParams; // 0xA8
    ::UnityEngine::ComputeBuffer* m_InstanceDataIndexBuffer; // 0xB0
    ::UnityEngine::ComputeBuffer* m_CullingDataBuffer; // 0xB8
    ::UnityEngine::ComputeBuffer* m_InstanceCountsBuffer; // 0xC0
    ::UnityEngine::ComputeShader* m_BATRendererComputeShader; // 0xC8
    ::UnityEngine::ComputeShader* m_InstanceDataCopyComputeShader; // 0xD0
    ::RPG::Client::TAUtils::MaterialPropertiesCollection* m_GlobalMaterialProperties; // 0xD8
    ::System::Single m_TickTime; // 0xE0
    ::System::Boolean m_Visible; // 0xE4
    ::System::Boolean m_Culling; // 0xE5
    ::System::Boolean m_CullingWithHiz; // 0xE6
    ::std::uint8_t _tail_pad_0xE7[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_ArgsTotalCountBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ArgsCountsBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BoneIndicesWeightsTextureShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NumberOfBonesShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TotalCountShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_AnimationTextureShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PrototypeCountShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataTextureTexelSizeShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataIndexBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FrameIndexShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CullingDataBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceCountsBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataIndexTextureShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FrustumPlaneParamsShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataIndexTextureTexelSizeShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ArgsBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x146FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_VertexCountShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x14700u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataTextureShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x14704u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_IsLinearDepthShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x14708u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATRendererBehavior_TypeDefinitionIndex, 0x1470Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9DDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9DDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD9D60F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD9D6160u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD9D8250u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD9D8900u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xD9D8940u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xD9D8990u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xD9D89E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xD9D8A20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD9D8A60u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xD9DB8D0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD9DB8E0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_BNDKOEBPIMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDKOEBPIMD { static constexpr ::std::uintptr_t rva = 0xD9D6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDKOEBPIMD"; using Fn = Fn_BNDKOEBPIMD; };
    ::System::Void BNDKOEBPIMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_BNDKOEBPIMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_BNDKOEBPIMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLPJGOKDIBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLPJGOKDIBN { static constexpr ::std::uintptr_t rva = 0xD9D84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLPJGOKDIBN"; using Fn = Fn_HLPJGOKDIBN; };
    ::System::Void HLPJGOKDIBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_HLPJGOKDIBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_HLPJGOKDIBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEEIBPHBFIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEEIBPHBFIJ { static constexpr ::std::uintptr_t rva = 0xD9D7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEEIBPHBFIJ"; using Fn = Fn_EEEIBPHBFIJ; };
    ::System::Void EEEIBPHBFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EEEIBPHBFIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EEEIBPHBFIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGDJFKABHKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGDJFKABHKA { static constexpr ::std::uintptr_t rva = 0xD9D8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGDJFKABHKA"; using Fn = Fn_GGDJFKABHKA; };
    ::System::Void GGDJFKABHKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GGDJFKABHKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GGDJFKABHKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNHONNLJNPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNHONNLJNPD { static constexpr ::std::uintptr_t rva = 0xD9D88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNHONNLJNPD"; using Fn = Fn_LNHONNLJNPD; };
    ::System::Void LNHONNLJNPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_LNHONNLJNPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_LNHONNLJNPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDAALFMDKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIDAALFMDKH { static constexpr ::std::uintptr_t rva = 0xD9D7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDAALFMDKH"; using Fn = Fn_HIDAALFMDKH; };
    ::System::Void HIDAALFMDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_HIDAALFMDKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_HIDAALFMDKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGOEJIFHDAM = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_DGOEJIFHDAM { static constexpr ::std::uintptr_t rva = 0xD9DB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOEJIFHDAM"; using Fn = Fn_DGOEJIFHDAM; };
    ::System::Void DGOEJIFHDAM(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_DGOEJIFHDAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_DGOEJIFHDAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBIPPEOFJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJBIPPEOFJI { static constexpr ::std::uintptr_t rva = 0xD9D8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBIPPEOFJI"; using Fn = Fn_NJBIPPEOFJI; };
    ::System::Void NJBIPPEOFJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_NJBIPPEOFJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_NJBIPPEOFJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBAAHHDMMOF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBAAHHDMMOF { static constexpr ::std::uintptr_t rva = 0xD9DC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBAAHHDMMOF"; using Fn = Fn_MBAAHHDMMOF; };
    ::System::Void MBAAHHDMMOF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MBAAHHDMMOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MBAAHHDMMOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFPLOPBPAHL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MFPLOPBPAHL { static constexpr ::std::uintptr_t rva = 0xD9D8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFPLOPBPAHL"; using Fn = Fn_MFPLOPBPAHL; };
    ::System::Void MFPLOPBPAHL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MFPLOPBPAHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_MFPLOPBPAHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFKAILBFHCK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFKAILBFHCK { static constexpr ::std::uintptr_t rva = 0xD9DC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKAILBFHCK"; using Fn = Fn_EFKAILBFHCK; };
    ::System::Void EFKAILBFHCK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EFKAILBFHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_EFKAILBFHCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLKHFLLDMFG = ::System::Void (*)(void*, ::UnityEngine::Material*, ::RPG::Client::BAT::BATRendererBehavior__MaterialBATKeyword, const ::MethodInfo*);
    struct Hook_PLKHFLLDMFG { static constexpr ::std::uintptr_t rva = 0xD9DD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKHFLLDMFG"; using Fn = Fn_PLKHFLLDMFG; };
    ::System::Void PLKHFLLDMFG(::UnityEngine::Material* a1, ::RPG::Client::BAT::BATRendererBehavior__MaterialBATKeyword a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_PLKHFLLDMFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::RPG::Client::BAT::BATRendererBehavior__MaterialBATKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_PLKHFLLDMFG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_CSCullingKernelID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CSCullingKernelID { static constexpr ::std::uintptr_t rva = 0xD9DC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CSCullingKernelID"; using Fn = Fn_get_u_CSCullingKernelID; };
    ::System::Int32 get_u_CSCullingKernelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_CSCULLINGKERNELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_CSCULLINGKERNELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_InstanceDataBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_InstanceDataBuffer { static constexpr ::std::uintptr_t rva = 0xD9DC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__InstanceDataBuffer"; using Fn = Fn_get_u_InstanceDataBuffer; };
    ::UnityEngine::ComputeBuffer* get_u_InstanceDataBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_INSTANCEDATABUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_INSTANCEDATABUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::BAT::BATRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xD9D6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::BAT::BATRenderer* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BAT::BATRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DrawMeshes_g_u_GetMPB_22_0 = ::UnityEngine::MaterialPropertyBlock* (*)(::System::Int32, ::RPG::Client::BAT::BATRendererBehavior__u_u_c_u_DisplayClass22_0*, const ::MethodInfo*);
    struct Hook_u_u_DrawMeshes_g_u_GetMPB_22_0 { static constexpr ::std::uintptr_t rva = 0xD9DD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DrawMeshes>g___GetMPB|22_0"; using Fn = Fn_u_u_DrawMeshes_g_u_GetMPB_22_0; };
    static ::UnityEngine::MaterialPropertyBlock* u_u_DrawMeshes_g_u_GetMPB_22_0(::System::Int32 a1, ::RPG::Client::BAT::BATRendererBehavior__u_u_c_u_DisplayClass22_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_DRAWMESHES_G_GETMPB_22_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MaterialPropertyBlock* (*)(::System::Int32, ::RPG::Client::BAT::BATRendererBehavior__u_u_c_u_DisplayClass22_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATRENDERERBEHAVIOR_DRAWMESHES_G_GETMPB_22_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATRendererBehavior) == 0xE8, "BATRendererBehavior size mismatch");
static_assert(offsetof(BATRendererBehavior, m_ArgsTotalCount) == 0x38, "BATRendererBehavior.m_ArgsTotalCount offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_ArgsOffsets) == 0x40, "BATRendererBehavior.m_ArgsOffsets offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_ArgsCounts) == 0x48, "BATRendererBehavior.m_ArgsCounts offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_ArgsCountsBuffer) == 0x50, "BATRendererBehavior.m_ArgsCountsBuffer offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_ArgsBuffer) == 0x58, "BATRendererBehavior.m_ArgsBuffer offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_InstanceDataTexture) == 0x60, "BATRendererBehavior.m_InstanceDataTexture offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_InstanceDataIndexTexture) == 0x68, "BATRendererBehavior.m_InstanceDataIndexTexture offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_InstanceDataTexture_TexelSize) == 0x70, "BATRendererBehavior.m_InstanceDataTexture_TexelSize offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_InstanceDataIndexTexture_TexelSize) == 0x80, "BATRendererBehavior.m_InstanceDataIndexTexture_TexelSize offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_CSCopyBufferToTextureKernelID) == 0x90, "BATRendererBehavior.m_CSCopyBufferToTextureKernelID offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_CSClearKernelID) == 0x94, "BATRendererBehavior.m_CSClearKernelID offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_CSFrustumCullingKernelID) == 0x98, "BATRendererBehavior.m_CSFrustumCullingKernelID offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_CSFrustumHizCullingKernelID) == 0x9C, "BATRendererBehavior.m_CSFrustumHizCullingKernelID offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_FrustumPlanes) == 0xA0, "BATRendererBehavior.m_FrustumPlanes offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_FrustumPlaneParams) == 0xA8, "BATRendererBehavior.m_FrustumPlaneParams offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_InstanceDataIndexBuffer) == 0xB0, "BATRendererBehavior.m_InstanceDataIndexBuffer offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_CullingDataBuffer) == 0xB8, "BATRendererBehavior.m_CullingDataBuffer offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_InstanceCountsBuffer) == 0xC0, "BATRendererBehavior.m_InstanceCountsBuffer offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_BATRendererComputeShader) == 0xC8, "BATRendererBehavior.m_BATRendererComputeShader offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_InstanceDataCopyComputeShader) == 0xD0, "BATRendererBehavior.m_InstanceDataCopyComputeShader offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_GlobalMaterialProperties) == 0xD8, "BATRendererBehavior.m_GlobalMaterialProperties offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_TickTime) == 0xE0, "BATRendererBehavior.m_TickTime offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_Visible) == 0xE4, "BATRendererBehavior.m_Visible offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_Culling) == 0xE5, "BATRendererBehavior.m_Culling offset mismatch");
static_assert(offsetof(BATRendererBehavior, m_CullingWithHiz) == 0xE6, "BATRendererBehavior.m_CullingWithHiz offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
