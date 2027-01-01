#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEPUBLICONLYATTRIBUTE_T9699_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB82ED0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct NullablePublicOnlyAttribute_T9699_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9699u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IncludesInternals = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB82ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NullablePublicOnlyAttribute_T9699_TypeDefinitionIndex = 9699u;
#pragma pack(push, 1)
class NullablePublicOnlyAttribute_T9699 : public ::System::Attribute {
public:
    ::System::Boolean IncludesInternals; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB82ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEPUBLICONLYATTRIBUTE_T9699_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEPUBLICONLYATTRIBUTE_T9699_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NullablePublicOnlyAttribute_T9699) == 0x18, "NullablePublicOnlyAttribute_T9699 size mismatch");
static_assert(offsetof(NullablePublicOnlyAttribute_T9699, IncludesInternals) == 0x10, "NullablePublicOnlyAttribute_T9699.IncludesInternals offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
