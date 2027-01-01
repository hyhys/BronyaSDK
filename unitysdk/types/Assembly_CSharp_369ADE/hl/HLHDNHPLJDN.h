#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define HLHDNHPLJDN_CTOR_OFFSET UNITYSDK_OFFSET(0x17836610)

namespace offsets {
struct HLHDNHPLJDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75347u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x10u;
    static constexpr ::std::size_t kField_AOHMIJNCCLI = 0x18u;
    static constexpr ::std::size_t kField_GGCOENFCMOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17836610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLHDNHPLJDN_TypeDefinitionIndex = 75347u;
#pragma pack(push, 1)
class HLHDNHPLJDN : public ::System::Attribute {
public:
    ::System::String* BDACPPLKLGL; // 0x10
    ::System::String* AOHMIJNCCLI; // 0x18
    ::System::Boolean GGCOENFCMOF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17836610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHDNHPLJDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHDNHPLJDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLHDNHPLJDN) == 0x28, "HLHDNHPLJDN size mismatch");
static_assert(offsetof(HLHDNHPLJDN, BDACPPLKLGL) == 0x10, "HLHDNHPLJDN.BDACPPLKLGL offset mismatch");
static_assert(offsetof(HLHDNHPLJDN, AOHMIJNCCLI) == 0x18, "HLHDNHPLJDN.AOHMIJNCCLI offset mismatch");
static_assert(offsetof(HLHDNHPLJDN, GGCOENFCMOF) == 0x20, "HLHDNHPLJDN.GGCOENFCMOF offset mismatch");
UNITYSDK_DIAG_POP
