#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanarReflection__Axis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanarReflection__Quality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_PLANARREFLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF807B0)
#define RPG_CLIENT_PLANARREFLECTION_GET_USERENDERLIST_OFFSET UNITYSDK_OFFSET(0xEF7CBE0)
#define RPG_CLIENT_PLANARREFLECTION_SET_USERENDERLIST_OFFSET UNITYSDK_OFFSET(0xEF7CBF0)
#define RPG_CLIENT_PLANARREFLECTION_GET_RENDERLIST_OFFSET UNITYSDK_OFFSET(0xEF7CC00)
#define RPG_CLIENT_PLANARREFLECTION_SET_RENDERLIST_OFFSET UNITYSDK_OFFSET(0xEF7CC10)
#define RPG_CLIENT_PLANARREFLECTION_GET_NAMEKEY_OFFSET UNITYSDK_OFFSET(0xEF7CC20)
#define RPG_CLIENT_PLANARREFLECTION_SET_NAMEKEY_OFFSET UNITYSDK_OFFSET(0xEF7CC30)
#define RPG_CLIENT_PLANARREFLECTION_GET_KEY_OFFSET UNITYSDK_OFFSET(0xEF7CC40)
#define RPG_CLIENT_PLANARREFLECTION_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEF7CC80)
#define RPG_CLIENT_PLANARREFLECTION_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEF7CF90)
#define RPG_CLIENT_PLANARREFLECTION_GET_VALIDFORRENDERING_OFFSET UNITYSDK_OFFSET(0xEF7CFA0)
#define RPG_CLIENT_PLANARREFLECTION_SET_VALIDFORRENDERING_OFFSET UNITYSDK_OFFSET(0xEF7CFB0)
#define RPG_CLIENT_PLANARREFLECTION_UPDATEREFLECTION_OFFSET UNITYSDK_OFFSET(0xEF7D020)
#define RPG_CLIENT_PLANARREFLECTION_GETNAMESTR_OFFSET UNITYSDK_OFFSET(0xEF7EC00)
#define RPG_CLIENT_PLANARREFLECTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEF7EC50)
#define RPG_CLIENT_PLANARREFLECTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEF7EF20)
#define RPG_CLIENT_PLANARREFLECTION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEF7F1C0)
#define RPG_CLIENT_PLANARREFLECTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF7F2E0)
#define RPG_CLIENT_PLANARREFLECTION_KPHAJOJFIDG_OFFSET UNITYSDK_OFFSET(0xEF7FD80)
#define RPG_CLIENT_PLANARREFLECTION_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xEF7F590)
#define RPG_CLIENT_PLANARREFLECTION_EDGLGBBBLAG_OFFSET UNITYSDK_OFFSET(0xEF7FF80)
#define RPG_CLIENT_PLANARREFLECTION_IOLLLNALAHJ_OFFSET UNITYSDK_OFFSET(0xEF803C0)
#define RPG_CLIENT_PLANARREFLECTION_PGMKBNCMIIN_OFFSET UNITYSDK_OFFSET(0xEF804E0)
#define RPG_CLIENT_PLANARREFLECTION_OJGDMOAFGLJ_OFFSET UNITYSDK_OFFSET(0xEF7F890)
#define RPG_CLIENT_PLANARREFLECTION_FNEOGHHJDJL_OFFSET UNITYSDK_OFFSET(0xEF80280)
#define RPG_CLIENT_PLANARREFLECTION_ACJPNPEIELH_OFFSET UNITYSDK_OFFSET(0xEF7E400)
#define RPG_CLIENT_PLANARREFLECTION_PGEIMNKECJF_OFFSET UNITYSDK_OFFSET(0xEF7D970)
#define RPG_CLIENT_PLANARREFLECTION_LJKKGCENFDI_OFFSET UNITYSDK_OFFSET(0xEF7DD10)
#define RPG_CLIENT_PLANARREFLECTION_ILBJMMBFGIE_OFFSET UNITYSDK_OFFSET(0xEF80750)
#define RPG_CLIENT_PLANARREFLECTION_NBCOHPHKMDF_OFFSET UNITYSDK_OFFSET(0xEF7E540)
#define RPG_CLIENT_PLANARREFLECTION_MMJLFGOJIAL_OFFSET UNITYSDK_OFFSET(0xEF7E910)
#define RPG_CLIENT_PLANARREFLECTION_RPG_CUSTOMRP_IPLANEREFLECTION_UPDATEREFLECTION_OFFSET UNITYSDK_OFFSET(0xEF80880)

