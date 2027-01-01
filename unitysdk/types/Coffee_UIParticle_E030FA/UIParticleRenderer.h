#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E00F20)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E00FA0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x17DFB520)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_RAYCASTTARGET_OFFSET UNITYSDK_OFFSET(0x17DFB6B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_ROOTCANVASRECT_OFFSET UNITYSDK_OFFSET(0x17DFB6C0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0x17DF52C0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_RESET_OFFSET UNITYSDK_OFFSET(0x17DF7870)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DFC310)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17DFC4B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ADDRENDERER_OFFSET UNITYSDK_OFFSET(0x17DF9470)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x17DFC5F0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SET_OFFSET UNITYSDK_OFFSET(0x17DF7E20)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SHOULDUSEDRAWFORCANVAS_OFFSET UNITYSDK_OFFSET(0x17DFCC30)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETUPDRAWFORCANVAS_OFFSET UNITYSDK_OFFSET(0x17DFCF80)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETUPBAKEFALLBACK_OFFSET UNITYSDK_OFFSET(0x17DFD0F0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESH_OFFSET UNITYSDK_OFFSET(0x17DF92B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESHDRAWFORCANVAS_OFFSET UNITYSDK_OFFSET(0x17DFD1B0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESHBAKEFALLBACK_OFFSET UNITYSDK_OFFSET(0x17DFD2D0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x17DF9400)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x17E00AC0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CULL_OFFSET UNITYSDK_OFFSET(0x17E00AD0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETWORLDSCALE_OFFSET UNITYSDK_OFFSET(0x17DFCCA0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x17DFFF60)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_RESOLVERESOLUTIONCHANGE_OFFSET UNITYSDK_OFFSET(0x17DFF210)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SIMULATE_OFFSET UNITYSDK_OFFSET(0x17DFF6C0)
#define COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x17DFEF10)

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticleRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41531u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__delay = 0xF0u;
    static constexpr ::std::size_t kField__index = 0xF4u;
    static constexpr ::std::size_t kField__isPrevStored = 0xF8u;
    static constexpr ::std::size_t kField__isTrail = 0xF9u;
    static constexpr ::std::size_t kField__lastBounds = 0xFCu;
    static constexpr ::std::size_t kField__materialForRendering = 0x118u;
    static constexpr ::std::size_t kField__modifiedMaterial = 0x120u;
    static constexpr ::std::size_t kField__parent = 0x128u;
    static constexpr ::std::size_t kField__particleSystem = 0x130u;
    static constexpr ::std::size_t kField__prevCanvasScale = 0x138u;
    static constexpr ::std::size_t kField__prevPsPos = 0x13Cu;
    static constexpr ::std::size_t kField__prevScale = 0x148u;
    static constexpr ::std::size_t kField__prevScreenSize = 0x154u;
    static constexpr ::std::size_t kField__preWarm = 0x15Cu;
    static constexpr ::std::size_t kField__renderer = 0x160u;
    static constexpr ::std::size_t kField__mainEmitter = 0x168u;
    static constexpr ::std::size_t kField__useDrawForCanvas = 0x170u;
    static constexpr ::std::uint32_t kStatic_s_Corners = 0xBD0u;
    static constexpr ::std::uint32_t kStatic_s_CombineInstances = 0xBD8u;
    static constexpr ::std::uint32_t kStatic_s_Materials = 0xBE0u;
    static constexpr ::std::uint32_t kStatic_s_Mpb = 0xBE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E00F20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E00FA0u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x17DFB520u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_get_raycastTarget = 0x17DFB6B0u;
    static constexpr int kSlot_get_raycastTarget = 27;
    static constexpr ::std::uintptr_t kRva_get_rootCanvasRect = 0x17DFB6C0u;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0x17DF52C0u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DF7870u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DFC310u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17DFC4B0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_AddRenderer = 0x17DF9470u;
    static constexpr ::std::uintptr_t kRva_GetModifiedMaterial = 0x17DFC5F0u;
    static constexpr int kSlot_GetModifiedMaterial = 64;
    static constexpr ::std::uintptr_t kRva_Set = 0x17DF7E20u;
    static constexpr ::std::uintptr_t kRva_ShouldUseDrawForCanvas = 0x17DFCC30u;
    static constexpr ::std::uintptr_t kRva_SetupDrawForCanvas = 0x17DFCF80u;
    static constexpr ::std::uintptr_t kRva_SetupBakeFallback = 0x17DFD0F0u;
    static constexpr ::std::uintptr_t kRva_UpdateMesh = 0x17DF92B0u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshDrawForCanvas = 0x17DFD1B0u;
    static constexpr ::std::uintptr_t kRva_UpdateMeshBakeFallback = 0x17DFD2D0u;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x17DF9400u;
    static constexpr int kSlot_SetMaterialDirty = 32;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x17E00AC0u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_Cull = 0x17E00AD0u;
    static constexpr int kSlot_Cull = 65;
    static constexpr ::std::uintptr_t kRva_GetWorldScale = 0x17DFCCA0u;
    static constexpr ::std::uintptr_t kRva_GetWorldMatrix = 0x17DFFF60u;
    static constexpr ::std::uintptr_t kRva_ResolveResolutionChange = 0x17DFF210u;
    static constexpr ::std::uintptr_t kRva_Simulate = 0x17DFF6C0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterialProperties = 0x17DFEF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticleRenderer_TypeDefinitionIndex = 41531u;
