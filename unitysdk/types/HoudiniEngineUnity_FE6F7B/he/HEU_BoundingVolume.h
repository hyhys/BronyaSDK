#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HEU_BOUNDINGVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x1D85E8A0)
#define HEU_BOUNDINGVOLUME_GET_BOUNDINGCOLLIDER_OFFSET UNITYSDK_OFFSET(0x1D85E3C0)
#define HEU_BOUNDINGVOLUME_GETALLINTERSECTINGOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D85E430)

namespace offsets {
struct HEU_BoundingVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41980u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D85E8A0u;
    static constexpr ::std::uintptr_t kRva_get_BoundingCollider = 0x1D85E3C0u;
    static constexpr ::std::uintptr_t kRva_GetAllIntersectingObjects = 0x1D85E430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_BoundingVolume_TypeDefinitionIndex = 41980u;
#pragma pack(push, 1)
class HEU_BoundingVolume : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D85E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_BOUNDINGVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_BOUNDINGVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoundingCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoundingCollider { static constexpr ::std::uintptr_t rva = 0x1D85E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoundingCollider"; using Fn = Fn_get_BoundingCollider; };
    ::UnityEngine::Collider* get_BoundingCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_BOUNDINGVOLUME_GET_BOUNDINGCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_BOUNDINGVOLUME_GET_BOUNDINGCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllIntersectingObjects = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllIntersectingObjects { static constexpr ::std::uintptr_t rva = 0x1D85E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllIntersectingObjects"; using Fn = Fn_GetAllIntersectingObjects; };
    ::Il2CppList<::UnityEngine::GameObject*>* GetAllIntersectingObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_BOUNDINGVOLUME_GETALLINTERSECTINGOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_BOUNDINGVOLUME_GETALLINTERSECTINGOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_BoundingVolume) == 0x18, "HEU_BoundingVolume size mismatch");
UNITYSDK_DIAG_POP
