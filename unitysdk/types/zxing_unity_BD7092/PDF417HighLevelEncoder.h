#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21872AA0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODEHIGHLEVEL_OFFSET UNITYSDK_OFFSET(0x21870EC0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_GETENCODER_OFFSET UNITYSDK_OFFSET(0x218764A0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_TOBYTES_OFFSET UNITYSDK_OFFSET(0x218742D0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_TOBYTES_OFFSET_2 UNITYSDK_OFFSET(0x218766F0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODETEXT_OFFSET UNITYSDK_OFFSET(0x21873130)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODEBINARY_OFFSET UNITYSDK_OFFSET(0x218743C0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODENUMERIC_OFFSET UNITYSDK_OFFSET(0x21874BA0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x21876960)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISALPHAUPPER_OFFSET UNITYSDK_OFFSET(0x21876800)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISALPHALOWER_OFFSET UNITYSDK_OFFSET(0x21876820)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISMIXED_OFFSET UNITYSDK_OFFSET(0x21876840)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISPUNCTUATION_OFFSET UNITYSDK_OFFSET(0x218768D0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISTEXT_OFFSET UNITYSDK_OFFSET(0x21876970)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVEDIGITCOUNT_OFFSET UNITYSDK_OFFSET(0x218753F0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVETEXTCOUNT_OFFSET UNITYSDK_OFFSET(0x218755D0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVEBINARYCOUNT_OFFSET UNITYSDK_OFFSET(0x218758C0)
#define ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODINGECI_OFFSET UNITYSDK_OFFSET(0x21872DA0)

