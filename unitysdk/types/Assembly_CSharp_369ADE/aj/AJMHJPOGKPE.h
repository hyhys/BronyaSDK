#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define AJMHJPOGKPE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D11C20)

namespace offsets {
struct AJMHJPOGKPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D11C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJMHJPOGKPE_TypeDefinitionIndex = 51594u;
#pragma pack(push, 1)
class AJMHJPOGKPE : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D11C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJMHJPOGKPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJMHJPOGKPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJMHJPOGKPE) == 0x10, "AJMHJPOGKPE size mismatch");
UNITYSDK_DIAG_POP
