#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_T37558_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E41D0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct NullableContextAttribute_T37558_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37558u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Flag = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E41D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NullableContextAttribute_T37558_TypeDefinitionIndex = 37558u;
#pragma pack(push, 1)
class NullableContextAttribute_T37558 : public ::System::Attribute {
public:
    ::System::Byte Flag; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_T37558_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLECONTEXTATTRIBUTE_T37558_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NullableContextAttribute_T37558) == 0x18, "NullableContextAttribute_T37558 size mismatch");
static_assert(offsetof(NullableContextAttribute_T37558, Flag) == 0x10, "NullableContextAttribute_T37558.Flag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
