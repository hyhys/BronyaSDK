#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_GRADIENTCOLORKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x30AFE20)

namespace UnityEngine {
namespace offsets {
struct GradientColorKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4221u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_color = 0x0u;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30AFE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GradientColorKey_TypeDefinitionIndex = 4221u;
#pragma pack(push, 1)
struct GradientColorKey {
    ::UnityEngine::Color color; // 0x0
    ::System::Single time_; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30AFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Color a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENTCOLORKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENTCOLORKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GradientColorKey) == 0x14, "GradientColorKey size mismatch");
static_assert(offsetof(GradientColorKey, color) == 0x0, "GradientColorKey.color offset mismatch");
static_assert(offsetof(GradientColorKey, time_) == 0x10, "GradientColorKey.time_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
