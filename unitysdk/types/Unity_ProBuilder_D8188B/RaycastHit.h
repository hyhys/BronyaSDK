#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PROBUILDER_RAYCASTHIT_CTOR_OFFSET UNITYSDK_OFFSET(0x21409130)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct RaycastHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46318u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_normal = 0x10u;
    static constexpr ::std::size_t kField_point = 0x1Cu;
    static constexpr ::std::size_t kField_distance = 0x28u;
    static constexpr ::std::size_t kField_face = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21409130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaycastHit_TypeDefinitionIndex = 46318u;
#pragma pack(push, 1)
class RaycastHit : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 normal; // 0x10
    ::UnityEngine::Vector3 point; // 0x1C
    ::System::Single distance; // 0x28
    ::System::Int32 face; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21409130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_RAYCASTHIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_RAYCASTHIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaycastHit) == 0x30, "RaycastHit size mismatch");
static_assert(offsetof(RaycastHit, normal) == 0x10, "RaycastHit.normal offset mismatch");
static_assert(offsetof(RaycastHit, point) == 0x1C, "RaycastHit.point offset mismatch");
static_assert(offsetof(RaycastHit, distance) == 0x28, "RaycastHit.distance offset mismatch");
static_assert(offsetof(RaycastHit, face) == 0x2C, "RaycastHit.face offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
