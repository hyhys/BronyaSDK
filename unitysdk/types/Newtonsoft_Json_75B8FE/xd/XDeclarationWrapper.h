#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xo/XObjectWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E348C90)
#define NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x1E348C70)
#define NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_SET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x1E348C80)
#define NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x1E348CF0)
#define NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E348D00)
#define NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1E348D20)
#define NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_STANDALONE_OFFSET UNITYSDK_OFFSET(0x1E348D40)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XDeclarationWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Declaration_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E348C90u;
    static constexpr ::std::uintptr_t kRva_get_Declaration = 0x1E348C70u;
    static constexpr ::std::uintptr_t kRva_set_Declaration = 0x1E348C80u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x1E348CF0u;
    static constexpr int kSlot_get_NodeType = 13;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E348D00u;
    static constexpr int kSlot_get_Version = 21;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x1E348D20u;
    static constexpr int kSlot_get_Encoding = 22;
    static constexpr ::std::uintptr_t kRva_get_Standalone = 0x1E348D40u;
    static constexpr int kSlot_get_Standalone = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XDeclarationWrapper_TypeDefinitionIndex = 9972u;
#pragma pack(push, 1)
class XDeclarationWrapper : public ::Newtonsoft::Json::Converters::XObjectWrapper {
public:
    ::System::Xml::Linq::XDeclaration* m_Declaration_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E348C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XDeclaration* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Declaration = ::System::Xml::Linq::XDeclaration* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Declaration { static constexpr ::std::uintptr_t rva = 0x1E348C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Declaration"; using Fn = Fn_get_Declaration; };
    ::System::Xml::Linq::XDeclaration* get_Declaration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_DECLARATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XDeclaration* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_DECLARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Declaration = ::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*);
    struct Hook_set_Declaration { static constexpr ::std::uintptr_t rva = 0x1E348C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Declaration"; using Fn = Fn_set_Declaration; };
    ::System::Void set_Declaration(::System::Xml::Linq::XDeclaration* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_SET_DECLARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_SET_DECLARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeType = ::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x1E348CF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Xml::XmlNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::XmlNodeType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Xml::XmlNodeType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E348D00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::String* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_Encoding = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x1E348D20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::String* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Encoding() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Standalone = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Standalone { static constexpr ::std::uintptr_t rva = 0x1E348D40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Standalone"; using Fn = Fn_get_Standalone; };
    ::System::String* get_Standalone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_STANDALONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDECLARATIONWRAPPER_GET_STANDALONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Standalone() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XDeclarationWrapper) == 0x20, "XDeclarationWrapper size mismatch");
static_assert(offsetof(XDeclarationWrapper, m_Declaration_k_u_BackingField) == 0x18, "XDeclarationWrapper.m_Declaration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
