#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/SymbolShapeHint.h"

#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21858D70)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21858E20)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSYMBOLSHAPE_OFFSET UNITYSDK_OFFSET(0x21859320)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSIZECONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21859330)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSKIPATEND_OFFSET UNITYSDK_OFFSET(0x21859340)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CURRENTCHAR_OFFSET UNITYSDK_OFFSET(0x21853B00)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_WRITECODEWORDS_OFFSET UNITYSDK_OFFSET(0x21855550)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_WRITECODEWORD_OFFSET UNITYSDK_OFFSET(0x21853A60)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CODEWORDCOUNT_OFFSET UNITYSDK_OFFSET(0x21854B50)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SIGNALENCODERCHANGE_OFFSET UNITYSDK_OFFSET(0x21859350)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_RESETENCODERSIGNAL_OFFSET UNITYSDK_OFFSET(0x21859360)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_HASMORECHARACTERS_OFFSET UNITYSDK_OFFSET(0x21854B20)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_TOTALMESSAGECHARCOUNT_OFFSET UNITYSDK_OFFSET(0x21859370)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_REMAININGCHARACTERS_OFFSET UNITYSDK_OFFSET(0x21858C90)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_UPDATESYMBOLINFO_OFFSET UNITYSDK_OFFSET(0x21858BF0)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_UPDATESYMBOLINFO_OFFSET_2 UNITYSDK_OFFSET(0x21854B70)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_RESETSYMBOLINFO_OFFSET UNITYSDK_OFFSET(0x21855350)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_POS_OFFSET UNITYSDK_OFFSET(0x21859390)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SET_POS_OFFSET UNITYSDK_OFFSET(0x218593A0)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CODEWORDS_OFFSET UNITYSDK_OFFSET(0x218593B0)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_SYMBOLINFO_OFFSET UNITYSDK_OFFSET(0x218593C0)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_NEWENCODING_OFFSET UNITYSDK_OFFSET(0x218593D0)
#define ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x218593E0)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct EncoderContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7061u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_msg = 0x10u;
    static constexpr ::std::size_t kField_maxSize = 0x18u;
    static constexpr ::std::size_t kField_minSize = 0x20u;
    static constexpr ::std::size_t kField_codewords = 0x28u;
    static constexpr ::std::size_t kField_symbolInfo = 0x30u;
    static constexpr ::std::size_t kField_shape = 0x38u;
    static constexpr ::std::size_t kField_newEncoding = 0x3Cu;
    static constexpr ::std::size_t kField_skipAtEnd = 0x40u;
    static constexpr ::std::size_t kField_pos = 0x44u;
    static constexpr ::std::uint32_t kStatic_encoding = 0x31B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21858D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21858E20u;
    static constexpr ::std::uintptr_t kRva_setSymbolShape = 0x21859320u;
    static constexpr ::std::uintptr_t kRva_setSizeConstraints = 0x21859330u;
    static constexpr ::std::uintptr_t kRva_setSkipAtEnd = 0x21859340u;
    static constexpr ::std::uintptr_t kRva_get_CurrentChar = 0x21853B00u;
    static constexpr ::std::uintptr_t kRva_writeCodewords = 0x21855550u;
    static constexpr ::std::uintptr_t kRva_writeCodeword = 0x21853A60u;
    static constexpr ::std::uintptr_t kRva_get_CodewordCount = 0x21854B50u;
    static constexpr ::std::uintptr_t kRva_signalEncoderChange = 0x21859350u;
    static constexpr ::std::uintptr_t kRva_resetEncoderSignal = 0x21859360u;
    static constexpr ::std::uintptr_t kRva_get_HasMoreCharacters = 0x21854B20u;
    static constexpr ::std::uintptr_t kRva_get_TotalMessageCharCount = 0x21859370u;
    static constexpr ::std::uintptr_t kRva_get_RemainingCharacters = 0x21858C90u;
    static constexpr ::std::uintptr_t kRva_updateSymbolInfo = 0x21858BF0u;
    static constexpr ::std::uintptr_t kRva_updateSymbolInfo_2 = 0x21854B70u;
    static constexpr ::std::uintptr_t kRva_resetSymbolInfo = 0x21855350u;
    static constexpr ::std::uintptr_t kRva_get_Pos = 0x21859390u;
    static constexpr ::std::uintptr_t kRva_set_Pos = 0x218593A0u;
    static constexpr ::std::uintptr_t kRva_get_Codewords = 0x218593B0u;
    static constexpr ::std::uintptr_t kRva_get_SymbolInfo = 0x218593C0u;
    static constexpr ::std::uintptr_t kRva_get_NewEncoding = 0x218593D0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x218593E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncoderContext_TypeDefinitionIndex = 7061u;
