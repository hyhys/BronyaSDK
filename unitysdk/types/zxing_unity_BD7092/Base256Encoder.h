#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x21854C50)
#define ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_GET_ENCODINGMODE_OFFSET UNITYSDK_OFFSET(0x21854370)
#define ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21854380)
#define ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_RANDOMIZE255STATE_OFFSET UNITYSDK_OFFSET(0x21854C00)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct Base256Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21854C50u;
    static constexpr ::std::uintptr_t kRva_get_EncodingMode = 0x21854370u;
    static constexpr int kSlot_get_EncodingMode = 5;
    static constexpr ::std::uintptr_t kRva_encode = 0x21854380u;
    static constexpr int kSlot_encode = 4;
    static constexpr ::std::uintptr_t kRva_randomize255State = 0x21854C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Base256Encoder_TypeDefinitionIndex = 7077u;
#pragma pack(push, 1)
class Base256Encoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21854C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EncodingMode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncodingMode { static constexpr ::std::uintptr_t rva = 0x21854370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EncodingMode"; using Fn = Fn_get_EncodingMode; };
    ::System::Int32 get_EncodingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_GET_ENCODINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_GET_ENCODINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EncodingMode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_encode = ::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21854380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::System::Void encode(::ZXing::Datamatrix::Encoder::EncoderContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Datamatrix::Encoder::EncoderContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_ENCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_encode(::ZXing::Datamatrix::Encoder::EncoderContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_randomize255State = ::System::Char (*)(::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_randomize255State { static constexpr ::std::uintptr_t rva = 0x21854C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "randomize255State"; using Fn = Fn_randomize255State; };
    static ::System::Char randomize255State(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_RANDOMIZE255STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_BASE256ENCODER_RANDOMIZE255STATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Base256Encoder) == 0x10, "Base256Encoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
