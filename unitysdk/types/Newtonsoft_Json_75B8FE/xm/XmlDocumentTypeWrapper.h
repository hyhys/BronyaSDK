#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xm/XmlNodeWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E34B710)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E34B720)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x1E34B740)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET UNITYSDK_OFFSET(0x1E34B760)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x1E34B780)
#define NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x1E34B7A0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XmlDocumentTypeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9965u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__documentType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E34B710u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E34B720u;
    static constexpr int kSlot_get_Name = 15;
    static constexpr ::std::uintptr_t kRva_get_System = 0x1E34B740u;
    static constexpr int kSlot_get_System = 16;
    static constexpr ::std::uintptr_t kRva_get_Public = 0x1E34B760u;
    static constexpr int kSlot_get_Public = 17;
    static constexpr ::std::uintptr_t kRva_get_InternalSubset = 0x1E34B780u;
    static constexpr int kSlot_get_InternalSubset = 18;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x1E34B7A0u;
    static constexpr int kSlot_get_LocalName = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlDocumentTypeWrapper_TypeDefinitionIndex = 9965u;
#pragma pack(push, 1)
class XmlDocumentTypeWrapper : public ::Newtonsoft::Json::Converters::XmlNodeWrapper {
public:
    ::System::Xml::XmlDocumentType* _documentType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlDocumentType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E34B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlDocumentType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlDocumentType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E34B720u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_System = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_System { static constexpr ::std::uintptr_t rva = 0x1E34B740u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_System"; using Fn = Fn_get_System; };
    ::System::String* get_System(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_System() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Public = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Public { static constexpr ::std::uintptr_t rva = 0x1E34B760u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Public"; using Fn = Fn_get_Public; };
    ::System::String* get_Public(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Public() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_InternalSubset = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalSubset { static constexpr ::std::uintptr_t rva = 0x1E34B780u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_InternalSubset"; using Fn = Fn_get_InternalSubset; };
    ::System::String* get_InternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InternalSubset() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x1E34B7A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XMLDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlDocumentTypeWrapper) == 0x30, "XmlDocumentTypeWrapper size mismatch");
static_assert(offsetof(XmlDocumentTypeWrapper, _documentType) == 0x28, "XmlDocumentTypeWrapper._documentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
