#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_GRADIENTALPHAKEY_CTOR_OFFSET UNITYSDK_OFFSET(0xC030)

namespace UnityEngine {
namespace offsets {
struct GradientAlphaKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4222u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_alpha = 0x0u;
    static constexpr ::std::size_t kField_time_ = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GradientAlphaKey_TypeDefinitionIndex = 4222u;
#pragma pack(push, 1)
struct GradientAlphaKey {
    ::System::Single alpha; // 0x0
    ::System::Single time_; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRADIENTALPHAKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRADIENTALPHAKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GradientAlphaKey) == 0x8, "GradientAlphaKey size mismatch");
static_assert(offsetof(GradientAlphaKey, alpha) == 0x0, "GradientAlphaKey.alpha offset mismatch");
static_assert(offsetof(GradientAlphaKey, time_) == 0x4, "GradientAlphaKey.time_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
