#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define AOJGGMJAIPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFE350)

namespace offsets {
struct AOJGGMJAIPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26131u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPGPJMHNBON = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFE350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOJGGMJAIPG_TypeDefinitionIndex = 26131u;
#pragma pack(push, 1)
class AOJGGMJAIPG : public ::System::Attribute {
public:
    ::System::Type* EPGPJMHNBON; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOJGGMJAIPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOJGGMJAIPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOJGGMJAIPG) == 0x18, "AOJGGMJAIPG size mismatch");
static_assert(offsetof(AOJGGMJAIPG, EPGPJMHNBON) == 0x10, "AOJGGMJAIPG.EPGPJMHNBON offset mismatch");
UNITYSDK_DIAG_POP
