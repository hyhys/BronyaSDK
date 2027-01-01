#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x21856130)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_GET_ENCODINGMODE_OFFSET UNITYSDK_OFFSET(0x21854C60)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21854C70)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_BACKTRACKONECHARACTER_OFFSET UNITYSDK_OFFSET(0x21855230)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_WRITENEXTTRIPLET_OFFSET UNITYSDK_OFFSET(0x21855360)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_HANDLEEOD_OFFSET UNITYSDK_OFFSET(0x21855570)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x21855C20)
#define ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODETOCODEWORDS_OFFSET UNITYSDK_OFFSET(0x21855430)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct C40Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7043u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21856130u;
    static constexpr ::std::uintptr_t kRva_get_EncodingMode = 0x21854C60u;
    static constexpr int kSlot_get_EncodingMode = 5;
    static constexpr ::std::uintptr_t kRva_encode = 0x21854C70u;
    static constexpr int kSlot_encode = 6;
    static constexpr ::std::uintptr_t kRva_backtrackOneCharacter = 0x21855230u;
    static constexpr ::std::uintptr_t kRva_writeNextTriplet = 0x21855360u;
    static constexpr ::std::uintptr_t kRva_handleEOD = 0x21855570u;
    static constexpr int kSlot_handleEOD = 7;
    static constexpr ::std::uintptr_t kRva_encodeChar = 0x21855C20u;
    static constexpr int kSlot_encodeChar = 8;
    static constexpr ::std::uintptr_t kRva_encodeToCodewords = 0x21855430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t C40Encoder_TypeDefinitionIndex = 7043u;
#pragma pack(push, 1)
class C40Encoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21856130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncodingMode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodingMode { static constexpr ::std::uintptr_t rva = 0x21854C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EncodingMode"; using Fn = Fn_get_EncodingMode; };
    ::System::Int32 get_EncodingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_GET_ENCODINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_GET_ENCODINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EncodingMode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_encode = ::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21854C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::System::Void encode(::ZXing::Datamatrix::Encoder::EncoderContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_encode(::ZXing::Datamatrix::Encoder::EncoderContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_backtrackOneCharacter = ::System::Int32 (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_backtrackOneCharacter { static constexpr ::std::uintptr_t rva = 0x21855230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "backtrackOneCharacter"; using Fn = Fn_backtrackOneCharacter; };
    ::System::Int32 backtrackOneCharacter(::ZXing::Datamatrix::Encoder::EncoderContext* a1, ::System::Text::StringBuilder* a2, ::System::Text::StringBuilder* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_BACKTRACKONECHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_BACKTRACKONECHARACTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_writeNextTriplet = ::System::Void (*)(::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_writeNextTriplet { static constexpr ::std::uintptr_t rva = 0x21855360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "writeNextTriplet"; using Fn = Fn_writeNextTriplet; };
    static ::System::Void writeNextTriplet(::ZXing::Datamatrix::Encoder::EncoderContext* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_WRITENEXTTRIPLET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_WRITENEXTTRIPLET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_handleEOD = ::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_handleEOD { static constexpr ::std::uintptr_t rva = 0x21855570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "handleEOD"; using Fn = Fn_handleEOD; };
    ::System::Void handleEOD(::ZXing::Datamatrix::Encoder::EncoderContext* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_HANDLEEOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_HANDLEEOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_handleEOD(::ZXing::Datamatrix::Encoder::EncoderContext* a1, ::System::Text::StringBuilder* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_encodeChar = ::System::Int32 (*)(void*, ::System::Char, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_encodeChar { static constexpr ::std::uintptr_t rva = 0x21855C20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "encodeChar"; using Fn = Fn_encodeChar; };
    ::System::Int32 encodeChar(::System::Char a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODECHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_encodeChar(::System::Char a1, ::System::Text::StringBuilder* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_encodeToCodewords = ::System::String* (*)(::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_encodeToCodewords { static constexpr ::std::uintptr_t rva = 0x21855430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeToCodewords"; using Fn = Fn_encodeToCodewords; };
    static ::System::String* encodeToCodewords(::System::Text::StringBuilder* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODETOCODEWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_C40ENCODER_ENCODETOCODEWORDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(C40Encoder) == 0x10, "C40Encoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
