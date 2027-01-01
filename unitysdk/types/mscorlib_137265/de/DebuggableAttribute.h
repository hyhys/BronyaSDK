#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/de/DebuggableAttribute__DebuggingModes.h"

#define SYSTEM_DIAGNOSTICS_DEBUGGABLEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E197200)

namespace System::Diagnostics {
namespace offsets {
struct DebuggableAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1576u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_debuggingModes = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E197200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebuggableAttribute_TypeDefinitionIndex = 1576u;
#pragma pack(push, 1)
class DebuggableAttribute : public ::System::Attribute {
public:
    using DebuggingModes = ::System::Diagnostics::DebuggableAttribute__DebuggingModes;
    ::System::Diagnostics::DebuggableAttribute__DebuggingModes m_debuggingModes; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Diagnostics::DebuggableAttribute__DebuggingModes, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E197200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Diagnostics::DebuggableAttribute__DebuggingModes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGABLEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::DebuggableAttribute__DebuggingModes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGABLEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebuggableAttribute) == 0x18, "DebuggableAttribute size mismatch");
static_assert(offsetof(DebuggableAttribute, m_debuggingModes) == 0x10, "DebuggableAttribute.m_debuggingModes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
