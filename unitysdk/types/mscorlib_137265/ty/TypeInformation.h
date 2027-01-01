#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DAA80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_FULLTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2ECCE0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_ASSEMBLYSTRING_OFFSET UNITYSDK_OFFSET(0x1E2ECCF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_HASTYPEFORWARDEDFROM_OFFSET UNITYSDK_OFFSET(0x1E2ECD00)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct TypeInformation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1186u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fullTypeName = 0x10u;
    static constexpr ::std::size_t kField_assemblyString = 0x18u;
    static constexpr ::std::size_t kField_hasTypeForwardedFrom = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DAA80u;
    static constexpr ::std::uintptr_t kRva_get_FullTypeName = 0x1E2ECCE0u;
    static constexpr ::std::uintptr_t kRva_get_AssemblyString = 0x1E2ECCF0u;
    static constexpr ::std::uintptr_t kRva_get_HasTypeForwardedFrom = 0x1E2ECD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeInformation_TypeDefinitionIndex = 1186u;
#pragma pack(push, 1)
class TypeInformation : public ::Il2CppObject {
public:
    ::System::String* fullTypeName; // 0x10
    ::System::String* assemblyString; // 0x18
    ::System::Boolean hasTypeForwardedFrom; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FullTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullTypeName { static constexpr ::std::uintptr_t rva = 0x1E2ECCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullTypeName"; using Fn = Fn_get_FullTypeName; };
    ::System::String* get_FullTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_FULLTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_FULLTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssemblyString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssemblyString { static constexpr ::std::uintptr_t rva = 0x1E2ECCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssemblyString"; using Fn = Fn_get_AssemblyString; };
    ::System::String* get_AssemblyString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_ASSEMBLYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_ASSEMBLYSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTypeForwardedFrom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTypeForwardedFrom { static constexpr ::std::uintptr_t rva = 0x1E2ECD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTypeForwardedFrom"; using Fn = Fn_get_HasTypeForwardedFrom; };
    ::System::Boolean get_HasTypeForwardedFrom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_HASTYPEFORWARDEDFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_TYPEINFORMATION_GET_HASTYPEFORWARDEDFROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeInformation) == 0x28, "TypeInformation size mismatch");
static_assert(offsetof(TypeInformation, fullTypeName) == 0x10, "TypeInformation.fullTypeName offset mismatch");
static_assert(offsetof(TypeInformation, assemblyString) == 0x18, "TypeInformation.assemblyString offset mismatch");
static_assert(offsetof(TypeInformation, hasTypeForwardedFrom) == 0x20, "TypeInformation.hasTypeForwardedFrom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
