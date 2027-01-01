#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define FIDMLFAFEFN_CTOR_OFFSET UNITYSDK_OFFSET(0x171F6170)

namespace offsets {
struct FIDMLFAFEFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77015u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171F6170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIDMLFAFEFN_TypeDefinitionIndex = 77015u;
#pragma pack(push, 1)
class FIDMLFAFEFN : public ::System::Attribute {
public:
    ::System::String* KBEPAIAFLHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171F6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDMLFAFEFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDMLFAFEFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIDMLFAFEFN) == 0x18, "FIDMLFAFEFN size mismatch");
static_assert(offsetof(FIDMLFAFEFN, KBEPAIAFLHL) == 0x10, "FIDMLFAFEFN.KBEPAIAFLHL offset mismatch");
UNITYSDK_DIAG_POP
