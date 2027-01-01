#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pj/PJPHDHBAADE.h"

#define DDFGPDKMMKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED509A0)

namespace offsets {
struct DDFGPDKMMKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26158u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED509A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDFGPDKMMKH_TypeDefinitionIndex = 26158u;
#pragma pack(push, 1)
class DDFGPDKMMKH : public ::PJPHDHBAADE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED509A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFGPDKMMKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFGPDKMMKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDFGPDKMMKH) == 0x18, "DDFGPDKMMKH size mismatch");
UNITYSDK_DIAG_POP
