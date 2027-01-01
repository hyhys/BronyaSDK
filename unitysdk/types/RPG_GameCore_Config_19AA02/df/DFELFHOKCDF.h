#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define DFELFHOKCDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED590A0)

namespace offsets {
struct DFELFHOKCDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26133u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIAEJLPMGBH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED590A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFELFHOKCDF_TypeDefinitionIndex = 26133u;
#pragma pack(push, 1)
class DFELFHOKCDF : public ::System::Attribute {
public:
    ::System::Boolean NIAEJLPMGBH; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED590A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFELFHOKCDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFELFHOKCDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFELFHOKCDF) == 0x18, "DFELFHOKCDF size mismatch");
static_assert(offsetof(DFELFHOKCDF, NIAEJLPMGBH) == 0x10, "DFELFHOKCDF.NIAEJLPMGBH offset mismatch");
UNITYSDK_DIAG_POP
