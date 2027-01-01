#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_T10306_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E4260)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct IsReadOnlyAttribute_T10306_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E4260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IsReadOnlyAttribute_T10306_TypeDefinitionIndex = 10306u;
#pragma pack(push, 1)
class IsReadOnlyAttribute_T10306 : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_T10306_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_T10306_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IsReadOnlyAttribute_T10306) == 0x10, "IsReadOnlyAttribute_T10306 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
