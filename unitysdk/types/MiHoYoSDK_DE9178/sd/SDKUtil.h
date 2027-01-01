#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MIHOYO_SDK_SDKUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFAEBD0)
#define MIHOYO_SDK_SDKUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFAEBE0)
#define MIHOYO_SDK_SDKUTIL_SHA1_OFFSET UNITYSDK_OFFSET(0x1DFAAAC0)
#define MIHOYO_SDK_SDKUTIL_HMACSHA1_OFFSET UNITYSDK_OFFSET(0x1DF95C80)
#define MIHOYO_SDK_SDKUTIL_HMACSHA256_OFFSET UNITYSDK_OFFSET(0x1DFAAC10)
#define MIHOYO_SDK_SDKUTIL_RSAENCRYPT_OFFSET UNITYSDK_OFFSET(0x1DFA11D0)
#define MIHOYO_SDK_SDKUTIL_RSADECRYPT_OFFSET UNITYSDK_OFFSET(0x1DFAAE30)
#define MIHOYO_SDK_SDKUTIL_STRINGTOBYTES_OFFSET UNITYSDK_OFFSET(0x1DFAB760)
#define MIHOYO_SDK_SDKUTIL_SPECIALCODE_OFFSET UNITYSDK_OFFSET(0x1DFAB890)
#define MIHOYO_SDK_SDKUTIL_SIGNMDKBODY_OFFSET UNITYSDK_OFFSET(0x1DF98840)
#define MIHOYO_SDK_SDKUTIL_SIGNCOMBOBODY_OFFSET UNITYSDK_OFFSET(0x1DF9C8F0)
#define MIHOYO_SDK_SDKUTIL_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x1DFAB8F0)
#define MIHOYO_SDK_SDKUTIL_GETQUERYSTRING_OFFSET UNITYSDK_OFFSET(0x1DFAB970)
#define MIHOYO_SDK_SDKUTIL_GETQUERY_OFFSET UNITYSDK_OFFSET(0x1DFACE50)
#define MIHOYO_SDK_SDKUTIL_GETQUERYURL_OFFSET UNITYSDK_OFFSET(0x1DF89270)
#define MIHOYO_SDK_SDKUTIL_PARSEQUERYITEMS_OFFSET UNITYSDK_OFFSET(0x1DFAD080)
#define MIHOYO_SDK_SDKUTIL_BUILDQUERYSTRING_OFFSET UNITYSDK_OFFSET(0x1DFAD3B0)
#define MIHOYO_SDK_SDKUTIL_ESCAPEURL_OFFSET UNITYSDK_OFFSET(0x1DFACE30)
#define MIHOYO_SDK_SDKUTIL_UNESCAPEURL_OFFSET UNITYSDK_OFFSET(0x1DFAD060)
#define MIHOYO_SDK_SDKUTIL_STRINGTOBASE64_OFFSET UNITYSDK_OFFSET(0x1DFAD6E0)
#define MIHOYO_SDK_SDKUTIL_MD5SUM_OFFSET UNITYSDK_OFFSET(0x1DF95A40)
#define MIHOYO_SDK_SDKUTIL_ENCODESTRING_OFFSET UNITYSDK_OFFSET(0x1DFAD860)
#define MIHOYO_SDK_SDKUTIL_DECODESTRING_OFFSET UNITYSDK_OFFSET(0x1DFADCE0)
#define MIHOYO_SDK_SDKUTIL_GETENCODEVALUE_OFFSET UNITYSDK_OFFSET(0x1DFADC80)
#define MIHOYO_SDK_SDKUTIL_GETMACADDRESS_OFFSET UNITYSDK_OFFSET(0x1DFAE100)
#define MIHOYO_SDK_SDKUTIL_AESENCRYPT_OFFSET UNITYSDK_OFFSET(0x1DFAE3B0)
#define MIHOYO_SDK_SDKUTIL_AESDECRYPT_OFFSET UNITYSDK_OFFSET(0x1DFAE720)
#define MIHOYO_SDK_SDKUTIL_GETCONTENTMD5_OFFSET UNITYSDK_OFFSET(0x1DFAEA80)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8232u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Keys = 0x114A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFAEBD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFAEBE0u;
    static constexpr ::std::uintptr_t kRva_SHA1 = 0x1DFAAAC0u;
    static constexpr ::std::uintptr_t kRva_HMACSHA1 = 0x1DF95C80u;
    static constexpr ::std::uintptr_t kRva_HMACSHA256 = 0x1DFAAC10u;
    static constexpr ::std::uintptr_t kRva_RSAEncrypt = 0x1DFA11D0u;
    static constexpr ::std::uintptr_t kRva_RSADecrypt = 0x1DFAAE30u;
    static constexpr ::std::uintptr_t kRva_StringToBytes = 0x1DFAB760u;
    static constexpr ::std::uintptr_t kRva_SpecialCode = 0x1DFAB890u;
    static constexpr ::std::uintptr_t kRva_SignMdkBody = 0x1DF98840u;
    static constexpr ::std::uintptr_t kRva_SignComboBody = 0x1DF9C8F0u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x1DFAB8F0u;
    static constexpr ::std::uintptr_t kRva_GetQueryString = 0x1DFAB970u;
    static constexpr ::std::uintptr_t kRva_GetQuery = 0x1DFACE50u;
    static constexpr ::std::uintptr_t kRva_GetQueryUrl = 0x1DF89270u;
    static constexpr ::std::uintptr_t kRva_ParseQueryItems = 0x1DFAD080u;
    static constexpr ::std::uintptr_t kRva_BuildQueryString = 0x1DFAD3B0u;
    static constexpr ::std::uintptr_t kRva_EscapeURL = 0x1DFACE30u;
    static constexpr ::std::uintptr_t kRva_UnEscapeURL = 0x1DFAD060u;
    static constexpr ::std::uintptr_t kRva_StringToBase64 = 0x1DFAD6E0u;
    static constexpr ::std::uintptr_t kRva_Md5Sum = 0x1DF95A40u;
    static constexpr ::std::uintptr_t kRva_EncodeString = 0x1DFAD860u;
    static constexpr ::std::uintptr_t kRva_DecodeString = 0x1DFADCE0u;
    static constexpr ::std::uintptr_t kRva_GetEncodeValue = 0x1DFADC80u;
    static constexpr ::std::uintptr_t kRva_GetMacAddress = 0x1DFAE100u;
    static constexpr ::std::uintptr_t kRva_AesEncrypt = 0x1DFAE3B0u;
    static constexpr ::std::uintptr_t kRva_AesDecrypt = 0x1DFAE720u;
    static constexpr ::std::uintptr_t kRva_GetContentMD5 = 0x1DFAEA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUtil_TypeDefinitionIndex = 8232u;
