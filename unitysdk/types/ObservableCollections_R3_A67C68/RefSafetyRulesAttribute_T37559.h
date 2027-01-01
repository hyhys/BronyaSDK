#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_REFSAFETYRULESATTRIBUTE_T37559_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E41E0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct RefSafetyRulesAttribute_T37559_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37559u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Version = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E41E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RefSafetyRulesAttribute_T37559_TypeDefinitionIndex = 37559u;
#pragma pack(push, 1)
class RefSafetyRulesAttribute_T37559 : public ::System::Attribute {
public:
    ::System::Int32 Version; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_REFSAFETYRULESATTRIBUTE_T37559_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_REFSAFETYRULESATTRIBUTE_T37559_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RefSafetyRulesAttribute_T37559) == 0x18, "RefSafetyRulesAttribute_T37559 size mismatch");
static_assert(offsetof(RefSafetyRulesAttribute_T37559, Version) == 0x10, "RefSafetyRulesAttribute_T37559.Version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
