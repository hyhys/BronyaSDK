#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"
#include "unitysdk/types/RPG_CustomRP_903577/re/ReflectionMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_LOCALREFLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC459B0)
#define RPG_CUSTOMRP_LOCALREFLECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC45A70)
#define RPG_CUSTOMRP_LOCALREFLECTION_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1EC43560)
#define RPG_CUSTOMRP_LOCALREFLECTION_GET_USERENDERLIST_OFFSET UNITYSDK_OFFSET(0x1EC43570)
#define RPG_CUSTOMRP_LOCALREFLECTION_SET_USERENDERLIST_OFFSET UNITYSDK_OFFSET(0x1EC435C0)
#define RPG_CUSTOMRP_LOCALREFLECTION_GET_RENDERLIST_OFFSET UNITYSDK_OFFSET(0x1EC43610)
#define RPG_CUSTOMRP_LOCALREFLECTION_SET_RENDERLIST_OFFSET UNITYSDK_OFFSET(0x1EC43660)
#define RPG_CUSTOMRP_LOCALREFLECTION_GET_NAMEKEY_OFFSET UNITYSDK_OFFSET(0x1EC436B0)
#define RPG_CUSTOMRP_LOCALREFLECTION_SET_NAMEKEY_OFFSET UNITYSDK_OFFSET(0x1EC43700)
#define RPG_CUSTOMRP_LOCALREFLECTION_GET_VALIDFORRENDERING_OFFSET UNITYSDK_OFFSET(0x1EC43750)
#define RPG_CUSTOMRP_LOCALREFLECTION_SET_VALIDFORRENDERING_OFFSET UNITYSDK_OFFSET(0x1EC43760)
#define RPG_CUSTOMRP_LOCALREFLECTION_UPDATEREFLECTION_OFFSET UNITYSDK_OFFSET(0x1EC43790)
#define RPG_CUSTOMRP_LOCALREFLECTION_GETNAMESTR_OFFSET UNITYSDK_OFFSET(0x1EC44A40)
#define RPG_CUSTOMRP_LOCALREFLECTION_UPDATECAMERA_OFFSET UNITYSDK_OFFSET(0x1EC44050)
#define RPG_CUSTOMRP_LOCALREFLECTION_GETRT_OFFSET UNITYSDK_OFFSET(0x1EC44AC0)
#define RPG_CUSTOMRP_LOCALREFLECTION_START_OFFSET UNITYSDK_OFFSET(0x1EC44ED0)
#define RPG_CUSTOMRP_LOCALREFLECTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC45600)
#define RPG_CUSTOMRP_LOCALREFLECTION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC45650)
#define RPG_CUSTOMRP_LOCALREFLECTION_ADDANDUPDATECAMERA_OFFSET UNITYSDK_OFFSET(0x1EC455B0)
#define RPG_CUSTOMRP_LOCALREFLECTION_INIT_OFFSET UNITYSDK_OFFSET(0x1EC44F20)
#define RPG_CUSTOMRP_LOCALREFLECTION_INITREFLECTIONCAMERA_OFFSET UNITYSDK_OFFSET(0x1EC456F0)
#define RPG_CUSTOMRP_LOCALREFLECTION_GETRT_OFFSET_2 UNITYSDK_OFFSET(0x1EC44780)
#define RPG_CUSTOMRP_LOCALREFLECTION_RPG_CUSTOMRP_IPLANEREFLECTION_UPDATEREFLECTION_OFFSET UNITYSDK_OFFSET(0x1EC45AB0)

