#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ALKHIHHGNKG_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace offsets {
struct ALKHIHHGNKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBBBEOMKBPN = 0x0u;
    static constexpr ::std::size_t kField_ODPDOBEGCOE = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALKHIHHGNKG_TypeDefinitionIndex = 76396u;
#pragma pack(push, 1)
struct ALKHIHHGNKG {
    ::UnityEngine::Vector2 GBBBEOMKBPN; // 0x0
    ::UnityEngine::Camera* ODPDOBEGCOE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALKHIHHGNKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALKHIHHGNKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALKHIHHGNKG) == 0x10, "ALKHIHHGNKG size mismatch");
static_assert(offsetof(ALKHIHHGNKG, GBBBEOMKBPN) == 0x0, "ALKHIHHGNKG.GBBBEOMKBPN offset mismatch");
static_assert(offsetof(ALKHIHHGNKG, ODPDOBEGCOE) == 0x8, "ALKHIHHGNKG.ODPDOBEGCOE offset mismatch");
UNITYSDK_DIAG_POP
