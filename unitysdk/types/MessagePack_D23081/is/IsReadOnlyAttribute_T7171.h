#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_T7171_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7DA20)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct IsReadOnlyAttribute_T7171_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB7DA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IsReadOnlyAttribute_T7171_TypeDefinitionIndex = 7171u;
#pragma pack(push, 1)
class IsReadOnlyAttribute_T7171 : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB7DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_T7171_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ISREADONLYATTRIBUTE_T7171_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IsReadOnlyAttribute_T7171) == 0x10, "IsReadOnlyAttribute_T7171 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