#pragma pack(push, 1)
class SDKUtil : public ::Il2CppObject {
public:
    using QueryItem = ::MiHoYo::SDK::SDKUtil__QueryItem;
    using u_u_c = ::MiHoYo::SDK::SDKUtil__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_Keys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUtil_TypeDefinitionIndex, 0x114A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFAEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFAEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SHA1 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SHA1 { static constexpr ::std::uintptr_t rva = 0x1DFAAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHA1"; using Fn = Fn_SHA1; };
    static ::System::String* SHA1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_SHA1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_SHA1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMACSHA1 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HMACSHA1 { static constexpr ::std::uintptr_t rva = 0x1DF95C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMACSHA1"; using Fn = Fn_HMACSHA1; };
    static ::System::String* HMACSHA1(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_HMACSHA1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_HMACSHA1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HMACSHA256 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HMACSHA256 { static constexpr ::std::uintptr_t rva = 0x1DFAAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMACSHA256"; using Fn = Fn_HMACSHA256; };
    static ::System::String* HMACSHA256(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_HMACSHA256_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_HMACSHA256_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RSAEncrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RSAEncrypt { static constexpr ::std::uintptr_t rva = 0x1DFA11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSAEncrypt"; using Fn = Fn_RSAEncrypt; };
    static ::System::String* RSAEncrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_RSAENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_RSAENCRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RSADecrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RSADecrypt { static constexpr ::std::uintptr_t rva = 0x1DFAAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSADecrypt"; using Fn = Fn_RSADecrypt; };
    static ::System::String* RSADecrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_RSADECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_RSADECRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StringToBytes = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToBytes { static constexpr ::std::uintptr_t rva = 0x1DFAB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToBytes"; using Fn = Fn_StringToBytes; };
    static ::Il2CppArray<::System::Byte>* StringToBytes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_STRINGTOBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_STRINGTOBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SpecialCode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SpecialCode { static constexpr ::std::uintptr_t rva = 0x1DFAB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpecialCode"; using Fn = Fn_SpecialCode; };
    static ::System::String* SpecialCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_SPECIALCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_SPECIALCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SignMdkBody = ::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SignMdkBody { static constexpr ::std::uintptr_t rva = 0x1DF98840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignMdkBody"; using Fn = Fn_SignMdkBody; };
    static ::System::String* SignMdkBody(::MiHoYo::SDK::JSONObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_SIGNMDKBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_SIGNMDKBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SignComboBody = ::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SignComboBody { static constexpr ::std::uintptr_t rva = 0x1DF9C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignComboBody"; using Fn = Fn_SignComboBody; };
    static ::System::String* SignComboBody(::MiHoYo::SDK::JSONObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_SIGNCOMBOBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_SIGNCOMBOBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x1DFAB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    static ::UnityEngine::Color GetColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_GETCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQueryString = ::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetQueryString { static constexpr ::std::uintptr_t rva = 0x1DFAB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueryString"; using Fn = Fn_GetQueryString; };
    static ::System::String* GetQueryString(::MiHoYo::SDK::JSONObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_GETQUERYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_GETQUERYSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetQuery = ::MiHoYo::SDK::JSONObject* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetQuery { static constexpr ::std::uintptr_t rva = 0x1DFACE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuery"; using Fn = Fn_GetQuery; };
    static ::MiHoYo::SDK::JSONObject* GetQuery(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_GETQUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_GETQUERY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetQueryUrl = ::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_GetQueryUrl { static constexpr ::std::uintptr_t rva = 0x1DF89270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueryUrl"; using Fn = Fn_GetQueryUrl; };
    static ::System::String* GetQueryUrl(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_GETQUERYURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_GETQUERYURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseQueryItems = ::Il2CppList<::MiHoYo::SDK::SDKUtil__QueryItem>* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseQueryItems { static constexpr ::std::uintptr_t rva = 0x1DFAD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQueryItems"; using Fn = Fn_ParseQueryItems; };
    static ::Il2CppList<::MiHoYo::SDK::SDKUtil__QueryItem>* ParseQueryItems(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_PARSEQUERYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::SDKUtil__QueryItem>* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_PARSEQUERYITEMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildQueryString = ::System::String* (*)(::Il2CppList<::MiHoYo::SDK::SDKUtil__QueryItem>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildQueryString { static constexpr ::std::uintptr_t rva = 0x1DFAD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildQueryString"; using Fn = Fn_BuildQueryString; };
    static ::System::String* BuildQueryString(::Il2CppList<::MiHoYo::SDK::SDKUtil__QueryItem>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_BUILDQUERYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::MiHoYo::SDK::SDKUtil__QueryItem>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_BUILDQUERYSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EscapeURL = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EscapeURL { static constexpr ::std::uintptr_t rva = 0x1DFACE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeURL"; using Fn = Fn_EscapeURL; };
    static ::System::String* EscapeURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_ESCAPEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_ESCAPEURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnEscapeURL = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnEscapeURL { static constexpr ::std::uintptr_t rva = 0x1DFAD060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnEscapeURL"; using Fn = Fn_UnEscapeURL; };
    static ::System::String* UnEscapeURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_UNESCAPEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_UNESCAPEURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToBase64 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToBase64 { static constexpr ::std::uintptr_t rva = 0x1DFAD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToBase64"; using Fn = Fn_StringToBase64; };
    static ::System::String* StringToBase64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_STRINGTOBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_STRINGTOBASE64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Md5Sum = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Md5Sum { static constexpr ::std::uintptr_t rva = 0x1DF95A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Md5Sum"; using Fn = Fn_Md5Sum; };
    static ::System::String* Md5Sum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_MD5SUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_MD5SUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeString = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EncodeString { static constexpr ::std::uintptr_t rva = 0x1DFAD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeString"; using Fn = Fn_EncodeString; };
    static ::System::String* EncodeString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_ENCODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_ENCODESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecodeString = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DecodeString { static constexpr ::std::uintptr_t rva = 0x1DFADCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeString"; using Fn = Fn_DecodeString; };
    static ::System::String* DecodeString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_DECODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_DECODESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEncodeValue = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEncodeValue { static constexpr ::std::uintptr_t rva = 0x1DFADC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodeValue"; using Fn = Fn_GetEncodeValue; };
    static ::System::String* GetEncodeValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_GETENCODEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_GETENCODEVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMacAddress = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetMacAddress { static constexpr ::std::uintptr_t rva = 0x1DFAE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMacAddress"; using Fn = Fn_GetMacAddress; };
    static ::System::String* GetMacAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_GETMACADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_GETMACADDRESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AesEncrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AesEncrypt { static constexpr ::std::uintptr_t rva = 0x1DFAE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesEncrypt"; using Fn = Fn_AesEncrypt; };
    static ::System::String* AesEncrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_AESENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_AESENCRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AesDecrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AesDecrypt { static constexpr ::std::uintptr_t rva = 0x1DFAE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesDecrypt"; using Fn = Fn_AesDecrypt; };
    static ::System::String* AesDecrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_AESDECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_AESDECRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetContentMD5 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetContentMD5 { static constexpr ::std::uintptr_t rva = 0x1DFAEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentMD5"; using Fn = Fn_GetContentMD5; };
    static ::System::String* GetContentMD5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKUTIL_GETCONTENTMD5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKUTIL_GETCONTENTMD5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUtil) == 0x10, "SDKUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
