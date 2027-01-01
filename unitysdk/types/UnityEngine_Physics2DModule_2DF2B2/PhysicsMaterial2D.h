#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_PHYSICSMATERIAL2D_CTOR_OFFSET UNITYSDK_OFFSET(0x21627EE0)
#define UNITYENGINE_PHYSICSMATERIAL2D_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21627EF0)

namespace UnityEngine {
namespace offsets {
struct PhysicsMaterial2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21627EE0u;
    static constexpr ::std::uintptr_t kRva_Create_Internal = 0x21627EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsMaterial2D_TypeDefinitionIndex = 5842u;
#pragma pack(push, 1)
class PhysicsMaterial2D : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21627EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSMATERIAL2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSMATERIAL2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create_Internal = ::System::Void (*)(::UnityEngine::PhysicsMaterial2D*, ::System::String*, const ::MethodInfo*);
    struct Hook_Create_Internal { static constexpr ::std::uintptr_t rva = 0x21627EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create_Internal"; using Fn = Fn_Create_Internal; };
    static ::System::Void Create_Internal(::UnityEngine::PhysicsMaterial2D* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICSMATERIAL2D_CREATE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::PhysicsMaterial2D*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICSMATERIAL2D_CREATE_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsMaterial2D) == 0x18, "PhysicsMaterial2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
