#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_REGIONVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xF288320)
#define RPG_CLIENT_REGIONVOLUME_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF285260)
#define RPG_CLIENT_REGIONVOLUME_RANDOMHSV_OFFSET UNITYSDK_OFFSET(0xF2856E0)
#define RPG_CLIENT_REGIONVOLUME_LOAD_OFFSET UNITYSDK_OFFSET(0xF285840)
#define RPG_CLIENT_REGIONVOLUME_SETHEIGHT_OFFSET UNITYSDK_OFFSET(0xF286060)
#define RPG_CLIENT_REGIONVOLUME_GETHEIGHT_OFFSET UNITYSDK_OFFSET(0xF2860C0)
#define RPG_CLIENT_REGIONVOLUME_ONCHANGEMESH_OFFSET UNITYSDK_OFFSET(0xF285DB0)
#define RPG_CLIENT_REGIONVOLUME_SETBOUNDS_OFFSET UNITYSDK_OFFSET(0xF286370)
#define RPG_CLIENT_REGIONVOLUME_SETWORLDSPACEVERTICES_OFFSET UNITYSDK_OFFSET(0xF286420)
#define RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEVERTICES_OFFSET UNITYSDK_OFFSET(0xF286110)
#define RPG_CLIENT_REGIONVOLUME_GETINSIDE_OFFSET UNITYSDK_OFFSET(0xF286B40)
#define RPG_CLIENT_REGIONVOLUME_SETLOCALSPACEVERTICES_OFFSET UNITYSDK_OFFSET(0xF285C90)
#define RPG_CLIENT_REGIONVOLUME_GETPIVOT_OFFSET UNITYSDK_OFFSET(0xF287100)
#define RPG_CLIENT_REGIONVOLUME_GETROTATION_OFFSET UNITYSDK_OFFSET(0xF2871C0)
#define RPG_CLIENT_REGIONVOLUME_GETNORMAL_OFFSET UNITYSDK_OFFSET(0xF287370)
#define RPG_CLIENT_REGIONVOLUME_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0xF2867F0)
#define RPG_CLIENT_REGIONVOLUME_LOCALTOWORLD_OFFSET_2 UNITYSDK_OFFSET(0xF287510)
#define RPG_CLIENT_REGIONVOLUME_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0xF286570)
#define RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEBOTTOMFACE_OFFSET UNITYSDK_OFFSET(0xF287800)
#define RPG_CLIENT_REGIONVOLUME_GETLOCALSPACEBOTTOMFACE_OFFSET UNITYSDK_OFFSET(0xF287A30)
#define RPG_CLIENT_REGIONVOLUME_GETWORLDSPACETOPFACE_OFFSET UNITYSDK_OFFSET(0xF287BF0)
#define RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEBOTTOMFACE_OFFSET_2 UNITYSDK_OFFSET(0xF2878A0)
#define RPG_CLIENT_REGIONVOLUME_GETLOCALSPACEBOTTOMFACE_OFFSET_2 UNITYSDK_OFFSET(0xF287AD0)
#define RPG_CLIENT_REGIONVOLUME_GETWORLDSPACETOPFACE_OFFSET_2 UNITYSDK_OFFSET(0xF287C90)
#define RPG_CLIENT_REGIONVOLUME_UPDATEEDGEWORLDPOS_OFFSET UNITYSDK_OFFSET(0xF287E60)
#define RPG_CLIENT_REGIONVOLUME_ADDEDGEWORLDPOS_OFFSET UNITYSDK_OFFSET(0xF287F30)
#define RPG_CLIENT_REGIONVOLUME_DELETEEDGE_OFFSET UNITYSDK_OFFSET(0xF287FE0)
#define RPG_CLIENT_REGIONVOLUME_GETNAME_OFFSET UNITYSDK_OFFSET(0xF288070)
#define RPG_CLIENT_REGIONVOLUME_UPDATEVERTSWITHEXTEND_OFFSET UNITYSDK_OFFSET(0xF285AD0)
#define RPG_CLIENT_REGIONVOLUME_GETLOCALPOSITIONINSIDE_OFFSET UNITYSDK_OFFSET(0xF286C60)
#define RPG_CLIENT_REGIONVOLUME_FODDCCPLKBD_OFFSET UNITYSDK_OFFSET(0xF2880E0)
#define RPG_CLIENT_REGIONVOLUME_OHMLABGPCOI_OFFSET UNITYSDK_OFFSET(0xF2881E0)
#define RPG_CLIENT_REGIONVOLUME_NKAPPIPMIKK_OFFSET UNITYSDK_OFFSET(0xF288160)
#define RPG_CLIENT_REGIONVOLUME_GET_HIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF288300)
#define RPG_CLIENT_REGIONVOLUME_SET_HIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xF288310)

