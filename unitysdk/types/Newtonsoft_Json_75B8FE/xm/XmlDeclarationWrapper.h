#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xm/XmlNodeWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E34B690)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E34B6B0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x1E34B6D0)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_STANDALONE_OFFSET UNITYSDK_OFFSET(0x1E34B6F0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XmlDeclarationWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9964u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__declaration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E34B690u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E34B6B0u;
    static constexpr int kSlot_get_Version = 15;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x1E34B6D0u;
    static constexpr int kSlot_get_Encoding = 16;
    static constexpr ::std::uintptr_t kRva_get_Standalone = 0x1E34B6F0u;
    static constexpr int kSlot_get_Standalone = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDeclarationWrapper_TypeDefinitionIndex = 9964u;
#pragma pack(push, 1)
class XmlDeclarationWrapper : public ::Newtonsoft::Json::Converters::XmlNodeWrapper {
public:
    ::System::Xml::XmlDeclaration* _declaration; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlDeclaration*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E34B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlDeclaration* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDeclaration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E34B6B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::String* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Encoding = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x1E34B6D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::String* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Encoding() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Standalone = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Standalone { static constexpr ::std::uintptr_t rva = 0x1E34B6F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Standalone"; using Fn = Fn_get_Standalone; };
    ::System::String* get_Standalone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_STANDALONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDECLARATIONWRAPPER_GET_STANDALONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Standalone() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDeclarationWrapper) == 0x30, "XmlDeclarationWrapper size mismatch");
static_assert(offsetof(XmlDeclarationWrapper, _declaration) == 0x28, "XmlDeclarationWrapper._declaration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
