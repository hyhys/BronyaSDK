#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ICOHAPENNHF_SEGMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define ICOHAPENNHF_SEGMENT_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x307FE50)

namespace offsets {
struct ICOHAPENNHF__Segment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x0u;
    static constexpr ::std::size_t kField_b = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_get_Center = 0x307FE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICOHAPENNHF__Segment_TypeDefinitionIndex = 72489u;
#pragma pack(push, 1)
struct ICOHAPENNHF__Segment {
    ::UnityEngine::Vector2 a; // 0x0
    ::UnityEngine::Vector2 b; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_SEGMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_SEGMENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Center = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Center { static constexpr ::std::uintptr_t rva = 0x307FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Center"; using Fn = Fn_get_Center; };
    ::UnityEngine::Vector2 get_Center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_SEGMENT_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_SEGMENT_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICOHAPENNHF__Segment) == 0x10, "ICOHAPENNHF__Segment size mismatch");
static_assert(offsetof(ICOHAPENNHF__Segment, a) == 0x0, "ICOHAPENNHF__Segment.a offset mismatch");
static_assert(offsetof(ICOHAPENNHF__Segment, b) == 0x8, "ICOHAPENNHF__Segment.b offset mismatch");
UNITYSDK_DIAG_POP
