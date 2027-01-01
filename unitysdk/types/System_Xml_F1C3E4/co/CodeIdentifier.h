#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_CCTOR_OFFSET UNITYSDK_OFFSET(0x210A1F50)
#define SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_MAKEPASCAL_OFFSET UNITYSDK_OFFSET(0x210A1860)
#define SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_MAKEVALID_OFFSET UNITYSDK_OFFSET(0x210A1A00)
#define SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_ISVALIDSTART_OFFSET UNITYSDK_OFFSET(0x210A1ED0)
#define SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_ISVALID_OFFSET UNITYSDK_OFFSET(0x210A1E40)

namespace System::Xml::Serialization {
namespace offsets {
struct CodeIdentifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_csharp = 0x31870u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210A1F50u;
    static constexpr ::std::uintptr_t kRva_MakePascal = 0x210A1860u;
    static constexpr ::std::uintptr_t kRva_MakeValid = 0x210A1A00u;
    static constexpr ::std::uintptr_t kRva_IsValidStart = 0x210A1ED0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x210A1E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeIdentifier_TypeDefinitionIndex = 1979u;
#pragma pack(push, 1)
class CodeIdentifier : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Microsoft::CSharp::CodeDomProvider** StaticGet_csharp() noexcept {
        return reinterpret_cast<::Microsoft::CSharp::CodeDomProvider**>(::Il2CppClass::GetStaticFieldFromIndex(CodeIdentifier_TypeDefinitionIndex, 0x31870u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210A1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MakePascal = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MakePascal { static constexpr ::std::uintptr_t rva = 0x210A1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakePascal"; using Fn = Fn_MakePascal; };
    static ::System::String* MakePascal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_MAKEPASCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_MAKEPASCAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeValid = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MakeValid { static constexpr ::std::uintptr_t rva = 0x210A1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeValid"; using Fn = Fn_MakeValid; };
    static ::System::String* MakeValid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_MAKEVALID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_MAKEVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValidStart = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsValidStart { static constexpr ::std::uintptr_t rva = 0x210A1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidStart"; using Fn = Fn_IsValidStart; };
    static ::System::Boolean IsValidStart(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_ISVALIDSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_ISVALIDSTART_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x210A1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_CODEIDENTIFIER_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeIdentifier) == 0x10, "CodeIdentifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
