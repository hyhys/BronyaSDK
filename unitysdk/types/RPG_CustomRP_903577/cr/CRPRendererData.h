#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPRendererDataBase.h"
#include "unitysdk/types/RPG_CustomRP_903577/fl/FlagMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPPassStencil.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cr/CRPPreConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pa/PassTagID.h"

#define RPG_CUSTOMRP_CRPRENDERERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC159C0)
#define RPG_CUSTOMRP_CRPRENDERERDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC15A60)
#define RPG_CUSTOMRP_CRPRENDERERDATA_RELOADRES_OFFSET UNITYSDK_OFFSET(0x1EC15510)
#define RPG_CUSTOMRP_CRPRENDERERDATA_UPDATECHAREYESTENCIL_OFFSET UNITYSDK_OFFSET(0x1EC15530)
#define RPG_CUSTOMRP_CRPRENDERERDATA_GETMAT_OFFSET UNITYSDK_OFFSET(0x1EC15650)
#define RPG_CUSTOMRP_CRPRENDERERDATA_GETMATID_OFFSET UNITYSDK_OFFSET(0x1EC09080)
#define RPG_CUSTOMRP_CRPRENDERERDATA_OVERRIDEDEFERLIGHTINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC15680)
#define RPG_CUSTOMRP_CRPRENDERERDATA_GETDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC15720)
#define RPG_CUSTOMRP_CRPRENDERERDATA_GETDEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x1EC158A0)
#define RPG_CUSTOMRP_CRPRENDERERDATA_INITMAT_OFFSET UNITYSDK_OFFSET(0x1EC158C0)
#define RPG_CUSTOMRP_CRPRENDERERDATA_INITMAT_OFFSET_2 UNITYSDK_OFFSET(0x1EC01440)
#define RPG_CUSTOMRP_CRPRENDERERDATA_UNITMAT_OFFSET UNITYSDK_OFFSET(0x1EC06460)

