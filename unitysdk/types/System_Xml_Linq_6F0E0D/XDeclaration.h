#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_XDECLARATION_CTOR_OFFSET UNITYSDK_OFFSET(0x21035EC0)
#define SYSTEM_XML_LINQ_XDECLARATION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21035ED0)
#define SYSTEM_XML_LINQ_XDECLARATION_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x21035F50)
#define SYSTEM_XML_LINQ_XDECLARATION_GET_STANDALONE_OFFSET UNITYSDK_OFFSET(0x21035F60)
#define SYSTEM_XML_LINQ_XDECLARATION_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x21035F70)
#define SYSTEM_XML_LINQ_XDECLARATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21035F80)

namespace System::Xml::Linq {
namespace offsets {
struct XDeclaration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3906u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_encoding = 0x10u;
    static constexpr ::std::size_t kField_standalone = 0x18u;
    static constexpr ::std::size_t kField_version = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21035EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21035ED0u;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x21035F50u;
    static constexpr ::std::uintptr_t kRva_get_Standalone = 0x21035F60u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x21035F70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21035F80u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XDeclaration_TypeDefinitionIndex = 3906u;
#pragma pack(push, 1)
class XDeclaration : public ::Il2CppObject {
public:
    ::System::String* encoding; // 0x10
    ::System::String* standalone; // 0x18
    ::System::String* version; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21035EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDECLARATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDECLARATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21035ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Linq::XDeclaration* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDECLARATION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDeclaration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDECLARATION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Encoding = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x21035F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::String* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDECLARATION_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDECLARATION_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Standalone = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Standalone { static constexpr ::std::uintptr_t rva = 0x21035F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Standalone"; using Fn = Fn_get_Standalone; };
    ::System::String* get_Standalone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDECLARATION_GET_STANDALONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDECLARATION_GET_STANDALONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x21035F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::String* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDECLARATION_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDECLARATION_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21035F80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XDECLARATION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XDECLARATION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XDeclaration) == 0x28, "XDeclaration size mismatch");
static_assert(offsetof(XDeclaration, encoding) == 0x10, "XDeclaration.encoding offset mismatch");
static_assert(offsetof(XDeclaration, standalone) == 0x18, "XDeclaration.standalone offset mismatch");
static_assert(offsetof(XDeclaration, version) == 0x20, "XDeclaration.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
