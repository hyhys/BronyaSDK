#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_SYNTAXTREENODE_CTOR_OFFSET UNITYSDK_OFFSET(0x21077620)
#define SYSTEM_XML_SCHEMA_SYNTAXTREENODE_GET_ISRANGENODE_OFFSET UNITYSDK_OFFSET(0x21077610)

namespace System::Xml::Schema {
namespace offsets {
struct SyntaxTreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21077620u;
    static constexpr ::std::uintptr_t kRva_get_IsRangeNode = 0x21077610u;
    static constexpr int kSlot_get_IsRangeNode = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SyntaxTreeNode_TypeDefinitionIndex = 2068u;
#pragma pack(push, 1)
class SyntaxTreeNode : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21077620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYNTAXTREENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYNTAXTREENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRangeNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRangeNode { static constexpr ::std::uintptr_t rva = 0x21077610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsRangeNode"; using Fn = Fn_get_IsRangeNode; };
    ::System::Boolean get_IsRangeNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SYNTAXTREENODE_GET_ISRANGENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SYNTAXTREENODE_GET_ISRANGENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRangeNode() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SyntaxTreeNode) == 0x10, "SyntaxTreeNode size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
