#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define LNGFNDMFLOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A8350)

namespace offsets {
struct LNGFNDMFLOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54268u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFNEHKOKAFD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A8350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNGFNDMFLOI_TypeDefinitionIndex = 54268u;
#pragma pack(push, 1)
class LNGFNDMFLOI : public ::System::Attribute {
public:
    ::System::String* DFNEHKOKAFD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGFNDMFLOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGFNDMFLOI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNGFNDMFLOI) == 0x18, "LNGFNDMFLOI size mismatch");
static_assert(offsetof(LNGFNDMFLOI, DFNEHKOKAFD) == 0x10, "LNGFNDMFLOI.DFNEHKOKAFD offset mismatch");
UNITYSDK_DIAG_POP
