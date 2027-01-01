#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/in/InteriorNode.h"

#define SYSTEM_XML_SCHEMA_QMARKNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x2106E410)
#define SYSTEM_XML_SCHEMA_QMARKNODE_CONSTRUCTPOS_OFFSET UNITYSDK_OFFSET(0x21071360)
#define SYSTEM_XML_SCHEMA_QMARKNODE_GET_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x21071410)

namespace System::Xml::Schema {
namespace offsets {
struct QmarkNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2076u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2106E410u;
    static constexpr ::std::uintptr_t kRva_ConstructPos = 0x21071360u;
    static constexpr int kSlot_ConstructPos = 5;
    static constexpr ::std::uintptr_t kRva_get_IsNullable = 0x21071410u;
    static constexpr int kSlot_get_IsNullable = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QmarkNode_TypeDefinitionIndex = 2076u;
#pragma pack(push, 1)
class QmarkNode : public ::System::Xml::Schema::InteriorNode {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2106E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_QMARKNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_QMARKNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConstructPos = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*);
    struct Hook_ConstructPos { static constexpr ::std::uintptr_t rva = 0x21071360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ConstructPos"; using Fn = Fn_ConstructPos; };
    ::System::Void ConstructPos(::System::Xml::Schema::BitSet* a1, ::System::Xml::Schema::BitSet* a2, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_QMARKNODE_CONSTRUCTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_QMARKNODE_CONSTRUCTPOS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ConstructPos(::System::Xml::Schema::BitSet* a1, ::System::Xml::Schema::BitSet* a2, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_get_IsNullable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNullable { static constexpr ::std::uintptr_t rva = 0x21071410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsNullable"; using Fn = Fn_get_IsNullable; };
    ::System::Boolean get_IsNullable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_QMARKNODE_GET_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_QMARKNODE_GET_ISNULLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNullable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QmarkNode) == 0x20, "QmarkNode size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
