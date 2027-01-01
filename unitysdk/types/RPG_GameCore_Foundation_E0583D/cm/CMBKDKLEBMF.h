#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CMBKDKLEBMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDD3660)

namespace offsets {
struct CMBKDKLEBMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6336u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDD3660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMBKDKLEBMF_TypeDefinitionIndex = 6336u;
#pragma pack(push, 1)
class CMBKDKLEBMF : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDD3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMBKDKLEBMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMBKDKLEBMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMBKDKLEBMF) == 0x10, "CMBKDKLEBMF size mismatch");
UNITYSDK_DIAG_POP
