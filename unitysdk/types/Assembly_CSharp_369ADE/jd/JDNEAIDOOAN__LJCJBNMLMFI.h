#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDNEAIDOOAN_LJCJBNMLMFI_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct JDNEAIDOOAN__LJCJBNMLMFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPDBDLEEHGK = 0x0u;
    static constexpr ::std::size_t kField_OGPNODHENKN = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__LJCJBNMLMFI_TypeDefinitionIndex = 50866u;
#pragma pack(push, 1)
struct JDNEAIDOOAN__LJCJBNMLMFI {
    ::UnityEngine::Transform* JPDBDLEEHGK; // 0x0
    ::UnityEngine::Transform* OGPNODHENKN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_LJCJBNMLMFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_LJCJBNMLMFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__LJCJBNMLMFI) == 0x10, "JDNEAIDOOAN__LJCJBNMLMFI size mismatch");
static_assert(offsetof(JDNEAIDOOAN__LJCJBNMLMFI, JPDBDLEEHGK) == 0x0, "JDNEAIDOOAN__LJCJBNMLMFI.JPDBDLEEHGK offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__LJCJBNMLMFI, OGPNODHENKN) == 0x8, "JDNEAIDOOAN__LJCJBNMLMFI.OGPNODHENKN offset mismatch");
UNITYSDK_DIAG_POP
