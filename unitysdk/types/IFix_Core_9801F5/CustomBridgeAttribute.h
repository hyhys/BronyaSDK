#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define IFIX_CUSTOMBRIDGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D989E80)

namespace IFix {
namespace offsets {
struct CustomBridgeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D989E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomBridgeAttribute_TypeDefinitionIndex = 7159u;
#pragma pack(push, 1)
class CustomBridgeAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D989E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CUSTOMBRIDGEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CUSTOMBRIDGEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomBridgeAttribute) == 0x10, "CustomBridgeAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix
