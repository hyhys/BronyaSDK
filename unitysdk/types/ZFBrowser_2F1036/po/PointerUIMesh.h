#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/ZFBrowser_2F1036/po/PointerUIBase.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_CTOR_OFFSET UNITYSDK_OFFSET(0x21810AE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_AWAKE_OFFSET UNITYSDK_OFFSET(0x21810320)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_MAPPOINTERTOBROWSER_OFFSET UNITYSDK_OFFSET(0x218103C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_MAPRAYTOBROWSER_OFFSET UNITYSDK_OFFSET(0x21810450)
#define ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_GETCURRENTHITLOCATION_OFFSET UNITYSDK_OFFSET(0x218107B0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct PointerUIMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41074u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_meshCollider = 0xB8u;
    static constexpr ::std::size_t kField_rayHits = 0xC0u;
    static constexpr ::std::size_t kField_layerMask = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21810AE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21810320u;
    static constexpr int kSlot_Awake = 13;
    static constexpr ::std::uintptr_t kRva_MapPointerToBrowser = 0x218103C0u;
    static constexpr int kSlot_MapPointerToBrowser = 15;
    static constexpr ::std::uintptr_t kRva_MapRayToBrowser = 0x21810450u;
    static constexpr int kSlot_MapRayToBrowser = 16;
    static constexpr ::std::uintptr_t kRva_GetCurrentHitLocation = 0x218107B0u;
    static constexpr int kSlot_GetCurrentHitLocation = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerUIMesh_TypeDefinitionIndex = 41074u;
#pragma pack(push, 1)
class PointerUIMesh : public ::ZenFulcrum::EmbeddedBrowser::PointerUIBase {
public:
    ::UnityEngine::MeshCollider* meshCollider; // 0xB8
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::RaycastHit>* rayHits; // 0xC0
    ::UnityEngine::LayerMask layerMask; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21810AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21810320u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MapPointerToBrowser = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*);
    struct Hook_MapPointerToBrowser { static constexpr ::std::uintptr_t rva = 0x218103C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MapPointerToBrowser"; using Fn = Fn_MapPointerToBrowser; };
    ::UnityEngine::Vector2 MapPointerToBrowser(::UnityEngine::Vector2 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_MAPPOINTERTOBROWSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_MAPPOINTERTOBROWSER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_MapPointerToBrowser(::UnityEngine::Vector2 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_MapRayToBrowser = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Ray, ::System::Int32, const ::MethodInfo*);
    struct Hook_MapRayToBrowser { static constexpr ::std::uintptr_t rva = 0x21810450u; static constexpr int slot = 16; static constexpr ::std::string_view name = "MapRayToBrowser"; using Fn = Fn_MapRayToBrowser; };
    ::UnityEngine::Vector2 MapRayToBrowser(::UnityEngine::Ray a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_MAPRAYTOBROWSER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Ray, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_MAPRAYTOBROWSER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_MapRayToBrowser(::UnityEngine::Ray a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_GetCurrentHitLocation = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetCurrentHitLocation { static constexpr ::std::uintptr_t rva = 0x218107B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetCurrentHitLocation"; using Fn = Fn_GetCurrentHitLocation; };
    ::System::Void GetCurrentHitLocation(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_GETCURRENTHITLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_POINTERUIMESH_GETCURRENTHITLOCATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCurrentHitLocation(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerUIMesh) == 0xD0, "PointerUIMesh size mismatch");
static_assert(offsetof(PointerUIMesh, meshCollider) == 0xB8, "PointerUIMesh.meshCollider offset mismatch");
static_assert(offsetof(PointerUIMesh, rayHits) == 0xC0, "PointerUIMesh.rayHits offset mismatch");
static_assert(offsetof(PointerUIMesh, layerMask) == 0xC8, "PointerUIMesh.layerMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
