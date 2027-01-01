#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MIHOYO_SDK_MIHOYOSDKUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xB987180)
#define MIHOYO_SDK_MIHOYOSDKUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xB987190)
#define MIHOYO_SDK_MIHOYOSDKUTIL_SHA1_OFFSET UNITYSDK_OFFSET(0xB982780)
#define MIHOYO_SDK_MIHOYOSDKUTIL_HMACSHA1_OFFSET UNITYSDK_OFFSET(0xB9828D0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_HMACSHA256_OFFSET UNITYSDK_OFFSET(0xB981590)
#define MIHOYO_SDK_MIHOYOSDKUTIL_RSAENCRYPT_OFFSET UNITYSDK_OFFSET(0xB982B30)
#define MIHOYO_SDK_MIHOYOSDKUTIL_RSADECRYPT_OFFSET UNITYSDK_OFFSET(0xB983380)
#define MIHOYO_SDK_MIHOYOSDKUTIL_STRINGTOBYTES_OFFSET UNITYSDK_OFFSET(0xB983CB0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_SPECIALCODE_OFFSET UNITYSDK_OFFSET(0xB983DE0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_SIGNMDKBODY_OFFSET UNITYSDK_OFFSET(0xB983E60)
#define MIHOYO_SDK_MIHOYOSDKUTIL_SIGNCOMBOBODY_OFFSET UNITYSDK_OFFSET(0xB9842D0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETCOLOR_OFFSET UNITYSDK_OFFSET(0xB9848B0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETQUERYSTRING_OFFSET UNITYSDK_OFFSET(0xB97C0F0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETQUERY_OFFSET UNITYSDK_OFFSET(0xB984950)
#define MIHOYO_SDK_MIHOYOSDKUTIL_ESCAPEURL_OFFSET UNITYSDK_OFFSET(0xB984930)
#define MIHOYO_SDK_MIHOYOSDKUTIL_UNESCAPEURL_OFFSET UNITYSDK_OFFSET(0xB97ED50)
#define MIHOYO_SDK_MIHOYOSDKUTIL_STRINGTOBASE64_OFFSET UNITYSDK_OFFSET(0xB984B60)
#define MIHOYO_SDK_MIHOYOSDKUTIL_MD5SUM_OFFSET UNITYSDK_OFFSET(0xB984CE0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETCONTENTMD5_OFFSET UNITYSDK_OFFSET(0xB984F20)
#define MIHOYO_SDK_MIHOYOSDKUTIL_ENCODESTRING_OFFSET UNITYSDK_OFFSET(0xB985070)
#define MIHOYO_SDK_MIHOYOSDKUTIL_DECODESTRING_OFFSET UNITYSDK_OFFSET(0xB9854F0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETENCODEVALUE_OFFSET UNITYSDK_OFFSET(0xB985490)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETMACADDRESS_OFFSET UNITYSDK_OFFSET(0xB985910)
#define MIHOYO_SDK_MIHOYOSDKUTIL_SETSAVESTRING_OFFSET UNITYSDK_OFFSET(0xB985BC0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETSAVESTRING_OFFSET UNITYSDK_OFFSET(0xB985C80)
#define MIHOYO_SDK_MIHOYOSDKUTIL_AESENCRYPT_OFFSET UNITYSDK_OFFSET(0xB985CE0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_AESDECRYPT_OFFSET UNITYSDK_OFFSET(0xB986050)
#define MIHOYO_SDK_MIHOYOSDKUTIL_ISNEEDURLENCODE_OFFSET UNITYSDK_OFFSET(0xB9863B0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GENERATEUNIXTIMESTAMPINMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xB986400)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GETFULLLANGCODEFROMSHORT_OFFSET UNITYSDK_OFFSET(0xB986490)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GENERATEUNIXTIMESTAMPINSECONDS_OFFSET UNITYSDK_OFFSET(0xB986690)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GZIPCOMPRESS_OFFSET UNITYSDK_OFFSET(0xB986700)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GZIPCOMPRESS_OFFSET_2 UNITYSDK_OFFSET(0xB986A60)
#define MIHOYO_SDK_MIHOYOSDKUTIL_GZIPDECOMPRESS_OFFSET UNITYSDK_OFFSET(0xB986DE0)
#define MIHOYO_SDK_MIHOYOSDKUTIL_INTTOBIGENDIANBYTES_OFFSET UNITYSDK_OFFSET(0xB987140)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48342u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Keys = 0x2CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB987180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB987190u;
    static constexpr ::std::uintptr_t kRva_SHA1 = 0xB982780u;
    static constexpr ::std::uintptr_t kRva_HMACSHA1 = 0xB9828D0u;
    static constexpr ::std::uintptr_t kRva_HMACSHA256 = 0xB981590u;
    static constexpr ::std::uintptr_t kRva_RSAEncrypt = 0xB982B30u;
    static constexpr ::std::uintptr_t kRva_RSADecrypt = 0xB983380u;
    static constexpr ::std::uintptr_t kRva_StringToBytes = 0xB983CB0u;
    static constexpr ::std::uintptr_t kRva_SpecialCode = 0xB983DE0u;
    static constexpr ::std::uintptr_t kRva_SignMdkBody = 0xB983E60u;
    static constexpr ::std::uintptr_t kRva_SignComboBody = 0xB9842D0u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0xB9848B0u;
    static constexpr ::std::uintptr_t kRva_GetQueryString = 0xB97C0F0u;
    static constexpr ::std::uintptr_t kRva_GetQuery = 0xB984950u;
    static constexpr ::std::uintptr_t kRva_EscapeURL = 0xB984930u;
    static constexpr ::std::uintptr_t kRva_UnEscapeURL = 0xB97ED50u;
    static constexpr ::std::uintptr_t kRva_StringToBase64 = 0xB984B60u;
    static constexpr ::std::uintptr_t kRva_Md5Sum = 0xB984CE0u;
    static constexpr ::std::uintptr_t kRva_GetContentMD5 = 0xB984F20u;
    static constexpr ::std::uintptr_t kRva_EncodeString = 0xB985070u;
    static constexpr ::std::uintptr_t kRva_DecodeString = 0xB9854F0u;
    static constexpr ::std::uintptr_t kRva_GetEncodeValue = 0xB985490u;
    static constexpr ::std::uintptr_t kRva_GetMacAddress = 0xB985910u;
    static constexpr ::std::uintptr_t kRva_SetSaveString = 0xB985BC0u;
    static constexpr ::std::uintptr_t kRva_GetSaveString = 0xB985C80u;
    static constexpr ::std::uintptr_t kRva_AesEncrypt = 0xB985CE0u;
    static constexpr ::std::uintptr_t kRva_AesDecrypt = 0xB986050u;
    static constexpr ::std::uintptr_t kRva_IsNeedUrlEncode = 0xB9863B0u;
    static constexpr ::std::uintptr_t kRva_GenerateUnixTimestampInMilliseconds = 0xB986400u;
    static constexpr ::std::uintptr_t kRva_GetFullLangCodeFromShort = 0xB986490u;
    static constexpr ::std::uintptr_t kRva_GenerateUnixTimestampInSeconds = 0xB986690u;
    static constexpr ::std::uintptr_t kRva_GzipCompress = 0xB986700u;
    static constexpr ::std::uintptr_t kRva_GzipCompress_2 = 0xB986A60u;
    static constexpr ::std::uintptr_t kRva_GzipDecompress = 0xB986DE0u;
    static constexpr ::std::uintptr_t kRva_IntToBigEndianBytes = 0xB987140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKUtil_TypeDefinitionIndex = 48342u;