namespace RPG::Client {
namespace offsets {
struct RegionVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64781u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOBBVolume = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x1Cu;
    static constexpr ::std::size_t kField_ArtBudget = 0x20u;
    static constexpr ::std::size_t kField_Height = 0x24u;
    static constexpr ::std::size_t kField_Extend = 0x28u;
    static constexpr ::std::size_t kField_GizmoColor = 0x30u;
    static constexpr ::std::size_t kField_m_Highlight_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_Vertices = 0x48u;
    static constexpr ::std::size_t kField_LinkedVolumes = 0x50u;
    static constexpr ::std::size_t kField_VolumeMesh = 0x58u;
    static constexpr ::std::size_t kField_WorldBounds = 0x60u;
    static constexpr ::std::size_t kField_GAPHMCICPCN = 0x78u;
    static constexpr ::std::size_t kField_HOMICOHONNG = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF288320u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF285260u;
    static constexpr ::std::uintptr_t kRva_RandomHSV = 0xF2856E0u;
    static constexpr int kSlot_RandomHSV = 4;
    static constexpr ::std::uintptr_t kRva_Load = 0xF285840u;
    static constexpr int kSlot_Load = 5;
    static constexpr ::std::uintptr_t kRva_SetHeight = 0xF286060u;
    static constexpr ::std::uintptr_t kRva_GetHeight = 0xF2860C0u;
    static constexpr ::std::uintptr_t kRva_OnChangeMesh = 0xF285DB0u;
    static constexpr ::std::uintptr_t kRva_SetBounds = 0xF286370u;
    static constexpr ::std::uintptr_t kRva_SetWorldSpaceVertices = 0xF286420u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceVertices = 0xF286110u;
    static constexpr ::std::uintptr_t kRva_GetInside = 0xF286B40u;
    static constexpr ::std::uintptr_t kRva_SetLocalSpaceVertices = 0xF285C90u;
    static constexpr ::std::uintptr_t kRva_GetPivot = 0xF287100u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0xF2871C0u;
    static constexpr ::std::uintptr_t kRva_GetNormal = 0xF287370u;
    static constexpr ::std::uintptr_t kRva_LocalToWorld = 0xF2867F0u;
    static constexpr ::std::uintptr_t kRva_LocalToWorld_2 = 0xF287510u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal = 0xF286570u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceBottomFace = 0xF287800u;
    static constexpr ::std::uintptr_t kRva_GetLocalSpaceBottomFace = 0xF287A30u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceTopFace = 0xF287BF0u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceBottomFace_2 = 0xF2878A0u;
    static constexpr ::std::uintptr_t kRva_GetLocalSpaceBottomFace_2 = 0xF287AD0u;
    static constexpr ::std::uintptr_t kRva_GetWorldSpaceTopFace_2 = 0xF287C90u;
    static constexpr ::std::uintptr_t kRva_UpdateEdgeWorldPos = 0xF287E60u;
    static constexpr ::std::uintptr_t kRva_AddEdgeWorldPos = 0xF287F30u;
    static constexpr ::std::uintptr_t kRva_DeleteEdge = 0xF287FE0u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xF288070u;
    static constexpr ::std::uintptr_t kRva_UpdateVertsWithExtend = 0xF285AD0u;
    static constexpr ::std::uintptr_t kRva_GetLocalPositionInside = 0xF286C60u;
    static constexpr ::std::uintptr_t kRva_FODDCCPLKBD = 0xF2880E0u;
    static constexpr ::std::uintptr_t kRva_OHMLABGPCOI = 0xF2881E0u;
    static constexpr ::std::uintptr_t kRva_NKAPPIPMIKK = 0xF288160u;
    static constexpr ::std::uintptr_t kRva_get_Highlight = 0xF288300u;
    static constexpr ::std::uintptr_t kRva_set_Highlight = 0xF288310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionVolume_TypeDefinitionIndex = 64781u;
#pragma pack(push, 1)
class RegionVolume : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::RegionVolume__u_u_c;
    ::System::Boolean IsOBBVolume; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 Priority; // 0x1C
    ::System::Int32 ArtBudget; // 0x20
    ::System::Single Height; // 0x24
    ::UnityEngine::Vector2 Extend; // 0x28
    ::UnityEngine::Color GizmoColor; // 0x30
    ::System::Boolean m_Highlight_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppList<::UnityEngine::Vector2>* Vertices; // 0x48
    ::Il2CppList<::RPG::Client::RegionVolume*>* LinkedVolumes; // 0x50
    ::UnityEngine::Mesh* VolumeMesh; // 0x58
    ::UnityEngine::Bounds WorldBounds; // 0x60
    ::UnityEngine::Matrix4x4 GAPHMCICPCN; // 0x78
    ::System::Boolean HOMICOHONNG; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF288320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF285260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomHSV = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RandomHSV { static constexpr ::std::uintptr_t rva = 0xF2856E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RandomHSV"; using Fn = Fn_RandomHSV; };
    ::System::Void RandomHSV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_RANDOMHSV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_RANDOMHSV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RandomHSV() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Load = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF285840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::RPG::GameCore::StageVolumeConfigV2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::RPG::GameCore::StageVolumeConfigV2* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetHeight { static constexpr ::std::uintptr_t rva = 0xF286060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeight"; using Fn = Fn_SetHeight; };
    ::System::Void SetHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_SETHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_SETHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeight { static constexpr ::std::uintptr_t rva = 0xF2860C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeight"; using Fn = Fn_GetHeight; };
    ::System::Single GetHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnChangeMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnChangeMesh { static constexpr ::std::uintptr_t rva = 0xF285DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeMesh"; using Fn = Fn_OnChangeMesh; };
    ::System::Void OnChangeMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_ONCHANGEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_ONCHANGEMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBounds = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBounds { static constexpr ::std::uintptr_t rva = 0xF286370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBounds"; using Fn = Fn_SetBounds; };
    ::System::Void SetBounds(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_SETBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_SETBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetWorldSpaceVertices = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetWorldSpaceVertices { static constexpr ::std::uintptr_t rva = 0xF286420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorldSpaceVertices"; using Fn = Fn_SetWorldSpaceVertices; };
    ::System::Void SetWorldSpaceVertices(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_SETWORLDSPACEVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_SETWORLDSPACEVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldSpaceVertices = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceVertices { static constexpr ::std::uintptr_t rva = 0xF286110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceVertices"; using Fn = Fn_GetWorldSpaceVertices; };
    ::Il2CppList<::UnityEngine::Vector3>* GetWorldSpaceVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInside = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetInside { static constexpr ::std::uintptr_t rva = 0xF286B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInside"; using Fn = Fn_GetInside; };
    ::System::Boolean GetInside(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETINSIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLocalSpaceVertices = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_SetLocalSpaceVertices { static constexpr ::std::uintptr_t rva = 0xF285C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalSpaceVertices"; using Fn = Fn_SetLocalSpaceVertices; };
    ::System::Void SetLocalSpaceVertices(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_SETLOCALSPACEVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_SETLOCALSPACEVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPivot = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPivot { static constexpr ::std::uintptr_t rva = 0xF287100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPivot"; using Fn = Fn_GetPivot; };
    ::UnityEngine::Vector3 GetPivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETPIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETPIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0xF2871C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    ::UnityEngine::Quaternion GetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNormal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormal { static constexpr ::std::uintptr_t rva = 0xF287370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormal"; using Fn = Fn_GetNormal; };
    ::UnityEngine::Vector3 GetNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LocalToWorld = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LocalToWorld { static constexpr ::std::uintptr_t rva = 0xF2867F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorld"; using Fn = Fn_LocalToWorld; };
    ::UnityEngine::Vector3 LocalToWorld(::UnityEngine::Vector2 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_LOCALTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_LOCALTOWORLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LocalToWorld_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LocalToWorld_2 { static constexpr ::std::uintptr_t rva = 0xF287510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorld"; using Fn = Fn_LocalToWorld_2; };
    ::UnityEngine::Vector3 LocalToWorld_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_LOCALTOWORLD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_LOCALTOWORLD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldToLocal = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToLocal { static constexpr ::std::uintptr_t rva = 0xF286570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal; };
    ::UnityEngine::Vector2 WorldToLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_WORLDTOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_WORLDTOLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldSpaceBottomFace = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceBottomFace { static constexpr ::std::uintptr_t rva = 0xF287800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceBottomFace"; using Fn = Fn_GetWorldSpaceBottomFace; };
    ::Il2CppList<::UnityEngine::Vector3>* GetWorldSpaceBottomFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEBOTTOMFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEBOTTOMFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalSpaceBottomFace = ::Il2CppList<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalSpaceBottomFace { static constexpr ::std::uintptr_t rva = 0xF287A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalSpaceBottomFace"; using Fn = Fn_GetLocalSpaceBottomFace; };
    ::Il2CppList<::UnityEngine::Vector2>* GetLocalSpaceBottomFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETLOCALSPACEBOTTOMFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETLOCALSPACEBOTTOMFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldSpaceTopFace = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceTopFace { static constexpr ::std::uintptr_t rva = 0xF287BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceTopFace"; using Fn = Fn_GetWorldSpaceTopFace; };
    ::Il2CppList<::UnityEngine::Vector3>* GetWorldSpaceTopFace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETWORLDSPACETOPFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETWORLDSPACETOPFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldSpaceBottomFace_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceBottomFace_2 { static constexpr ::std::uintptr_t rva = 0xF2878A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceBottomFace"; using Fn = Fn_GetWorldSpaceBottomFace_2; };
    ::System::Void GetWorldSpaceBottomFace_2(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEBOTTOMFACE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETWORLDSPACEBOTTOMFACE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalSpaceBottomFace_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetLocalSpaceBottomFace_2 { static constexpr ::std::uintptr_t rva = 0xF287AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalSpaceBottomFace"; using Fn = Fn_GetLocalSpaceBottomFace_2; };
    ::System::Void GetLocalSpaceBottomFace_2(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETLOCALSPACEBOTTOMFACE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETLOCALSPACEBOTTOMFACE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldSpaceTopFace_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_GetWorldSpaceTopFace_2 { static constexpr ::std::uintptr_t rva = 0xF287C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldSpaceTopFace"; using Fn = Fn_GetWorldSpaceTopFace_2; };
    ::System::Void GetWorldSpaceTopFace_2(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETWORLDSPACETOPFACE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETWORLDSPACETOPFACE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEdgeWorldPos = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateEdgeWorldPos { static constexpr ::std::uintptr_t rva = 0xF287E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEdgeWorldPos"; using Fn = Fn_UpdateEdgeWorldPos; };
    ::System::Void UpdateEdgeWorldPos(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_UPDATEEDGEWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_UPDATEEDGEWORLDPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddEdgeWorldPos = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddEdgeWorldPos { static constexpr ::std::uintptr_t rva = 0xF287F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEdgeWorldPos"; using Fn = Fn_AddEdgeWorldPos; };
    ::System::Void AddEdgeWorldPos(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_ADDEDGEWORLDPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_ADDEDGEWORLDPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteEdge = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeleteEdge { static constexpr ::std::uintptr_t rva = 0xF287FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteEdge"; using Fn = Fn_DeleteEdge; };
    ::System::Void DeleteEdge(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_DELETEEDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_DELETEEDGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xF288070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::String* GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVertsWithExtend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVertsWithExtend { static constexpr ::std::uintptr_t rva = 0xF285AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVertsWithExtend"; using Fn = Fn_UpdateVertsWithExtend; };
    ::System::Void UpdateVertsWithExtend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_UPDATEVERTSWITHEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_UPDATEVERTSWITHEXTEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalPositionInside = ::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetLocalPositionInside { static constexpr ::std::uintptr_t rva = 0xF286C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPositionInside"; using Fn = Fn_GetLocalPositionInside; };
    static ::System::Boolean GetLocalPositionInside(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GETLOCALPOSITIONINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GETLOCALPOSITIONINSIDE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FODDCCPLKBD = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_FODDCCPLKBD { static constexpr ::std::uintptr_t rva = 0xF2880E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODDCCPLKBD"; using Fn = Fn_FODDCCPLKBD; };
    static ::System::Boolean FODDCCPLKBD(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_FODDCCPLKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_FODDCCPLKBD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OHMLABGPCOI = ::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OHMLABGPCOI { static constexpr ::std::uintptr_t rva = 0xF2881E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMLABGPCOI"; using Fn = Fn_OHMLABGPCOI; };
    static ::System::Int32 OHMLABGPCOI(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_OHMLABGPCOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_OHMLABGPCOI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NKAPPIPMIKK = ::System::Int32 (*)(::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NKAPPIPMIKK { static constexpr ::std::uintptr_t rva = 0xF288160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAPPIPMIKK"; using Fn = Fn_NKAPPIPMIKK; };
    static ::System::Int32 NKAPPIPMIKK(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_NKAPPIPMIKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_NKAPPIPMIKK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Highlight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Highlight { static constexpr ::std::uintptr_t rva = 0xF288300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Highlight"; using Fn = Fn_get_Highlight; };
    ::System::Boolean get_Highlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_GET_HIGHLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_GET_HIGHLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Highlight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Highlight { static constexpr ::std::uintptr_t rva = 0xF288310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Highlight"; using Fn = Fn_set_Highlight; };
    ::System::Void set_Highlight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONVOLUME_SET_HIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONVOLUME_SET_HIGHLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionVolume) == 0xC0, "RegionVolume size mismatch");
static_assert(offsetof(RegionVolume, IsOBBVolume) == 0x18, "RegionVolume.IsOBBVolume offset mismatch");
static_assert(offsetof(RegionVolume, Priority) == 0x1C, "RegionVolume.Priority offset mismatch");
static_assert(offsetof(RegionVolume, ArtBudget) == 0x20, "RegionVolume.ArtBudget offset mismatch");
static_assert(offsetof(RegionVolume, Height) == 0x24, "RegionVolume.Height offset mismatch");
static_assert(offsetof(RegionVolume, Extend) == 0x28, "RegionVolume.Extend offset mismatch");
static_assert(offsetof(RegionVolume, GizmoColor) == 0x30, "RegionVolume.GizmoColor offset mismatch");
static_assert(offsetof(RegionVolume, m_Highlight_k_u_BackingField) == 0x40, "RegionVolume.m_Highlight_k_u_BackingField offset mismatch");
static_assert(offsetof(RegionVolume, Vertices) == 0x48, "RegionVolume.Vertices offset mismatch");
static_assert(offsetof(RegionVolume, LinkedVolumes) == 0x50, "RegionVolume.LinkedVolumes offset mismatch");
static_assert(offsetof(RegionVolume, VolumeMesh) == 0x58, "RegionVolume.VolumeMesh offset mismatch");
static_assert(offsetof(RegionVolume, WorldBounds) == 0x60, "RegionVolume.WorldBounds offset mismatch");
static_assert(offsetof(RegionVolume, GAPHMCICPCN) == 0x78, "RegionVolume.GAPHMCICPCN offset mismatch");
static_assert(offsetof(RegionVolume, HOMICOHONNG) == 0xB8, "RegionVolume.HOMICOHONNG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
