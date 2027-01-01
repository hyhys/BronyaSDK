#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define LHODFPJIIAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE18B70)

namespace offsets {
struct LHODFPJIIAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6331u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE18B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHODFPJIIAB_TypeDefinitionIndex = 6331u;
#pragma pack(push, 1)
class LHODFPJIIAB : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE18B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHODFPJIIAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHODFPJIIAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHODFPJIIAB) == 0x10, "LHODFPJIIAB size mismatch");
UNITYSDK_DIAG_POP
