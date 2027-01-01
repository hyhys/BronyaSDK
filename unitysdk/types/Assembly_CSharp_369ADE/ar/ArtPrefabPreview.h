#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ARTPREFABPREVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E55C0)
#define RPG_CLIENT_ARTPREFABPREVIEW_GET_MESHLOD_OFFSET UNITYSDK_OFFSET(0xD8E4F80)
#define RPG_CLIENT_ARTPREFABPREVIEW_SET_MESHLOD_OFFSET UNITYSDK_OFFSET(0xD8E4F90)
#define RPG_CLIENT_ARTPREFABPREVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8E4FA0)
#define RPG_CLIENT_ARTPREFABPREVIEW_UNLOADMESH_OFFSET UNITYSDK_OFFSET(0xD8E4FF0)
#define RPG_CLIENT_ARTPREFABPREVIEW_MJEGHECJDHO_OFFSET UNITYSDK_OFFSET(0xD8E51E0)
#define RPG_CLIENT_ARTPREFABPREVIEW_LOADMESH_OFFSET UNITYSDK_OFFSET(0xD8E52A0)

namespace RPG::Client {
namespace offsets {
struct ArtPrefabPreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71505u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialVariantKeys = 0x18u;
    static constexpr ::std::size_t kField_MeshParts = 0x20u;
    static constexpr ::std::size_t kField_IGKKDEPNHIJ = 0x28u;
    static constexpr ::std::size_t kField_m_MeshLod_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E55C0u;
    static constexpr ::std::uintptr_t kRva_get_MeshLod = 0xD8E4F80u;
    static constexpr ::std::uintptr_t kRva_set_MeshLod = 0xD8E4F90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD8E4FA0u;
    static constexpr ::std::uintptr_t kRva_UnloadMesh = 0xD8E4FF0u;
    static constexpr ::std::uintptr_t kRva_MJEGHECJDHO = 0xD8E51E0u;
    static constexpr ::std::uintptr_t kRva_LoadMesh = 0xD8E52A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtPrefabPreview_TypeDefinitionIndex = 71505u;
#pragma pack(push, 1)
class ArtPrefabPreview : public ::UnityEngine::MonoBehaviour {
public:
    using MeshPartLodInfo = ::RPG::Client::ArtPrefabPreview__MeshPartLodInfo;
    ::Il2CppArray<::System::String*>* MaterialVariantKeys; // 0x18
    ::Il2CppArray<::RPG::Client::ArtPrefabPreview__MeshPartLodInfo>* MeshParts; // 0x20
    ::Il2CppList<::UnityEngine::Object*>* IGKKDEPNHIJ; // 0x28
    ::System::Int32 m_MeshLod_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTPREFABPREVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTPREFABPREVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MeshLod = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshLod { static constexpr ::std::uintptr_t rva = 0xD8E4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshLod"; using Fn = Fn_get_MeshLod; };
    ::System::Int32 get_MeshLod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTPREFABPREVIEW_GET_MESHLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTPREFABPREVIEW_GET_MESHLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshLod = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MeshLod { static constexpr ::std::uintptr_t rva = 0xD8E4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshLod"; using Fn = Fn_set_MeshLod; };
    ::System::Void set_MeshLod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTPREFABPREVIEW_SET_MESHLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTPREFABPREVIEW_SET_MESHLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD8E4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTPREFABPREVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTPREFABPREVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadMesh { static constexpr ::std::uintptr_t rva = 0xD8E4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadMesh"; using Fn = Fn_UnloadMesh; };
    ::System::Void UnloadMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTPREFABPREVIEW_UNLOADMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTPREFABPREVIEW_UNLOADMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEGHECJDHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJEGHECJDHO { static constexpr ::std::uintptr_t rva = 0xD8E51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEGHECJDHO"; using Fn = Fn_MJEGHECJDHO; };
    ::System::Void MJEGHECJDHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTPREFABPREVIEW_MJEGHECJDHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTPREFABPREVIEW_MJEGHECJDHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMesh = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadMesh { static constexpr ::std::uintptr_t rva = 0xD8E52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMesh"; using Fn = Fn_LoadMesh; };
    ::System::Boolean LoadMesh(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTPREFABPREVIEW_LOADMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTPREFABPREVIEW_LOADMESH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtPrefabPreview) == 0x38, "ArtPrefabPreview size mismatch");
static_assert(offsetof(ArtPrefabPreview, MaterialVariantKeys) == 0x18, "ArtPrefabPreview.MaterialVariantKeys offset mismatch");
static_assert(offsetof(ArtPrefabPreview, MeshParts) == 0x20, "ArtPrefabPreview.MeshParts offset mismatch");
static_assert(offsetof(ArtPrefabPreview, IGKKDEPNHIJ) == 0x28, "ArtPrefabPreview.IGKKDEPNHIJ offset mismatch");
static_assert(offsetof(ArtPrefabPreview, m_MeshLod_k_u_BackingField) == 0x30, "ArtPrefabPreview.m_MeshLod_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
