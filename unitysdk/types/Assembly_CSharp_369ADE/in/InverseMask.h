#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/Graphic.h"

#define RPG_CLIENT_INVERSEMASK_CTOR_OFFSET UNITYSDK_OFFSET(0xE74F7A0)
#define RPG_CLIENT_INVERSEMASK_ADDTRANS_OFFSET UNITYSDK_OFFSET(0xE74D630)
#define RPG_CLIENT_INVERSEMASK_UPDATETRANS_OFFSET UNITYSDK_OFFSET(0xE74DCB0)
#define RPG_CLIENT_INVERSEMASK_ADDMASKREGION_OFFSET UNITYSDK_OFFSET(0xE74DE10)
#define RPG_CLIENT_INVERSEMASK_UPDATEMASKREGION_OFFSET UNITYSDK_OFFSET(0xE74E4A0)
#define RPG_CLIENT_INVERSEMASK_ADDMASKRECT_OFFSET UNITYSDK_OFFSET(0xE74E630)
#define RPG_CLIENT_INVERSEMASK_UPDATEMASKRECT_OFFSET UNITYSDK_OFFSET(0xE74EA90)
#define RPG_CLIENT_INVERSEMASK_UPDATEBLUR_OFFSET UNITYSDK_OFFSET(0xE74EDC0)
#define RPG_CLIENT_INVERSEMASK_CLEAR_OFFSET UNITYSDK_OFFSET(0xE74EEE0)
#define RPG_CLIENT_INVERSEMASK_GET_MATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xE74EE80)
#define RPG_CLIENT_INVERSEMASK_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xE74EF90)
#define RPG_CLIENT_INVERSEMASK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE74F460)
#define RPG_CLIENT_INVERSEMASK_START_OFFSET UNITYSDK_OFFSET(0xE74F4B0)
#define RPG_CLIENT_INVERSEMASK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE74F5A0)
#define RPG_CLIENT_INVERSEMASK_GET_UICAM_OFFSET UNITYSDK_OFFSET(0xE74F660)
#define RPG_CLIENT_INVERSEMASK_SETPOSITIONBYRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE74D800)
#define RPG_CLIENT_INVERSEMASK_SETPOSITIONBYBOUNDS_OFFSET UNITYSDK_OFFSET(0xE74E010)
#define RPG_CLIENT_INVERSEMASK_SCALEVECTOR_OFFSET UNITYSDK_OFFSET(0xE74E990)