namespace ZXing::PDF417::Internal {
namespace offsets {
struct PDF417HighLevelEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PUNCTUATION = 0x328B0u;
    static constexpr ::std::uint32_t kStatic_TEXT_MIXED_RAW = 0x328B8u;
    static constexpr ::std::uint32_t kStatic_DEFAULT_ENCODING_NAME = 0x328C0u;
    static constexpr ::std::uint32_t kStatic_MIXED = 0x328C8u;
    static constexpr ::std::uint32_t kStatic_TEXT_PUNCTUATION_RAW = 0x328D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21872AA0u;
    static constexpr ::std::uintptr_t kRva_encodeHighLevel = 0x21870EC0u;
    static constexpr ::std::uintptr_t kRva_getEncoder = 0x218764A0u;
    static constexpr ::std::uintptr_t kRva_toBytes = 0x218742D0u;
    static constexpr ::std::uintptr_t kRva_toBytes_2 = 0x218766F0u;
    static constexpr ::std::uintptr_t kRva_encodeText = 0x21873130u;
    static constexpr ::std::uintptr_t kRva_encodeBinary = 0x218743C0u;
    static constexpr ::std::uintptr_t kRva_encodeNumeric = 0x21874BA0u;
    static constexpr ::std::uintptr_t kRva_isDigit = 0x21876960u;
    static constexpr ::std::uintptr_t kRva_isAlphaUpper = 0x21876800u;
    static constexpr ::std::uintptr_t kRva_isAlphaLower = 0x21876820u;
    static constexpr ::std::uintptr_t kRva_isMixed = 0x21876840u;
    static constexpr ::std::uintptr_t kRva_isPunctuation = 0x218768D0u;
    static constexpr ::std::uintptr_t kRva_isText = 0x21876970u;
    static constexpr ::std::uintptr_t kRva_determineConsecutiveDigitCount = 0x218753F0u;
    static constexpr ::std::uintptr_t kRva_determineConsecutiveTextCount = 0x218755D0u;
    static constexpr ::std::uintptr_t kRva_determineConsecutiveBinaryCount = 0x218758C0u;
    static constexpr ::std::uintptr_t kRva_encodingECI = 0x21872DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDF417HighLevelEncoder_TypeDefinitionIndex = 7074u;
#pragma pack(push, 1)
class PDF417HighLevelEncoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::SByte>** StaticGet_PUNCTUATION() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::SByte>**>(::Il2CppClass::GetStaticFieldFromIndex(PDF417HighLevelEncoder_TypeDefinitionIndex, 0x328B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::SByte>** StaticGet_TEXT_MIXED_RAW() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::SByte>**>(::Il2CppClass::GetStaticFieldFromIndex(PDF417HighLevelEncoder_TypeDefinitionIndex, 0x328B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DEFAULT_ENCODING_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PDF417HighLevelEncoder_TypeDefinitionIndex, 0x328C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::SByte>** StaticGet_MIXED() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::SByte>**>(::Il2CppClass::GetStaticFieldFromIndex(PDF417HighLevelEncoder_TypeDefinitionIndex, 0x328C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::SByte>** StaticGet_TEXT_PUNCTUATION_RAW() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::SByte>**>(::Il2CppClass::GetStaticFieldFromIndex(PDF417HighLevelEncoder_TypeDefinitionIndex, 0x328D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21872AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_encodeHighLevel = ::System::String* (*)(::System::String*, ::ZXing::PDF417::Internal::Compaction, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_encodeHighLevel { static constexpr ::std::uintptr_t rva = 0x21870EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeHighLevel"; using Fn = Fn_encodeHighLevel; };
    static ::System::String* encodeHighLevel(::System::String* a1, ::ZXing::PDF417::Internal::Compaction a2, ::System::Text::Encoding* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODEHIGHLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::ZXing::PDF417::Internal::Compaction, ::System::Text::Encoding*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODEHIGHLEVEL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_getEncoder = ::System::Text::Encoding* (*)(::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_getEncoder { static constexpr ::std::uintptr_t rva = 0x218764A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getEncoder"; using Fn = Fn_getEncoder; };
    static ::System::Text::Encoding* getEncoder(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_GETENCODER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_GETENCODER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_toBytes = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_toBytes { static constexpr ::std::uintptr_t rva = 0x218742D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "toBytes"; using Fn = Fn_toBytes; };
    static ::Il2CppArray<::System::Byte>* toBytes(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_TOBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_TOBYTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_toBytes_2 = ::Il2CppArray<::System::Byte>* (*)(::System::Char, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_toBytes_2 { static constexpr ::std::uintptr_t rva = 0x218766F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "toBytes"; using Fn = Fn_toBytes_2; };
    static ::Il2CppArray<::System::Byte>* toBytes_2(::System::Char a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_TOBYTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Char, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_TOBYTES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_encodeText = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_encodeText { static constexpr ::std::uintptr_t rva = 0x21873130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeText"; using Fn = Fn_encodeText; };
    static ::System::Int32 encodeText(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Text::StringBuilder* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODETEXT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_encodeBinary = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_encodeBinary { static constexpr ::std::uintptr_t rva = 0x218743C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeBinary"; using Fn = Fn_encodeBinary; };
    static ::System::Void encodeBinary(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Text::StringBuilder* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODEBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODEBINARY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_encodeNumeric = ::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_encodeNumeric { static constexpr ::std::uintptr_t rva = 0x21874BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeNumeric"; using Fn = Fn_encodeNumeric; };
    static ::System::Void encodeNumeric(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Text::StringBuilder* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODENUMERIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODENUMERIC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_isDigit = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isDigit { static constexpr ::std::uintptr_t rva = 0x21876960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isDigit"; using Fn = Fn_isDigit; };
    static ::System::Boolean isDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isAlphaUpper = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isAlphaUpper { static constexpr ::std::uintptr_t rva = 0x21876800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isAlphaUpper"; using Fn = Fn_isAlphaUpper; };
    static ::System::Boolean isAlphaUpper(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISALPHAUPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISALPHAUPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isAlphaLower = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isAlphaLower { static constexpr ::std::uintptr_t rva = 0x21876820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isAlphaLower"; using Fn = Fn_isAlphaLower; };
    static ::System::Boolean isAlphaLower(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISALPHALOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISALPHALOWER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isMixed = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isMixed { static constexpr ::std::uintptr_t rva = 0x21876840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isMixed"; using Fn = Fn_isMixed; };
    static ::System::Boolean isMixed(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISMIXED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISMIXED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isPunctuation = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isPunctuation { static constexpr ::std::uintptr_t rva = 0x218768D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isPunctuation"; using Fn = Fn_isPunctuation; };
    static ::System::Boolean isPunctuation(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISPUNCTUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISPUNCTUATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isText = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isText { static constexpr ::std::uintptr_t rva = 0x21876970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isText"; using Fn = Fn_isText; };
    static ::System::Boolean isText(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ISTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_determineConsecutiveDigitCount = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_determineConsecutiveDigitCount { static constexpr ::std::uintptr_t rva = 0x218753F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "determineConsecutiveDigitCount"; using Fn = Fn_determineConsecutiveDigitCount; };
    static ::System::Int32 determineConsecutiveDigitCount(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVEDIGITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVEDIGITCOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_determineConsecutiveTextCount = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_determineConsecutiveTextCount { static constexpr ::std::uintptr_t rva = 0x218755D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "determineConsecutiveTextCount"; using Fn = Fn_determineConsecutiveTextCount; };
    static ::System::Int32 determineConsecutiveTextCount(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVETEXTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVETEXTCOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_determineConsecutiveBinaryCount = ::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_determineConsecutiveBinaryCount { static constexpr ::std::uintptr_t rva = 0x218758C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "determineConsecutiveBinaryCount"; using Fn = Fn_determineConsecutiveBinaryCount; };
    static ::System::Int32 determineConsecutiveBinaryCount(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Text::Encoding* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVEBINARYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_DETERMINECONSECUTIVEBINARYCOUNT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_encodingECI = ::System::Void (*)(::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_encodingECI { static constexpr ::std::uintptr_t rva = 0x21872DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodingECI"; using Fn = Fn_encodingECI; };
    static ::System::Void encodingECI(::System::Int32 a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODINGECI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417HIGHLEVELENCODER_ENCODINGECI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDF417HighLevelEncoder) == 0x10, "PDF417HighLevelEncoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::PDF417::Internal