#pragma pack(push, 1)
class EncoderContext : public ::Il2CppObject {
public:
    ::System::String* msg; // 0x10
    ::ZXing::Dimension* maxSize; // 0x18
    ::ZXing::Dimension* minSize; // 0x20
    ::System::Text::StringBuilder* codewords; // 0x28
    ::ZXing::Datamatrix::Encoder::SymbolInfo* symbolInfo; // 0x30
    ::ZXing::Datamatrix::Encoder::SymbolShapeHint shape; // 0x38
    ::System::Int32 newEncoding; // 0x3C
    ::System::Int32 skipAtEnd; // 0x40
    ::System::Int32 pos; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(EncoderContext_TypeDefinitionIndex, 0x31B80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21858D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21858E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setSymbolShape = ::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::SymbolShapeHint, const ::MethodInfo*);
    struct Hook_setSymbolShape { static constexpr ::std::uintptr_t rva = 0x21859320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setSymbolShape"; using Fn = Fn_setSymbolShape; };
    ::System::Void setSymbolShape(::ZXing::Datamatrix::Encoder::SymbolShapeHint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSYMBOLSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::SymbolShapeHint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSYMBOLSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setSizeConstraints = ::System::Void (*)(void*, ::ZXing::Dimension*, ::ZXing::Dimension*, const ::MethodInfo*);
    struct Hook_setSizeConstraints { static constexpr ::std::uintptr_t rva = 0x21859330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setSizeConstraints"; using Fn = Fn_setSizeConstraints; };
    ::System::Void setSizeConstraints(::ZXing::Dimension* a1, ::ZXing::Dimension* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSIZECONSTRAINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Dimension*, ::ZXing::Dimension*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSIZECONSTRAINTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setSkipAtEnd = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_setSkipAtEnd { static constexpr ::std::uintptr_t rva = 0x21859340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setSkipAtEnd"; using Fn = Fn_setSkipAtEnd; };
    ::System::Void setSkipAtEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSKIPATEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SETSKIPATEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentChar { static constexpr ::std::uintptr_t rva = 0x21853B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentChar"; using Fn = Fn_get_CurrentChar; };
    ::System::Char get_CurrentChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CURRENTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CURRENTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_writeCodewords = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_writeCodewords { static constexpr ::std::uintptr_t rva = 0x21855550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "writeCodewords"; using Fn = Fn_writeCodewords; };
    ::System::Void writeCodewords(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_WRITECODEWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_WRITECODEWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_writeCodeword = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_writeCodeword { static constexpr ::std::uintptr_t rva = 0x21853A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "writeCodeword"; using Fn = Fn_writeCodeword; };
    ::System::Void writeCodeword(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_WRITECODEWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_WRITECODEWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CodewordCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CodewordCount { static constexpr ::std::uintptr_t rva = 0x21854B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CodewordCount"; using Fn = Fn_get_CodewordCount; };
    ::System::Int32 get_CodewordCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CODEWORDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CODEWORDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_signalEncoderChange = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_signalEncoderChange { static constexpr ::std::uintptr_t rva = 0x21859350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "signalEncoderChange"; using Fn = Fn_signalEncoderChange; };
    ::System::Void signalEncoderChange(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SIGNALENCODERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SIGNALENCODERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_resetEncoderSignal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_resetEncoderSignal { static constexpr ::std::uintptr_t rva = 0x21859360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "resetEncoderSignal"; using Fn = Fn_resetEncoderSignal; };
    ::System::Void resetEncoderSignal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_RESETENCODERSIGNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_RESETENCODERSIGNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMoreCharacters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMoreCharacters { static constexpr ::std::uintptr_t rva = 0x21854B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMoreCharacters"; using Fn = Fn_get_HasMoreCharacters; };
    ::System::Boolean get_HasMoreCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_HASMORECHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_HASMORECHARACTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalMessageCharCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMessageCharCount { static constexpr ::std::uintptr_t rva = 0x21859370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMessageCharCount"; using Fn = Fn_get_TotalMessageCharCount; };
    ::System::Int32 get_TotalMessageCharCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_TOTALMESSAGECHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_TOTALMESSAGECHARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingCharacters = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingCharacters { static constexpr ::std::uintptr_t rva = 0x21858C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingCharacters"; using Fn = Fn_get_RemainingCharacters; };
    ::System::Int32 get_RemainingCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_REMAININGCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_REMAININGCHARACTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_updateSymbolInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateSymbolInfo { static constexpr ::std::uintptr_t rva = 0x21858BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateSymbolInfo"; using Fn = Fn_updateSymbolInfo; };
    ::System::Void updateSymbolInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_UPDATESYMBOLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_UPDATESYMBOLINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_updateSymbolInfo_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_updateSymbolInfo_2 { static constexpr ::std::uintptr_t rva = 0x21854B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateSymbolInfo"; using Fn = Fn_updateSymbolInfo_2; };
    ::System::Void updateSymbolInfo_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_UPDATESYMBOLINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_UPDATESYMBOLINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_resetSymbolInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_resetSymbolInfo { static constexpr ::std::uintptr_t rva = 0x21855350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "resetSymbolInfo"; using Fn = Fn_resetSymbolInfo; };
    ::System::Void resetSymbolInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_RESETSYMBOLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_RESETSYMBOLINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pos { static constexpr ::std::uintptr_t rva = 0x21859390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pos"; using Fn = Fn_get_Pos; };
    ::System::Int32 get_Pos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_POS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_POS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pos = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Pos { static constexpr ::std::uintptr_t rva = 0x218593A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pos"; using Fn = Fn_set_Pos; };
    ::System::Void set_Pos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SET_POS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_SET_POS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Codewords = ::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Codewords { static constexpr ::std::uintptr_t rva = 0x218593B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Codewords"; using Fn = Fn_get_Codewords; };
    ::System::Text::StringBuilder* get_Codewords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CODEWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_CODEWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SymbolInfo = ::ZXing::Datamatrix::Encoder::SymbolInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SymbolInfo { static constexpr ::std::uintptr_t rva = 0x218593C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SymbolInfo"; using Fn = Fn_get_SymbolInfo; };
    ::ZXing::Datamatrix::Encoder::SymbolInfo* get_SymbolInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_SYMBOLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Datamatrix::Encoder::SymbolInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_SYMBOLINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewEncoding = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewEncoding { static constexpr ::std::uintptr_t rva = 0x218593D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewEncoding"; using Fn = Fn_get_NewEncoding; };
    ::System::Int32 get_NewEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_NEWENCODING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_NEWENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x218593E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_ENCODERCONTEXT_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncoderContext) == 0x48, "EncoderContext size mismatch");
static_assert(offsetof(EncoderContext, msg) == 0x10, "EncoderContext.msg offset mismatch");
static_assert(offsetof(EncoderContext, maxSize) == 0x18, "EncoderContext.maxSize offset mismatch");
static_assert(offsetof(EncoderContext, minSize) == 0x20, "EncoderContext.minSize offset mismatch");
static_assert(offsetof(EncoderContext, codewords) == 0x28, "EncoderContext.codewords offset mismatch");
static_assert(offsetof(EncoderContext, symbolInfo) == 0x30, "EncoderContext.symbolInfo offset mismatch");
static_assert(offsetof(EncoderContext, shape) == 0x38, "EncoderContext.shape offset mismatch");
static_assert(offsetof(EncoderContext, newEncoding) == 0x3C, "EncoderContext.newEncoding offset mismatch");
static_assert(offsetof(EncoderContext, skipAtEnd) == 0x40, "EncoderContext.skipAtEnd offset mismatch");
static_assert(offsetof(EncoderContext, pos) == 0x44, "EncoderContext.pos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
