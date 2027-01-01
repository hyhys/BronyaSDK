#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFFHMOLDPEH.h"

#define KANHBPAGDJD_CTOR_OFFSET UNITYSDK_OFFSET(0xC2004D0)

namespace offsets {
struct KANHBPAGDJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56613u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNOFGLFPMLB = 0x18u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2004D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANHBPAGDJD_TypeDefinitionIndex = 56613u;
#pragma pack(push, 1)
class KANHBPAGDJD : public ::NFFHMOLDPEH {
public:
    ::RPG::GameCore::GameWorld* JNOFGLFPMLB; // 0x18
    ::POEGKFEADIE* FCGFFAJIBKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2004D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANHBPAGDJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANHBPAGDJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KANHBPAGDJD) == 0x28, "KANHBPAGDJD size mismatch");
static_assert(offsetof(KANHBPAGDJD, JNOFGLFPMLB) == 0x18, "KANHBPAGDJD.JNOFGLFPMLB offset mismatch");
static_assert(offsetof(KANHBPAGDJD, FCGFFAJIBKA) == 0x20, "KANHBPAGDJD.FCGFFAJIBKA offset mismatch");
UNITYSDK_DIAG_POP
