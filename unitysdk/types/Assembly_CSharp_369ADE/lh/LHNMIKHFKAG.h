#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define LHNMIKHFKAG_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE0)

namespace offsets {
struct LHNMIKHFKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72700u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNBGHGEMNLF = 0x0u;
    static constexpr ::std::size_t kField_IKINMNCCKJI = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHNMIKHFKAG_TypeDefinitionIndex = 72700u;
#pragma pack(push, 1)
struct LHNMIKHFKAG {
    ::System::Single KNBGHGEMNLF; // 0x0
    ::UnityEngine::Vector2 IKINMNCCKJI; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNMIKHFKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNMIKHFKAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHNMIKHFKAG) == 0xC, "LHNMIKHFKAG size mismatch");
static_assert(offsetof(LHNMIKHFKAG, KNBGHGEMNLF) == 0x0, "LHNMIKHFKAG.KNBGHGEMNLF offset mismatch");
static_assert(offsetof(LHNMIKHFKAG, IKINMNCCKJI) == 0x4, "LHNMIKHFKAG.IKINMNCCKJI offset mismatch");
UNITYSDK_DIAG_POP
