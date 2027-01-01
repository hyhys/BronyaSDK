#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2D1960)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E2D03E0)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHNS_OFFSET UNITYSDK_OFFSET(0x1E2D0420)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHNSANDASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E2D0460)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_CODEXMLNAMESPACEFORCLRTYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E2C0820)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETNAMEKEY_OFFSET UNITYSDK_OFFSET(0x1E2D0530)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E2D0550)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLELEMENTFORINTEROPTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D0930)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLNAMESPACEFORMETHODCALL_OFFSET UNITYSDK_OFFSET(0x1E2C0110)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLNAMESPACEFORMETHODRESPONSE_OFFSET UNITYSDK_OFFSET(0x1E2BFFC0)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLTYPEFORINTEROPTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D09E0)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_PRELOAD_OFFSET UNITYSDK_OFFSET(0x1E2D0A90)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_PRELOAD_OFFSET_2 UNITYSDK_OFFSET(0x1E2D0BB0)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_REGISTERINTEROPXMLELEMENT_OFFSET UNITYSDK_OFFSET(0x1E2D16D0)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_REGISTERINTEROPXMLTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D1450)
#define SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_ENCODENS_OFFSET UNITYSDK_OFFSET(0x1E2D04A0)

namespace System::Runtime::Remoting {
namespace offsets {
struct SoapServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__xmlElements = 0x1DEC0u;
    static constexpr ::std::uint32_t kStatic__soapActions = 0x1DEC8u;
    static constexpr ::std::uint32_t kStatic__soapActionsMethods = 0x1DED0u;
    static constexpr ::std::uint32_t kStatic__xmlTypes = 0x1DED8u;
    static constexpr ::std::uint32_t kStatic__typeInfos = 0x1DEE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2D1960u;
    static constexpr ::std::uintptr_t kRva_get_XmlNsForClrTypeWithAssembly = 0x1E2D03E0u;
    static constexpr ::std::uintptr_t kRva_get_XmlNsForClrTypeWithNs = 0x1E2D0420u;
    static constexpr ::std::uintptr_t kRva_get_XmlNsForClrTypeWithNsAndAssembly = 0x1E2D0460u;
    static constexpr ::std::uintptr_t kRva_CodeXmlNamespaceForClrTypeNamespace = 0x1E2C0820u;
    static constexpr ::std::uintptr_t kRva_GetNameKey = 0x1E2D0530u;
    static constexpr ::std::uintptr_t kRva_GetAssemblyName = 0x1E2D0550u;
    static constexpr ::std::uintptr_t kRva_GetXmlElementForInteropType = 0x1E2D0930u;
    static constexpr ::std::uintptr_t kRva_GetXmlNamespaceForMethodCall = 0x1E2C0110u;
    static constexpr ::std::uintptr_t kRva_GetXmlNamespaceForMethodResponse = 0x1E2BFFC0u;
    static constexpr ::std::uintptr_t kRva_GetXmlTypeForInteropType = 0x1E2D09E0u;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0x1E2D0A90u;
    static constexpr ::std::uintptr_t kRva_PreLoad_2 = 0x1E2D0BB0u;
    static constexpr ::std::uintptr_t kRva_RegisterInteropXmlElement = 0x1E2D16D0u;
    static constexpr ::std::uintptr_t kRva_RegisterInteropXmlType = 0x1E2D1450u;
    static constexpr ::std::uintptr_t kRva_EncodeNs = 0x1E2D04A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoapServices_TypeDefinitionIndex = 1225u;
#pragma pack(push, 1)
class SoapServices : public ::Il2CppObject {
public:
    using TypeInfo = ::System::Runtime::Remoting::SoapServices__TypeInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__xmlElements() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(SoapServices_TypeDefinitionIndex, 0x1DEC0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__soapActions() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(SoapServices_TypeDefinitionIndex, 0x1DEC8u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__soapActionsMethods() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(SoapServices_TypeDefinitionIndex, 0x1DED0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__xmlTypes() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(SoapServices_TypeDefinitionIndex, 0x1DED8u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet__typeInfos() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(SoapServices_TypeDefinitionIndex, 0x1DEE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2D1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_XmlNsForClrTypeWithAssembly = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_XmlNsForClrTypeWithAssembly { static constexpr ::std::uintptr_t rva = 0x1E2D03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlNsForClrTypeWithAssembly"; using Fn = Fn_get_XmlNsForClrTypeWithAssembly; };
    static ::System::String* get_XmlNsForClrTypeWithAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHASSEMBLY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_XmlNsForClrTypeWithNs = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_XmlNsForClrTypeWithNs { static constexpr ::std::uintptr_t rva = 0x1E2D0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlNsForClrTypeWithNs"; using Fn = Fn_get_XmlNsForClrTypeWithNs; };
    static ::System::String* get_XmlNsForClrTypeWithNs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHNS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_XmlNsForClrTypeWithNsAndAssembly = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_XmlNsForClrTypeWithNsAndAssembly { static constexpr ::std::uintptr_t rva = 0x1E2D0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlNsForClrTypeWithNsAndAssembly"; using Fn = Fn_get_XmlNsForClrTypeWithNsAndAssembly; };
    static ::System::String* get_XmlNsForClrTypeWithNsAndAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHNSANDASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GET_XMLNSFORCLRTYPEWITHNSANDASSEMBLY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CodeXmlNamespaceForClrTypeNamespace = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CodeXmlNamespaceForClrTypeNamespace { static constexpr ::std::uintptr_t rva = 0x1E2C0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CodeXmlNamespaceForClrTypeNamespace"; using Fn = Fn_CodeXmlNamespaceForClrTypeNamespace; };
    static ::System::String* CodeXmlNamespaceForClrTypeNamespace(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_CODEXMLNAMESPACEFORCLRTYPENAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_CODEXMLNAMESPACEFORCLRTYPENAMESPACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNameKey = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetNameKey { static constexpr ::std::uintptr_t rva = 0x1E2D0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameKey"; using Fn = Fn_GetNameKey; };
    static ::System::String* GetNameKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETNAMEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETNAMEKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAssemblyName = ::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_GetAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E2D0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyName"; using Fn = Fn_GetAssemblyName; };
    static ::System::String* GetAssemblyName(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETASSEMBLYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetXmlElementForInteropType = ::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetXmlElementForInteropType { static constexpr ::std::uintptr_t rva = 0x1E2D0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlElementForInteropType"; using Fn = Fn_GetXmlElementForInteropType; };
    static ::System::Boolean GetXmlElementForInteropType(::System::Type* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLELEMENTFORINTEROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLELEMENTFORINTEROPTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetXmlNamespaceForMethodCall = ::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_GetXmlNamespaceForMethodCall { static constexpr ::std::uintptr_t rva = 0x1E2C0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlNamespaceForMethodCall"; using Fn = Fn_GetXmlNamespaceForMethodCall; };
    static ::System::String* GetXmlNamespaceForMethodCall(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLNAMESPACEFORMETHODCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLNAMESPACEFORMETHODCALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetXmlNamespaceForMethodResponse = ::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_GetXmlNamespaceForMethodResponse { static constexpr ::std::uintptr_t rva = 0x1E2BFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlNamespaceForMethodResponse"; using Fn = Fn_GetXmlNamespaceForMethodResponse; };
    static ::System::String* GetXmlNamespaceForMethodResponse(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLNAMESPACEFORMETHODRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLNAMESPACEFORMETHODRESPONSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetXmlTypeForInteropType = ::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetXmlTypeForInteropType { static constexpr ::std::uintptr_t rva = 0x1E2D09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetXmlTypeForInteropType"; using Fn = Fn_GetXmlTypeForInteropType; };
    static ::System::Boolean GetXmlTypeForInteropType(::System::Type* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLTYPEFORINTEROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_GETXMLTYPEFORINTEROPTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PreLoad = ::System::Void (*)(::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0x1E2D0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    static ::System::Void PreLoad(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_PRELOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PreLoad_2 = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_PreLoad_2 { static constexpr ::std::uintptr_t rva = 0x1E2D0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad_2; };
    static ::System::Void PreLoad_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_PRELOAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_PRELOAD_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterInteropXmlElement = ::System::Void (*)(::System::String*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_RegisterInteropXmlElement { static constexpr ::std::uintptr_t rva = 0x1E2D16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInteropXmlElement"; using Fn = Fn_RegisterInteropXmlElement; };
    static ::System::Void RegisterInteropXmlElement(::System::String* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_REGISTERINTEROPXMLELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_REGISTERINTEROPXMLELEMENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterInteropXmlType = ::System::Void (*)(::System::String*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_RegisterInteropXmlType { static constexpr ::std::uintptr_t rva = 0x1E2D1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInteropXmlType"; using Fn = Fn_RegisterInteropXmlType; };
    static ::System::Void RegisterInteropXmlType(::System::String* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_REGISTERINTEROPXMLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_REGISTERINTEROPXMLTYPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EncodeNs = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EncodeNs { static constexpr ::std::uintptr_t rva = 0x1E2D04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeNs"; using Fn = Fn_EncodeNs; };
    static ::System::String* EncodeNs(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_ENCODENS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SOAPSERVICES_ENCODENS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoapServices) == 0x10, "SoapServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
