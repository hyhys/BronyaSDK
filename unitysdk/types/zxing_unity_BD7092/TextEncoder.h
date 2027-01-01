#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/C40Encoder.h"

#define ZXING_DATAMATRIX_ENCODER_TEXTENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x2185A8E0)
#define ZXING_DATAMATRIX_ENCODER_TEXTENCODER_GET_ENCODINGMODE_OFFSET UNITYSDK_OFFSET(0x2185C1C0)
#define ZXING_DATAMATRIX_ENCODER_TEXTENCODER_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x2185C1D0)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct TextEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7060u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185A8E0u;
    static constexpr ::std::uintptr_t kRva_get_EncodingMode = 0x2185C1C0u;
    static constexpr int kSlot_get_EncodingMode = 5;
    static constexpr ::std::uintptr_t kRva_encodeChar = 0x2185C1D0u;
    static constexpr int kSlot_encodeChar = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextEncoder_TypeDefinitionIndex = 7060u;
#pragma pack(push, 1)
class TextEncoder : public ::ZXing::Datamatrix::Encoder::C40Encoder {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_TEXTENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_TEXTENCODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncodingMode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodingMode { static constexpr ::std::uintptr_t rva = 0x2185C1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EncodingMode"; using Fn = Fn_get_EncodingMode; };
    ::System::Int32 get_EncodingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_TEXTENCODER_GET_ENCODINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_TEXTENCODER_GET_ENCODINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EncodingMode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_encodeChar = ::System::Int32 (*)(void*, ::System::Char, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_encodeChar { static constexpr ::std::uintptr_t rva = 0x2185C1D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "encodeChar"; using Fn = Fn_encodeChar; };
    ::System::Int32 encodeChar(::System::Char a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_TEXTENCODER_ENCODECHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_TEXTENCODER_ENCODECHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_encodeChar(::System::Char a1, ::System::Text::StringBuilder* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextEncoder) == 0x10, "TextEncoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
