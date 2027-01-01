#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_AZTEC_AZTECWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21841570)
#define ZXING_AZTEC_AZTECWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x21843540)
#define ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21841620)
#define ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET_2 UNITYSDK_OFFSET(0x21841DD0)
#define ZXING_AZTEC_AZTECWRITER_RENDERRESULT_OFFSET UNITYSDK_OFFSET(0x218430D0)

namespace ZXing::Aztec {
namespace offsets {
struct AztecWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEFAULT_CHARSET = 0x31030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21841570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21843540u;
    static constexpr ::std::uintptr_t kRva_encode = 0x21841620u;
    static constexpr int kSlot_encode = 4;
    static constexpr ::std::uintptr_t kRva_encode_2 = 0x21841DD0u;
    static constexpr ::std::uintptr_t kRva_renderResult = 0x218430D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AztecWriter_TypeDefinitionIndex = 7063u;
#pragma pack(push, 1)
class AztecWriter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_DEFAULT_CHARSET() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(AztecWriter_TypeDefinitionIndex, 0x31030u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21841570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_AZTECWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_AZTECWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21843540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_AZTECWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_AZTECWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21841620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitMatrix* encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(void*, ::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::ZXing::Common::BitMatrix* CallVirtual_encode(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::ZXing::Common::BitMatrix*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_encode_2 = ::ZXing::Common::BitMatrix* (*)(::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Text::Encoding*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_encode_2 { static constexpr ::std::uintptr_t rva = 0x21841DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode_2; };
    static ::ZXing::Common::BitMatrix* encode_2(::System::String* a1, ::ZXing::BarcodeFormat a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Text::Encoding* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(::System::String*, ::ZXing::BarcodeFormat, ::System::Int32, ::System::Int32, ::System::Text::Encoding*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_AZTECWRITER_ENCODE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_renderResult = ::ZXing::Common::BitMatrix* (*)(::ZXing::Aztec::Internal::AztecCode*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_renderResult { static constexpr ::std::uintptr_t rva = 0x218430D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "renderResult"; using Fn = Fn_renderResult; };
    static ::ZXing::Common::BitMatrix* renderResult(::ZXing::Aztec::Internal::AztecCode* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_AZTECWRITER_RENDERRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitMatrix* (*)(::ZXing::Aztec::Internal::AztecCode*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_AZTECWRITER_RENDERRESULT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AztecWriter) == 0x10, "AztecWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Aztec
