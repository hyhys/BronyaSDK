#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ICOHAPENNHF_TRIANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)

namespace offsets {
struct ICOHAPENNHF__Triangle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72488u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x0u;
    static constexpr ::std::size_t kField_b = 0x8u;
    static constexpr ::std::size_t kField_c = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICOHAPENNHF__Triangle_TypeDefinitionIndex = 72488u;
#pragma pack(push, 1)
struct ICOHAPENNHF__Triangle {
    ::UnityEngine::Vector2 a; // 0x0
    ::UnityEngine::Vector2 b; // 0x8
    ::UnityEngine::Vector2 c; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_TRIANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_TRIANGLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICOHAPENNHF__Triangle) == 0x18, "ICOHAPENNHF__Triangle size mismatch");
static_assert(offsetof(ICOHAPENNHF__Triangle, a) == 0x0, "ICOHAPENNHF__Triangle.a offset mismatch");
static_assert(offsetof(ICOHAPENNHF__Triangle, b) == 0x8, "ICOHAPENNHF__Triangle.b offset mismatch");
static_assert(offsetof(ICOHAPENNHF__Triangle, c) == 0x10, "ICOHAPENNHF__Triangle.c offset mismatch");
UNITYSDK_DIAG_POP
