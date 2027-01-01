#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMECOMPATIBILITYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28DC10)
#define SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMECOMPATIBILITYATTRIBUTE_SET_WRAPNONEXCEPTIONTHROWS_OFFSET UNITYSDK_OFFSET(0x1E28DC20)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct RuntimeCompatibilityAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1366u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_wrapNonExceptionThrows = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28DC10u;
    static constexpr ::std::uintptr_t kRva_set_WrapNonExceptionThrows = 0x1E28DC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeCompatibilityAttribute_TypeDefinitionIndex = 1366u;
#pragma pack(push, 1)
class RuntimeCompatibilityAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_wrapNonExceptionThrows; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMECOMPATIBILITYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMECOMPATIBILITYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WrapNonExceptionThrows = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WrapNonExceptionThrows { static constexpr ::std::uintptr_t rva = 0x1E28DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WrapNonExceptionThrows"; using Fn = Fn_set_WrapNonExceptionThrows; };
    ::System::Void set_WrapNonExceptionThrows(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMECOMPATIBILITYATTRIBUTE_SET_WRAPNONEXCEPTIONTHROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_RUNTIMECOMPATIBILITYATTRIBUTE_SET_WRAPNONEXCEPTIONTHROWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeCompatibilityAttribute) == 0x18, "RuntimeCompatibilityAttribute size mismatch");
static_assert(offsetof(RuntimeCompatibilityAttribute, m_wrapNonExceptionThrows) == 0x10, "RuntimeCompatibilityAttribute.m_wrapNonExceptionThrows offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
