#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/XObject.h"

#define SYSTEM_XML_LINQ_XNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x2102F400)
#define SYSTEM_XML_LINQ_XNODE_REMOVE_OFFSET UNITYSDK_OFFSET(0x2103A100)
#define SYSTEM_XML_LINQ_XNODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2103A180)
#define SYSTEM_XML_LINQ_XNODE_APPENDTEXT_OFFSET UNITYSDK_OFFSET(0x2103A760)
#define SYSTEM_XML_LINQ_XNODE_GETXMLSTRING_OFFSET UNITYSDK_OFFSET(0x2103A2A0)

namespace System::Xml::Linq {
namespace offsets {
struct XNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3890u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102F400u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x2103A100u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2103A180u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_AppendText = 0x2103A760u;
    static constexpr int kSlot_AppendText = 9;
    static constexpr ::std::uintptr_t kRva_GetXmlString = 0x2103A2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XNode_TypeDefinitionIndex = 3890u;
#pragma pack(push, 1)
class XNode : public ::System::Xml::Linq::XObject {
public:
    ::System::Xml::Linq::XNode* next; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x2103A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNODE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNODE_REMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2103A180u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_AppendText = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_AppendText { static constexpr ::std::uintptr_t rva = 0x2103A760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AppendText"; using Fn = Fn_AppendText; };
    ::System::Void AppendText(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNODE_APPENDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNODE_APPENDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AppendText(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetXmlString = ::System::String* (*)(void*, ::System::Xml::Linq::SaveOptions, const ::MethodInfo*);
    struct Hook_GetXmlString { static constexpr ::std::uintptr_t rva = 0x2103A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlString"; using Fn = Fn_GetXmlString; };
    ::System::String* GetXmlString(::System::Xml::Linq::SaveOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNODE_GETXMLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Linq::SaveOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNODE_GETXMLSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XNode) == 0x28, "XNode size mismatch");
static_assert(offsetof(XNode, next) == 0x20, "XNode.next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
