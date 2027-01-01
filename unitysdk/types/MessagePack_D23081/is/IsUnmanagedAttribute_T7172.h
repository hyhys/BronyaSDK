#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ISUNMANAGEDATTRIBUTE_T7172_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7DA30)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct IsUnmanagedAttribute_T7172_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7172u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB7DA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IsUnmanagedAttribute_T7172_TypeDefinitionIndex = 7172u;
#pragma pack(push, 1)
class IsUnmanagedAttribute_T7172 : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB7DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ISUNMANAGEDATTRIBUTE_T7172_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ISUNMANAGEDATTRIBUTE_T7172_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IsUnmanagedAttribute_T7172) == 0x10, "IsUnmanagedAttribute_T7172 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
