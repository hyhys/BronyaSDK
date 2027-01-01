#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC2D280)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC2D420)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC2B630)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC2B970)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC2BB20)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC2BCC0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_COLLECTRENDERERSFROMROOT_OFFSET UNITYSDK_OFFSET(0x1EC2C030)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET UNITYSDK_OFFSET(0x1EC2C060)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1EC2C130)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET UNITYSDK_OFFSET(0x1EC2C210)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1EC2C260)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARALLRENDERERMASKVALUES_OFFSET UNITYSDK_OFFSET(0x1EC2C2B0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHES_OFFSET UNITYSDK_OFFSET(0x1EC2C310)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHMASK_OFFSET UNITYSDK_OFFSET(0x1EC2C540)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERSUBMESHES_OFFSET UNITYSDK_OFFSET(0x1EC2C5B0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_REBUILDDRAWLIST_OFFSET UNITYSDK_OFFSET(0x1EC2BD10)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ISSUBMESHINFILTER_OFFSET UNITYSDK_OFFSET(0x1EC2C5F0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_HASOUTLINE_OFFSET UNITYSDK_OFFSET(0x1EC2C610)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_RESOLVEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC2C920)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SYNCOUTLINEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC2CFF0)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_INITMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC2B670)
#define RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARMATERIALINSTANCES_OFFSET UNITYSDK_OFFSET(0x1EC2BB60)

