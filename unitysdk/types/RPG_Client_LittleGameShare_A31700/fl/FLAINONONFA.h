#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Systems.h"

#define FLAINONONFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5E7740)

namespace offsets {
struct FLAINONONFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38781u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5E7740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLAINONONFA_TypeDefinitionIndex = 38781u;
#pragma pack(push, 1)
class FLAINONONFA : public ::Entitas::Systems {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDOLOOKKHJM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5E7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDOLOOKKHJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAINONONFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDOLOOKKHJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAINONONFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLAINONONFA) == 0x30, "FLAINONONFA size mismatch");
UNITYSDK_DIAG_POP
