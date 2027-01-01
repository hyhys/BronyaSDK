#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/XNode.h"

#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21032F00)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2103AD60)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_DATA_OFFSET UNITYSDK_OFFSET(0x2103ADD0)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x2103ADE0)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x2103ADF0)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x2103AE00)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CLONENODE_OFFSET UNITYSDK_OFFSET(0x2103AEF0)
#define SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_VALIDATENAME_OFFSET UNITYSDK_OFFSET(0x2103AC20)

namespace System::Xml::Linq {
namespace offsets {
struct XProcessingInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3905u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x28u;
    static constexpr ::std::size_t kField_target = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21032F00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2103AD60u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x2103ADD0u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x2103ADE0u;
    static constexpr int kSlot_get_NodeType = 7;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x2103ADF0u;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2103AE00u;
    static constexpr int kSlot_WriteTo = 8;
    static constexpr ::std::uintptr_t kRva_CloneNode = 0x2103AEF0u;
    static constexpr int kSlot_CloneNode = 10;
    static constexpr ::std::uintptr_t kRva_ValidateName = 0x2103AC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XProcessingInstruction_TypeDefinitionIndex = 3905u;
#pragma pack(push, 1)
class XProcessingInstruction : public ::System::Xml::Linq::XNode {
public:
    ::System::String* data; // 0x28
    ::System::String* target; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21032F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Linq::XProcessingInstruction*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2103AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Linq::XProcessingInstruction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XProcessingInstruction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Data = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x2103ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::System::String* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x2103ADE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Target = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x2103ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::System::String* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2103AE00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::System::Xml::XmlWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CloneNode = ::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneNode { static constexpr ::std::uintptr_t rva = 0x2103AEF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneNode"; using Fn = Fn_CloneNode; };
    ::System::Xml::Linq::XNode* CloneNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CLONENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_CLONENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Linq::XNode* CallVirtual_CloneNode() {
        return ::unitysdk::invoke_virtual<::System::Xml::Linq::XNode*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ValidateName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ValidateName { static constexpr ::std::uintptr_t rva = 0x2103AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateName"; using Fn = Fn_ValidateName; };
    static ::System::Void ValidateName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_VALIDATENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XPROCESSINGINSTRUCTION_VALIDATENAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XProcessingInstruction) == 0x38, "XProcessingInstruction size mismatch");
static_assert(offsetof(XProcessingInstruction, data) == 0x28, "XProcessingInstruction.data offset mismatch");
static_assert(offsetof(XProcessingInstruction, target) == 0x30, "XProcessingInstruction.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
