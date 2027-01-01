#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SRDEBUGGER_INCREMENTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE1C70)

namespace SRDebugger {
namespace offsets {
struct IncrementAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39548u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Increment = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE1C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IncrementAttribute_TypeDefinitionIndex = 39548u;
#pragma pack(push, 1)
class IncrementAttribute : public ::System::Attribute {
public:
    ::System::Double Increment; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INCREMENTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INCREMENTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IncrementAttribute) == 0x18, "IncrementAttribute size mismatch");
static_assert(offsetof(IncrementAttribute, Increment) == 0x10, "IncrementAttribute.Increment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
