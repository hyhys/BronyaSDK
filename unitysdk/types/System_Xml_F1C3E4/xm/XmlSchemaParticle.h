#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaAnnotated.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSchemaParticle__Occurs.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_CTOR_OFFSET UNITYSDK_OFFSET(0x21091680)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21093F90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_SET_MINOCCURS_OFFSET UNITYSDK_OFFSET(0x210921F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_SET_MAXOCCURS_OFFSET UNITYSDK_OFFSET(0x210923B0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaParticle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2206u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_minOccurs = 0x10u;
    static constexpr ::std::size_t kField_flags = 0x20u;
    static constexpr ::std::size_t kField_maxOccurs = 0x24u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x30EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21091680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21093F90u;
    static constexpr ::std::uintptr_t kRva_set_MinOccurs = 0x210921F0u;
    static constexpr ::std::uintptr_t kRva_set_MaxOccurs = 0x210923B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaParticle_TypeDefinitionIndex = 2206u;
#pragma pack(push, 1)
class XmlSchemaParticle : public ::System::Xml::Schema::XmlSchemaAnnotated {
public:
    using Occurs = ::System::Xml::Schema::XmlSchemaParticle__Occurs;
    using EmptyParticle = ::System::Xml::Schema::XmlSchemaParticle__EmptyParticle;
    ::System::Decimal minOccurs; // 0x10
    ::System::Xml::Schema::XmlSchemaParticle__Occurs flags; // 0x20
    ::System::Decimal maxOccurs; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Schema::XmlSchemaParticle** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Xml::Schema::XmlSchemaParticle**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSchemaParticle_TypeDefinitionIndex, 0x30EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21091680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21093F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_MinOccurs = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_set_MinOccurs { static constexpr ::std::uintptr_t rva = 0x210921F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinOccurs"; using Fn = Fn_set_MinOccurs; };
    ::System::Void set_MinOccurs(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_SET_MINOCCURS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_SET_MINOCCURS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_MaxOccurs = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_set_MaxOccurs { static constexpr ::std::uintptr_t rva = 0x210923B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxOccurs"; using Fn = Fn_set_MaxOccurs; };
    ::System::Void set_MaxOccurs(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_SET_MAXOCCURS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMAPARTICLE_SET_MAXOCCURS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaParticle) == 0x38, "XmlSchemaParticle size mismatch");
static_assert(offsetof(XmlSchemaParticle, minOccurs) == 0x10, "XmlSchemaParticle.minOccurs offset mismatch");
static_assert(offsetof(XmlSchemaParticle, flags) == 0x20, "XmlSchemaParticle.flags offset mismatch");
static_assert(offsetof(XmlSchemaParticle, maxOccurs) == 0x24, "XmlSchemaParticle.maxOccurs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
