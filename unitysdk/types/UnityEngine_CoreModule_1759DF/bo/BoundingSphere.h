#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_BOUNDINGSPHERE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0)
#define UNITYENGINE_BOUNDINGSPHERE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEF1F0)

namespace UnityEngine {
namespace offsets {
struct BoundingSphere_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4047u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_radius = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoundingSphere_TypeDefinitionIndex = 4047u;
#pragma pack(push, 1)
struct BoundingSphere {
    ::UnityEngine::Vector3 position; // 0x0
    ::System::Single radius; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDINGSPHERE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDINGSPHERE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDINGSPHERE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDINGSPHERE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoundingSphere) == 0x10, "BoundingSphere size mismatch");
static_assert(offsetof(BoundingSphere, position) == 0x0, "BoundingSphere.position offset mismatch");
static_assert(offsetof(BoundingSphere, radius) == 0xC, "BoundingSphere.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
