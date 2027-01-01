#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_RANDOMIZE253STATE_OFFSET UNITYSDK_OFFSET(0x2185A890)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ENCODEHIGHLEVEL_OFFSET UNITYSDK_OFFSET(0x21850220)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_LOOKAHEADTEST_OFFSET UNITYSDK_OFFSET(0x21853B60)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_FINDMINIMUMS_OFFSET UNITYSDK_OFFSET(0x2185A900)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_GETMINIMUMCOUNT_OFFSET UNITYSDK_OFFSET(0x2185ABB0)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x21854350)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISEXTENDEDASCII_OFFSET UNITYSDK_OFFSET(0x21854340)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEC40_OFFSET UNITYSDK_OFFSET(0x2185ABF0)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVETEXT_OFFSET UNITYSDK_OFFSET(0x2185AC10)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEX12_OFFSET UNITYSDK_OFFSET(0x2185AC30)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISX12TERMSEP_OFFSET UNITYSDK_OFFSET(0x2185AC90)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEEDIFACT_OFFSET UNITYSDK_OFFSET(0x2185AC70)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISSPECIALB256_OFFSET UNITYSDK_OFFSET(0x2185AC80)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_DETERMINECONSECUTIVEDIGITCOUNT_OFFSET UNITYSDK_OFFSET(0x218538D0)
#define ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ILLEGALCHARACTER_OFFSET UNITYSDK_OFFSET(0x21858CC0)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct HighLevelEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6989u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_randomize253State = 0x2185A890u;
    static constexpr ::std::uintptr_t kRva_encodeHighLevel = 0x21850220u;
    static constexpr ::std::uintptr_t kRva_lookAheadTest = 0x21853B60u;
    static constexpr ::std::uintptr_t kRva_findMinimums = 0x2185A900u;
    static constexpr ::std::uintptr_t kRva_getMinimumCount = 0x2185ABB0u;
    static constexpr ::std::uintptr_t kRva_isDigit = 0x21854350u;
    static constexpr ::std::uintptr_t kRva_isExtendedASCII = 0x21854340u;
    static constexpr ::std::uintptr_t kRva_isNativeC40 = 0x2185ABF0u;
    static constexpr ::std::uintptr_t kRva_isNativeText = 0x2185AC10u;
    static constexpr ::std::uintptr_t kRva_isNativeX12 = 0x2185AC30u;
    static constexpr ::std::uintptr_t kRva_isX12TermSep = 0x2185AC90u;
    static constexpr ::std::uintptr_t kRva_isNativeEDIFACT = 0x2185AC70u;
    static constexpr ::std::uintptr_t kRva_isSpecialB256 = 0x2185AC80u;
    static constexpr ::std::uintptr_t kRva_determineConsecutiveDigitCount = 0x218538D0u;
    static constexpr ::std::uintptr_t kRva_illegalCharacter = 0x21858CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HighLevelEncoder_TypeDefinitionIndex = 6989u;
