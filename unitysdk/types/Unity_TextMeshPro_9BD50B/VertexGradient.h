#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define TMPRO_VERTEXGRADIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x3F064A0)
#define TMPRO_VERTEXGRADIENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F064D0)

namespace TMPro {
namespace offsets {
struct VertexGradient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46584u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_topLeft = 0x0u;
    static constexpr ::std::size_t kField_topRight = 0x10u;
    static constexpr ::std::size_t kField_bottomLeft = 0x20u;
    static constexpr ::std::size_t kField_bottomRight = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F064A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F064D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VertexGradient_TypeDefinitionIndex = 46584u;
#pragma pack(push, 1)
struct VertexGradient {
    ::UnityEngine::Color topLeft; // 0x0
    ::UnityEngine::Color topRight; // 0x10
    ::UnityEngine::Color bottomLeft; // 0x20
    ::UnityEngine::Color bottomRight; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F064A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_VERTEXGRADIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_VERTEXGRADIENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F064D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::UnityEngine::Color a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_VERTEXGRADIENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_VERTEXGRADIENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VertexGradient) == 0x40, "VertexGradient size mismatch");
static_assert(offsetof(VertexGradient, topLeft) == 0x0, "VertexGradient.topLeft offset mismatch");
static_assert(offsetof(VertexGradient, topRight) == 0x10, "VertexGradient.topRight offset mismatch");
static_assert(offsetof(VertexGradient, bottomLeft) == 0x20, "VertexGradient.bottomLeft offset mismatch");
static_assert(offsetof(VertexGradient, bottomRight) == 0x30, "VertexGradient.bottomRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