namespace RPG::CustomRP {
namespace offsets {
struct CRPRendererData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39450u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__onDeferLightingMaterialOverride = 0x28u;
    static constexpr ::std::size_t kField__onDeferLightingMaterialRestore = 0x30u;
    static constexpr ::std::size_t kField_shaders = 0x38u;
    static constexpr ::std::size_t kField_computes = 0x40u;
    static constexpr ::std::size_t kField_debugs = 0x48u;
    static constexpr ::std::size_t kField_textures = 0x50u;
    static constexpr ::std::size_t kField_flag = 0x58u;
    static constexpr ::std::size_t kField_debugRTs = 0x60u;
    static constexpr ::std::size_t kField_PreConfig = 0x68u;
    static constexpr ::std::size_t kField_m_CharHairStencil = 0x90u;
    static constexpr ::std::size_t kField_m_HairPass0 = 0x108u;
    static constexpr ::std::size_t kField_m_HairPass1 = 0x118u;
    static constexpr ::std::size_t kField__materialsCache = 0x128u;
    static constexpr ::std::size_t kField_DefaultMaterial = 0x130u;
    static constexpr ::std::size_t kField_UIDefaultMaterial = 0x138u;
    static constexpr ::std::size_t kField_EmptyDefaultMat = 0x140u;
    static constexpr ::std::size_t kField_GLESDummyDepth = 0x148u;
    static constexpr ::std::uint32_t kStatic_Flag_ShadowHalfRes = 0x15880u;
    static constexpr ::std::uint32_t kStatic_Flag_PreAOPass = 0x15884u;
    static constexpr ::std::uint32_t kStatic_Flag_PreLightMRTPass = 0x15888u;
    static constexpr ::std::uint32_t kStatic_Flag_StencilDebug = 0x1588Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC159C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC15A60u;
    static constexpr ::std::uintptr_t kRva_ReloadRes = 0x1EC15510u;
    static constexpr int kSlot_ReloadRes = 4;
    static constexpr ::std::uintptr_t kRva_UpdateCharEyeStencil = 0x1EC15530u;
    static constexpr ::std::uintptr_t kRva_GetMat = 0x1EC15650u;
    static constexpr ::std::uintptr_t kRva_GetMatID = 0x1EC09080u;
    static constexpr ::std::uintptr_t kRva_OverrideDeferLightingMaterial = 0x1EC15680u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMaterial = 0x1EC15720u;
    static constexpr int kSlot_GetDefaultMaterial = 5;
    static constexpr ::std::uintptr_t kRva_GetDefaultShader = 0x1EC158A0u;
    static constexpr int kSlot_GetDefaultShader = 6;
    static constexpr ::std::uintptr_t kRva_InitMat = 0x1EC158C0u;
    static constexpr ::std::uintptr_t kRva_InitMat_2 = 0x1EC01440u;
    static constexpr ::std::uintptr_t kRva_UnitMat = 0x1EC06460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRendererData_TypeDefinitionIndex = 39450u;
#pragma pack(push, 1)
class CRPRendererData : public ::RPG::CustomRP::CRPRendererDataBase {
public:
    using CRPShaderResources = ::RPG::CustomRP::CRPRendererData__CRPShaderResources;
    using CRPComputeResources = ::RPG::CustomRP::CRPRendererData__CRPComputeResources;
    using CRPTextureResources = ::RPG::CustomRP::CRPRendererData__CRPTextureResources;
    using CRPDebugResources = ::RPG::CustomRP::CRPRendererData__CRPDebugResources;
    ::Il2CppObject* _onDeferLightingMaterialOverride; // 0x28
    ::System::Action* _onDeferLightingMaterialRestore; // 0x30
    ::RPG::CustomRP::CRPRendererData__CRPShaderResources* shaders; // 0x38
    ::RPG::CustomRP::CRPRendererData__CRPComputeResources* computes; // 0x40
    ::RPG::CustomRP::CRPRendererData__CRPDebugResources* debugs; // 0x48
    ::RPG::CustomRP::CRPRendererData__CRPTextureResources* textures; // 0x50
    ::RPG::CustomRP::FlagMask flag; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppList<::RPG::CustomRP::DebugRTName*>* debugRTs; // 0x60
    ::UnityEngine::Rendering::CRPPreConfig PreConfig; // 0x68
    ::UnityEngine::Rendering::CRPPassStencil m_CharHairStencil; // 0x90
    ::std::uint8_t _pad_0x104[0x4];
    ::UnityEngine::PassTagID m_HairPass0; // 0x108
    ::UnityEngine::PassTagID m_HairPass1; // 0x118
    ::Il2CppArray<::UnityEngine::Material*>* _materialsCache; // 0x128
    ::UnityEngine::Material* DefaultMaterial; // 0x130
    ::UnityEngine::Material* UIDefaultMaterial; // 0x138
    ::UnityEngine::Material* EmptyDefaultMat; // 0x140
    ::UnityEngine::Material* GLESDummyDepth; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_Flag_ShadowHalfRes() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPRendererData_TypeDefinitionIndex, 0x15880u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_Flag_PreAOPass() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPRendererData_TypeDefinitionIndex, 0x15884u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_Flag_PreLightMRTPass() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPRendererData_TypeDefinitionIndex, 0x15888u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_Flag_StencilDebug() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(CRPRendererData_TypeDefinitionIndex, 0x1588Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC159C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC15A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReloadRes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadRes { static constexpr ::std::uintptr_t rva = 0x1EC15510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReloadRes"; using Fn = Fn_ReloadRes; };
    ::System::Void ReloadRes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_RELOADRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_RELOADRES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReloadRes() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateCharEyeStencil = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCharEyeStencil { static constexpr ::std::uintptr_t rva = 0x1EC15530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCharEyeStencil"; using Fn = Fn_UpdateCharEyeStencil; };
    ::System::Void UpdateCharEyeStencil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_UPDATECHAREYESTENCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_UPDATECHAREYESTENCIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMat = ::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::PipelineMat, const ::MethodInfo*);
    struct Hook_GetMat { static constexpr ::std::uintptr_t rva = 0x1EC15650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMat"; using Fn = Fn_GetMat; };
    ::UnityEngine::Material* GetMat(::RPG::CustomRP::PipelineMat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_GETMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::PipelineMat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_GETMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatID = ::System::Int32 (*)(void*, ::RPG::CustomRP::PipelineMat, const ::MethodInfo*);
    struct Hook_GetMatID { static constexpr ::std::uintptr_t rva = 0x1EC09080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatID"; using Fn = Fn_GetMatID; };
    ::System::Int32 GetMatID(::RPG::CustomRP::PipelineMat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_GETMATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::CustomRP::PipelineMat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_GETMATID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideDeferLightingMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_OverrideDeferLightingMaterial { static constexpr ::std::uintptr_t rva = 0x1EC15680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideDeferLightingMaterial"; using Fn = Fn_OverrideDeferLightingMaterial; };
    ::System::Void OverrideDeferLightingMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_OVERRIDEDEFERLIGHTINGMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_OVERRIDEDEFERLIGHTINGMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultMaterial = ::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::DefaultMatType, const ::MethodInfo*);
    struct Hook_GetDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x1EC15720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDefaultMaterial"; using Fn = Fn_GetDefaultMaterial; };
    ::UnityEngine::Material* GetDefaultMaterial(::RPG::CustomRP::DefaultMatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_GETDEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::RPG::CustomRP::DefaultMatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_GETDEFAULTMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetDefaultMaterial(::RPG::CustomRP::DefaultMatType a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetDefaultShader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultShader { static constexpr ::std::uintptr_t rva = 0x1EC158A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDefaultShader"; using Fn = Fn_GetDefaultShader; };
    ::UnityEngine::Shader* GetDefaultShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_GETDEFAULTSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_GETDEFAULTSHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Shader* CallVirtual_GetDefaultShader() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Shader*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_InitMat = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Shader*, ::RPG::CustomRP::PipelineMat, const ::MethodInfo*);
    struct Hook_InitMat { static constexpr ::std::uintptr_t rva = 0x1EC158C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMat"; using Fn = Fn_InitMat; };
    ::UnityEngine::Material* InitMat(::UnityEngine::Shader* a1, ::RPG::CustomRP::PipelineMat a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_INITMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Shader*, ::RPG::CustomRP::PipelineMat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_INITMAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitMat_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMat_2 { static constexpr ::std::uintptr_t rva = 0x1EC01440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMat"; using Fn = Fn_InitMat_2; };
    ::System::Void InitMat_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_INITMAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_INITMAT_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnitMat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnitMat { static constexpr ::std::uintptr_t rva = 0x1EC06460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnitMat"; using Fn = Fn_UnitMat; };
    ::System::Void UnitMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPRENDERERDATA_UNITMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPRENDERERDATA_UNITMAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRendererData) == 0x150, "CRPRendererData size mismatch");
static_assert(offsetof(CRPRendererData, _onDeferLightingMaterialOverride) == 0x28, "CRPRendererData._onDeferLightingMaterialOverride offset mismatch");
static_assert(offsetof(CRPRendererData, _onDeferLightingMaterialRestore) == 0x30, "CRPRendererData._onDeferLightingMaterialRestore offset mismatch");
static_assert(offsetof(CRPRendererData, shaders) == 0x38, "CRPRendererData.shaders offset mismatch");
static_assert(offsetof(CRPRendererData, computes) == 0x40, "CRPRendererData.computes offset mismatch");
static_assert(offsetof(CRPRendererData, debugs) == 0x48, "CRPRendererData.debugs offset mismatch");
static_assert(offsetof(CRPRendererData, textures) == 0x50, "CRPRendererData.textures offset mismatch");
static_assert(offsetof(CRPRendererData, flag) == 0x58, "CRPRendererData.flag offset mismatch");
static_assert(offsetof(CRPRendererData, debugRTs) == 0x60, "CRPRendererData.debugRTs offset mismatch");
static_assert(offsetof(CRPRendererData, PreConfig) == 0x68, "CRPRendererData.PreConfig offset mismatch");
static_assert(offsetof(CRPRendererData, m_CharHairStencil) == 0x90, "CRPRendererData.m_CharHairStencil offset mismatch");
static_assert(offsetof(CRPRendererData, m_HairPass0) == 0x108, "CRPRendererData.m_HairPass0 offset mismatch");
static_assert(offsetof(CRPRendererData, m_HairPass1) == 0x118, "CRPRendererData.m_HairPass1 offset mismatch");
static_assert(offsetof(CRPRendererData, _materialsCache) == 0x128, "CRPRendererData._materialsCache offset mismatch");
static_assert(offsetof(CRPRendererData, DefaultMaterial) == 0x130, "CRPRendererData.DefaultMaterial offset mismatch");
static_assert(offsetof(CRPRendererData, UIDefaultMaterial) == 0x138, "CRPRendererData.UIDefaultMaterial offset mismatch");
static_assert(offsetof(CRPRendererData, EmptyDefaultMat) == 0x140, "CRPRendererData.EmptyDefaultMat offset mismatch");
static_assert(offsetof(CRPRendererData, GLESDummyDepth) == 0x148, "CRPRendererData.GLESDummyDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
