#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/da/Datatype_anySimpleType.h"

#define SYSTEM_XML_SCHEMA_DATATYPE_UNION_CCTOR_OFFSET UNITYSDK_OFFSET(0x21066BA0)
#define SYSTEM_XML_SCHEMA_DATATYPE_UNION_HASATOMICMEMBERS_OFFSET UNITYSDK_OFFSET(0x2105D1B0)

namespace System::Xml::Schema {
namespace offsets {
struct Datatype_union_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2092u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_types = 0x38u;
    static constexpr ::std::uint32_t kStatic_atomicValueType = 0x2EE70u;
    static constexpr ::std::uint32_t kStatic_listValueType = 0x2EE78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21066BA0u;
    static constexpr ::std::uintptr_t kRva_HasAtomicMembers = 0x2105D1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Datatype_union_TypeDefinitionIndex = 2092u;
#pragma pack(push, 1)
class Datatype_union : public ::System::Xml::Schema::Datatype_anySimpleType {
public:
    ::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>* types; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_atomicValueType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Datatype_union_TypeDefinitionIndex, 0x2EE70u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_listValueType() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(Datatype_union_TypeDefinitionIndex, 0x2EE78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21066BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_UNION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_UNION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasAtomicMembers = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAtomicMembers { static constexpr ::std::uintptr_t rva = 0x2105D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAtomicMembers"; using Fn = Fn_HasAtomicMembers; };
    ::System::Boolean HasAtomicMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_DATATYPE_UNION_HASATOMICMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_DATATYPE_UNION_HASATOMICMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Datatype_union) == 0x40, "Datatype_union size mismatch");
static_assert(offsetof(Datatype_union, types) == 0x38, "Datatype_union.types offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
