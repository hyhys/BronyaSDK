#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E197320)

namespace System::Diagnostics {
namespace offsets {
struct DebuggerDisplayAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1581u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E197320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebuggerDisplayAttribute_TypeDefinitionIndex = 1581u;
#pragma pack(push, 1)
class DebuggerDisplayAttribute : public ::System::Attribute {
public:
    ::System::String* name; // 0x10
    ::System::String* type; // 0x18
    ::System::String* value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E197320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_DEBUGGERDISPLAYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebuggerDisplayAttribute) == 0x28, "DebuggerDisplayAttribute size mismatch");
static_assert(offsetof(DebuggerDisplayAttribute, name) == 0x10, "DebuggerDisplayAttribute.name offset mismatch");
static_assert(offsetof(DebuggerDisplayAttribute, type) == 0x18, "DebuggerDisplayAttribute.type offset mismatch");
static_assert(offsetof(DebuggerDisplayAttribute, value) == 0x20, "DebuggerDisplayAttribute.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
