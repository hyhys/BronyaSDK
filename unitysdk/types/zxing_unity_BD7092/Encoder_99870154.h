#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_AZTEC_INTERNAL_ENCODER_CCTOR_OFFSET UNITYSDK_OFFSET(0x218455F0)
#define ZXING_AZTEC_INTERNAL_ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21841F70)
#define ZXING_AZTEC_INTERNAL_ENCODER_DRAWBULLSEYE_OFFSET UNITYSDK_OFFSET(0x21844CA0)
#define ZXING_AZTEC_INTERNAL_ENCODER_GENERATEMODEMESSAGE_OFFSET UNITYSDK_OFFSET(0x21844610)
#define ZXING_AZTEC_INTERNAL_ENCODER_DRAWMODEMESSAGE_OFFSET UNITYSDK_OFFSET(0x21844850)
#define ZXING_AZTEC_INTERNAL_ENCODER_GENERATECHECKWORDS_OFFSET UNITYSDK_OFFSET(0x21844470)
#define ZXING_AZTEC_INTERNAL_ENCODER_BITSTOWORDS_OFFSET UNITYSDK_OFFSET(0x21845200)
#define ZXING_AZTEC_INTERNAL_ENCODER_GETGF_OFFSET UNITYSDK_OFFSET(0x21844F20)
#define ZXING_AZTEC_INTERNAL_ENCODER_STUFFBITS_OFFSET UNITYSDK_OFFSET(0x218442C0)
#define ZXING_AZTEC_INTERNAL_ENCODER_TOTALBITSINLAYER_OFFSET UNITYSDK_OFFSET(0x218442A0)

namespace ZXing::Aztec::Internal {
namespace offsets {
struct Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7013u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_WORD_SIZE = 0x310D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x218455F0u;
    static constexpr ::std::uintptr_t kRva_encode = 0x21841F70u;
    static constexpr ::std::uintptr_t kRva_drawBullsEye = 0x21844CA0u;
    static constexpr ::std::uintptr_t kRva_generateModeMessage = 0x21844610u;
    static constexpr ::std::uintptr_t kRva_drawModeMessage = 0x21844850u;
    static constexpr ::std::uintptr_t kRva_generateCheckWords = 0x21844470u;
    static constexpr ::std::uintptr_t kRva_bitsToWords = 0x21845200u;
    static constexpr ::std::uintptr_t kRva_getGF = 0x21844F20u;
    static constexpr ::std::uintptr_t kRva_stuffBits = 0x218442C0u;
    static constexpr ::std::uintptr_t kRva_TotalBitsInLayer = 0x218442A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoder_TypeDefinitionIndex = 7013u;
#pragma pack(push, 1)
class Encoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_WORD_SIZE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Encoder_TypeDefinitionIndex, 0x310D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x218455F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_encode = ::ZXing::Aztec::Internal::AztecCode* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21841F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    static ::ZXing::Aztec::Internal::AztecCode* encode(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::AztecCode* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_ENCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_drawBullsEye = ::System::Void (*)(::ZXing::Common::BitMatrix*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_drawBullsEye { static constexpr ::std::uintptr_t rva = 0x21844CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "drawBullsEye"; using Fn = Fn_drawBullsEye; };
    static ::System::Void drawBullsEye(::ZXing::Common::BitMatrix* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_DRAWBULLSEYE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::Common::BitMatrix*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_DRAWBULLSEYE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_generateModeMessage = ::ZXing::Common::BitArray* (*)(::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_generateModeMessage { static constexpr ::std::uintptr_t rva = 0x21844610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "generateModeMessage"; using Fn = Fn_generateModeMessage; };
    static ::ZXing::Common::BitArray* generateModeMessage(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_GENERATEMODEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitArray* (*)(::System::Boolean, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_GENERATEMODEMESSAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_drawModeMessage = ::System::Void (*)(::ZXing::Common::BitMatrix*, ::System::Boolean, ::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_drawModeMessage { static constexpr ::std::uintptr_t rva = 0x21844850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "drawModeMessage"; using Fn = Fn_drawModeMessage; };
    static ::System::Void drawModeMessage(::ZXing::Common::BitMatrix* a1, ::System::Boolean a2, ::System::Int32 a3, ::ZXing::Common::BitArray* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_DRAWMODEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::Common::BitMatrix*, ::System::Boolean, ::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_DRAWMODEMESSAGE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_generateCheckWords = ::ZXing::Common::BitArray* (*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_generateCheckWords { static constexpr ::std::uintptr_t rva = 0x21844470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "generateCheckWords"; using Fn = Fn_generateCheckWords; };
    static ::ZXing::Common::BitArray* generateCheckWords(::ZXing::Common::BitArray* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_GENERATECHECKWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitArray* (*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_GENERATECHECKWORDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_bitsToWords = ::Il2CppArray<::System::Int32>* (*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_bitsToWords { static constexpr ::std::uintptr_t rva = 0x21845200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "bitsToWords"; using Fn = Fn_bitsToWords; };
    static ::Il2CppArray<::System::Int32>* bitsToWords(::ZXing::Common::BitArray* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_BITSTOWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_BITSTOWORDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_getGF = ::ZXing::Common::ReedSolomon::GenericGF* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_getGF { static constexpr ::std::uintptr_t rva = 0x21844F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getGF"; using Fn = Fn_getGF; };
    static ::ZXing::Common::ReedSolomon::GenericGF* getGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_GETGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGF* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_GETGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_stuffBits = ::ZXing::Common::BitArray* (*)(::ZXing::Common::BitArray*, ::System::Int32, const ::MethodInfo*);
    struct Hook_stuffBits { static constexpr ::std::uintptr_t rva = 0x218442C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "stuffBits"; using Fn = Fn_stuffBits; };
    static ::ZXing::Common::BitArray* stuffBits(::ZXing::Common::BitArray* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_STUFFBITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitArray* (*)(::ZXing::Common::BitArray*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_STUFFBITS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TotalBitsInLayer = ::System::Int32 (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TotalBitsInLayer { static constexpr ::std::uintptr_t rva = 0x218442A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TotalBitsInLayer"; using Fn = Fn_TotalBitsInLayer; };
    static ::System::Int32 TotalBitsInLayer(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_ENCODER_TOTALBITSINLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_ENCODER_TOTALBITSINLAYER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoder) == 0x10, "Encoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Aztec::Internal
