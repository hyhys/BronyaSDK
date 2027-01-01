#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MEHEPKNJPOA__MKNFEKKEPPD.h"

#define MEHEPKNJPOA_CNLFNHMGKNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9035E0)

namespace offsets {
struct MEHEPKNJPOA__CNLFNHMGKNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77569u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9035E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEHEPKNJPOA__CNLFNHMGKNC_TypeDefinitionIndex = 77569u;
#pragma pack(push, 1)
class MEHEPKNJPOA__CNLFNHMGKNC : public ::MEHEPKNJPOA__MKNFEKKEPPD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHEPKNJPOA_CNLFNHMGKNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHEPKNJPOA_CNLFNHMGKNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEHEPKNJPOA__CNLFNHMGKNC) == 0x28, "MEHEPKNJPOA__CNLFNHMGKNC size mismatch");
UNITYSDK_DIAG_POP