namespace RPG::CustomRP {
namespace offsets {
struct ColorGradingMaskController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39354u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaskRenderers = 0x18u;
    static constexpr ::std::size_t kField_RendererRoot = 0x20u;
    static constexpr ::std::size_t kField_InvertMask = 0x28u;
    static constexpr ::std::size_t kField_MaskOutline = 0x29u;
    static constexpr ::std::size_t kField_DrawList = 0x30u;
    static constexpr ::std::size_t kField__maskMat = 0x38u;
    static constexpr ::std::size_t kField__materialInstances = 0x40u;
    static constexpr ::std::size_t kField__customMaskValues = 0x48u;
    static constexpr ::std::size_t kField__subMeshFilters = 0x50u;
    static constexpr ::std::uint32_t kStatic__shaderHasOutline = 0x6E440u;
    static constexpr ::std::uint32_t kStatic_m_OutlinePassNames = 0x6E448u;
    static constexpr ::std::uint32_t kStatic_m_DissolveDistIntProp = 0x15A00u;
    static constexpr ::std::uint32_t kStatic_m_HideNPCPartsProp = 0x15A04u;
    static constexpr ::std::uint32_t kStatic_m_OutlineExtdStartProp = 0x15A08u;
    static constexpr ::std::uint32_t kStatic_m_OutlineWidthProp = 0x15A0Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVSpeedProp = 0x15A10u;
    static constexpr ::std::uint32_t kStatic_m_ShowPartIDProp = 0x15A14u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOnProp = 0x15A18u;
    static constexpr ::std::uint32_t kStatic_m_DitherAlphaProp = 0x15A1Cu;
    static constexpr ::std::uint32_t kStatic__customOutputPropID = 0x15A20u;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVProp = 0x15A24u;
    static constexpr ::std::uint32_t kStatic_m_DissolveSTProp = 0x15A28u;
    static constexpr ::std::uint32_t kStatic_m_OutlineWidthScaleProp = 0x15A2Cu;
    static constexpr ::std::uint32_t kStatic_m_OutlineOffsetFactorProp = 0x15A30u;
    static constexpr ::std::uint32_t kStatic_m_DistortionSTProp = 0x15A34u;
    static constexpr ::std::uint32_t kStatic_m_HideCharaPartsProp = 0x15A38u;
    static constexpr ::std::uint32_t kStatic_m_OutlineExtdMaxProp = 0x15A3Cu;
    static constexpr ::std::uint32_t kStatic_m_UseDitherAlphaProp = 0x15A40u;
    static constexpr ::std::uint32_t kStatic_m_OutlineOffsetUnitsProp = 0x15A44u;
    static constexpr ::std::uint32_t kStatic_m_OutlineOffsetProp = 0x15A48u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapProp = 0x15A4Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveRateProp = 0x15A50u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapAddProp = 0x15A54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC2D280u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC2D420u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC2B630u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC2B970u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC2BB20u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x1EC2BCC0u;
    static constexpr ::std::uintptr_t kRva_CollectRenderersFromRoot = 0x1EC2C030u;
    static constexpr ::std::uintptr_t kRva_SetRendererMaskValue = 0x1EC2C060u;
    static constexpr ::std::uintptr_t kRva_SetRendererMaskValue_2 = 0x1EC2C130u;
    static constexpr ::std::uintptr_t kRva_ClearRendererMaskValue = 0x1EC2C210u;
    static constexpr ::std::uintptr_t kRva_ClearRendererMaskValue_2 = 0x1EC2C260u;
    static constexpr ::std::uintptr_t kRva_ClearAllRendererMaskValues = 0x1EC2C2B0u;
    static constexpr ::std::uintptr_t kRva_SetRendererSubMeshes = 0x1EC2C310u;
    static constexpr ::std::uintptr_t kRva_SetRendererSubMeshMask = 0x1EC2C540u;
    static constexpr ::std::uintptr_t kRva_ClearRendererSubMeshes = 0x1EC2C5B0u;
    static constexpr ::std::uintptr_t kRva_m_RebuildDrawList = 0x1EC2BD10u;
    static constexpr ::std::uintptr_t kRva_m_IsSubMeshInFilter = 0x1EC2C5F0u;
    static constexpr ::std::uintptr_t kRva_m_HasOutline = 0x1EC2C610u;
    static constexpr ::std::uintptr_t kRva_m_ResolveMaterial = 0x1EC2C920u;
    static constexpr ::std::uintptr_t kRva_m_SyncOutlineProperties = 0x1EC2CFF0u;
    static constexpr ::std::uintptr_t kRva_m_InitMaterial = 0x1EC2B670u;
    static constexpr ::std::uintptr_t kRva_m_ClearMaterialInstances = 0x1EC2BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskController_TypeDefinitionIndex = 39354u;
#pragma pack(push, 1)
class ColorGradingMaskController : public ::UnityEngine::MonoBehaviour {
public:
    using DrawItem = ::RPG::CustomRP::ColorGradingMaskController__DrawItem;
    ::Il2CppArray<::UnityEngine::Renderer*>* MaskRenderers; // 0x18
    ::UnityEngine::GameObject* RendererRoot; // 0x20
    ::System::Boolean InvertMask; // 0x28
    ::System::Boolean MaskOutline; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppList<::RPG::CustomRP::ColorGradingMaskController__DrawItem>* DrawList; // 0x30
    ::UnityEngine::Material* _maskMat; // 0x38
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Material*>* _materialInstances; // 0x40
    ::Il2CppDictionary<::Il2CppObject*, ::System::Single>* _customMaskValues; // 0x48
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::System::UInt64>* _subMeshFilters; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Shader*, ::System::Boolean>** StaticGet__shaderHasOutline() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Shader*, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x6E440u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_OutlinePassNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x6E448u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveDistIntProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_HideNPCPartsProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A04u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineExtdStartProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineWidthProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A0Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVSpeedProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShowPartIDProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A14u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOnProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DitherAlphaProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A1Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__customOutputPropID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A24u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveSTProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A28u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineWidthScaleProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A2Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineOffsetFactorProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DistortionSTProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_HideCharaPartsProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineExtdMaxProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A3Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseDitherAlphaProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineOffsetUnitsProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineOffsetProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A4Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveRateProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapAddProp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskController_TypeDefinitionIndex, 0x15A54u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC2D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC2D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC2B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC2B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC2BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x1EC2BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectRenderersFromRoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectRenderersFromRoot { static constexpr ::std::uintptr_t rva = 0x1EC2C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRenderersFromRoot"; using Fn = Fn_CollectRenderersFromRoot; };
    ::System::Void CollectRenderersFromRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_COLLECTRENDERERSFROMROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_COLLECTRENDERERSFROMROOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRendererMaskValue = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRendererMaskValue { static constexpr ::std::uintptr_t rva = 0x1EC2C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererMaskValue"; using Fn = Fn_SetRendererMaskValue; };
    ::System::Void SetRendererMaskValue(::UnityEngine::Renderer* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRendererMaskValue_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRendererMaskValue_2 { static constexpr ::std::uintptr_t rva = 0x1EC2C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererMaskValue"; using Fn = Fn_SetRendererMaskValue_2; };
    ::System::Void SetRendererMaskValue_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERMASKVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearRendererMaskValue = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_ClearRendererMaskValue { static constexpr ::std::uintptr_t rva = 0x1EC2C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRendererMaskValue"; using Fn = Fn_ClearRendererMaskValue; };
    ::System::Void ClearRendererMaskValue(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRendererMaskValue_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearRendererMaskValue_2 { static constexpr ::std::uintptr_t rva = 0x1EC2C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRendererMaskValue"; using Fn = Fn_ClearRendererMaskValue_2; };
    ::System::Void ClearRendererMaskValue_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERMASKVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearAllRendererMaskValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllRendererMaskValues { static constexpr ::std::uintptr_t rva = 0x1EC2C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllRendererMaskValues"; using Fn = Fn_ClearAllRendererMaskValues; };
    ::System::Void ClearAllRendererMaskValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARALLRENDERERMASKVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARALLRENDERERMASKVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRendererSubMeshes = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetRendererSubMeshes { static constexpr ::std::uintptr_t rva = 0x1EC2C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererSubMeshes"; using Fn = Fn_SetRendererSubMeshes; };
    ::System::Void SetRendererSubMeshes(::UnityEngine::Renderer* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRendererSubMeshMask = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetRendererSubMeshMask { static constexpr ::std::uintptr_t rva = 0x1EC2C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererSubMeshMask"; using Fn = Fn_SetRendererSubMeshMask; };
    ::System::Void SetRendererSubMeshMask(::UnityEngine::Renderer* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SETRENDERERSUBMESHMASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearRendererSubMeshes = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_ClearRendererSubMeshes { static constexpr ::std::uintptr_t rva = 0x1EC2C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRendererSubMeshes"; using Fn = Fn_ClearRendererSubMeshes; };
    ::System::Void ClearRendererSubMeshes(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERSUBMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARRENDERERSUBMESHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RebuildDrawList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RebuildDrawList { static constexpr ::std::uintptr_t rva = 0x1EC2BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RebuildDrawList"; using Fn = Fn_m_RebuildDrawList; };
    ::System::Void m_RebuildDrawList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_REBUILDDRAWLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_REBUILDDRAWLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSubMeshInFilter = ::System::Boolean (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsSubMeshInFilter { static constexpr ::std::uintptr_t rva = 0x1EC2C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSubMeshInFilter"; using Fn = Fn_m_IsSubMeshInFilter; };
    static ::System::Boolean m_IsSubMeshInFilter(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ISSUBMESHINFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_ISSUBMESHINFILTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_HasOutline = ::System::Boolean (*)(::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_HasOutline { static constexpr ::std::uintptr_t rva = 0x1EC2C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasOutline"; using Fn = Fn_m_HasOutline; };
    static ::System::Boolean m_HasOutline(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_HASOUTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_HASOUTLINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ResolveMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ResolveMaterial { static constexpr ::std::uintptr_t rva = 0x1EC2C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveMaterial"; using Fn = Fn_m_ResolveMaterial; };
    ::UnityEngine::Material* m_ResolveMaterial(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_RESOLVEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_RESOLVEMATERIAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SyncOutlineProperties = ::System::Void (*)(::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_SyncOutlineProperties { static constexpr ::std::uintptr_t rva = 0x1EC2CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncOutlineProperties"; using Fn = Fn_m_SyncOutlineProperties; };
    static ::System::Void m_SyncOutlineProperties(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SYNCOUTLINEPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_SYNCOUTLINEPROPERTIES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMaterial { static constexpr ::std::uintptr_t rva = 0x1EC2B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMaterial"; using Fn = Fn_m_InitMaterial; };
    ::System::Void m_InitMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_INITMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_INITMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearMaterialInstances = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearMaterialInstances { static constexpr ::std::uintptr_t rva = 0x1EC2BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearMaterialInstances"; using Fn = Fn_m_ClearMaterialInstances; };
    ::System::Void m_ClearMaterialInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARMATERIALINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKCONTROLLER_CLEARMATERIALINSTANCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskController) == 0x58, "ColorGradingMaskController size mismatch");
static_assert(offsetof(ColorGradingMaskController, MaskRenderers) == 0x18, "ColorGradingMaskController.MaskRenderers offset mismatch");
static_assert(offsetof(ColorGradingMaskController, RendererRoot) == 0x20, "ColorGradingMaskController.RendererRoot offset mismatch");
static_assert(offsetof(ColorGradingMaskController, InvertMask) == 0x28, "ColorGradingMaskController.InvertMask offset mismatch");
static_assert(offsetof(ColorGradingMaskController, MaskOutline) == 0x29, "ColorGradingMaskController.MaskOutline offset mismatch");
static_assert(offsetof(ColorGradingMaskController, DrawList) == 0x30, "ColorGradingMaskController.DrawList offset mismatch");
static_assert(offsetof(ColorGradingMaskController, _maskMat) == 0x38, "ColorGradingMaskController._maskMat offset mismatch");
static_assert(offsetof(ColorGradingMaskController, _materialInstances) == 0x40, "ColorGradingMaskController._materialInstances offset mismatch");
static_assert(offsetof(ColorGradingMaskController, _customMaskValues) == 0x48, "ColorGradingMaskController._customMaskValues offset mismatch");
static_assert(offsetof(ColorGradingMaskController, _subMeshFilters) == 0x50, "ColorGradingMaskController._subMeshFilters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