namespace RPG::Client {
namespace offsets {
struct PlanarReflection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73342u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraRange = 0x18u;
    static constexpr ::std::size_t kField_PlaneDir = 0x1Cu;
    static constexpr ::std::size_t kField_ForceUp = 0x20u;
    static constexpr ::std::size_t kField_PlaneOffset = 0x24u;
    static constexpr ::std::size_t kField_ClearRenderListOnDisable = 0x28u;
    static constexpr ::std::size_t kField_m_UseRenderList = 0x29u;
    static constexpr ::std::size_t kField_m_RenderList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NameKey = 0x38u;
    static constexpr ::std::size_t kField_IsEnable = 0x40u;
    static constexpr ::std::size_t kField_BlurScale = 0x44u;
    static constexpr ::std::size_t kField_Brightness = 0x48u;
    static constexpr ::std::size_t kField_AdditionalCasterRenderingLayerMask = 0x4Cu;
    static constexpr ::std::size_t kField_Priority = 0x50u;
    static constexpr ::std::size_t kField_UseTAA = 0x54u;
    static constexpr ::std::size_t kField_boundsRenderer = 0x58u;
    static constexpr ::std::size_t kField_ReflectionST = 0x60u;
    static constexpr ::std::size_t kField_overrideScaleQuality = 0x70u;
    static constexpr ::std::size_t kField_overrideScaleFactor = 0x74u;
    static constexpr ::std::size_t kField_ScaleQuality = 0x78u;
    static constexpr ::std::size_t kField_DMGKOIHDAEJ = 0x7Cu;
    static constexpr ::std::size_t kField_CJGFKFJMIEI = 0x88u;
    static constexpr ::std::size_t kField_PPHJJDJBEKA = 0x98u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0xD8u;
    static constexpr ::std::size_t kField_JCCHJNKFOAG = 0xD9u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0xE0u;
    static constexpr ::std::size_t kField_ILPDLGIJMNN = 0xE8u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0xF0u;
    static constexpr ::std::size_t kField_EPJOHHLLIAD = 0xF8u;
    static constexpr ::std::size_t kField_GKFMHMEFJKB = 0x100u;
    static constexpr ::std::size_t kField_MENDDEGFGFN = 0x110u;
    static constexpr ::std::size_t kField_LPOCEHFGHFB = 0x118u;
    static constexpr ::std::size_t kField_GIKOIBLPGDH = 0x120u;
    static constexpr ::std::size_t kField_PBHMHJNDLDL = 0x128u;
    static constexpr ::std::size_t kField_CJMNEPKDIGB = 0x130u;
    static constexpr ::std::size_t kField_JEJPCEHMBON = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF807B0u;
    static constexpr ::std::uintptr_t kRva_get_UseRenderList = 0xEF7CBE0u;
    static constexpr int kSlot_get_UseRenderList = 7;
    static constexpr ::std::uintptr_t kRva_set_UseRenderList = 0xEF7CBF0u;
    static constexpr int kSlot_set_UseRenderList = 8;
    static constexpr ::std::uintptr_t kRva_get_RenderList = 0xEF7CC00u;
    static constexpr int kSlot_get_RenderList = 9;
    static constexpr ::std::uintptr_t kRva_set_RenderList = 0xEF7CC10u;
    static constexpr int kSlot_set_RenderList = 10;
    static constexpr ::std::uintptr_t kRva_get_NameKey = 0xEF7CC20u;
    static constexpr int kSlot_get_NameKey = 13;
    static constexpr ::std::uintptr_t kRva_set_NameKey = 0xEF7CC30u;
    static constexpr int kSlot_set_NameKey = 14;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xEF7CC40u;
    static constexpr int kSlot_get_Key = 15;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEF7CC80u;
    static constexpr int kSlot_Execute = 16;
    static constexpr ::std::uintptr_t kRva_get_priority = 0xEF7CF90u;
    static constexpr int kSlot_get_priority = 4;
    static constexpr ::std::uintptr_t kRva_get_validForRendering = 0xEF7CFA0u;
    static constexpr int kSlot_get_validForRendering = 5;
    static constexpr ::std::uintptr_t kRva_set_validForRendering = 0xEF7CFB0u;
    static constexpr int kSlot_set_validForRendering = 6;
    static constexpr ::std::uintptr_t kRva_UpdateReflection = 0xEF7D020u;
    static constexpr ::std::uintptr_t kRva_GetNameStr = 0xEF7EC00u;
    static constexpr int kSlot_GetNameStr = 12;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEF7EC50u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEF7EF20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEF7F1C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF7F2E0u;
    static constexpr ::std::uintptr_t kRva_KPHAJOJFIDG = 0xEF7FD80u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xEF7F590u;
    static constexpr ::std::uintptr_t kRva_EDGLGBBBLAG = 0xEF7FF80u;
    static constexpr ::std::uintptr_t kRva_IOLLLNALAHJ = 0xEF803C0u;
    static constexpr ::std::uintptr_t kRva_PGMKBNCMIIN = 0xEF804E0u;
    static constexpr ::std::uintptr_t kRva_OJGDMOAFGLJ = 0xEF7F890u;
    static constexpr ::std::uintptr_t kRva_FNEOGHHJDJL = 0xEF80280u;
    static constexpr ::std::uintptr_t kRva_ACJPNPEIELH = 0xEF7E400u;
    static constexpr ::std::uintptr_t kRva_PGEIMNKECJF = 0xEF7D970u;
    static constexpr ::std::uintptr_t kRva_LJKKGCENFDI = 0xEF7DD10u;
    static constexpr ::std::uintptr_t kRva_ILBJMMBFGIE = 0xEF80750u;
    static constexpr ::std::uintptr_t kRva_NBCOHPHKMDF = 0xEF7E540u;
    static constexpr ::std::uintptr_t kRva_MMJLFGOJIAL = 0xEF7E910u;
    static constexpr ::std::uintptr_t kRva_RPG_CustomRP_IPlaneReflection_UpdateReflection = 0xEF80880u;
    static constexpr int kSlot_RPG_CustomRP_IPlaneReflection_UpdateReflection = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanarReflection_TypeDefinitionIndex = 73342u;
#pragma pack(push, 1)
class PlanarReflection : public ::UnityEngine::MonoBehaviour {
public:
    using Quality = ::RPG::Client::PlanarReflection__Quality;
    using Axis = ::RPG::Client::PlanarReflection__Axis;
    ::System::Single CameraRange; // 0x18
    ::RPG::Client::PlanarReflection__Axis PlaneDir; // 0x1C
    ::System::Boolean ForceUp; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single PlaneOffset; // 0x24
    ::System::Boolean ClearRenderListOnDisable; // 0x28
    ::System::Boolean m_UseRenderList; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppList<::UnityEngine::Renderer*>* m_RenderList_k_u_BackingField; // 0x30
    ::System::String* m_NameKey; // 0x38
    ::System::Boolean IsEnable; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single BlurScale; // 0x44
    ::System::Single Brightness; // 0x48
    ::System::UInt32 AdditionalCasterRenderingLayerMask; // 0x4C
    ::System::Int32 Priority; // 0x50
    ::System::Boolean UseTAA; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Renderer* boundsRenderer; // 0x58
    ::UnityEngine::Vector4 ReflectionST; // 0x60
    ::System::Boolean overrideScaleQuality; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single overrideScaleFactor; // 0x74
    ::RPG::Client::PlanarReflection__Quality ScaleQuality; // 0x78
    ::UnityEngine::Vector3 DMGKOIHDAEJ; // 0x7C
    ::UnityEngine::Quaternion CJGFKFJMIEI; // 0x88
    ::UnityEngine::Matrix4x4 PPHJJDJBEKA; // 0x98
    ::System::Boolean HDJOGGDMCIO; // 0xD8
    ::System::Boolean JCCHJNKFOAG; // 0xD9
    ::std::uint8_t _pad_0xDA[0x6];
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0xE0
    ::UnityEngine::Transform* ILPDLGIJMNN; // 0xE8
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0xF0
    ::Il2CppArray<::UnityEngine::Material*>* EPJOHHLLIAD; // 0xF8
    ::UnityEngine::Plane GKFMHMEFJKB; // 0x100
    ::UnityEngine::RenderTexture* MENDDEGFGFN; // 0x110
    ::UnityEngine::RenderTexture* LPOCEHFGHFB; // 0x118
    ::UnityEngine::RenderTexture* GIKOIBLPGDH; // 0x120
    ::System::Int32 PBHMHJNDLDL; // 0x128
    ::std::uint8_t _pad_0x12C[0x4];
    ::Il2CppArray<::System::String*>* CJMNEPKDIGB; // 0x130
    ::Il2CppList<::UnityEngine::Material*>* JEJPCEHMBON; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF807B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseRenderList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseRenderList { static constexpr ::std::uintptr_t rva = 0xEF7CBE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_UseRenderList"; using Fn = Fn_get_UseRenderList; };
    ::System::Boolean get_UseRenderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_GET_USERENDERLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_GET_USERENDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseRenderList() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_UseRenderList = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseRenderList { static constexpr ::std::uintptr_t rva = 0xEF7CBF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_UseRenderList"; using Fn = Fn_set_UseRenderList; };
    ::System::Void set_UseRenderList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_SET_USERENDERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_SET_USERENDERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UseRenderList(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_RenderList = ::Il2CppList<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderList { static constexpr ::std::uintptr_t rva = 0xEF7CC00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RenderList"; using Fn = Fn_get_RenderList; };
    ::Il2CppList<::UnityEngine::Renderer*>* get_RenderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_GET_RENDERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_GET_RENDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Renderer*>* CallVirtual_get_RenderList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Renderer*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_RenderList = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook_set_RenderList { static constexpr ::std::uintptr_t rva = 0xEF7CC10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_RenderList"; using Fn = Fn_set_RenderList; };
    ::System::Void set_RenderList(::Il2CppList<::UnityEngine::Renderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_SET_RENDERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_SET_RENDERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RenderList(::Il2CppList<::UnityEngine::Renderer*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_NameKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameKey { static constexpr ::std::uintptr_t rva = 0xEF7CC20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NameKey"; using Fn = Fn_get_NameKey; };
    ::System::String* get_NameKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_GET_NAMEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_GET_NAMEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NameKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_NameKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NameKey { static constexpr ::std::uintptr_t rva = 0xEF7CC30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_NameKey"; using Fn = Fn_set_NameKey; };
    ::System::Void set_NameKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_SET_NAMEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_SET_NAMEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_NameKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xEF7CC40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEF7CC80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_get_priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_priority { static constexpr ::std::uintptr_t rva = 0xEF7CF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_priority"; using Fn = Fn_get_priority; };
    ::System::Int32 get_priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_validForRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_validForRendering { static constexpr ::std::uintptr_t rva = 0xEF7CFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_validForRendering"; using Fn = Fn_get_validForRendering; };
    ::System::Boolean get_validForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_GET_VALIDFORRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_GET_VALIDFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_validForRendering() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_validForRendering = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_validForRendering { static constexpr ::std::uintptr_t rva = 0xEF7CFB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_validForRendering"; using Fn = Fn_set_validForRendering; };
    ::System::Void set_validForRendering(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_SET_VALIDFORRENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_SET_VALIDFORRENDERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_validForRendering(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UpdateReflection = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*);
    struct Hook_UpdateReflection { static constexpr ::std::uintptr_t rva = 0xEF7D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReflection"; using Fn = Fn_UpdateReflection; };
    ::System::Boolean UpdateReflection(::UnityEngine::Camera* a1, ::UnityEngine::Transform* a2, ::RPG::CustomRP::GameCameraType a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Vector3* a7, ::RPG::CustomRP::ReflectionRenderData* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_UPDATEREFLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_UPDATEREFLECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetNameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameStr { static constexpr ::std::uintptr_t rva = 0xEF7EC00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetNameStr"; using Fn = Fn_GetNameStr; };
    ::System::String* GetNameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_GETNAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_GETNAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetNameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEF7EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEF7EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEF7F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF7F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPHAJOJFIDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPHAJOJFIDG { static constexpr ::std::uintptr_t rva = 0xEF7FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPHAJOJFIDG"; using Fn = Fn_KPHAJOJFIDG; };
    ::System::Void KPHAJOJFIDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_KPHAJOJFIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_KPHAJOJFIDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xEF7F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDGLGBBBLAG = ::System::Void (*)(::RPG::Client::PlanarReflection*, ::UnityEngine::Camera**, ::UnityEngine::Transform**, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_EDGLGBBBLAG { static constexpr ::std::uintptr_t rva = 0xEF7FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGLGBBBLAG"; using Fn = Fn_EDGLGBBBLAG; };
    static ::System::Void EDGLGBBBLAG(::RPG::Client::PlanarReflection* a1, ::UnityEngine::Camera** a2, ::UnityEngine::Transform** a3, ::System::String* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_EDGLGBBBLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::PlanarReflection*, ::UnityEngine::Camera**, ::UnityEngine::Transform**, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_EDGLGBBBLAG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IOLLLNALAHJ = ::System::Void (*)(void*, ::UnityEngine::Camera**, ::UnityEngine::Camera**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOLLLNALAHJ { static constexpr ::std::uintptr_t rva = 0xEF803C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOLLLNALAHJ"; using Fn = Fn_IOLLLNALAHJ; };
    ::System::Void IOLLLNALAHJ(::UnityEngine::Camera** a1, ::UnityEngine::Camera** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_IOLLLNALAHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera**, ::UnityEngine::Camera**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_IOLLLNALAHJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PGMKBNCMIIN = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Camera**, const ::MethodInfo*);
    struct Hook_PGMKBNCMIIN { static constexpr ::std::uintptr_t rva = 0xEF804E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMKBNCMIIN"; using Fn = Fn_PGMKBNCMIIN; };
    ::System::Void PGMKBNCMIIN(::UnityEngine::Camera* a1, ::UnityEngine::Camera** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_PGMKBNCMIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Camera**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_PGMKBNCMIIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJGDMOAFGLJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OJGDMOAFGLJ { static constexpr ::std::uintptr_t rva = 0xEF7F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJGDMOAFGLJ"; using Fn = Fn_OJGDMOAFGLJ; };
    ::UnityEngine::Vector3 OJGDMOAFGLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_OJGDMOAFGLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_OJGDMOAFGLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNEOGHHJDJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNEOGHHJDJL { static constexpr ::std::uintptr_t rva = 0xEF80280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEOGHHJDJL"; using Fn = Fn_FNEOGHHJDJL; };
    ::System::Void FNEOGHHJDJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_FNEOGHHJDJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_FNEOGHHJDJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACJPNPEIELH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ACJPNPEIELH { static constexpr ::std::uintptr_t rva = 0xEF7E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJPNPEIELH"; using Fn = Fn_ACJPNPEIELH; };
    ::System::Single ACJPNPEIELH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_ACJPNPEIELH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_ACJPNPEIELH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGEIMNKECJF = ::UnityEngine::RenderTexture* (*)(void*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGEIMNKECJF { static constexpr ::std::uintptr_t rva = 0xEF7D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGEIMNKECJF"; using Fn = Fn_PGEIMNKECJF; };
    ::UnityEngine::RenderTexture* PGEIMNKECJF(::RPG::CustomRP::GameCameraType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_PGEIMNKECJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_PGEIMNKECJF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LJKKGCENFDI = ::System::Void (*)(void*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LJKKGCENFDI { static constexpr ::std::uintptr_t rva = 0xEF7DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKKGCENFDI"; using Fn = Fn_LJKKGCENFDI; };
    ::System::Void LJKKGCENFDI(::RPG::CustomRP::GameCameraType a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_LJKKGCENFDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_LJKKGCENFDI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ILBJMMBFGIE = ::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*);
    struct Hook_ILBJMMBFGIE { static constexpr ::std::uintptr_t rva = 0xEF80750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILBJMMBFGIE"; using Fn = Fn_ILBJMMBFGIE; };
    ::UnityEngine::RenderTextureFormat ILBJMMBFGIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_ILBJMMBFGIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_ILBJMMBFGIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBCOHPHKMDF = ::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NBCOHPHKMDF { static constexpr ::std::uintptr_t rva = 0xEF7E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCOHPHKMDF"; using Fn = Fn_NBCOHPHKMDF; };
    ::System::Void NBCOHPHKMDF(::UnityEngine::Bounds a1, ::UnityEngine::Matrix4x4* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_NBCOHPHKMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_NBCOHPHKMDF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MMJLFGOJIAL = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MMJLFGOJIAL { static constexpr ::std::uintptr_t rva = 0xEF7E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMJLFGOJIAL"; using Fn = Fn_MMJLFGOJIAL; };
    ::UnityEngine::Vector2 MMJLFGOJIAL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_MMJLFGOJIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_MMJLFGOJIAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RPG_CustomRP_IPlaneReflection_UpdateReflection = ::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*);
    struct Hook_RPG_CustomRP_IPlaneReflection_UpdateReflection { static constexpr ::std::uintptr_t rva = 0xEF80880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.CustomRP.IPlaneReflection.UpdateReflection"; using Fn = Fn_RPG_CustomRP_IPlaneReflection_UpdateReflection; };
    ::System::Boolean RPG_CustomRP_IPlaneReflection_UpdateReflection(::UnityEngine::Camera* a1, ::UnityEngine::Transform* a2, ::RPG::CustomRP::GameCameraType a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Vector3* a7, ::RPG::CustomRP::ReflectionRenderData* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANARREFLECTION_RPG_CUSTOMRP_IPLANEREFLECTION_UPDATEREFLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::RPG::CustomRP::GameCameraType, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::RPG::CustomRP::ReflectionRenderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANARREFLECTION_RPG_CUSTOMRP_IPLANEREFLECTION_UPDATEREFLECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_CustomRP_IPlaneReflection_UpdateReflection(::UnityEngine::Camera* a1, ::UnityEngine::Transform* a2, ::RPG::CustomRP::GameCameraType a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Vector3* a7, ::RPG::CustomRP::ReflectionRenderData* a8) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5, a6, a7, a8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanarReflection) == 0x140, "PlanarReflection size mismatch");
static_assert(offsetof(PlanarReflection, CameraRange) == 0x18, "PlanarReflection.CameraRange offset mismatch");
static_assert(offsetof(PlanarReflection, PlaneDir) == 0x1C, "PlanarReflection.PlaneDir offset mismatch");
static_assert(offsetof(PlanarReflection, ForceUp) == 0x20, "PlanarReflection.ForceUp offset mismatch");
static_assert(offsetof(PlanarReflection, PlaneOffset) == 0x24, "PlanarReflection.PlaneOffset offset mismatch");
static_assert(offsetof(PlanarReflection, ClearRenderListOnDisable) == 0x28, "PlanarReflection.ClearRenderListOnDisable offset mismatch");
static_assert(offsetof(PlanarReflection, m_UseRenderList) == 0x29, "PlanarReflection.m_UseRenderList offset mismatch");
static_assert(offsetof(PlanarReflection, m_RenderList_k_u_BackingField) == 0x30, "PlanarReflection.m_RenderList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanarReflection, m_NameKey) == 0x38, "PlanarReflection.m_NameKey offset mismatch");
static_assert(offsetof(PlanarReflection, IsEnable) == 0x40, "PlanarReflection.IsEnable offset mismatch");
static_assert(offsetof(PlanarReflection, BlurScale) == 0x44, "PlanarReflection.BlurScale offset mismatch");
static_assert(offsetof(PlanarReflection, Brightness) == 0x48, "PlanarReflection.Brightness offset mismatch");
static_assert(offsetof(PlanarReflection, AdditionalCasterRenderingLayerMask) == 0x4C, "PlanarReflection.AdditionalCasterRenderingLayerMask offset mismatch");
static_assert(offsetof(PlanarReflection, Priority) == 0x50, "PlanarReflection.Priority offset mismatch");
static_assert(offsetof(PlanarReflection, UseTAA) == 0x54, "PlanarReflection.UseTAA offset mismatch");
static_assert(offsetof(PlanarReflection, boundsRenderer) == 0x58, "PlanarReflection.boundsRenderer offset mismatch");
static_assert(offsetof(PlanarReflection, ReflectionST) == 0x60, "PlanarReflection.ReflectionST offset mismatch");
static_assert(offsetof(PlanarReflection, overrideScaleQuality) == 0x70, "PlanarReflection.overrideScaleQuality offset mismatch");
static_assert(offsetof(PlanarReflection, overrideScaleFactor) == 0x74, "PlanarReflection.overrideScaleFactor offset mismatch");
static_assert(offsetof(PlanarReflection, ScaleQuality) == 0x78, "PlanarReflection.ScaleQuality offset mismatch");
static_assert(offsetof(PlanarReflection, DMGKOIHDAEJ) == 0x7C, "PlanarReflection.DMGKOIHDAEJ offset mismatch");
static_assert(offsetof(PlanarReflection, CJGFKFJMIEI) == 0x88, "PlanarReflection.CJGFKFJMIEI offset mismatch");
static_assert(offsetof(PlanarReflection, PPHJJDJBEKA) == 0x98, "PlanarReflection.PPHJJDJBEKA offset mismatch");
static_assert(offsetof(PlanarReflection, HDJOGGDMCIO) == 0xD8, "PlanarReflection.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(PlanarReflection, JCCHJNKFOAG) == 0xD9, "PlanarReflection.JCCHJNKFOAG offset mismatch");
static_assert(offsetof(PlanarReflection, IEMGKEFBPCG) == 0xE0, "PlanarReflection.IEMGKEFBPCG offset mismatch");
static_assert(offsetof(PlanarReflection, ILPDLGIJMNN) == 0xE8, "PlanarReflection.ILPDLGIJMNN offset mismatch");
static_assert(offsetof(PlanarReflection, JAMDAALMOAL) == 0xF0, "PlanarReflection.JAMDAALMOAL offset mismatch");
static_assert(offsetof(PlanarReflection, EPJOHHLLIAD) == 0xF8, "PlanarReflection.EPJOHHLLIAD offset mismatch");
static_assert(offsetof(PlanarReflection, GKFMHMEFJKB) == 0x100, "PlanarReflection.GKFMHMEFJKB offset mismatch");
static_assert(offsetof(PlanarReflection, MENDDEGFGFN) == 0x110, "PlanarReflection.MENDDEGFGFN offset mismatch");
static_assert(offsetof(PlanarReflection, LPOCEHFGHFB) == 0x118, "PlanarReflection.LPOCEHFGHFB offset mismatch");
static_assert(offsetof(PlanarReflection, GIKOIBLPGDH) == 0x120, "PlanarReflection.GIKOIBLPGDH offset mismatch");
static_assert(offsetof(PlanarReflection, PBHMHJNDLDL) == 0x128, "PlanarReflection.PBHMHJNDLDL offset mismatch");
static_assert(offsetof(PlanarReflection, CJMNEPKDIGB) == 0x130, "PlanarReflection.CJMNEPKDIGB offset mismatch");
static_assert(offsetof(PlanarReflection, JEJPCEHMBON) == 0x138, "PlanarReflection.JEJPCEHMBON offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