#pragma pack(push, 1)
class UIParticleRenderer : public ::UnityEngine::UI::MaskableGraphic {
public:
    using u_u_c = ::Coffee::UIExtensions::UIParticleRenderer__u_u_c;
    ::System::Boolean _delay; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::System::Int32 _index; // 0xF4
    ::System::Boolean _isPrevStored; // 0xF8
    ::System::Boolean _isTrail; // 0xF9
    ::std::uint8_t _pad_0xFA[0x2];
    ::UnityEngine::Bounds _lastBounds; // 0xFC
    ::std::uint8_t _pad_0x114[0x4];
    ::UnityEngine::Material* _materialForRendering; // 0x118
    ::UnityEngine::Material* _modifiedMaterial; // 0x120
    ::Coffee::UIExtensions::UIParticle* _parent; // 0x128
    ::UnityEngine::ParticleSystem* _particleSystem; // 0x130
    ::System::Single _prevCanvasScale; // 0x138
    ::UnityEngine::Vector3 _prevPsPos; // 0x13C
    ::UnityEngine::Vector3 _prevScale; // 0x148
    ::UnityEngine::Vector2Int _prevScreenSize; // 0x154
    ::System::Boolean _preWarm; // 0x15C
    ::std::uint8_t _pad_0x15D[0x3];
    ::UnityEngine::ParticleSystemRenderer* _renderer; // 0x160
    ::UnityEngine::ParticleSystem* _mainEmitter; // 0x168
    ::System::Boolean _useDrawForCanvas; // 0x170
    ::std::uint8_t _tail_pad_0x171[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_Corners() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleRenderer_TypeDefinitionIndex, 0xBD0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::CombineInstance>** StaticGet_s_CombineInstances() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::CombineInstance>**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleRenderer_TypeDefinitionIndex, 0xBD8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Material*>** StaticGet_s_Materials() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Material*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleRenderer_TypeDefinitionIndex, 0xBE0u));
    }
    [[nodiscard]] static ::UnityEngine::MaterialPropertyBlock** StaticGet_s_Mpb() noexcept {
        return reinterpret_cast<::UnityEngine::MaterialPropertyBlock**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleRenderer_TypeDefinitionIndex, 0xBE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E00F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E00FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x17DFB520u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_raycastTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_raycastTarget { static constexpr ::std::uintptr_t rva = 0x17DFB6B0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_raycastTarget"; using Fn = Fn_get_raycastTarget; };
    ::System::Boolean get_raycastTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_RAYCASTTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_RAYCASTTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_raycastTarget() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_rootCanvasRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootCanvasRect { static constexpr ::std::uintptr_t rva = 0x17DFB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootCanvasRect"; using Fn = Fn_get_rootCanvasRect; };
    ::UnityEngine::Rect get_rootCanvasRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_ROOTCANVASRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_ROOTCANVASRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0x17DF52C0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DF7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DFC310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17DFC4B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AddRenderer = ::Coffee::UIExtensions::UIParticleRenderer* (*)(::Coffee::UIExtensions::UIParticle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddRenderer { static constexpr ::std::uintptr_t rva = 0x17DF9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRenderer"; using Fn = Fn_AddRenderer; };
    static ::Coffee::UIExtensions::UIParticleRenderer* AddRenderer(::Coffee::UIExtensions::UIParticle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ADDRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Coffee::UIExtensions::UIParticleRenderer* (*)(::Coffee::UIExtensions::UIParticle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_ADDRENDERER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetModifiedMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetModifiedMaterial { static constexpr ::std::uintptr_t rva = 0x17DFC5F0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "GetModifiedMaterial"; using Fn = Fn_GetModifiedMaterial; };
    ::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETMODIFIEDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETMODIFIEDMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetModifiedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_Set = ::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle*, ::UnityEngine::ParticleSystem*, ::System::Boolean, ::UnityEngine::ParticleSystem*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x17DF7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::Coffee::UIExtensions::UIParticle* a1, ::UnityEngine::ParticleSystem* a2, ::System::Boolean a3, ::UnityEngine::ParticleSystem* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Coffee::UIExtensions::UIParticle*, ::UnityEngine::ParticleSystem*, ::System::Boolean, ::UnityEngine::ParticleSystem*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShouldUseDrawForCanvas = ::System::Boolean (*)(::Coffee::UIExtensions::UIParticle*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShouldUseDrawForCanvas { static constexpr ::std::uintptr_t rva = 0x17DFCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldUseDrawForCanvas"; using Fn = Fn_ShouldUseDrawForCanvas; };
    static ::System::Boolean ShouldUseDrawForCanvas(::Coffee::UIExtensions::UIParticle* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SHOULDUSEDRAWFORCANVAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Coffee::UIExtensions::UIParticle*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SHOULDUSEDRAWFORCANVAS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetupDrawForCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupDrawForCanvas { static constexpr ::std::uintptr_t rva = 0x17DFCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDrawForCanvas"; using Fn = Fn_SetupDrawForCanvas; };
    ::System::Void SetupDrawForCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETUPDRAWFORCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETUPDRAWFORCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupBakeFallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupBakeFallback { static constexpr ::std::uintptr_t rva = 0x17DFD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupBakeFallback"; using Fn = Fn_SetupBakeFallback; };
    ::System::Void SetupBakeFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETUPBAKEFALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETUPBAKEFALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMesh = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UpdateMesh { static constexpr ::std::uintptr_t rva = 0x17DF92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMesh"; using Fn = Fn_UpdateMesh; };
    ::System::Void UpdateMesh(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMeshDrawForCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshDrawForCanvas { static constexpr ::std::uintptr_t rva = 0x17DFD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshDrawForCanvas"; using Fn = Fn_UpdateMeshDrawForCanvas; };
    ::System::Void UpdateMeshDrawForCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESHDRAWFORCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESHDRAWFORCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMeshBakeFallback = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UpdateMeshBakeFallback { static constexpr ::std::uintptr_t rva = 0x17DFD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMeshBakeFallback"; using Fn = Fn_UpdateMeshBakeFallback; };
    ::System::Void UpdateMeshBakeFallback(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESHBAKEFALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMESHBAKEFALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x17DF9400u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x17E00AC0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0x17E00AD0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_CULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_GetWorldScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldScale { static constexpr ::std::uintptr_t rva = 0x17DFCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldScale"; using Fn = Fn_GetWorldScale; };
    ::UnityEngine::Vector3 GetWorldScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETWORLDSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETWORLDSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldMatrix = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetWorldMatrix { static constexpr ::std::uintptr_t rva = 0x17DFFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldMatrix"; using Fn = Fn_GetWorldMatrix; };
    ::UnityEngine::Matrix4x4 GetWorldMatrix(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_GETWORLDMATRIX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResolveResolutionChange = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ResolveResolutionChange { static constexpr ::std::uintptr_t rva = 0x17DFF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveResolutionChange"; using Fn = Fn_ResolveResolutionChange; };
    ::System::Void ResolveResolutionChange(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_RESOLVERESOLUTIONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_RESOLVERESOLUTIONCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Simulate = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Simulate { static constexpr ::std::uintptr_t rva = 0x17DFF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Simulate"; using Fn = Fn_Simulate; };
    ::System::Void Simulate(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SIMULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_SIMULATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateMaterialProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterialProperties { static constexpr ::std::uintptr_t rva = 0x17DFEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaterialProperties"; using Fn = Fn_UpdateMaterialProperties; };
    ::System::Void UpdateMaterialProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMATERIALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFFEE_UIEXTENSIONS_UIPARTICLERENDERER_UPDATEMATERIALPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticleRenderer) == 0x178, "UIParticleRenderer size mismatch");
static_assert(offsetof(UIParticleRenderer, _delay) == 0xF0, "UIParticleRenderer._delay offset mismatch");
static_assert(offsetof(UIParticleRenderer, _index) == 0xF4, "UIParticleRenderer._index offset mismatch");
static_assert(offsetof(UIParticleRenderer, _isPrevStored) == 0xF8, "UIParticleRenderer._isPrevStored offset mismatch");
static_assert(offsetof(UIParticleRenderer, _isTrail) == 0xF9, "UIParticleRenderer._isTrail offset mismatch");
static_assert(offsetof(UIParticleRenderer, _lastBounds) == 0xFC, "UIParticleRenderer._lastBounds offset mismatch");
static_assert(offsetof(UIParticleRenderer, _materialForRendering) == 0x118, "UIParticleRenderer._materialForRendering offset mismatch");
static_assert(offsetof(UIParticleRenderer, _modifiedMaterial) == 0x120, "UIParticleRenderer._modifiedMaterial offset mismatch");
static_assert(offsetof(UIParticleRenderer, _parent) == 0x128, "UIParticleRenderer._parent offset mismatch");
static_assert(offsetof(UIParticleRenderer, _particleSystem) == 0x130, "UIParticleRenderer._particleSystem offset mismatch");
static_assert(offsetof(UIParticleRenderer, _prevCanvasScale) == 0x138, "UIParticleRenderer._prevCanvasScale offset mismatch");
static_assert(offsetof(UIParticleRenderer, _prevPsPos) == 0x13C, "UIParticleRenderer._prevPsPos offset mismatch");
static_assert(offsetof(UIParticleRenderer, _prevScale) == 0x148, "UIParticleRenderer._prevScale offset mismatch");
static_assert(offsetof(UIParticleRenderer, _prevScreenSize) == 0x154, "UIParticleRenderer._prevScreenSize offset mismatch");
static_assert(offsetof(UIParticleRenderer, _preWarm) == 0x15C, "UIParticleRenderer._preWarm offset mismatch");
static_assert(offsetof(UIParticleRenderer, _renderer) == 0x160, "UIParticleRenderer._renderer offset mismatch");
static_assert(offsetof(UIParticleRenderer, _mainEmitter) == 0x168, "UIParticleRenderer._mainEmitter offset mismatch");
static_assert(offsetof(UIParticleRenderer, _useDrawForCanvas) == 0x170, "UIParticleRenderer._useDrawForCanvas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