namespace RPG::Client {
namespace offsets {
struct InverseMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75842u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CornersArray = 0xA0u;
    static constexpr ::std::size_t kField_m_Corners = 0xA8u;
    static constexpr ::std::size_t kField_m_Modes = 0xB0u;
    static constexpr ::std::size_t kField_m_Scales = 0xB8u;
    static constexpr ::std::size_t kField_m_Offsets = 0xC0u;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0xC8u;
    static constexpr ::std::size_t kField_m_MaskRectTransforms = 0xD0u;
    static constexpr ::std::size_t kField_m_MaskRegions = 0xD8u;
    static constexpr ::std::size_t kField_m_MaskRects = 0xE0u;
    static constexpr ::std::size_t kField_m_MaskCount = 0xE8u;
    static constexpr ::std::size_t kField_m_Mode = 0xECu;
    static constexpr ::std::size_t kField_m_Corners_2 = 0xF0u;
    static constexpr ::std::size_t kField_m_Blur = 0xF4u;
    static constexpr ::std::uint32_t kStatic_m_MatAsset = 0x2E590u;
    static constexpr ::std::uint32_t kStatic_m_Count = 0x9300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE74F7A0u;
    static constexpr ::std::uintptr_t kRva_AddTrans = 0xE74D630u;
    static constexpr ::std::uintptr_t kRva_UpdateTrans = 0xE74DCB0u;
    static constexpr ::std::uintptr_t kRva_AddMaskRegion = 0xE74DE10u;
    static constexpr ::std::uintptr_t kRva_UpdateMaskRegion = 0xE74E4A0u;
    static constexpr ::std::uintptr_t kRva_AddMaskRect = 0xE74E630u;
    static constexpr ::std::uintptr_t kRva_UpdateMaskRect = 0xE74EA90u;
    static constexpr ::std::uintptr_t kRva_UpdateBlur = 0xE74EDC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE74EEE0u;
    static constexpr ::std::uintptr_t kRva_get_materialForRendering = 0xE74EE80u;
    static constexpr int kSlot_get_materialForRendering = 37;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xE74EF90u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE74F460u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0xE74F4B0u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE74F5A0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_get_UICam = 0xE74F660u;
    static constexpr ::std::uintptr_t kRva_m_SetPositionByRectTransform = 0xE74D800u;
    static constexpr ::std::uintptr_t kRva_m_SetPositionByBounds = 0xE74E010u;
    static constexpr ::std::uintptr_t kRva_m_ScaleVector = 0xE74E990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InverseMask_TypeDefinitionIndex = 75842u;
#pragma pack(push, 1)
class InverseMask : public ::UnityEngine::UI::Graphic {
public:
    using Mode = ::RPG::Client::InverseMask__Mode;
    ::Il2CppArray<::UnityEngine::Vector3>* m_CornersArray; // 0xA0
    ::Il2CppArray<::UnityEngine::Vector4>* m_Corners; // 0xA8
    ::Il2CppArray<::System::Single>* m_Modes; // 0xB0
    ::Il2CppArray<::System::Single>* m_Scales; // 0xB8
    ::Il2CppArray<::UnityEngine::Vector2>* m_Offsets; // 0xC0
    ::UnityEngine::Material* m_MaterialInstance; // 0xC8
    ::Il2CppList<::UnityEngine::RectTransform*>* m_MaskRectTransforms; // 0xD0
    ::Il2CppList<::UnityEngine::Bounds>* m_MaskRegions; // 0xD8
    ::Il2CppList<::UnityEngine::Rect>* m_MaskRects; // 0xE0
    ::System::Int32 m_MaskCount; // 0xE8
    ::System::Int32 m_Mode; // 0xEC
    ::System::Int32 m_Corners_2; // 0xF0
    ::System::Int32 m_Blur; // 0xF4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_MatAsset() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(InverseMask_TypeDefinitionIndex, 0x2E590u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Count() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(InverseMask_TypeDefinitionIndex, 0x9300u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE74F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTrans = ::System::Int32 (*)(void*, ::UnityEngine::RectTransform*, ::System::UInt32, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AddTrans { static constexpr ::std::uintptr_t rva = 0xE74D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTrans"; using Fn = Fn_AddTrans; };
    ::System::Int32 AddTrans(::UnityEngine::RectTransform* a1, ::System::UInt32 a2, ::System::Single a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_ADDTRANS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::RectTransform*, ::System::UInt32, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_ADDTRANS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateTrans = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::RectTransform*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateTrans { static constexpr ::std::uintptr_t rva = 0xE74DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrans"; using Fn = Fn_UpdateTrans; };
    ::System::Boolean UpdateTrans(::System::Int32 a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_UPDATETRANS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::RectTransform*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_UPDATETRANS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddMaskRegion = ::System::Int32 (*)(void*, ::UnityEngine::Bounds, ::System::UInt32, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_AddMaskRegion { static constexpr ::std::uintptr_t rva = 0xE74DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMaskRegion"; using Fn = Fn_AddMaskRegion; };
    ::System::Int32 AddMaskRegion(::UnityEngine::Bounds a1, ::System::UInt32 a2, ::System::Single a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Camera* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_ADDMASKREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Bounds, ::System::UInt32, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_ADDMASKREGION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UpdateMaskRegion = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Bounds, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UpdateMaskRegion { static constexpr ::std::uintptr_t rva = 0xE74E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaskRegion"; using Fn = Fn_UpdateMaskRegion; };
    ::System::Boolean UpdateMaskRegion(::System::Int32 a1, ::UnityEngine::Bounds a2, ::System::Single a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Camera* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_UPDATEMASKREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Bounds, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_UPDATEMASKREGION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddMaskRect = ::System::Int32 (*)(void*, ::UnityEngine::Rect, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_AddMaskRect { static constexpr ::std::uintptr_t rva = 0xE74E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMaskRect"; using Fn = Fn_AddMaskRect; };
    ::System::Int32 AddMaskRect(::UnityEngine::Rect a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_ADDMASKRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rect, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_ADDMASKRECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateMaskRect = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateMaskRect { static constexpr ::std::uintptr_t rva = 0xE74EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaskRect"; using Fn = Fn_UpdateMaskRect; };
    ::System::Boolean UpdateMaskRect(::System::Int32 a1, ::UnityEngine::Rect a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_UPDATEMASKRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_UPDATEMASKRECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateBlur = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateBlur { static constexpr ::std::uintptr_t rva = 0xE74EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBlur"; using Fn = Fn_UpdateBlur; };
    ::System::Void UpdateBlur(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_UPDATEBLUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_UPDATEBLUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE74EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_materialForRendering = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materialForRendering { static constexpr ::std::uintptr_t rva = 0xE74EE80u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_materialForRendering"; using Fn = Fn_get_materialForRendering; };
    ::UnityEngine::Material* get_materialForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_GET_MATERIALFORRENDERING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_GET_MATERIALFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_materialForRendering() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xE74EF90u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE74F460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE74F4B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE74F5A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_UICam = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UICam { static constexpr ::std::uintptr_t rva = 0xE74F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UICam"; using Fn = Fn_get_UICam; };
    ::UnityEngine::Camera* get_UICam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_GET_UICAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_GET_UICAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetPositionByRectTransform = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetPositionByRectTransform { static constexpr ::std::uintptr_t rva = 0xE74D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPositionByRectTransform"; using Fn = Fn_m_SetPositionByRectTransform; };
    ::System::Void m_SetPositionByRectTransform(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_SETPOSITIONBYRECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_SETPOSITIONBYRECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPositionByBounds = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Bounds, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_SetPositionByBounds { static constexpr ::std::uintptr_t rva = 0xE74E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPositionByBounds"; using Fn = Fn_m_SetPositionByBounds; };
    ::System::Void m_SetPositionByBounds(::System::Int32 a1, ::UnityEngine::Bounds a2, ::System::Single a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Camera* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_SETPOSITIONBYBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Bounds, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_SETPOSITIONBYBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_ScaleVector = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ScaleVector { static constexpr ::std::uintptr_t rva = 0xE74E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ScaleVector"; using Fn = Fn_m_ScaleVector; };
    ::UnityEngine::Vector4 m_ScaleVector(::UnityEngine::Vector4 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVERSEMASK_SCALEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVERSEMASK_SCALEVECTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InverseMask) == 0xF8, "InverseMask size mismatch");
static_assert(offsetof(InverseMask, m_CornersArray) == 0xA0, "InverseMask.m_CornersArray offset mismatch");
static_assert(offsetof(InverseMask, m_Corners) == 0xA8, "InverseMask.m_Corners offset mismatch");
static_assert(offsetof(InverseMask, m_Modes) == 0xB0, "InverseMask.m_Modes offset mismatch");
static_assert(offsetof(InverseMask, m_Scales) == 0xB8, "InverseMask.m_Scales offset mismatch");
static_assert(offsetof(InverseMask, m_Offsets) == 0xC0, "InverseMask.m_Offsets offset mismatch");
static_assert(offsetof(InverseMask, m_MaterialInstance) == 0xC8, "InverseMask.m_MaterialInstance offset mismatch");
static_assert(offsetof(InverseMask, m_MaskRectTransforms) == 0xD0, "InverseMask.m_MaskRectTransforms offset mismatch");
static_assert(offsetof(InverseMask, m_MaskRegions) == 0xD8, "InverseMask.m_MaskRegions offset mismatch");
static_assert(offsetof(InverseMask, m_MaskRects) == 0xE0, "InverseMask.m_MaskRects offset mismatch");
static_assert(offsetof(InverseMask, m_MaskCount) == 0xE8, "InverseMask.m_MaskCount offset mismatch");
static_assert(offsetof(InverseMask, m_Mode) == 0xEC, "InverseMask.m_Mode offset mismatch");
static_assert(offsetof(InverseMask, m_Corners_2) == 0xF0, "InverseMask.m_Corners_2 offset mismatch");
static_assert(offsetof(InverseMask, m_Blur) == 0xF4, "InverseMask.m_Blur offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
