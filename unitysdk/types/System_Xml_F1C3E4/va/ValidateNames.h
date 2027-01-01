#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_VALIDATENAMES_CCTOR_OFFSET UNITYSDK_OFFSET(0x210EA620)
#define SYSTEM_XML_VALIDATENAMES_PARSENMTOKEN_OFFSET UNITYSDK_OFFSET(0x210E96C0)
#define SYSTEM_XML_VALIDATENAMES_PARSENMTOKENNONAMESPACES_OFFSET UNITYSDK_OFFSET(0x210E9820)
#define SYSTEM_XML_VALIDATENAMES_PARSENAMENONAMESPACES_OFFSET UNITYSDK_OFFSET(0x210E9990)
#define SYSTEM_XML_VALIDATENAMES_ISNAMENONAMESPACES_OFFSET UNITYSDK_OFFSET(0x210E9BB0)
#define SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET UNITYSDK_OFFSET(0x210E9C30)
#define SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET_2 UNITYSDK_OFFSET(0x210E9DD0)
#define SYSTEM_XML_VALIDATENAMES_PARSEQNAME_OFFSET UNITYSDK_OFFSET(0x210E9E30)
#define SYSTEM_XML_VALIDATENAMES_PARSEQNAMETHROW_OFFSET UNITYSDK_OFFSET(0x210E9F40)
#define SYSTEM_XML_VALIDATENAMES_THROWINVALIDNAME_OFFSET UNITYSDK_OFFSET(0x210EA090)
#define SYSTEM_XML_VALIDATENAMES_GETINVALIDNAMEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x210EA340)

namespace System::Xml {
namespace offsets {
struct ValidateNames_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1938u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_xmlCharType = 0x33D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210EA620u;
    static constexpr ::std::uintptr_t kRva_ParseNmtoken = 0x210E96C0u;
    static constexpr ::std::uintptr_t kRva_ParseNmtokenNoNamespaces = 0x210E9820u;
    static constexpr ::std::uintptr_t kRva_ParseNameNoNamespaces = 0x210E9990u;
    static constexpr ::std::uintptr_t kRva_IsNameNoNamespaces = 0x210E9BB0u;
    static constexpr ::std::uintptr_t kRva_ParseNCName = 0x210E9C30u;
    static constexpr ::std::uintptr_t kRva_ParseNCName_2 = 0x210E9DD0u;
    static constexpr ::std::uintptr_t kRva_ParseQName = 0x210E9E30u;
    static constexpr ::std::uintptr_t kRva_ParseQNameThrow = 0x210E9F40u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidName = 0x210EA090u;
    static constexpr ::std::uintptr_t kRva_GetInvalidNameException = 0x210EA340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValidateNames_TypeDefinitionIndex = 1938u;
#pragma pack(push, 1)
class ValidateNames : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::XmlCharType* StaticGet_xmlCharType() noexcept {
        return reinterpret_cast<::System::Xml::XmlCharType*>(::Il2CppClass::GetStaticFieldFromIndex(ValidateNames_TypeDefinitionIndex, 0x33D60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210EA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ParseNmtoken = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseNmtoken { static constexpr ::std::uintptr_t rva = 0x210E96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNmtoken"; using Fn = Fn_ParseNmtoken; };
    static ::System::Int32 ParseNmtoken(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_PARSENMTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_PARSENMTOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseNmtokenNoNamespaces = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseNmtokenNoNamespaces { static constexpr ::std::uintptr_t rva = 0x210E9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNmtokenNoNamespaces"; using Fn = Fn_ParseNmtokenNoNamespaces; };
    static ::System::Int32 ParseNmtokenNoNamespaces(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_PARSENMTOKENNONAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_PARSENMTOKENNONAMESPACES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseNameNoNamespaces = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseNameNoNamespaces { static constexpr ::std::uintptr_t rva = 0x210E9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNameNoNamespaces"; using Fn = Fn_ParseNameNoNamespaces; };
    static ::System::Int32 ParseNameNoNamespaces(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_PARSENAMENONAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_PARSENAMENONAMESPACES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNameNoNamespaces = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsNameNoNamespaces { static constexpr ::std::uintptr_t rva = 0x210E9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNameNoNamespaces"; using Fn = Fn_IsNameNoNamespaces; };
    static ::System::Boolean IsNameNoNamespaces(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_ISNAMENONAMESPACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_ISNAMENONAMESPACES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseNCName = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseNCName { static constexpr ::std::uintptr_t rva = 0x210E9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNCName"; using Fn = Fn_ParseNCName; };
    static ::System::Int32 ParseNCName(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseNCName_2 = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseNCName_2 { static constexpr ::std::uintptr_t rva = 0x210E9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNCName"; using Fn = Fn_ParseNCName_2; };
    static ::System::Int32 ParseNCName_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseQName = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseQName { static constexpr ::std::uintptr_t rva = 0x210E9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQName"; using Fn = Fn_ParseQName; };
    static ::System::Int32 ParseQName(::System::String* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_PARSEQNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_PARSEQNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseQNameThrow = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_ParseQNameThrow { static constexpr ::std::uintptr_t rva = 0x210E9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQNameThrow"; using Fn = Fn_ParseQNameThrow; };
    static ::System::Void ParseQNameThrow(::System::String* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_PARSEQNAMETHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_PARSEQNAMETHROW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowInvalidName = ::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowInvalidName { static constexpr ::std::uintptr_t rva = 0x210EA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidName"; using Fn = Fn_ThrowInvalidName; };
    static ::System::Void ThrowInvalidName(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_THROWINVALIDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_THROWINVALIDNAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInvalidNameException = ::System::Exception* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInvalidNameException { static constexpr ::std::uintptr_t rva = 0x210EA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvalidNameException"; using Fn = Fn_GetInvalidNameException; };
    static ::System::Exception* GetInvalidNameException(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_VALIDATENAMES_GETINVALIDNAMEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_VALIDATENAMES_GETINVALIDNAMEEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValidateNames) == 0x10, "ValidateNames size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