#pragma pack(push, 1)
class HighLevelEncoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_randomize253State = ::System::Char (*)(::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_randomize253State { static constexpr ::std::uintptr_t rva = 0x2185A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "randomize253State"; using Fn = Fn_randomize253State; };
    static ::System::Char randomize253State(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_RANDOMIZE253STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_RANDOMIZE253STATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_encodeHighLevel = ::System::String* (*)(::System::String*, ::ZXing::Datamatrix::Encoder::SymbolShapeHint, ::ZXing::Dimension*, ::ZXing::Dimension*, ::System::Int32, const ::MethodInfo*);
    struct Hook_encodeHighLevel { static constexpr ::std::uintptr_t rva = 0x21850220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeHighLevel"; using Fn = Fn_encodeHighLevel; };
    static ::System::String* encodeHighLevel(::System::String* a1, ::ZXing::Datamatrix::Encoder::SymbolShapeHint a2, ::ZXing::Dimension* a3, ::ZXing::Dimension* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ENCODEHIGHLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::ZXing::Datamatrix::Encoder::SymbolShapeHint, ::ZXing::Dimension*, ::ZXing::Dimension*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ENCODEHIGHLEVEL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_lookAheadTest = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_lookAheadTest { static constexpr ::std::uintptr_t rva = 0x21853B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lookAheadTest"; using Fn = Fn_lookAheadTest; };
    static ::System::Int32 lookAheadTest(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_LOOKAHEADTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_LOOKAHEADTEST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_findMinimums = ::System::Int32 (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_findMinimums { static constexpr ::std::uintptr_t rva = 0x2185A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "findMinimums"; using Fn = Fn_findMinimums; };
    static ::System::Int32 findMinimums(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_FINDMINIMUMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_FINDMINIMUMS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_getMinimumCount = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_getMinimumCount { static constexpr ::std::uintptr_t rva = 0x2185ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getMinimumCount"; using Fn = Fn_getMinimumCount; };
    static ::System::Int32 getMinimumCount(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_GETMINIMUMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_GETMINIMUMCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isDigit = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isDigit { static constexpr ::std::uintptr_t rva = 0x21854350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isDigit"; using Fn = Fn_isDigit; };
    static ::System::Boolean isDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isExtendedASCII = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isExtendedASCII { static constexpr ::std::uintptr_t rva = 0x21854340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isExtendedASCII"; using Fn = Fn_isExtendedASCII; };
    static ::System::Boolean isExtendedASCII(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISEXTENDEDASCII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISEXTENDEDASCII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isNativeC40 = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isNativeC40 { static constexpr ::std::uintptr_t rva = 0x2185ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isNativeC40"; using Fn = Fn_isNativeC40; };
    static ::System::Boolean isNativeC40(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEC40_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEC40_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isNativeText = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isNativeText { static constexpr ::std::uintptr_t rva = 0x2185AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isNativeText"; using Fn = Fn_isNativeText; };
    static ::System::Boolean isNativeText(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVETEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isNativeX12 = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isNativeX12 { static constexpr ::std::uintptr_t rva = 0x2185AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isNativeX12"; using Fn = Fn_isNativeX12; };
    static ::System::Boolean isNativeX12(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEX12_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEX12_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isX12TermSep = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isX12TermSep { static constexpr ::std::uintptr_t rva = 0x2185AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isX12TermSep"; using Fn = Fn_isX12TermSep; };
    static ::System::Boolean isX12TermSep(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISX12TERMSEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISX12TERMSEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isNativeEDIFACT = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isNativeEDIFACT { static constexpr ::std::uintptr_t rva = 0x2185AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isNativeEDIFACT"; using Fn = Fn_isNativeEDIFACT; };
    static ::System::Boolean isNativeEDIFACT(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEEDIFACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISNATIVEEDIFACT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isSpecialB256 = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_isSpecialB256 { static constexpr ::std::uintptr_t rva = 0x2185AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isSpecialB256"; using Fn = Fn_isSpecialB256; };
    static ::System::Boolean isSpecialB256(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISSPECIALB256_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ISSPECIALB256_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_determineConsecutiveDigitCount = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_determineConsecutiveDigitCount { static constexpr ::std::uintptr_t rva = 0x218538D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "determineConsecutiveDigitCount"; using Fn = Fn_determineConsecutiveDigitCount; };
    static ::System::Int32 determineConsecutiveDigitCount(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_DETERMINECONSECUTIVEDIGITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_DETERMINECONSECUTIVEDIGITCOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_illegalCharacter = ::System::Void (*)(::System::Char, const ::MethodInfo*);
    struct Hook_illegalCharacter { static constexpr ::std::uintptr_t rva = 0x21858CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "illegalCharacter"; using Fn = Fn_illegalCharacter; };
    static ::System::Void illegalCharacter(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ILLEGALCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_HIGHLEVELENCODER_ILLEGALCHARACTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HighLevelEncoder) == 0x10, "HighLevelEncoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
