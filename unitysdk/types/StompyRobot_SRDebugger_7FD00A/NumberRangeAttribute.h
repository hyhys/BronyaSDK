#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SRDEBUGGER_NUMBERRANGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE7060)

namespace SRDebugger {
namespace offsets {
struct NumberRangeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39547u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Max = 0x10u;
    static constexpr ::std::size_t kField_Min = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE7060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumberRangeAttribute_TypeDefinitionIndex = 39547u;
#pragma pack(push, 1)
class NumberRangeAttribute : public ::System::Attribute {
public:
    ::System::Double Max; // 0x10
    ::System::Double Min; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_NUMBERRANGEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_NUMBERRANGEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumberRangeAttribute) == 0x20, "NumberRangeAttribute size mismatch");
static_assert(offsetof(NumberRangeAttribute, Max) == 0x10, "NumberRangeAttribute.Max offset mismatch");
static_assert(offsetof(NumberRangeAttribute, Min) == 0x18, "NumberRangeAttribute.Min offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
