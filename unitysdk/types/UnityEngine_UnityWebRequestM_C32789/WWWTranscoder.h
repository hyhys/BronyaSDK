#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_WWWTRANSCODER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21710EF0)
#define UNITYENGINE_WWWTRANSCODER_HEX2BYTE_OFFSET UNITYSDK_OFFSET(0x21710080)
#define UNITYENGINE_WWWTRANSCODER_BYTE2HEX_OFFSET UNITYSDK_OFFSET(0x21710150)
#define UNITYENGINE_WWWTRANSCODER_URLENCODE_OFFSET UNITYSDK_OFFSET(0x2170F150)
#define UNITYENGINE_WWWTRANSCODER_DATAENCODE_OFFSET UNITYSDK_OFFSET(0x21710030)
#define UNITYENGINE_WWWTRANSCODER_QPENCODE_OFFSET UNITYSDK_OFFSET(0x2170FE50)
#define UNITYENGINE_WWWTRANSCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x217101C0)
#define UNITYENGINE_WWWTRANSCODER_BYTEARRAYCONTAINS_OFFSET UNITYSDK_OFFSET(0x217107B0)
#define UNITYENGINE_WWWTRANSCODER_URLDECODE_OFFSET UNITYSDK_OFFSET(0x2170F370)
#define UNITYENGINE_WWWTRANSCODER_BYTESUBARRAYEQUALS_OFFSET UNITYSDK_OFFSET(0x21710DF0)
#define UNITYENGINE_WWWTRANSCODER_DECODE_OFFSET UNITYSDK_OFFSET(0x21710810)
#define UNITYENGINE_WWWTRANSCODER_SEVENBITCLEAN_OFFSET UNITYSDK_OFFSET(0x2170FD40)
#define UNITYENGINE_WWWTRANSCODER_SEVENBITCLEAN_OFFSET_2 UNITYSDK_OFFSET(0x21710E80)

