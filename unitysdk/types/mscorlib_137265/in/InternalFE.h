#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/fo/FormatterAssemblyStyle.h"
#include "unitysdk/types/mscorlib_137265/fo/FormatterTypeStyle.h"
#include "unitysdk/types/mscorlib_137265/in/InternalSerializerTypeE.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeFilterLevel.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTERNALFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D98D0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1198u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEsecurityLevel = 0x10u;
    static constexpr ::std::size_t kField_FEassemblyFormat = 0x14u;
    static constexpr ::std::size_t kField_FEtypeFormat = 0x18u;
    static constexpr ::std::size_t kField_FEserializerTypeEnum = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalFE_TypeDefinitionIndex = 1198u;
#pragma pack(push, 1)
class InternalFE : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::Formatters::TypeFilterLevel FEsecurityLevel; // 0x10
    ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle FEassemblyFormat; // 0x14
    ::System::Runtime::Serialization::Formatters::FormatterTypeStyle FEtypeFormat; // 0x18
    ::System::Runtime::Serialization::Formatters::Binary::InternalSerializerTypeE FEserializerTypeEnum; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTERNALFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTERNALFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalFE) == 0x20, "InternalFE size mismatch");
static_assert(offsetof(InternalFE, FEsecurityLevel) == 0x10, "InternalFE.FEsecurityLevel offset mismatch");
static_assert(offsetof(InternalFE, FEassemblyFormat) == 0x14, "InternalFE.FEassemblyFormat offset mismatch");
static_assert(offsetof(InternalFE, FEtypeFormat) == 0x18, "InternalFE.FEtypeFormat offset mismatch");
static_assert(offsetof(InternalFE, FEserializerTypeEnum) == 0x1C, "InternalFE.FEserializerTypeEnum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
