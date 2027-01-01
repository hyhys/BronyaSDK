#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/co/ContentValidator.h"

#define SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x2106F2E0)

namespace System::Xml::Schema {
namespace offsets {
struct RangeContentValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2083u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positionsWithRangeTerminals = 0x18u;
    static constexpr ::std::size_t kField_positions = 0x20u;
    static constexpr ::std::size_t kField_followpos = 0x28u;
    static constexpr ::std::size_t kField_firstpos = 0x30u;
    static constexpr ::std::size_t kField_symbols = 0x38u;
    static constexpr ::std::size_t kField_endMarkerPos = 0x40u;
    static constexpr ::std::size_t kField_minMaxNodesCount = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2106F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RangeContentValidator_TypeDefinitionIndex = 2083u;
#pragma pack(push, 1)
class RangeContentValidator : public ::System::Xml::Schema::ContentValidator {
public:
    ::System::Xml::Schema::BitSet* positionsWithRangeTerminals; // 0x18
    ::System::Xml::Schema::Positions* positions; // 0x20
    ::Il2CppArray<::System::Xml::Schema::BitSet*>* followpos; // 0x28
    ::System::Xml::Schema::BitSet* firstpos; // 0x30
    ::System::Xml::Schema::SymbolsDictionary* symbols; // 0x38
    ::System::Int32 endMarkerPos; // 0x40
    ::System::Int32 minMaxNodesCount; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, ::System::Int32, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, ::System::Xml::Schema::BitSet*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2106F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::BitSet* a1, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a2, ::System::Xml::Schema::SymbolsDictionary* a3, ::System::Xml::Schema::Positions* a4, ::System::Int32 a5, ::System::Xml::Schema::XmlSchemaContentType a6, ::System::Boolean a7, ::System::Xml::Schema::BitSet* a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, ::System::Xml::Schema::SymbolsDictionary*, ::System::Xml::Schema::Positions*, ::System::Int32, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, ::System::Xml::Schema::BitSet*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_RANGECONTENTVALIDATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RangeContentValidator) == 0x48, "RangeContentValidator size mismatch");
static_assert(offsetof(RangeContentValidator, positionsWithRangeTerminals) == 0x18, "RangeContentValidator.positionsWithRangeTerminals offset mismatch");
static_assert(offsetof(RangeContentValidator, positions) == 0x20, "RangeContentValidator.positions offset mismatch");
static_assert(offsetof(RangeContentValidator, followpos) == 0x28, "RangeContentValidator.followpos offset mismatch");
static_assert(offsetof(RangeContentValidator, firstpos) == 0x30, "RangeContentValidator.firstpos offset mismatch");
static_assert(offsetof(RangeContentValidator, symbols) == 0x38, "RangeContentValidator.symbols offset mismatch");
static_assert(offsetof(RangeContentValidator, endMarkerPos) == 0x40, "RangeContentValidator.endMarkerPos offset mismatch");
static_assert(offsetof(RangeContentValidator, minMaxNodesCount) == 0x44, "RangeContentValidator.minMaxNodesCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
