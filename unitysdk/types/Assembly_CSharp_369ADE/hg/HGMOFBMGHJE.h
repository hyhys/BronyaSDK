#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define HGMOFBMGHJE_CTOR_OFFSET UNITYSDK_OFFSET(0x17770DD0)

namespace offsets {
struct HGMOFBMGHJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63811u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17770DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGMOFBMGHJE_TypeDefinitionIndex = 63811u;
#pragma pack(push, 1)
class HGMOFBMGHJE : public ::System::Exception {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17770DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGMOFBMGHJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGMOFBMGHJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGMOFBMGHJE) == 0x88, "HGMOFBMGHJE size mismatch");
UNITYSDK_DIAG_POP
