#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/sw/Switch.h"

#define SYSTEM_DIAGNOSTICS_BOOLEANSWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0x211AE840)

namespace System::Diagnostics {
namespace offsets {
struct BooleanSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2531u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211AE840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BooleanSwitch_TypeDefinitionIndex = 2531u;
#pragma pack(push, 1)
class BooleanSwitch : public ::System::Diagnostics::Switch {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211AE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_BOOLEANSWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_BOOLEANSWITCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BooleanSwitch) == 0x30, "BooleanSwitch size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