namespace UnityEngine {
namespace offsets {
struct WWWTranscoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5369u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_urlForbidden = 0x260u;
    static constexpr ::std::uint32_t kStatic_urlSpace = 0x268u;
    static constexpr ::std::uint32_t kStatic_dataSpace = 0x270u;
    static constexpr ::std::uint32_t kStatic_ucHexChars = 0x278u;
    static constexpr ::std::uint32_t kStatic_qpForbidden = 0x280u;
    static constexpr ::std::uint32_t kStatic_lcHexChars = 0x288u;
    static constexpr ::std::uint32_t kStatic_qpSpace = 0x290u;
    static constexpr ::std::uint32_t kStatic_qpEscapeChar = 0x1E0u;
    static constexpr ::std::uint32_t kStatic_urlEscapeChar = 0x1E1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21710EF0u;
    static constexpr ::std::uintptr_t kRva_Hex2Byte = 0x21710080u;
    static constexpr ::std::uintptr_t kRva_Byte2Hex = 0x21710150u;
    static constexpr ::std::uintptr_t kRva_URLEncode = 0x2170F150u;
    static constexpr ::std::uintptr_t kRva_DataEncode = 0x21710030u;
    static constexpr ::std::uintptr_t kRva_QPEncode = 0x2170FE50u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x217101C0u;
    static constexpr ::std::uintptr_t kRva_ByteArrayContains = 0x217107B0u;
    static constexpr ::std::uintptr_t kRva_URLDecode = 0x2170F370u;
    static constexpr ::std::uintptr_t kRva_ByteSubArrayEquals = 0x21710DF0u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x21710810u;
    static constexpr ::std::uintptr_t kRva_SevenBitClean = 0x2170FD40u;
    static constexpr ::std::uintptr_t kRva_SevenBitClean_2 = 0x21710E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WWWTranscoder_TypeDefinitionIndex = 5369u;
#pragma pack(push, 1)
class WWWTranscoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_urlForbidden() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x260u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_urlSpace() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x268u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_dataSpace() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x270u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_ucHexChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x278u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_qpForbidden() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x280u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_lcHexChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x288u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_qpSpace() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x290u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_qpEscapeChar() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x1E0u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_urlEscapeChar() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(WWWTranscoder_TypeDefinitionIndex, 0x1E1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21710EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hex2Byte = ::System::Byte (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Hex2Byte { static constexpr ::std::uintptr_t rva = 0x21710080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hex2Byte"; using Fn = Fn_Hex2Byte; };
    static ::System::Byte Hex2Byte(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_HEX2BYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_HEX2BYTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Byte2Hex = ::Il2CppArray<::System::Byte>* (*)(::System::Byte, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Byte2Hex { static constexpr ::std::uintptr_t rva = 0x21710150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Byte2Hex"; using Fn = Fn_Byte2Hex; };
    static ::Il2CppArray<::System::Byte>* Byte2Hex(::System::Byte a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_BYTE2HEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Byte, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_BYTE2HEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_URLEncode = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_URLEncode { static constexpr ::std::uintptr_t rva = 0x2170F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "URLEncode"; using Fn = Fn_URLEncode; };
    static ::Il2CppArray<::System::Byte>* URLEncode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_URLENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_URLENCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DataEncode = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_DataEncode { static constexpr ::std::uintptr_t rva = 0x21710030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataEncode"; using Fn = Fn_DataEncode; };
    static ::Il2CppArray<::System::Byte>* DataEncode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_DATAENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_DATAENCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QPEncode = ::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_QPEncode { static constexpr ::std::uintptr_t rva = 0x2170FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QPEncode"; using Fn = Fn_QPEncode; };
    static ::System::String* QPEncode(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_QPENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_QPENCODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Encode = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Byte, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x217101C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    static ::Il2CppArray<::System::Byte>* Encode(::Il2CppArray<::System::Byte>* a1, ::System::Byte a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Byte, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_ENCODE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ByteArrayContains = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Byte, const ::MethodInfo*);
    struct Hook_ByteArrayContains { static constexpr ::std::uintptr_t rva = 0x217107B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ByteArrayContains"; using Fn = Fn_ByteArrayContains; };
    static ::System::Boolean ByteArrayContains(::Il2CppArray<::System::Byte>* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_BYTEARRAYCONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_BYTEARRAYCONTAINS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_URLDecode = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_URLDecode { static constexpr ::std::uintptr_t rva = 0x2170F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "URLDecode"; using Fn = Fn_URLDecode; };
    static ::Il2CppArray<::System::Byte>* URLDecode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_URLDECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_URLDECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ByteSubArrayEquals = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ByteSubArrayEquals { static constexpr ::std::uintptr_t rva = 0x21710DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ByteSubArrayEquals"; using Fn = Fn_ByteSubArrayEquals; };
    static ::System::Boolean ByteSubArrayEquals(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_BYTESUBARRAYEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_BYTESUBARRAYEQUALS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Decode = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Byte, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x21710810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    static ::Il2CppArray<::System::Byte>* Decode(::Il2CppArray<::System::Byte>* a1, ::System::Byte a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_DECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Byte, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_DECODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SevenBitClean = ::System::Boolean (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_SevenBitClean { static constexpr ::std::uintptr_t rva = 0x2170FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SevenBitClean"; using Fn = Fn_SevenBitClean; };
    static ::System::Boolean SevenBitClean(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_SEVENBITCLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_SEVENBITCLEAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SevenBitClean_2 = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SevenBitClean_2 { static constexpr ::std::uintptr_t rva = 0x21710E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SevenBitClean"; using Fn = Fn_SevenBitClean_2; };
    static ::System::Boolean SevenBitClean_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WWWTRANSCODER_SEVENBITCLEAN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WWWTRANSCODER_SEVENBITCLEAN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WWWTranscoder) == 0x10, "WWWTranscoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
