#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D78C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2D78D0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_GETASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E2D78E0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryAssemblyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1145u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_assemblyString = 0x10u;
    static constexpr ::std::size_t kField_assembly = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D78C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2D78D0u;
    static constexpr ::std::uintptr_t kRva_GetAssembly = 0x1E2D78E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryAssemblyInfo_TypeDefinitionIndex = 1145u;
#pragma pack(push, 1)
class BinaryAssemblyInfo : public ::Il2CppObject {
public:
    ::System::String* assemblyString; // 0x10
    ::System::Reflection::Assembly* assembly; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2D78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Reflection::Assembly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAssembly = ::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssembly { static constexpr ::std::uintptr_t rva = 0x1E2D78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssembly"; using Fn = Fn_GetAssembly; };
    ::System::Reflection::Assembly* GetAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_GETASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYASSEMBLYINFO_GETASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryAssemblyInfo) == 0x20, "BinaryAssemblyInfo size mismatch");
static_assert(offsetof(BinaryAssemblyInfo, assemblyString) == 0x10, "BinaryAssemblyInfo.assemblyString offset mismatch");
static_assert(offsetof(BinaryAssemblyInfo, assembly) == 0x18, "BinaryAssemblyInfo.assembly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