#pragma pack(push, 1)
class MiHoYoSDKUtil : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::MiHoYoSDKUtil__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_Keys() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKUtil_TypeDefinitionIndex, 0x2CA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB987180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB987190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SHA1 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SHA1 { static constexpr ::std::uintptr_t rva = 0xB982780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SHA1"; using Fn = Fn_SHA1; };
    static ::System::String* SHA1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_SHA1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_SHA1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMACSHA1 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HMACSHA1 { static constexpr ::std::uintptr_t rva = 0xB9828D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMACSHA1"; using Fn = Fn_HMACSHA1; };
    static ::System::String* HMACSHA1(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_HMACSHA1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_HMACSHA1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HMACSHA256 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HMACSHA256 { static constexpr ::std::uintptr_t rva = 0xB981590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMACSHA256"; using Fn = Fn_HMACSHA256; };
    static ::System::String* HMACSHA256(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_HMACSHA256_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_HMACSHA256_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RSAEncrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RSAEncrypt { static constexpr ::std::uintptr_t rva = 0xB982B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSAEncrypt"; using Fn = Fn_RSAEncrypt; };
    static ::System::String* RSAEncrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_RSAENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_RSAENCRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RSADecrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RSADecrypt { static constexpr ::std::uintptr_t rva = 0xB983380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RSADecrypt"; using Fn = Fn_RSADecrypt; };
    static ::System::String* RSADecrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_RSADECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_RSADECRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StringToBytes = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToBytes { static constexpr ::std::uintptr_t rva = 0xB983CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToBytes"; using Fn = Fn_StringToBytes; };
    static ::Il2CppArray<::System::Byte>* StringToBytes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_STRINGTOBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_STRINGTOBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SpecialCode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SpecialCode { static constexpr ::std::uintptr_t rva = 0xB983DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpecialCode"; using Fn = Fn_SpecialCode; };
    static ::System::String* SpecialCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_SPECIALCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_SPECIALCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SignMdkBody = ::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SignMdkBody { static constexpr ::std::uintptr_t rva = 0xB983E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignMdkBody"; using Fn = Fn_SignMdkBody; };
    static ::System::String* SignMdkBody(::MiHoYo::SDK::JSONObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_SIGNMDKBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_SIGNMDKBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SignComboBody = ::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SignComboBody { static constexpr ::std::uintptr_t rva = 0xB9842D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignComboBody"; using Fn = Fn_SignComboBody; };
    static ::System::String* SignComboBody(::MiHoYo::SDK::JSONObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_SIGNCOMBOBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_SIGNCOMBOBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0xB9848B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    static ::UnityEngine::Color GetColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetQueryString = ::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetQueryString { static constexpr ::std::uintptr_t rva = 0xB97C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQueryString"; using Fn = Fn_GetQueryString; };
    static ::System::String* GetQueryString(::MiHoYo::SDK::JSONObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETQUERYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::JSONObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETQUERYSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetQuery = ::MiHoYo::SDK::JSONObject* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetQuery { static constexpr ::std::uintptr_t rva = 0xB984950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuery"; using Fn = Fn_GetQuery; };
    static ::MiHoYo::SDK::JSONObject* GetQuery(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETQUERY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETQUERY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EscapeURL = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EscapeURL { static constexpr ::std::uintptr_t rva = 0xB984930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeURL"; using Fn = Fn_EscapeURL; };
    static ::System::String* EscapeURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_ESCAPEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_ESCAPEURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnEscapeURL = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnEscapeURL { static constexpr ::std::uintptr_t rva = 0xB97ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnEscapeURL"; using Fn = Fn_UnEscapeURL; };
    static ::System::String* UnEscapeURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_UNESCAPEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_UNESCAPEURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringToBase64 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToBase64 { static constexpr ::std::uintptr_t rva = 0xB984B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToBase64"; using Fn = Fn_StringToBase64; };
    static ::System::String* StringToBase64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_STRINGTOBASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_STRINGTOBASE64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Md5Sum = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Md5Sum { static constexpr ::std::uintptr_t rva = 0xB984CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Md5Sum"; using Fn = Fn_Md5Sum; };
    static ::System::String* Md5Sum(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_MD5SUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_MD5SUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetContentMD5 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetContentMD5 { static constexpr ::std::uintptr_t rva = 0xB984F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentMD5"; using Fn = Fn_GetContentMD5; };
    static ::System::String* GetContentMD5(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETCONTENTMD5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETCONTENTMD5_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeString = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EncodeString { static constexpr ::std::uintptr_t rva = 0xB985070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeString"; using Fn = Fn_EncodeString; };
    static ::System::String* EncodeString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_ENCODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_ENCODESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DecodeString = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DecodeString { static constexpr ::std::uintptr_t rva = 0xB9854F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeString"; using Fn = Fn_DecodeString; };
    static ::System::String* DecodeString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_DECODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_DECODESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEncodeValue = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEncodeValue { static constexpr ::std::uintptr_t rva = 0xB985490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodeValue"; using Fn = Fn_GetEncodeValue; };
    static ::System::String* GetEncodeValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETENCODEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETENCODEVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMacAddress = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetMacAddress { static constexpr ::std::uintptr_t rva = 0xB985910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMacAddress"; using Fn = Fn_GetMacAddress; };
    static ::System::String* GetMacAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETMACADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETMACADDRESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetSaveString = ::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSaveString { static constexpr ::std::uintptr_t rva = 0xB985BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSaveString"; using Fn = Fn_SetSaveString; };
    static ::System::Void SetSaveString(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_SETSAVESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_SETSAVESTRING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSaveString = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSaveString { static constexpr ::std::uintptr_t rva = 0xB985C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSaveString"; using Fn = Fn_GetSaveString; };
    static ::System::String* GetSaveString(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETSAVESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETSAVESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AesEncrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AesEncrypt { static constexpr ::std::uintptr_t rva = 0xB985CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesEncrypt"; using Fn = Fn_AesEncrypt; };
    static ::System::String* AesEncrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_AESENCRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_AESENCRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AesDecrypt = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AesDecrypt { static constexpr ::std::uintptr_t rva = 0xB986050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AesDecrypt"; using Fn = Fn_AesDecrypt; };
    static ::System::String* AesDecrypt(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_AESDECRYPT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_AESDECRYPT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNeedUrlEncode = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsNeedUrlEncode { static constexpr ::std::uintptr_t rva = 0xB9863B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedUrlEncode"; using Fn = Fn_IsNeedUrlEncode; };
    static ::System::Boolean IsNeedUrlEncode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_ISNEEDURLENCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_ISNEEDURLENCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateUnixTimestampInMilliseconds = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GenerateUnixTimestampInMilliseconds { static constexpr ::std::uintptr_t rva = 0xB986400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateUnixTimestampInMilliseconds"; using Fn = Fn_GenerateUnixTimestampInMilliseconds; };
    static ::System::Int64 GenerateUnixTimestampInMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GENERATEUNIXTIMESTAMPINMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GENERATEUNIXTIMESTAMPINMILLISECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFullLangCodeFromShort = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFullLangCodeFromShort { static constexpr ::std::uintptr_t rva = 0xB986490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullLangCodeFromShort"; using Fn = Fn_GetFullLangCodeFromShort; };
    static ::System::String* GetFullLangCodeFromShort(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GETFULLLANGCODEFROMSHORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GETFULLLANGCODEFROMSHORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateUnixTimestampInSeconds = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GenerateUnixTimestampInSeconds { static constexpr ::std::uintptr_t rva = 0xB986690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateUnixTimestampInSeconds"; using Fn = Fn_GenerateUnixTimestampInSeconds; };
    static ::System::Int64 GenerateUnixTimestampInSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GENERATEUNIXTIMESTAMPINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GENERATEUNIXTIMESTAMPINSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GzipCompress = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GzipCompress { static constexpr ::std::uintptr_t rva = 0xB986700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GzipCompress"; using Fn = Fn_GzipCompress; };
    static ::Il2CppArray<::System::Byte>* GzipCompress(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GZIPCOMPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GZIPCOMPRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GzipCompress_2 = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GzipCompress_2 { static constexpr ::std::uintptr_t rva = 0xB986A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GzipCompress"; using Fn = Fn_GzipCompress_2; };
    static ::Il2CppArray<::System::Byte>* GzipCompress_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GZIPCOMPRESS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GZIPCOMPRESS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GzipDecompress = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GzipDecompress { static constexpr ::std::uintptr_t rva = 0xB986DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GzipDecompress"; using Fn = Fn_GzipDecompress; };
    static ::Il2CppArray<::System::Byte>* GzipDecompress(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_GZIPDECOMPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_GZIPDECOMPRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IntToBigEndianBytes = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IntToBigEndianBytes { static constexpr ::std::uintptr_t rva = 0xB987140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToBigEndianBytes"; using Fn = Fn_IntToBigEndianBytes; };
    static ::Il2CppArray<::System::Byte>* IntToBigEndianBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKUTIL_INTTOBIGENDIANBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKUTIL_INTTOBIGENDIANBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKUtil) == 0x10, "MiHoYoSDKUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
