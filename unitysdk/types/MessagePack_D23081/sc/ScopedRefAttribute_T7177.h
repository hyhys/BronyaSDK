#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_SCOPEDREFATTRIBUTE_T7177_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7DAF0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct ScopedRefAttribute_T7177_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7177u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB7DAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScopedRefAttribute_T7177_TypeDefinitionIndex = 7177u;
#pragma pack(push, 1)
class ScopedRefAttribute_T7177 : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB7DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_SCOPEDREFATTRIBUTE_T7177_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_SCOPEDREFATTRIBUTE_T7177_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScopedRefAttribute_T7177) == 0x10, "ScopedRefAttribute_T7177 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