namespace RPG::CustomRP {
namespace offsets {
struct LocalReflection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39224u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReflectionOffset = 0x18u;
    static constexpr ::std::size_t kField_RelfectionDir = 0x24u;
    static constexpr ::std::size_t kField_ClipRange = 0x34u;
    static constexpr ::std::size_t kField_Width = 0x38u;
    static constexpr ::std::size_t kField_Height = 0x3Cu;
    static constexpr ::std::size_t kField_RTWidth = 0x40u;
    static constexpr ::std::size_t kField_RTHeight = 0x44u;
    static constexpr ::std::size_t kField_Mode = 0x48u;
    static constexpr ::std::size_t kField_ReflectionMesh = 0x50u;
    static constexpr ::std::size_t kField_ReflectionRenderer = 0x58u;
    static constexpr ::std::size_t kField_IsEnable = 0x60u;
    static constexpr ::std::size_t kField_BlurScale = 0x64u;
    static constexpr ::std::size_t kField_Brightness = 0x68u;
    static constexpr ::std::size_t kField_ScaleQuality = 0x6Cu;
    static constexpr ::std::size_t kField_Center = 0x70u;
    static constexpr ::std::size_t kField_m_LastReflectionPos = 0x7Cu;
    static constexpr ::std::size_t kField_m_LastReflectionRot = 0x88u;
    static constexpr ::std::size_t kField_m_LastReflectionProj = 0x98u;
    static constexpr ::std::size_t kField_m_LastUpdateFrame = 0xD8u;
    static constexpr ::std::size_t kField_m_PlaneMatrix = 0xDCu;
    static constexpr ::std::size_t kField_m_ReflectionMatrix = 0x11Cu;
    static constexpr ::std::size_t kField_m_Camera = 0x160u;
    static constexpr ::std::size_t kField_m_CameraTrans = 0x168u;
    static constexpr ::std::size_t kField_m_ReflectionPlane = 0x170u;
    static constexpr ::std::size_t kField_m_ReflectionRT = 0x180u;
    static constexpr ::std::size_t kField_m_ValidForRendering = 0x188u;
    static constexpr ::std::uint32_t kStatic_m_DecalMat = 0x2A80u;
    static constexpr ::std::uint32_t kStatic_m_ReflectionIndex = 0x2750u;
    static constexpr ::std::uint32_t kStatic_m_CullDist = 0x2754u;
    static constexpr ::std::uint32_t kStatic_m_ReflectionMatrixID = 0x2758u;
    static constexpr ::std::uint32_t kStatic_m_RefTex = 0x275Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC459B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC45A70u;
    static constexpr ::std::uintptr_t kRva_get_priority = 0x1EC43560u;
    static constexpr int kSlot_get_priority = 4;
    static constexpr ::std::uintptr_t kRva_get_UseRenderList = 0x1EC43570u;
    static constexpr int kSlot_get_UseRenderList = 7;
    static constexpr ::std::uintptr_t kRva_set_UseRenderList = 0x1EC435C0u;
    static constexpr int kSlot_set_UseRenderList = 8;
    static constexpr ::std::uintptr_t kRva_get_RenderList = 0x1EC43610u;
    static constexpr int kSlot_get_RenderList = 9;
    static constexpr ::std::uintptr_t kRva_set_RenderList = 0x1EC43660u;
    static constexpr int kSlot_set_RenderList = 10;
    static constexpr ::std::uintptr_t kRva_get_NameKey = 0x1EC436B0u;
    static constexpr int kSlot_get_NameKey = 13;
    static constexpr ::std::uintptr_t kRva_set_NameKey = 0x1EC43700u;
    static constexpr int kSlot_set_NameKey = 14;
    static constexpr ::std::uintptr_t kRva_get_validForRendering = 0x1EC43750u;
    static constexpr int kSlot_get_validForRendering = 5;
    static constexpr ::std::uintptr_t kRva_set_validForRendering = 0x1EC43760u;
    static constexpr int kSlot_set_validForRendering = 6;
    static constexpr ::std::uintptr_t kRva_UpdateReflection = 0x1EC43790u;
    static constexpr ::std::uintptr_t kRva_GetNameStr = 0x1EC44A40u;
    static constexpr int kSlot_GetNameStr = 12;
    static constexpr ::std::uintptr_t kRva_UpdateCamera = 0x1EC44050u;
    static constexpr ::std::uintptr_t kRva_GetRT = 0x1EC44AC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC44ED0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC45600u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC45650u;
    static constexpr ::std::uintptr_t kRva_m_AddAndUpdateCamera = 0x1EC455B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0x1EC44F20u;
    static constexpr ::std::uintptr_t kRva_m_InitReflectionCamera = 0x1EC456F0u;
    static constexpr ::std::uintptr_t kRva_m_GetRT = 0x1EC44780u;
    static constexpr ::std::uintptr_t kRva_RPG_CustomRP_IPlaneReflection_UpdateReflection = 0x1EC45AB0u;
    static constexpr int kSlot_RPG_CustomRP_IPlaneReflection_UpdateReflection = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalReflection_TypeDefinitionIndex = 39224u;
#pragma pack(push, 1)
class LocalReflection : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 ReflectionOffset; // 0x18
    ::UnityEngine::Quaternion RelfectionDir; // 0x24
    ::System::Single ClipRange; // 0x34
    ::System::Int32 Width; // 0x38
    ::System::Int32 Height; // 0x3C
    ::System::Int32 RTWidth; // 0x40
    ::System::Int32 RTHeight; // 0x44
    ::RPG::CustomRP::ReflectionMode Mode; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Mesh* ReflectionMesh; // 0x50
    ::UnityEngine::Renderer* ReflectionRenderer; // 0x58
    ::System::Boolean IsEnable; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single BlurScale; // 0x64
    ::System::Single Brightness; // 0x68
    ::RPG::CustomRP::Quality ScaleQuality; // 0x6C
    ::UnityEngine::Vector3 Center; // 0x70
    ::UnityEngine::Vector3 m_LastReflectionPos; // 0x7C
    ::UnityEngine::Quaternion m_LastReflectionRot; // 0x88
    ::UnityEngine::Matrix4x4 m_LastReflectionProj; // 0x98
    ::System::Int32 m_LastUpdateFrame; // 0xD8
    ::UnityEngine::Matrix4x4 m_PlaneMatrix; // 0xDC
    ::UnityEngine::Matrix4x4 m_ReflectionMatrix; // 0x11C
    ::std::uint8_t _pad_0x15C[0x4];
    ::UnityEngine::Camera* m_Camera; // 0x160
    ::UnityEngine::Transform* m_CameraTrans; // 0x168
    ::UnityEngine::Plane m_ReflectionPlane; // 0x170
    ::UnityEngine::RenderTexture* m_ReflectionRT; // 0x180
    ::System::Boolean m_ValidForRendering; // 0x188
    ::std::uint8_t _tail_pad_0x189[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_m_DecalMat() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(LocalReflection_TypeDefinitionIndex, 0x2A80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ReflectionIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalReflection_TypeDefinitionIndex, 0x2750u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_CullDist() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LocalReflection_TypeDefinitionIndex, 0x2754u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ReflectionMatrixID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalReflection_TypeDefinitionIndex, 0x2758u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RefTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LocalReflection_TypeDefinitionIndex, 0x275Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC459B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC45A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_priority { static constexpr ::std::uintptr_t rva = 0x1EC43560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_priority"; using Fn = Fn_get_priority; };
    ::System::Int32 get_priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_UseRenderList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseRenderList { static constexpr ::std::uintptr_t rva = 0x1EC43570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_UseRenderList"; using Fn = Fn_get_UseRenderList; };
    ::System::Boolean get_UseRenderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GET_USERENDERLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GET_USERENDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseRenderList() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_UseRenderList = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseRenderList { static constexpr ::std::uintptr_t rva = 0x1EC435C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_UseRenderList"; using Fn = Fn_set_UseRenderList; };
    ::System::Void set_UseRenderList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_SET_USERENDERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_SET_USERENDERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UseRenderList(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_RenderList = ::Il2CppList<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderList { static constexpr ::std::uintptr_t rva = 0x1EC43610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RenderList"; using Fn = Fn_get_RenderList; };
    ::Il2CppList<::UnityEngine::Renderer*>* get_RenderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GET_RENDERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GET_RENDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Renderer*>* CallVirtual_get_RenderList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Renderer*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_RenderList = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook_set_RenderList { static constexpr ::std::uintptr_t rva = 0x1EC43660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_RenderList"; using Fn = Fn_set_RenderList; };
    ::System::Void set_RenderList(::Il2CppList<::UnityEngine::Renderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_SET_RENDERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_SET_RENDERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RenderList(::Il2CppList<::UnityEngine::Renderer*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_NameKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameKey { static constexpr ::std::uintptr_t rva = 0x1EC436B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NameKey"; using Fn = Fn_get_NameKey; };
    ::System::String* get_NameKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GET_NAMEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GET_NAMEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NameKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_NameKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NameKey { static constexpr ::std::uintptr_t rva = 0x1EC43700u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_NameKey"; using Fn = Fn_set_NameKey; };
    ::System::Void set_NameKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_SET_NAMEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_SET_NAMEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_NameKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_validForRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_validForRendering { static constexpr ::std::uintptr_t rva = 0x1EC43750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_validForRendering"; using Fn = Fn_get_validForRendering; };
    ::System::Boolean get_validForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GET_VALIDFORRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GET_VALIDFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_validForRendering() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_validForRendering = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_validForRendering { static constexpr ::std::uintptr_t rva = 0x1EC43760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_validForRendering"; using Fn = Fn_set_validForRendering; };
    ::System::Void set_validForRendering(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_SET_VALIDFORRENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_SET_VALIDFORRENDERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_validForRendering(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UpdateReflection = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*);
    struct Hook_UpdateReflection { static constexpr ::std::uintptr_t rva = 0x1EC43790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReflection"; using Fn = Fn_UpdateReflection; };
    ::System::Boolean UpdateReflection(::UnityEngine::Camera* a1, ::UnityEngine::Transform* a2, ::RPG::CustomRP::GameCameraType a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Vector3* a7, ::RPG::CustomRP::ReflectionRenderData* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_UPDATEREFLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_UPDATEREFLECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetNameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameStr { static constexpr ::std::uintptr_t rva = 0x1EC44A40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetNameStr"; using Fn = Fn_GetNameStr; };
    ::System::String* GetNameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GETNAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GETNAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetNameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_UpdateCamera = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Transform*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateCamera { static constexpr ::std::uintptr_t rva = 0x1EC44050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCamera"; using Fn = Fn_UpdateCamera; };
    static ::System::Boolean UpdateCamera(::UnityEngine::Camera* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::RPG::CustomRP::ReflectionRenderData* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_UPDATECAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Transform*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_UPDATECAMERA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetRT = ::System::Void (*)(::UnityEngine::RenderTexture**, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRT { static constexpr ::std::uintptr_t rva = 0x1EC44AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRT"; using Fn = Fn_GetRT; };
    static ::System::Void GetRT(::UnityEngine::RenderTexture** a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GETRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture**, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GETRT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC44ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC45600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC45650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddAndUpdateCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddAndUpdateCamera { static constexpr ::std::uintptr_t rva = 0x1EC455B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAndUpdateCamera"; using Fn = Fn_m_AddAndUpdateCamera; };
    ::System::Void m_AddAndUpdateCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_ADDANDUPDATECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_ADDANDUPDATECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0x1EC44F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitReflectionCamera = ::System::Void (*)(::RPG::CustomRP::LocalReflection*, ::UnityEngine::Camera**, ::UnityEngine::Transform**, ::System::String*, const ::MethodInfo*);
    struct Hook_m_InitReflectionCamera { static constexpr ::std::uintptr_t rva = 0x1EC456F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitReflectionCamera"; using Fn = Fn_m_InitReflectionCamera; };
    static ::System::Void m_InitReflectionCamera(::RPG::CustomRP::LocalReflection* a1, ::UnityEngine::Camera** a2, ::UnityEngine::Transform** a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_INITREFLECTIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::LocalReflection*, ::UnityEngine::Camera**, ::UnityEngine::Transform**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_INITREFLECTIONCAMERA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetRT = ::UnityEngine::RenderTexture* (*)(void*, ::RPG::CustomRP::GameCameraType, const ::MethodInfo*);
    struct Hook_m_GetRT { static constexpr ::std::uintptr_t rva = 0x1EC44780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRT"; using Fn = Fn_m_GetRT; };
    ::UnityEngine::RenderTexture* m_GetRT(::RPG::CustomRP::GameCameraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_GETRT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, ::RPG::CustomRP::GameCameraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_GETRT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_CustomRP_IPlaneReflection_UpdateReflection = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*);
    struct Hook_RPG_CustomRP_IPlaneReflection_UpdateReflection { static constexpr ::std::uintptr_t rva = 0x1EC45AB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.CustomRP.IPlaneReflection.UpdateReflection"; using Fn = Fn_RPG_CustomRP_IPlaneReflection_UpdateReflection; };
    ::System::Boolean RPG_CustomRP_IPlaneReflection_UpdateReflection(::UnityEngine::Camera* a1, ::UnityEngine::Transform* a2, ::RPG::CustomRP::GameCameraType a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Vector3* a7, ::RPG::CustomRP::ReflectionRenderData* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_LOCALREFLECTION_RPG_CUSTOMRP_IPLANEREFLECTION_UPDATEREFLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_LOCALREFLECTION_RPG_CUSTOMRP_IPLANEREFLECTION_UPDATEREFLECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_CustomRP_IPlaneReflection_UpdateReflection(::UnityEngine::Camera* a1, ::UnityEngine::Transform* a2, ::RPG::CustomRP::GameCameraType a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Vector3* a7, ::RPG::CustomRP::ReflectionRenderData* a8) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5, a6, a7, a8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalReflection) == 0x190, "LocalReflection size mismatch");
static_assert(offsetof(LocalReflection, ReflectionOffset) == 0x18, "LocalReflection.ReflectionOffset offset mismatch");
static_assert(offsetof(LocalReflection, RelfectionDir) == 0x24, "LocalReflection.RelfectionDir offset mismatch");
static_assert(offsetof(LocalReflection, ClipRange) == 0x34, "LocalReflection.ClipRange offset mismatch");
static_assert(offsetof(LocalReflection, Width) == 0x38, "LocalReflection.Width offset mismatch");
static_assert(offsetof(LocalReflection, Height) == 0x3C, "LocalReflection.Height offset mismatch");
static_assert(offsetof(LocalReflection, RTWidth) == 0x40, "LocalReflection.RTWidth offset mismatch");
static_assert(offsetof(LocalReflection, RTHeight) == 0x44, "LocalReflection.RTHeight offset mismatch");
static_assert(offsetof(LocalReflection, Mode) == 0x48, "LocalReflection.Mode offset mismatch");
static_assert(offsetof(LocalReflection, ReflectionMesh) == 0x50, "LocalReflection.ReflectionMesh offset mismatch");
static_assert(offsetof(LocalReflection, ReflectionRenderer) == 0x58, "LocalReflection.ReflectionRenderer offset mismatch");
static_assert(offsetof(LocalReflection, IsEnable) == 0x60, "LocalReflection.IsEnable offset mismatch");
static_assert(offsetof(LocalReflection, BlurScale) == 0x64, "LocalReflection.BlurScale offset mismatch");
static_assert(offsetof(LocalReflection, Brightness) == 0x68, "LocalReflection.Brightness offset mismatch");
static_assert(offsetof(LocalReflection, ScaleQuality) == 0x6C, "LocalReflection.ScaleQuality offset mismatch");
static_assert(offsetof(LocalReflection, Center) == 0x70, "LocalReflection.Center offset mismatch");
static_assert(offsetof(LocalReflection, m_LastReflectionPos) == 0x7C, "LocalReflection.m_LastReflectionPos offset mismatch");
static_assert(offsetof(LocalReflection, m_LastReflectionRot) == 0x88, "LocalReflection.m_LastReflectionRot offset mismatch");
static_assert(offsetof(LocalReflection, m_LastReflectionProj) == 0x98, "LocalReflection.m_LastReflectionProj offset mismatch");
static_assert(offsetof(LocalReflection, m_LastUpdateFrame) == 0xD8, "LocalReflection.m_LastUpdateFrame offset mismatch");
static_assert(offsetof(LocalReflection, m_PlaneMatrix) == 0xDC, "LocalReflection.m_PlaneMatrix offset mismatch");
static_assert(offsetof(LocalReflection, m_ReflectionMatrix) == 0x11C, "LocalReflection.m_ReflectionMatrix offset mismatch");
static_assert(offsetof(LocalReflection, m_Camera) == 0x160, "LocalReflection.m_Camera offset mismatch");
static_assert(offsetof(LocalReflection, m_CameraTrans) == 0x168, "LocalReflection.m_CameraTrans offset mismatch");
static_assert(offsetof(LocalReflection, m_ReflectionPlane) == 0x170, "LocalReflection.m_ReflectionPlane offset mismatch");
static_assert(offsetof(LocalReflection, m_ReflectionRT) == 0x180, "LocalReflection.m_ReflectionRT offset mismatch");
static_assert(offsetof(LocalReflection, m_ValidForRendering) == 0x188, "LocalReflection.m_ValidForRendering offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
