#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define XLUA_MONOPINVOKECALLBACKATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x16684C30)

namespace XLua {
namespace offsets {
struct MonoPInvokeCallbackAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52375u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16684C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPInvokeCallbackAttribute_TypeDefinitionIndex = 52375u;
#pragma pack(push, 1)
class MonoPInvokeCallbackAttribute : public ::System::Attribute {
public:
    ::System::Type* type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16684C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_MONOPINVOKECALLBACKATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_MONOPINVOKECALLBACKATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPInvokeCallbackAttribute) == 0x18, "MonoPInvokeCallbackAttribute size mismatch");
static_assert(offsetof(MonoPInvokeCallbackAttribute, type) == 0x10, "MonoPInvokeCallbackAttribute.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
