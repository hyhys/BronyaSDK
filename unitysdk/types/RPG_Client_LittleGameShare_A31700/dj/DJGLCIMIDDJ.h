#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Systems.h"

#define DJGLCIMIDDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B6F00)

namespace offsets {
struct DJGLCIMIDDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38733u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B6F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJGLCIMIDDJ_TypeDefinitionIndex = 38733u;
#pragma pack(push, 1)
class DJGLCIMIDDJ : public ::Entitas::Systems {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLMODIOCPAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJGLCIMIDDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJGLCIMIDDJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJGLCIMIDDJ) == 0x30, "DJGLCIMIDDJ size mismatch");
UNITYSDK_DIAG_POP
