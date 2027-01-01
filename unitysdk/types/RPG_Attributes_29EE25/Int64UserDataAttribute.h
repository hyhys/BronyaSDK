#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define XLUA_INT64USERDATAATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A8180)

namespace XLua {
namespace offsets {
struct Int64UserDataAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A8180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Int64UserDataAttribute_TypeDefinitionIndex = 5621u;
#pragma pack(push, 1)
class Int64UserDataAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_INT64USERDATAATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_INT64USERDATAATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Int64UserDataAttribute) == 0x10, "Int64UserDataAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
