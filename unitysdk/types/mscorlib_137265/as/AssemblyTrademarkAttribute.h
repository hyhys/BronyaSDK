#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_REFLECTION_ASSEMBLYTRADEMARKATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25EF00)

namespace System::Reflection {
namespace offsets {
struct AssemblyTrademarkAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 541u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_trademark = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25EF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemblyTrademarkAttribute_TypeDefinitionIndex = 541u;
#pragma pack(push, 1)
class AssemblyTrademarkAttribute : public ::System::Attribute {
public:
    ::System::String* m_trademark; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYTRADEMARKATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYTRADEMARKATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemblyTrademarkAttribute) == 0x18, "AssemblyTrademarkAttribute size mismatch");
static_assert(offsetof(AssemblyTrademarkAttribute, m_trademark) == 0x10, "AssemblyTrademarkAttribute.m_trademark offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
