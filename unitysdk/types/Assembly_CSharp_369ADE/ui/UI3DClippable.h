#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/Graphic.h"

#define UNITYENGINE_UI_UI3DCLIPPABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xFEDD8B0)
#define UNITYENGINE_UI_UI3DCLIPPABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEDD8F0)
#define UNITYENGINE_UI_UI3DCLIPPABLE_GET_UICAMERA_OFFSET UNITYSDK_OFFSET(0xFEDCB20)
#define UNITYENGINE_UI_UI3DCLIPPABLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFEDCB50)
#define UNITYENGINE_UI_UI3DCLIPPABLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFEDCC30)
#define UNITYENGINE_UI_UI3DCLIPPABLE_RECALCULATECLIPPING_OFFSET UNITYSDK_OFFSET(0xFEDCC50)
#define UNITYENGINE_UI_UI3DCLIPPABLE_CULL_OFFSET UNITYSDK_OFFSET(0xFEDCC60)
#define UNITYENGINE_UI_UI3DCLIPPABLE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xFEDCC70)
#define UNITYENGINE_UI_UI3DCLIPPABLE_FDBICCMLGON_OFFSET UNITYSDK_OFFSET(0xFEDCB70)
#define UNITYENGINE_UI_UI3DCLIPPABLE_ODKCIKCCGID_OFFSET UNITYSDK_OFFSET(0xFEDCC90)
#define UNITYENGINE_UI_UI3DCLIPPABLE_ODBCPKIKBDH_OFFSET UNITYSDK_OFFSET(0xFEDCFC0)
#define UNITYENGINE_UI_UI3DCLIPPABLE_SETCLIPRECT_OFFSET UNITYSDK_OFFSET(0xFEDD2C0)
#define UNITYENGINE_UI_UI3DCLIPPABLE_SETCLIPSOFTNESS_OFFSET UNITYSDK_OFFSET(0xFEDD620)
#define UNITYENGINE_UI_UI3DCLIPPABLE_UNITYENGINE_UI_ICLIPPABLE_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xFEDD920)

