#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SRDEBUGGER_CUSTOMOPTIONSATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE18B0)

namespace SRDebugger {
namespace offsets {
struct CustomOptionsAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39552u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetOptionTab = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE18B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomOptionsAttribute_TypeDefinitionIndex = 39552u;
#pragma pack(push, 1)
class CustomOptionsAttribute : public ::System::Attribute {
public:
    ::System::String* TargetOptionTab; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_CUSTOMOPTIONSATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_CUSTOMOPTIONSATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomOptionsAttribute) == 0x18, "CustomOptionsAttribute size mismatch");
static_assert(offsetof(CustomOptionsAttribute, TargetOptionTab) == 0x10, "CustomOptionsAttribute.TargetOptionTab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
