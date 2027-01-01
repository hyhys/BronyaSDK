#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_RUNTIMEUTILITY_DESTROYOBJECT_OFFSET UNITYSDK_OFFSET(0x17DEAE70)
#define CINEMACHINE_RUNTIMEUTILITY_ISPREFAB_OFFSET UNITYSDK_OFFSET(0x17DEAE90)
#define CINEMACHINE_RUNTIMEUTILITY_RAYCASTIGNORETAG_OFFSET UNITYSDK_OFFSET(0x17DEAEA0)
#define CINEMACHINE_RUNTIMEUTILITY_SPHERECASTIGNORETAG_OFFSET UNITYSDK_OFFSET(0x17DEB370)

namespace Cinemachine {
namespace offsets {
struct RuntimeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41431u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DestroyObject = 0x17DEAE70u;
    static constexpr ::std::uintptr_t kRva_IsPrefab = 0x17DEAE90u;
    static constexpr ::std::uintptr_t kRva_RaycastIgnoreTag = 0x17DEAEA0u;
    static constexpr ::std::uintptr_t kRva_SphereCastIgnoreTag = 0x17DEB370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeUtility_TypeDefinitionIndex = 41431u;
#pragma pack(push, 1)
class RuntimeUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DestroyObject = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DestroyObject { static constexpr ::std::uintptr_t rva = 0x17DEAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyObject"; using Fn = Fn_DestroyObject; };
    static ::System::Void DestroyObject(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_RUNTIMEUTILITY_DESTROYOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_RUNTIMEUTILITY_DESTROYOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPrefab = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsPrefab { static constexpr ::std::uintptr_t rva = 0x17DEAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrefab"; using Fn = Fn_IsPrefab; };
    static ::System::Boolean IsPrefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_RUNTIMEUTILITY_ISPREFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_RUNTIMEUTILITY_ISPREFAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RaycastIgnoreTag = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_RaycastIgnoreTag { static constexpr ::std::uintptr_t rva = 0x17DEAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastIgnoreTag"; using Fn = Fn_RaycastIgnoreTag; };
    static ::System::Boolean RaycastIgnoreTag(::UnityEngine::Ray a1, ::UnityEngine::RaycastHit* a2, ::System::Single a3, ::System::Int32 a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_RUNTIMEUTILITY_RAYCASTIGNORETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_RUNTIMEUTILITY_RAYCASTIGNORETAG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SphereCastIgnoreTag = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_SphereCastIgnoreTag { static constexpr ::std::uintptr_t rva = 0x17DEB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SphereCastIgnoreTag"; using Fn = Fn_SphereCastIgnoreTag; };
    static ::System::Boolean SphereCastIgnoreTag(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::RaycastHit* a4, ::System::Single a5, ::System::Int32 a6, ::System::String** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_RUNTIMEUTILITY_SPHERECASTIGNORETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_RUNTIMEUTILITY_SPHERECASTIGNORETAG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeUtility) == 0x10, "RuntimeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
