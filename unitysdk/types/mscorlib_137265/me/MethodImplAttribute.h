#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/me/MethodCodeType.h"
#include "unitysdk/types/mscorlib_137265/me/MethodImplOptions.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_METHODIMPLATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28DBF0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_METHODIMPLATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E28DC00)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct MethodImplAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1392u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__val = 0x10u;
    static constexpr ::std::size_t kField_MethodCodeType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28DBF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E28DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodImplAttribute_TypeDefinitionIndex = 1392u;
#pragma pack(push, 1)
class MethodImplAttribute : public ::System::Attribute {
public:
    ::System::Runtime::CompilerServices::MethodImplOptions _val; // 0x10
    ::System::Runtime::CompilerServices::MethodCodeType MethodCodeType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_METHODIMPLATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_METHODIMPLATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E28DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_METHODIMPLATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_METHODIMPLATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodImplAttribute) == 0x18, "MethodImplAttribute size mismatch");
static_assert(offsetof(MethodImplAttribute, _val) == 0x10, "MethodImplAttribute._val offset mismatch");
static_assert(offsetof(MethodImplAttribute, MethodCodeType) == 0x14, "MethodImplAttribute.MethodCodeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
