#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/IncrementAttribute.h"

#define SROPTIONS_INCREMENTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA68C80)

namespace offsets {
struct SROptions__IncrementAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47782u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA68C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SROptions__IncrementAttribute_TypeDefinitionIndex = 47782u;
#pragma pack(push, 1)
class SROptions__IncrementAttribute : public ::SRDebugger::IncrementAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA68C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_INCREMENTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_INCREMENTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SROptions__IncrementAttribute) == 0x18, "SROptions__IncrementAttribute size mismatch");
UNITYSDK_DIAG_POP
