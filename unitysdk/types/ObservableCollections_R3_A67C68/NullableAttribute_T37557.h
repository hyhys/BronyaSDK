#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_T37557_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E4180)
#define SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_T37557_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3E41C0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct NullableAttribute_T37557_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37557u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NullableFlags = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E4180u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E3E41C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NullableAttribute_T37557_TypeDefinitionIndex = 37557u;
#pragma pack(push, 1)
class NullableAttribute_T37557 : public ::System::Attribute {
public:
    ::Il2CppArray<::System::Byte>* NullableFlags; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_T37557_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_T37557_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E3E41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_T37557_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_NULLABLEATTRIBUTE_T37557_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NullableAttribute_T37557) == 0x18, "NullableAttribute_T37557 size mismatch");
static_assert(offsetof(NullableAttribute_T37557, NullableFlags) == 0x10, "NullableAttribute_T37557.NullableFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
