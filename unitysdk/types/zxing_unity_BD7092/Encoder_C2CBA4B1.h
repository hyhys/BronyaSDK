#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_ENCODER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2187D7F0)
#define ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEMASKPENALTY_OFFSET UNITYSDK_OFFSET(0x21879130)
#define ZXING_QRCODE_INTERNAL_ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21879B10)
#define ZXING_QRCODE_INTERNAL_ENCODER_RECOMMENDVERSION_OFFSET UNITYSDK_OFFSET(0x2187B180)
#define ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEBITSNEEDED_OFFSET UNITYSDK_OFFSET(0x2187B080)
#define ZXING_QRCODE_INTERNAL_ENCODER_GETALPHANUMERICCODE_OFFSET UNITYSDK_OFFSET(0x2187C830)
#define ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMODE_OFFSET UNITYSDK_OFFSET(0x2187AAC0)
#define ZXING_QRCODE_INTERNAL_ENCODER_ISONLYDOUBLEBYTEKANJI_OFFSET UNITYSDK_OFFSET(0x2187C900)
#define ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMASKPATTERN_OFFSET UNITYSDK_OFFSET(0x2187C440)
#define ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEVERSION_OFFSET UNITYSDK_OFFSET(0x2187C6C0)
#define ZXING_QRCODE_INTERNAL_ENCODER_WILLFIT_OFFSET UNITYSDK_OFFSET(0x2187B0C0)
#define ZXING_QRCODE_INTERNAL_ENCODER_TERMINATEBITS_OFFSET UNITYSDK_OFFSET(0x2187B4B0)
#define ZXING_QRCODE_INTERNAL_ENCODER_GETNUMDATABYTESANDNUMECBYTESFORBLOCKID_OFFSET UNITYSDK_OFFSET(0x2187CAF0)
#define ZXING_QRCODE_INTERNAL_ENCODER_INTERLEAVEWITHECBYTES_OFFSET UNITYSDK_OFFSET(0x2187B770)
#define ZXING_QRCODE_INTERNAL_ENCODER_GENERATEECBYTES_OFFSET UNITYSDK_OFFSET(0x2187CC70)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDMODEINFO_OFFSET UNITYSDK_OFFSET(0x2187AD60)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDLENGTHINFO_OFFSET UNITYSDK_OFFSET(0x2187B320)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDBYTES_OFFSET UNITYSDK_OFFSET(0x2187AD90)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDNUMERICBYTES_OFFSET UNITYSDK_OFFSET(0x2187CE00)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDALPHANUMERICBYTES_OFFSET UNITYSDK_OFFSET(0x2187CFF0)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPEND8BITBYTES_OFFSET UNITYSDK_OFFSET(0x2187D280)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDKANJIBYTES_OFFSET UNITYSDK_OFFSET(0x2187D4A0)
#define ZXING_QRCODE_INTERNAL_ENCODER_APPENDECI_OFFSET UNITYSDK_OFFSET(0x2187ACA0)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct Encoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7053u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEFAULT_BYTE_MODE_ENCODING = 0x32BC0u;
    static constexpr ::std::uint32_t kStatic_ALPHANUMERIC_TABLE = 0x32BC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2187D7F0u;
    static constexpr ::std::uintptr_t kRva_calculateMaskPenalty = 0x21879130u;
    static constexpr ::std::uintptr_t kRva_encode = 0x21879B10u;
    static constexpr ::std::uintptr_t kRva_recommendVersion = 0x2187B180u;
    static constexpr ::std::uintptr_t kRva_calculateBitsNeeded = 0x2187B080u;
    static constexpr ::std::uintptr_t kRva_getAlphanumericCode = 0x2187C830u;
    static constexpr ::std::uintptr_t kRva_chooseMode = 0x2187AAC0u;
    static constexpr ::std::uintptr_t kRva_isOnlyDoubleByteKanji = 0x2187C900u;
    static constexpr ::std::uintptr_t kRva_chooseMaskPattern = 0x2187C440u;
    static constexpr ::std::uintptr_t kRva_chooseVersion = 0x2187C6C0u;
    static constexpr ::std::uintptr_t kRva_willFit = 0x2187B0C0u;
    static constexpr ::std::uintptr_t kRva_terminateBits = 0x2187B4B0u;
    static constexpr ::std::uintptr_t kRva_getNumDataBytesAndNumECBytesForBlockID = 0x2187CAF0u;
    static constexpr ::std::uintptr_t kRva_interleaveWithECBytes = 0x2187B770u;
    static constexpr ::std::uintptr_t kRva_generateECBytes = 0x2187CC70u;
    static constexpr ::std::uintptr_t kRva_appendModeInfo = 0x2187AD60u;
    static constexpr ::std::uintptr_t kRva_appendLengthInfo = 0x2187B320u;
    static constexpr ::std::uintptr_t kRva_appendBytes = 0x2187AD90u;
    static constexpr ::std::uintptr_t kRva_appendNumericBytes = 0x2187CE00u;
    static constexpr ::std::uintptr_t kRva_appendAlphanumericBytes = 0x2187CFF0u;
    static constexpr ::std::uintptr_t kRva_append8BitBytes = 0x2187D280u;
    static constexpr ::std::uintptr_t kRva_appendKanjiBytes = 0x2187D4A0u;
    static constexpr ::std::uintptr_t kRva_appendECI = 0x2187ACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Encoder_TypeDefinitionIndex = 7053u;