namespace UnityEngine::UI {
namespace offsets {
struct UI3DClippable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49612u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MeshRenderers = 0xA0u;
    static constexpr ::std::size_t kField_GLCKFPKNEIM = 0xA8u;
    static constexpr ::std::size_t kField_FBKALEJLIOO = 0xB0u;
    static constexpr ::std::size_t kField_MEKEOLBEDPL = 0xB8u;
    static constexpr ::std::size_t kField_BBLBAAFCLGK = 0xC8u;
    static constexpr ::std::uint32_t kStatic_PPFKJEENJCB = 0x1F660u;
    static constexpr ::std::uint32_t kStatic_ICLEBPIPDII = 0x7A40u;
    static constexpr ::std::uint32_t kStatic_FPCCCNGFPCD = 0x7A44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEDD8B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFEDD8F0u;
    static constexpr ::std::uintptr_t kRva_get_UICamera = 0xFEDCB20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFEDCB50u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFEDCC30u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_RecalculateClipping = 0xFEDCC50u;
    static constexpr int kSlot_RecalculateClipping = 61;
    static constexpr ::std::uintptr_t kRva_Cull = 0xFEDCC60u;
    static constexpr int kSlot_Cull = 62;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xFEDCC70u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_FDBICCMLGON = 0xFEDCB70u;
    static constexpr ::std::uintptr_t kRva_ODKCIKCCGID = 0xFEDCC90u;
    static constexpr ::std::uintptr_t kRva_ODBCPKIKBDH = 0xFEDCFC0u;
    static constexpr ::std::uintptr_t kRva_SetClipRect = 0xFEDD2C0u;
    static constexpr int kSlot_SetClipRect = 59;
    static constexpr ::std::uintptr_t kRva_SetClipSoftness = 0xFEDD620u;
    static constexpr int kSlot_SetClipSoftness = 60;
    static constexpr ::std::uintptr_t kRva_UnityEngine_UI_IClippable_get_gameObject = 0xFEDD920u;
    static constexpr int kSlot_UnityEngine_UI_IClippable_get_gameObject = 55;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DClippable_TypeDefinitionIndex = 49612u;
#pragma pack(push, 1)
class UI3DClippable : public ::UnityEngine::UI::Graphic {
public:
    ::Il2CppArray<::UnityEngine::MeshRenderer*>* m_MeshRenderers; // 0xA0
    ::UnityEngine::Camera* GLCKFPKNEIM; // 0xA8
    ::UnityEngine::UI::RectMask2D* FBKALEJLIOO; // 0xB0
    ::UnityEngine::Vector4 MEKEOLBEDPL; // 0xB8
    ::UnityEngine::Vector4 BBLBAAFCLGK; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::MaterialPropertyBlock** StaticGet_PPFKJEENJCB() noexcept {
        return reinterpret_cast<::UnityEngine::MaterialPropertyBlock**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DClippable_TypeDefinitionIndex, 0x1F660u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ICLEBPIPDII() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UI3DClippable_TypeDefinitionIndex, 0x7A40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FPCCCNGFPCD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UI3DClippable_TypeDefinitionIndex, 0x7A44u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEDD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFEDD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_UICamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UICamera { static constexpr ::std::uintptr_t rva = 0xFEDCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UICamera"; using Fn = Fn_get_UICamera; };
    ::UnityEngine::Camera* get_UICamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_GET_UICAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_GET_UICAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFEDCB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFEDCC30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RecalculateClipping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecalculateClipping { static constexpr ::std::uintptr_t rva = 0xFEDCC50u; static constexpr int slot = 61; static constexpr ::std::string_view name = "RecalculateClipping"; using Fn = Fn_RecalculateClipping; };
    ::System::Void RecalculateClipping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_RECALCULATECLIPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_RECALCULATECLIPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RecalculateClipping() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0xFEDCC60u; static constexpr int slot = 62; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_CULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1, a2);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xFEDCC70u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_FDBICCMLGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDBICCMLGON { static constexpr ::std::uintptr_t rva = 0xFEDCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBICCMLGON"; using Fn = Fn_FDBICCMLGON; };
    ::System::Void FDBICCMLGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_FDBICCMLGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_FDBICCMLGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODKCIKCCGID = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_ODKCIKCCGID { static constexpr ::std::uintptr_t rva = 0xFEDCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKCIKCCGID"; using Fn = Fn_ODKCIKCCGID; };
    ::UnityEngine::Vector4 ODKCIKCCGID(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_ODKCIKCCGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_ODKCIKCCGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODBCPKIKBDH = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_ODBCPKIKBDH { static constexpr ::std::uintptr_t rva = 0xFEDCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBCPKIKBDH"; using Fn = Fn_ODBCPKIKBDH; };
    ::UnityEngine::Vector4 ODBCPKIKBDH(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_ODBCPKIKBDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_ODBCPKIKBDH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClipRect = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetClipRect { static constexpr ::std::uintptr_t rva = 0xFEDD2C0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "SetClipRect"; using Fn = Fn_SetClipRect; };
    ::System::Void SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_SETCLIPRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_SETCLIPRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2);
    }
    using Fn_SetClipSoftness = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetClipSoftness { static constexpr ::std::uintptr_t rva = 0xFEDD620u; static constexpr int slot = 60; static constexpr ::std::string_view name = "SetClipSoftness"; using Fn = Fn_SetClipSoftness; };
    ::System::Void SetClipSoftness(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_SETCLIPSOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_SETCLIPSOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipSoftness(::UnityEngine::Vector4 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60, a1);
    }
    using Fn_UnityEngine_UI_IClippable_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_UI_IClippable_get_gameObject { static constexpr ::std::uintptr_t rva = 0xFEDD920u; static constexpr int slot = 55; static constexpr ::std::string_view name = "UnityEngine.UI.IClippable.get_gameObject"; using Fn = Fn_UnityEngine_UI_IClippable_get_gameObject; };
    ::UnityEngine::GameObject* UnityEngine_UI_IClippable_get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_UI3DCLIPPABLE_UNITYENGINE_UI_ICLIPPABLE_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_UI3DCLIPPABLE_UNITYENGINE_UI_ICLIPPABLE_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_UnityEngine_UI_IClippable_get_gameObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DClippable) == 0xD8, "UI3DClippable size mismatch");
static_assert(offsetof(UI3DClippable, m_MeshRenderers) == 0xA0, "UI3DClippable.m_MeshRenderers offset mismatch");
static_assert(offsetof(UI3DClippable, GLCKFPKNEIM) == 0xA8, "UI3DClippable.GLCKFPKNEIM offset mismatch");
static_assert(offsetof(UI3DClippable, FBKALEJLIOO) == 0xB0, "UI3DClippable.FBKALEJLIOO offset mismatch");
static_assert(offsetof(UI3DClippable, MEKEOLBEDPL) == 0xB8, "UI3DClippable.MEKEOLBEDPL offset mismatch");
static_assert(offsetof(UI3DClippable, BBLBAAFCLGK) == 0xC8, "UI3DClippable.BBLBAAFCLGK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
