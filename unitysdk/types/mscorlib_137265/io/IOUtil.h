#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_FLAGTEST_OFFSET UNITYSDK_OFFSET(0x1E2DB490)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITESTRINGWITHCODE_OFFSET UNITYSDK_OFFSET(0x1E2DB2C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITEWITHCODE_OFFSET UNITYSDK_OFFSET(0x1E2DB4A0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct IOUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FlagTest = 0x1E2DB490u;
    static constexpr ::std::uintptr_t kRva_WriteStringWithCode = 0x1E2DB2C0u;
    static constexpr ::std::uintptr_t kRva_WriteWithCode = 0x1E2DB4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOUtil_TypeDefinitionIndex = 1144u;
#pragma pack(push, 1)
class IOUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FlagTest = ::System::Boolean (*)(::System::Runtime::Serialization::Formatters::Binary::MessageEnum, ::System::Runtime::Serialization::Formatters::Binary::MessageEnum, const ::MethodInfo*);
    struct Hook_FlagTest { static constexpr ::std::uintptr_t rva = 0x1E2DB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlagTest"; using Fn = Fn_FlagTest; };
    static ::System::Boolean FlagTest(::System::Runtime::Serialization::Formatters::Binary::MessageEnum a1, ::System::Runtime::Serialization::Formatters::Binary::MessageEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_FLAGTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::Serialization::Formatters::Binary::MessageEnum, ::System::Runtime::Serialization::Formatters::Binary::MessageEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_FLAGTEST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteStringWithCode = ::System::Void (*)(::System::String*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_WriteStringWithCode { static constexpr ::std::uintptr_t rva = 0x1E2DB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringWithCode"; using Fn = Fn_WriteStringWithCode; };
    static ::System::Void WriteStringWithCode(::System::String* a1, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITESTRINGWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITESTRINGWITHCODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteWithCode = ::System::Void (*)(::System::Type*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_WriteWithCode { static constexpr ::std::uintptr_t rva = 0x1E2DB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteWithCode"; using Fn = Fn_WriteWithCode; };
    static ::System::Void WriteWithCode(::System::Type* a1, ::Il2CppObject* a2, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITEWITHCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_IOUTIL_WRITEWITHCODE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOUtil) == 0x10, "IOUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
