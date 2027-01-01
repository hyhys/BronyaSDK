#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/NumberRangeAttribute.h"

#define SROPTIONS_NUMBERRANGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA68C90)

namespace offsets {
struct SROptions__NumberRangeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA68C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SROptions__NumberRangeAttribute_TypeDefinitionIndex = 47783u;
#pragma pack(push, 1)
class SROptions__NumberRangeAttribute : public ::SRDebugger::NumberRangeAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA68C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_NUMBERRANGEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_NUMBERRANGEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SROptions__NumberRangeAttribute) == 0x20, "SROptions__NumberRangeAttribute size mismatch");
UNITYSDK_DIAG_POP
