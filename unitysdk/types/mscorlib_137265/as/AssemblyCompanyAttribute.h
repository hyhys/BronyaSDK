#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_REFLECTION_ASSEMBLYCOMPANYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25CE30)

namespace System::Reflection {
namespace offsets {
struct AssemblyCompanyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_company = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25CE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemblyCompanyAttribute_TypeDefinitionIndex = 543u;
#pragma pack(push, 1)
class AssemblyCompanyAttribute : public ::System::Attribute {
public:
    ::System::String* m_company; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYCOMPANYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYCOMPANYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemblyCompanyAttribute) == 0x18, "AssemblyCompanyAttribute size mismatch");
static_assert(offsetof(AssemblyCompanyAttribute, m_company) == 0x10, "AssemblyCompanyAttribute.m_company offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
