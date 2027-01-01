#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALBPEHOMADH_CTOR_OFFSET UNITYSDK_OFFSET(0x16D43E30)

namespace offsets {
struct ALBPEHOMADH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D43E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALBPEHOMADH_TypeDefinitionIndex = 75688u;
#pragma pack(push, 1)
class ALBPEHOMADH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D43E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBPEHOMADH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBPEHOMADH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALBPEHOMADH) == 0x10, "ALBPEHOMADH size mismatch");
UNITYSDK_DIAG_POP
