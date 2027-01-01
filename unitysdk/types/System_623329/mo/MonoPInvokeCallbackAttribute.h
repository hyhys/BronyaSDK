#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MONO_UTIL_MONOPINVOKECALLBACKATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2117E790)

namespace Mono::Util {
namespace offsets {
struct MonoPInvokeCallbackAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2346u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117E790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPInvokeCallbackAttribute_TypeDefinitionIndex = 2346u;
#pragma pack(push, 1)
class MonoPInvokeCallbackAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UTIL_MONOPINVOKECALLBACKATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UTIL_MONOPINVOKECALLBACKATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPInvokeCallbackAttribute) == 0x10, "MonoPInvokeCallbackAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Util
