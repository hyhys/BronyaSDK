#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_BASEMESHEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x21686330)
#define UNITYENGINE_UI_BASEMESHEFFECT_GET_GRAPHIC_OFFSET UNITYSDK_OFFSET(0x21685E30)
#define UNITYENGINE_UI_BASEMESHEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21685EB0)
#define UNITYENGINE_UI_BASEMESHEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21685FC0)
#define UNITYENGINE_UI_BASEMESHEFFECT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216860D0)
#define UNITYENGINE_UI_BASEMESHEFFECT_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x216861E0)
#define UNITYENGINE_UI_BASEMESHEFFECT_MODIFYMESH_OFFSET_2 UNITYSDK_OFFSET(0x21686300)
#define UNITYENGINE_UI_BASEMESHEFFECT_GET_REQUIREBASEMESH_OFFSET UNITYSDK_OFFSET(0x21686310)
#define UNITYENGINE_UI_BASEMESHEFFECT_GET_ADDBASEMESH_OFFSET UNITYSDK_OFFSET(0x21686320)

namespace UnityEngine::UI {
namespace offsets {
struct BaseMeshEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6912u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Graphic = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21686330u;
    static constexpr ::std::uintptr_t kRva_get_graphic = 0x21685E30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21685EB0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21685FC0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216860D0u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_ModifyMesh = 0x216861E0u;
    static constexpr int kSlot_ModifyMesh = 20;
    static constexpr ::std::uintptr_t kRva_ModifyMesh_2 = 0x21686300u;
    static constexpr int kSlot_ModifyMesh_2 = 21;
    static constexpr int kSlot_ModifyMesh_3 = 19;
    static constexpr ::std::uintptr_t kRva_get_RequireBaseMesh = 0x21686310u;
    static constexpr int kSlot_get_RequireBaseMesh = 23;
    static constexpr ::std::uintptr_t kRva_get_AddBaseMesh = 0x21686320u;
    static constexpr int kSlot_get_AddBaseMesh = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMeshEffect_TypeDefinitionIndex = 6912u;
#pragma pack(push, 1)
class BaseMeshEffect : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::UnityEngine::UI::Graphic* m_Graphic; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21686330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_graphic = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_graphic { static constexpr ::std::uintptr_t rva = 0x21685E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphic"; using Fn = Fn_get_graphic; };
    ::UnityEngine::UI::Graphic* get_graphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_GET_GRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_GET_GRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21685EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21685FC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216860D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ModifyMesh = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_ModifyMesh { static constexpr ::std::uintptr_t rva = 0x216861E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh; };
    ::System::Void ModifyMesh(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_MODIFYMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_MODIFYMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh(::UnityEngine::Mesh* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_ModifyMesh_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ModifyMesh_2 { static constexpr ::std::uintptr_t rva = 0x21686300u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ModifyMesh"; using Fn = Fn_ModifyMesh_2; };
    ::System::Void ModifyMesh_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_MODIFYMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_MODIFYMESH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ModifyMesh_2(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    ::System::Void CallVirtual_ModifyMesh_3(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_RequireBaseMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireBaseMesh { static constexpr ::std::uintptr_t rva = 0x21686310u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_RequireBaseMesh"; using Fn = Fn_get_RequireBaseMesh; };
    ::System::Boolean get_RequireBaseMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_GET_REQUIREBASEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_GET_REQUIREBASEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_RequireBaseMesh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_AddBaseMesh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddBaseMesh { static constexpr ::std::uintptr_t rva = 0x21686320u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_AddBaseMesh"; using Fn = Fn_get_AddBaseMesh; };
    ::System::Boolean get_AddBaseMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_BASEMESHEFFECT_GET_ADDBASEMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_BASEMESHEFFECT_GET_ADDBASEMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AddBaseMesh() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMeshEffect) == 0x20, "BaseMeshEffect size mismatch");
static_assert(offsetof(BaseMeshEffect, m_Graphic) == 0x18, "BaseMeshEffect.m_Graphic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
