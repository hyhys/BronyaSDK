#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_REFLECTIONMETHODSCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x216DEA00)
#define UNITYENGINE_UI_REFLECTIONMETHODSCACHE_GET_SINGLETON_OFFSET UNITYSDK_OFFSET(0x216DF920)

namespace UnityEngine::UI {
namespace offsets {
struct ReflectionMethodsCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6903u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_raycast3D = 0x10u;
    static constexpr ::std::size_t kField_raycast3DAll = 0x18u;
    static constexpr ::std::size_t kField_getRaycastNonAlloc = 0x20u;
    static constexpr ::std::size_t kField_raycast2D = 0x28u;
    static constexpr ::std::size_t kField_getRayIntersectionAll = 0x30u;
    static constexpr ::std::size_t kField_getRayIntersectionAllNonAlloc = 0x38u;
    static constexpr ::std::uint32_t kStatic_s_ReflectionMethodsCache = 0x2DD00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216DEA00u;
    static constexpr ::std::uintptr_t kRva_get_Singleton = 0x216DF920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionMethodsCache_TypeDefinitionIndex = 6903u;
#pragma pack(push, 1)
class ReflectionMethodsCache : public ::Il2CppObject {
public:
    using Raycast3DCallback = ::UnityEngine::UI::ReflectionMethodsCache__Raycast3DCallback;
    using RaycastAllCallback = ::UnityEngine::UI::ReflectionMethodsCache__RaycastAllCallback;
    using GetRaycastNonAllocCallback = ::UnityEngine::UI::ReflectionMethodsCache__GetRaycastNonAllocCallback;
    using Raycast2DCallback = ::UnityEngine::UI::ReflectionMethodsCache__Raycast2DCallback;
    using GetRayIntersectionAllCallback = ::UnityEngine::UI::ReflectionMethodsCache__GetRayIntersectionAllCallback;
    using GetRayIntersectionAllNonAllocCallback = ::UnityEngine::UI::ReflectionMethodsCache__GetRayIntersectionAllNonAllocCallback;
    ::UnityEngine::UI::ReflectionMethodsCache__Raycast3DCallback* raycast3D; // 0x10
    ::UnityEngine::UI::ReflectionMethodsCache__RaycastAllCallback* raycast3DAll; // 0x18
    ::UnityEngine::UI::ReflectionMethodsCache__GetRaycastNonAllocCallback* getRaycastNonAlloc; // 0x20
    ::UnityEngine::UI::ReflectionMethodsCache__Raycast2DCallback* raycast2D; // 0x28
    ::UnityEngine::UI::ReflectionMethodsCache__GetRayIntersectionAllCallback* getRayIntersectionAll; // 0x30
    ::UnityEngine::UI::ReflectionMethodsCache__GetRayIntersectionAllNonAllocCallback* getRayIntersectionAllNonAlloc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::ReflectionMethodsCache** StaticGet_s_ReflectionMethodsCache() noexcept {
        return reinterpret_cast<::UnityEngine::UI::ReflectionMethodsCache**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionMethodsCache_TypeDefinitionIndex, 0x2DD00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216DEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_REFLECTIONMETHODSCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_REFLECTIONMETHODSCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Singleton = ::UnityEngine::UI::ReflectionMethodsCache* (*)(const ::MethodInfo*);
    struct Hook_get_Singleton { static constexpr ::std::uintptr_t rva = 0x216DF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Singleton"; using Fn = Fn_get_Singleton; };
    static ::UnityEngine::UI::ReflectionMethodsCache* get_Singleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_REFLECTIONMETHODSCACHE_GET_SINGLETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ReflectionMethodsCache* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_REFLECTIONMETHODSCACHE_GET_SINGLETON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionMethodsCache) == 0x40, "ReflectionMethodsCache size mismatch");
static_assert(offsetof(ReflectionMethodsCache, raycast3D) == 0x10, "ReflectionMethodsCache.raycast3D offset mismatch");
static_assert(offsetof(ReflectionMethodsCache, raycast3DAll) == 0x18, "ReflectionMethodsCache.raycast3DAll offset mismatch");
static_assert(offsetof(ReflectionMethodsCache, getRaycastNonAlloc) == 0x20, "ReflectionMethodsCache.getRaycastNonAlloc offset mismatch");
static_assert(offsetof(ReflectionMethodsCache, raycast2D) == 0x28, "ReflectionMethodsCache.raycast2D offset mismatch");
static_assert(offsetof(ReflectionMethodsCache, getRayIntersectionAll) == 0x30, "ReflectionMethodsCache.getRayIntersectionAll offset mismatch");
static_assert(offsetof(ReflectionMethodsCache, getRayIntersectionAllNonAlloc) == 0x38, "ReflectionMethodsCache.getRayIntersectionAllNonAlloc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
