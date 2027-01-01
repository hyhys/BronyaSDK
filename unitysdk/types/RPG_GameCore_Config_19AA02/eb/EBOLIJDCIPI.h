#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ie/IEAMIIFFDKL.h"

#define EBOLIJDCIPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDAEE20)

namespace offsets {
struct EBOLIJDCIPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26148u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDAEE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBOLIJDCIPI_TypeDefinitionIndex = 26148u;
#pragma pack(push, 1)
class EBOLIJDCIPI : public ::IEAMIIFFDKL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDAEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOLIJDCIPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOLIJDCIPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBOLIJDCIPI) == 0x18, "EBOLIJDCIPI size mismatch");
UNITYSDK_DIAG_POP
