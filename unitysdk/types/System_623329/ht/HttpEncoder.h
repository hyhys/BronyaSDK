#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_WEB_UTIL_HTTPENCODER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212A13D0)
#define SYSTEM_WEB_UTIL_HTTPENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x212A1650)
#define SYSTEM_WEB_UTIL_HTTPENCODER_GET_ENTITIES_OFFSET UNITYSDK_OFFSET(0x2129DE40)
#define SYSTEM_WEB_UTIL_HTTPENCODER_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x2129D420)
#define SYSTEM_WEB_UTIL_HTTPENCODER_HTMLDECODE_OFFSET UNITYSDK_OFFSET(0x212A1660)
#define SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODE_OFFSET UNITYSDK_OFFSET(0x212A2A20)
#define SYSTEM_WEB_UTIL_HTTPENCODER_GETCUSTOMENCODERFROMCONFIG_OFFSET UNITYSDK_OFFSET(0x212A2CD0)
#define SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODETOBYTES_OFFSET UNITYSDK_OFFSET(0x212A2A90)
#define SYSTEM_WEB_UTIL_HTTPENCODER_HTMLDECODE_OFFSET_2 UNITYSDK_OFFSET(0x212A1760)
#define SYSTEM_WEB_UTIL_HTTPENCODER_NOTENCODED_OFFSET UNITYSDK_OFFSET(0x2129D310)
#define SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODECHAR_OFFSET UNITYSDK_OFFSET(0x212A2D50)
#define SYSTEM_WEB_UTIL_HTTPENCODER_INITENTITIES_OFFSET UNITYSDK_OFFSET(0x2129DFC0)

namespace System::Web::Util {
namespace offsets {
struct HttpEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_entities = 0x4D8F0u;
    static constexpr ::std::uint32_t kStatic_hexChars = 0x4D8F8u;
    static constexpr ::std::uint32_t kStatic_currentEncoderLazy = 0x4D900u;
    static constexpr ::std::uint32_t kStatic_entitiesLock = 0x4D908u;
    static constexpr ::std::uint32_t kStatic_currentEncoder = 0x4D910u;
    static constexpr ::std::uint32_t kStatic_defaultEncoder = 0x4D918u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212A13D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212A1650u;
    static constexpr ::std::uintptr_t kRva_get_Entities = 0x2129DE40u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x2129D420u;
    static constexpr ::std::uintptr_t kRva_HtmlDecode = 0x212A1660u;
    static constexpr int kSlot_HtmlDecode = 4;
    static constexpr ::std::uintptr_t kRva_UrlEncode = 0x212A2A20u;
    static constexpr int kSlot_UrlEncode = 5;
    static constexpr ::std::uintptr_t kRva_GetCustomEncoderFromConfig = 0x212A2CD0u;
    static constexpr ::std::uintptr_t kRva_UrlEncodeToBytes = 0x212A2A90u;
    static constexpr ::std::uintptr_t kRva_HtmlDecode_2 = 0x212A1760u;
    static constexpr ::std::uintptr_t kRva_NotEncoded = 0x2129D310u;
    static constexpr ::std::uintptr_t kRva_UrlEncodeChar = 0x212A2D50u;
    static constexpr ::std::uintptr_t kRva_InitEntities = 0x2129DFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpEncoder_TypeDefinitionIndex = 2666u;
#pragma pack(push, 1)
class HttpEncoder : public ::Il2CppObject {
public:
    using u_u_c = ::System::Web::Util::HttpEncoder__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_entities() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpEncoder_TypeDefinitionIndex, 0x4D8F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_hexChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(HttpEncoder_TypeDefinitionIndex, 0x4D8F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_currentEncoderLazy() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpEncoder_TypeDefinitionIndex, 0x4D900u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_entitiesLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpEncoder_TypeDefinitionIndex, 0x4D908u));
    }
    [[nodiscard]] static ::System::Web::Util::HttpEncoder** StaticGet_currentEncoder() noexcept {
        return reinterpret_cast<::System::Web::Util::HttpEncoder**>(::Il2CppClass::GetStaticFieldFromIndex(HttpEncoder_TypeDefinitionIndex, 0x4D910u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_defaultEncoder() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HttpEncoder_TypeDefinitionIndex, 0x4D918u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212A13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212A1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entities = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Entities { static constexpr ::std::uintptr_t rva = 0x2129DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entities"; using Fn = Fn_get_Entities; };
    static ::Il2CppObject* get_Entities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_GET_ENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_GET_ENTITIES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Current = ::System::Web::Util::HttpEncoder* (*)(const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x2129D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    static ::System::Web::Util::HttpEncoder* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Web::Util::HttpEncoder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HtmlDecode = ::System::Void (*)(void*, ::System::String*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_HtmlDecode { static constexpr ::std::uintptr_t rva = 0x212A1660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HtmlDecode"; using Fn = Fn_HtmlDecode; };
    ::System::Void HtmlDecode(::System::String* a1, ::System::IO::TextWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_HTMLDECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_HTMLDECODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HtmlDecode(::System::String* a1, ::System::IO::TextWriter* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UrlEncode = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UrlEncode { static constexpr ::std::uintptr_t rva = 0x212A2A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UrlEncode"; using Fn = Fn_UrlEncode; };
    ::Il2CppArray<::System::Byte>* UrlEncode(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_UrlEncode(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetCustomEncoderFromConfig = ::System::Web::Util::HttpEncoder* (*)(const ::MethodInfo*);
    struct Hook_GetCustomEncoderFromConfig { static constexpr ::std::uintptr_t rva = 0x212A2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomEncoderFromConfig"; using Fn = Fn_GetCustomEncoderFromConfig; };
    static ::System::Web::Util::HttpEncoder* GetCustomEncoderFromConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_GETCUSTOMENCODERFROMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Web::Util::HttpEncoder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_GETCUSTOMENCODERFROMCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UrlEncodeToBytes = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UrlEncodeToBytes { static constexpr ::std::uintptr_t rva = 0x212A2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlEncodeToBytes"; using Fn = Fn_UrlEncodeToBytes; };
    static ::Il2CppArray<::System::Byte>* UrlEncodeToBytes(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODETOBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODETOBYTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HtmlDecode_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HtmlDecode_2 { static constexpr ::std::uintptr_t rva = 0x212A1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HtmlDecode"; using Fn = Fn_HtmlDecode_2; };
    static ::System::String* HtmlDecode_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_HTMLDECODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_HTMLDECODE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotEncoded = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_NotEncoded { static constexpr ::std::uintptr_t rva = 0x2129D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotEncoded"; using Fn = Fn_NotEncoded; };
    static ::System::Boolean NotEncoded(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_NOTENCODED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_NOTENCODED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UrlEncodeChar = ::System::Void (*)(::System::Char, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UrlEncodeChar { static constexpr ::std::uintptr_t rva = 0x212A2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlEncodeChar"; using Fn = Fn_UrlEncodeChar; };
    static ::System::Void UrlEncodeChar(::System::Char a1, ::System::IO::Stream* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_URLENCODECHAR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InitEntities = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitEntities { static constexpr ::std::uintptr_t rva = 0x2129DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEntities"; using Fn = Fn_InitEntities; };
    static ::System::Void InitEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HTTPENCODER_INITENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HTTPENCODER_INITENTITIES_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpEncoder) == 0x10, "HttpEncoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Web::Util
