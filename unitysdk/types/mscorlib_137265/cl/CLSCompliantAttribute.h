#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_CLSCOMPLIANTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E078BE0)

namespace System {
namespace offsets {
struct CLSCompliantAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 211u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_compliant = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E078BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLSCompliantAttribute_TypeDefinitionIndex = 211u;
#pragma pack(push, 1)
class CLSCompliantAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_compliant; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E078BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_CLSCOMPLIANTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_CLSCOMPLIANTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLSCompliantAttribute) == 0x18, "CLSCompliantAttribute size mismatch");
static_assert(offsetof(CLSCompliantAttribute, m_compliant) == 0x10, "CLSCompliantAttribute.m_compliant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
