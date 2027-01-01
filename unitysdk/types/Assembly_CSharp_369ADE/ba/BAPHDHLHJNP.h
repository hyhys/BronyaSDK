#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAPHDHLHJNP_CTOR_OFFSET UNITYSDK_OFFSET(0x17962990)

namespace offsets {
struct BAPHDHLHJNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68943u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOPJMFJMOBD = 0x10u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17962990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPHDHLHJNP_TypeDefinitionIndex = 68943u;
#pragma pack(push, 1)
class BAPHDHLHJNP : public ::Il2CppObject {
public:
    ::ODHFCEALPFN* HOPJMFJMOBD; // 0x10
    ::Il2CppObject* IMDLGFPMPEK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17962990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPHDHLHJNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPHDHLHJNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPHDHLHJNP) == 0x20, "BAPHDHLHJNP size mismatch");
static_assert(offsetof(BAPHDHLHJNP, HOPJMFJMOBD) == 0x10, "BAPHDHLHJNP.HOPJMFJMOBD offset mismatch");
static_assert(offsetof(BAPHDHLHJNP, IMDLGFPMPEK) == 0x18, "BAPHDHLHJNP.IMDLGFPMPEK offset mismatch");
UNITYSDK_DIAG_POP
