#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/C40Encoder.h"

#define ZXING_DATAMATRIX_ENCODER_X12ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185A8F0)
#define ZXING_DATAMATRIX_ENCODER_X12ENCODER_GET_ENCODINGMODE_OFFSET UNITYSDK_OFFSET(0x2185C7C0)
#define ZXING_DATAMATRIX_ENCODER_X12ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x2185C7D0)
#define ZXING_DATAMATRIX_ENCODER_X12ENCODER_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x2185C9F0)
#define ZXING_DATAMATRIX_ENCODER_X12ENCODER_HANDLEEOD_OFFSET UNITYSDK_OFFSET(0x2185CB20)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct X12Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7044u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185A8F0u;
    static constexpr ::std::uintptr_t kRva_get_EncodingMode = 0x2185C7C0u;
    static constexpr int kSlot_get_EncodingMode = 5;
    static constexpr ::std::uintptr_t kRva_encode = 0x2185C7D0u;
    static constexpr int kSlot_encode = 6;
    static constexpr ::std::uintptr_t kRva_encodeChar = 0x2185C9F0u;
    static constexpr int kSlot_encodeChar = 8;
    static constexpr ::std::uintptr_t kRva_handleEOD = 0x2185CB20u;
    static constexpr int kSlot_handleEOD = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X12Encoder_TypeDefinitionIndex = 7044u;
#pragma pack(push, 1)
class X12Encoder : public ::ZXing::Datamatrix::Encoder::C40Encoder {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_X12ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_X12ENCODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncodingMode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodingMode { static constexpr ::std::uintptr_t rva = 0x2185C7C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EncodingMode"; using Fn = Fn_get_EncodingMode; };
    ::System::Int32 get_EncodingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_X12ENCODER_GET_ENCODINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_X12ENCODER_GET_ENCODINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EncodingMode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_encode = ::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x2185C7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::System::Void encode(::ZXing::Datamatrix::Encoder::EncoderContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_X12ENCODER_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_X12ENCODER_ENCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_encode(::ZXing::Datamatrix::Encoder::EncoderContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_encodeChar = ::System::Int32 (*)(void*, ::System::Char, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_encodeChar { static constexpr ::std::uintptr_t rva = 0x2185C9F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "encodeChar"; using Fn = Fn_encodeChar; };
    ::System::Int32 encodeChar(::System::Char a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_X12ENCODER_ENCODECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_X12ENCODER_ENCODECHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_encodeChar(::System::Char a1, ::System::Text::StringBuilder* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_handleEOD = ::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_handleEOD { static constexpr ::std::uintptr_t rva = 0x2185CB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "handleEOD"; using Fn = Fn_handleEOD; };
    ::System::Void handleEOD(::ZXing::Datamatrix::Encoder::EncoderContext* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_X12ENCODER_HANDLEEOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_X12ENCODER_HANDLEEOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_handleEOD(::ZXing::Datamatrix::Encoder::EncoderContext* a1, ::System::Text::StringBuilder* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X12Encoder) == 0x10, "X12Encoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