#pragma pack(push, 1)
class Encoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DEFAULT_BYTE_MODE_ENCODING() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Encoder_TypeDefinitionIndex, 0x32BC0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_ALPHANUMERIC_TABLE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Encoder_TypeDefinitionIndex, 0x32BC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2187D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_calculateMaskPenalty = ::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_calculateMaskPenalty { static constexpr ::std::uintptr_t rva = 0x21879130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "calculateMaskPenalty"; using Fn = Fn_calculateMaskPenalty; };
    static ::System::Int32 calculateMaskPenalty(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEMASKPENALTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEMASKPENALTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_encode = ::ZXing::QrCode::Internal::QRCode* (*)(::System::String*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21879B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    static ::ZXing::QrCode::Internal::QRCode* encode(::System::String* a1, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::QRCode* (*)(::System::String*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_ENCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_recommendVersion = ::ZXing::QrCode::Internal::Version* (*)(::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_recommendVersion { static constexpr ::std::uintptr_t rva = 0x2187B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "recommendVersion"; using Fn = Fn_recommendVersion; };
    static ::ZXing::QrCode::Internal::Version* recommendVersion(::ZXing::QrCode::Internal::ErrorCorrectionLevel* a1, ::ZXing::QrCode::Internal::Mode* a2, ::ZXing::Common::BitArray* a3, ::ZXing::Common::BitArray* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_RECOMMENDVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::Version* (*)(::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_RECOMMENDVERSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_calculateBitsNeeded = ::System::Int32 (*)(::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::Version*, const ::MethodInfo*);
    struct Hook_calculateBitsNeeded { static constexpr ::std::uintptr_t rva = 0x2187B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "calculateBitsNeeded"; using Fn = Fn_calculateBitsNeeded; };
    static ::System::Int32 calculateBitsNeeded(::ZXing::QrCode::Internal::Mode* a1, ::ZXing::Common::BitArray* a2, ::ZXing::Common::BitArray* a3, ::ZXing::QrCode::Internal::Version* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEBITSNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_CALCULATEBITSNEEDED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_getAlphanumericCode = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_getAlphanumericCode { static constexpr ::std::uintptr_t rva = 0x2187C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getAlphanumericCode"; using Fn = Fn_getAlphanumericCode; };
    static ::System::Int32 getAlphanumericCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_GETALPHANUMERICCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_GETALPHANUMERICCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_chooseMode = ::ZXing::QrCode::Internal::Mode* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_chooseMode { static constexpr ::std::uintptr_t rva = 0x2187AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "chooseMode"; using Fn = Fn_chooseMode; };
    static ::ZXing::QrCode::Internal::Mode* chooseMode(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::Mode* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_isOnlyDoubleByteKanji = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_isOnlyDoubleByteKanji { static constexpr ::std::uintptr_t rva = 0x2187C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isOnlyDoubleByteKanji"; using Fn = Fn_isOnlyDoubleByteKanji; };
    static ::System::Boolean isOnlyDoubleByteKanji(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_ISONLYDOUBLEBYTEKANJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_ISONLYDOUBLEBYTEKANJI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_chooseMaskPattern = ::System::Int32 (*)(::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_chooseMaskPattern { static constexpr ::std::uintptr_t rva = 0x2187C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "chooseMaskPattern"; using Fn = Fn_chooseMaskPattern; };
    static ::System::Int32 chooseMaskPattern(::ZXing::Common::BitArray* a1, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* a2, ::ZXing::QrCode::Internal::Version* a3, ::ZXing::QrCode::Internal::ByteMatrix* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMASKPATTERN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEMASKPATTERN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_chooseVersion = ::ZXing::QrCode::Internal::Version* (*)(::System::Int32, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*);
    struct Hook_chooseVersion { static constexpr ::std::uintptr_t rva = 0x2187C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "chooseVersion"; using Fn = Fn_chooseVersion; };
    static ::ZXing::QrCode::Internal::Version* chooseVersion(::System::Int32 a1, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::Version* (*)(::System::Int32, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_CHOOSEVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_willFit = ::System::Boolean (*)(::System::Int32, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*);
    struct Hook_willFit { static constexpr ::std::uintptr_t rva = 0x2187B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "willFit"; using Fn = Fn_willFit; };
    static ::System::Boolean willFit(::System::Int32 a1, ::ZXing::QrCode::Internal::Version* a2, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_WILLFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_WILLFIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_terminateBits = ::System::Void (*)(::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_terminateBits { static constexpr ::std::uintptr_t rva = 0x2187B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "terminateBits"; using Fn = Fn_terminateBits; };
    static ::System::Void terminateBits(::System::Int32 a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_TERMINATEBITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_TERMINATEBITS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_getNumDataBytesAndNumECBytesForBlockID = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_getNumDataBytesAndNumECBytesForBlockID { static constexpr ::std::uintptr_t rva = 0x2187CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getNumDataBytesAndNumECBytesForBlockID"; using Fn = Fn_getNumDataBytesAndNumECBytesForBlockID; };
    static ::System::Void getNumDataBytesAndNumECBytesForBlockID(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::System::Int32>* a5, ::Il2CppArray<::System::Int32>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_GETNUMDATABYTESANDNUMECBYTESFORBLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_GETNUMDATABYTESANDNUMECBYTESFORBLOCKID_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_interleaveWithECBytes = ::ZXing::Common::BitArray* (*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_interleaveWithECBytes { static constexpr ::std::uintptr_t rva = 0x2187B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "interleaveWithECBytes"; using Fn = Fn_interleaveWithECBytes; };
    static ::ZXing::Common::BitArray* interleaveWithECBytes(::ZXing::Common::BitArray* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_INTERLEAVEWITHECBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitArray* (*)(::ZXing::Common::BitArray*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_INTERLEAVEWITHECBYTES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_generateECBytes = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_generateECBytes { static constexpr ::std::uintptr_t rva = 0x2187CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "generateECBytes"; using Fn = Fn_generateECBytes; };
    static ::Il2CppArray<::System::Byte>* generateECBytes(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_GENERATEECBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_GENERATEECBYTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_appendModeInfo = ::System::Void (*)(::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_appendModeInfo { static constexpr ::std::uintptr_t rva = 0x2187AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendModeInfo"; using Fn = Fn_appendModeInfo; };
    static ::System::Void appendModeInfo(::ZXing::QrCode::Internal::Mode* a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPENDMODEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPENDMODEINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_appendLengthInfo = ::System::Void (*)(::System::Int32, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_appendLengthInfo { static constexpr ::std::uintptr_t rva = 0x2187B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendLengthInfo"; using Fn = Fn_appendLengthInfo; };
    static ::System::Void appendLengthInfo(::System::Int32 a1, ::ZXing::QrCode::Internal::Version* a2, ::ZXing::QrCode::Internal::Mode* a3, ::ZXing::Common::BitArray* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPENDLENGTHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPENDLENGTHINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_appendBytes = ::System::Void (*)(::System::String*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::System::String*, const ::MethodInfo*);
    struct Hook_appendBytes { static constexpr ::std::uintptr_t rva = 0x2187AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendBytes"; using Fn = Fn_appendBytes; };
    static ::System::Void appendBytes(::System::String* a1, ::ZXing::QrCode::Internal::Mode* a2, ::ZXing::Common::BitArray* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPENDBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::ZXing::QrCode::Internal::Mode*, ::ZXing::Common::BitArray*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPENDBYTES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_appendNumericBytes = ::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_appendNumericBytes { static constexpr ::std::uintptr_t rva = 0x2187CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendNumericBytes"; using Fn = Fn_appendNumericBytes; };
    static ::System::Void appendNumericBytes(::System::String* a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPENDNUMERICBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPENDNUMERICBYTES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_appendAlphanumericBytes = ::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_appendAlphanumericBytes { static constexpr ::std::uintptr_t rva = 0x2187CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendAlphanumericBytes"; using Fn = Fn_appendAlphanumericBytes; };
    static ::System::Void appendAlphanumericBytes(::System::String* a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPENDALPHANUMERICBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPENDALPHANUMERICBYTES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_append8BitBytes = ::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, ::System::String*, const ::MethodInfo*);
    struct Hook_append8BitBytes { static constexpr ::std::uintptr_t rva = 0x2187D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "append8BitBytes"; using Fn = Fn_append8BitBytes; };
    static ::System::Void append8BitBytes(::System::String* a1, ::ZXing::Common::BitArray* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPEND8BITBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPEND8BITBYTES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_appendKanjiBytes = ::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_appendKanjiBytes { static constexpr ::std::uintptr_t rva = 0x2187D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendKanjiBytes"; using Fn = Fn_appendKanjiBytes; };
    static ::System::Void appendKanjiBytes(::System::String* a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPENDKANJIBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPENDKANJIBYTES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_appendECI = ::System::Void (*)(::ZXing::Common::CharacterSetECI*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_appendECI { static constexpr ::std::uintptr_t rva = 0x2187ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "appendECI"; using Fn = Fn_appendECI; };
    static ::System::Void appendECI(::ZXing::Common::CharacterSetECI* a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ENCODER_APPENDECI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::Common::CharacterSetECI*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ENCODER_APPENDECI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Encoder) == 0x10, "Encoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
