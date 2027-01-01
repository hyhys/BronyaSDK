#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/co/ContentValidator.h"

#define SYSTEM_XML_SCHEMA_DFACONTENTVALIDATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21069460)

namespace System::Xml::Schema {
namespace offsets {
struct DfaContentValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2081u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transitionTable = 0x18u;
    static constexpr ::std::size_t kField_symbols = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21069460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DfaContentValidator_TypeDefinitionIndex = 2081u;
#pragma pack(push, 1)
class DfaContentValidator : public ::System::Xml::Schema::ContentValidator {
public:
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* transitionTable; // 0x18
    ::System::Xml::Schema::SymbolsDictionary* symbols; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21069460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::Il2CppArray<::System::Int32>*>* a1, ::System::Xml::Schema::SymbolsDictionary* a2, ::System::Xml::Schema::XmlSchemaContentType a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DFACONTENTVALIDATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppArray<::System::Int32>*>*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DFACONTENTVALIDATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DfaContentValidator) == 0x28, "DfaContentValidator size mismatch");
static_assert(offsetof(DfaContentValidator, transitionTable) == 0x18, "DfaContentValidator.transitionTable offset mismatch");
static_assert(offsetof(DfaContentValidator, symbols) == 0x20, "DfaContentValidator.symbols offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
