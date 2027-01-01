#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/xo/XObjectWrapper.h"

#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E348A50)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E348D60)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x1E348D80)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET UNITYSDK_OFFSET(0x1E348DA0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET UNITYSDK_OFFSET(0x1E348DC0)
#define NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET UNITYSDK_OFFSET(0x1E348DE0)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct XDocumentTypeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9973u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__documentType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E348A50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E348D60u;
    static constexpr int kSlot_get_Name = 21;
    static constexpr ::std::uintptr_t kRva_get_System = 0x1E348D80u;
    static constexpr int kSlot_get_System = 22;
    static constexpr ::std::uintptr_t kRva_get_Public = 0x1E348DA0u;
    static constexpr int kSlot_get_Public = 23;
    static constexpr ::std::uintptr_t kRva_get_InternalSubset = 0x1E348DC0u;
    static constexpr int kSlot_get_InternalSubset = 24;
    static constexpr ::std::uintptr_t kRva_get_LocalName = 0x1E348DE0u;
    static constexpr int kSlot_get_LocalName = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XDocumentTypeWrapper_TypeDefinitionIndex = 9973u;
#pragma pack(push, 1)
class XDocumentTypeWrapper : public ::Newtonsoft::Json::Converters::XObjectWrapper {
public:
    ::System::Xml::Linq::XDocumentType* _documentType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XDocumentType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E348A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XDocumentType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XDocumentType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E348D60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_System = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_System { static constexpr ::std::uintptr_t rva = 0x1E348D80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_System"; using Fn = Fn_get_System; };
    ::System::String* get_System(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_SYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_System() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Public = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Public { static constexpr ::std::uintptr_t rva = 0x1E348DA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Public"; using Fn = Fn_get_Public; };
    ::System::String* get_Public(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_PUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Public() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_InternalSubset = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalSubset { static constexpr ::std::uintptr_t rva = 0x1E348DC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_InternalSubset"; using Fn = Fn_get_InternalSubset; };
    ::System::String* get_InternalSubset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_INTERNALSUBSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_InternalSubset() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_LocalName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalName { static constexpr ::std::uintptr_t rva = 0x1E348DE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_LocalName"; using Fn = Fn_get_LocalName; };
    ::System::String* get_LocalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_XDOCUMENTTYPEWRAPPER_GET_LOCALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LocalName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XDocumentTypeWrapper) == 0x20, "XDocumentTypeWrapper size mismatch");
static_assert(offsetof(XDocumentTypeWrapper, _documentType) == 0x18, "XDocumentTypeWrapper._documentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters
