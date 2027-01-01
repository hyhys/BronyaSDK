#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pj/PJPHDHBAADE.h"

#define FCAOIABPCJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE22D40)

namespace offsets {
struct FCAOIABPCJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26159u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE22D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCAOIABPCJL_TypeDefinitionIndex = 26159u;
#pragma pack(push, 1)
class FCAOIABPCJL : public ::PJPHDHBAADE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE22D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAOIABPCJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAOIABPCJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCAOIABPCJL) == 0x18, "FCAOIABPCJL size mismatch");
UNITYSDK_DIAG_POP
