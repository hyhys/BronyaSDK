#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_MONOTODOATTRIBUTE_T3097_CTOR_OFFSET UNITYSDK_OFFSET(0x20FE1D70)

namespace System {
namespace offsets {
struct MonoTODOAttribute_T3097_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3097u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_comment = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FE1D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTODOAttribute_T3097_TypeDefinitionIndex = 3097u;
#pragma pack(push, 1)
class MonoTODOAttribute_T3097 : public ::System::Attribute {
public:
    ::System::String* comment; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FE1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MONOTODOATTRIBUTE_T3097_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MONOTODOATTRIBUTE_T3097_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTODOAttribute_T3097) == 0x18, "MonoTODOAttribute_T3097 size mismatch");
static_assert(offsetof(MonoTODOAttribute_T3097, comment) == 0x10, "MonoTODOAttribute_T3097.comment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
