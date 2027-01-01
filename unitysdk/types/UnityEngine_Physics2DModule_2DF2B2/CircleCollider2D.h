#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/Collider2D.h"

#define UNITYENGINE_CIRCLECOLLIDER2D_CTOR_OFFSET UNITYSDK_OFFSET(0x21625C20)
#define UNITYENGINE_CIRCLECOLLIDER2D_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x21625C00)
#define UNITYENGINE_CIRCLECOLLIDER2D_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x21625C10)

namespace UnityEngine {
namespace offsets {
struct CircleCollider2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5835u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21625C20u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0x21625C00u;
    static constexpr ::std::uintptr_t kRva_set_radius = 0x21625C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CircleCollider2D_TypeDefinitionIndex = 5835u;
#pragma pack(push, 1)
class CircleCollider2D : public ::UnityEngine::Collider2D {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21625C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CIRCLECOLLIDER2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CIRCLECOLLIDER2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0x21625C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CIRCLECOLLIDER2D_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CIRCLECOLLIDER2D_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radius { static constexpr ::std::uintptr_t rva = 0x21625C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radius"; using Fn = Fn_set_radius; };
    ::System::Void set_radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CIRCLECOLLIDER2D_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CIRCLECOLLIDER2D_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CircleCollider2D) == 0x18, "CircleCollider2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
