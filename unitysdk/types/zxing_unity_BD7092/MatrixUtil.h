#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x21880760)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_CLEARMATRIX_OFFSET UNITYSDK_OFFSET(0x2187DF10)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_BUILDMATRIX_OFFSET UNITYSDK_OFFSET(0x2187C590)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDBASICPATTERNS_OFFSET UNITYSDK_OFFSET(0x2187DFB0)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDTYPEINFO_OFFSET UNITYSDK_OFFSET(0x2187E030)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAYBEEMBEDVERSIONINFO_OFFSET UNITYSDK_OFFSET(0x2187E320)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDDATABITS_OFFSET UNITYSDK_OFFSET(0x2187E620)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_FINDMSBSET_OFFSET UNITYSDK_OFFSET(0x2187F930)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_CALCULATEBCHCODE_OFFSET UNITYSDK_OFFSET(0x2187F950)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAKETYPEINFOBITS_OFFSET UNITYSDK_OFFSET(0x2187F610)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAKEVERSIONINFOBITS_OFFSET UNITYSDK_OFFSET(0x2187F830)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x2187F920)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDTIMINGPATTERNS_OFFSET UNITYSDK_OFFSET(0x2187F430)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDDARKDOTATLEFTBOTTOMCORNER_OFFSET UNITYSDK_OFFSET(0x2187F190)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDHORIZONTALSEPARATIONPATTERN_OFFSET UNITYSDK_OFFSET(0x2187FB10)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDVERTICALSEPARATIONPATTERN_OFFSET UNITYSDK_OFFSET(0x2187FC50)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONADJUSTMENTPATTERN_OFFSET UNITYSDK_OFFSET(0x21880100)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONDETECTIONPATTERN_OFFSET UNITYSDK_OFFSET(0x218803E0)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONDETECTIONPATTERNSANDSEPARATORS_OFFSET UNITYSDK_OFFSET(0x2187F040)
#define ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAYBEEMBEDPOSITIONADJUSTMENTPATTERNS_OFFSET UNITYSDK_OFFSET(0x2187F230)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct MatrixUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7059u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_POSITION_DETECTION_PATTERN = 0x32F70u;
    static constexpr ::std::uint32_t kStatic_POSITION_ADJUSTMENT_PATTERN_COORDINATE_TABLE = 0x32F78u;
    static constexpr ::std::uint32_t kStatic_POSITION_ADJUSTMENT_PATTERN = 0x32F80u;
    static constexpr ::std::uint32_t kStatic_TYPE_INFO_COORDINATES = 0x32F88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21880760u;
    static constexpr ::std::uintptr_t kRva_clearMatrix = 0x2187DF10u;
    static constexpr ::std::uintptr_t kRva_buildMatrix = 0x2187C590u;
    static constexpr ::std::uintptr_t kRva_embedBasicPatterns = 0x2187DFB0u;
    static constexpr ::std::uintptr_t kRva_embedTypeInfo = 0x2187E030u;
    static constexpr ::std::uintptr_t kRva_maybeEmbedVersionInfo = 0x2187E320u;
    static constexpr ::std::uintptr_t kRva_embedDataBits = 0x2187E620u;
    static constexpr ::std::uintptr_t kRva_findMSBSet = 0x2187F930u;
    static constexpr ::std::uintptr_t kRva_calculateBCHCode = 0x2187F950u;
    static constexpr ::std::uintptr_t kRva_makeTypeInfoBits = 0x2187F610u;
    static constexpr ::std::uintptr_t kRva_makeVersionInfoBits = 0x2187F830u;
    static constexpr ::std::uintptr_t kRva_isEmpty = 0x2187F920u;
    static constexpr ::std::uintptr_t kRva_embedTimingPatterns = 0x2187F430u;
    static constexpr ::std::uintptr_t kRva_embedDarkDotAtLeftBottomCorner = 0x2187F190u;
    static constexpr ::std::uintptr_t kRva_embedHorizontalSeparationPattern = 0x2187FB10u;
    static constexpr ::std::uintptr_t kRva_embedVerticalSeparationPattern = 0x2187FC50u;
    static constexpr ::std::uintptr_t kRva_embedPositionAdjustmentPattern = 0x21880100u;
    static constexpr ::std::uintptr_t kRva_embedPositionDetectionPattern = 0x218803E0u;
    static constexpr ::std::uintptr_t kRva_embedPositionDetectionPatternsAndSeparators = 0x2187F040u;
    static constexpr ::std::uintptr_t kRva_maybeEmbedPositionAdjustmentPatterns = 0x2187F230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatrixUtil_TypeDefinitionIndex = 7059u;
#pragma pack(push, 1)
class MatrixUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_POSITION_DETECTION_PATTERN() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MatrixUtil_TypeDefinitionIndex, 0x32F70u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_POSITION_ADJUSTMENT_PATTERN_COORDINATE_TABLE() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MatrixUtil_TypeDefinitionIndex, 0x32F78u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_POSITION_ADJUSTMENT_PATTERN() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MatrixUtil_TypeDefinitionIndex, 0x32F80u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_TYPE_INFO_COORDINATES() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(MatrixUtil_TypeDefinitionIndex, 0x32F88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21880760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_clearMatrix = ::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_clearMatrix { static constexpr ::std::uintptr_t rva = 0x2187DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "clearMatrix"; using Fn = Fn_clearMatrix; };
    static ::System::Void clearMatrix(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_CLEARMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_CLEARMATRIX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_buildMatrix = ::System::Void (*)(::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Version*, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_buildMatrix { static constexpr ::std::uintptr_t rva = 0x2187C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildMatrix"; using Fn = Fn_buildMatrix; };
    static ::System::Void buildMatrix(::ZXing::Common::BitArray* a1, ::ZXing::QrCode::Internal::ErrorCorrectionLevel* a2, ::ZXing::QrCode::Internal::Version* a3, ::System::Int32 a4, ::ZXing::QrCode::Internal::ByteMatrix* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_BUILDMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::Common::BitArray*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::ZXing::QrCode::Internal::Version*, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_BUILDMATRIX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_embedBasicPatterns = ::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedBasicPatterns { static constexpr ::std::uintptr_t rva = 0x2187DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedBasicPatterns"; using Fn = Fn_embedBasicPatterns; };
    static ::System::Void embedBasicPatterns(::ZXing::QrCode::Internal::Version* a1, ::ZXing::QrCode::Internal::ByteMatrix* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDBASICPATTERNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDBASICPATTERNS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_embedTypeInfo = ::System::Void (*)(::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedTypeInfo { static constexpr ::std::uintptr_t rva = 0x2187E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedTypeInfo"; using Fn = Fn_embedTypeInfo; };
    static ::System::Void embedTypeInfo(::ZXing::QrCode::Internal::ErrorCorrectionLevel* a1, ::System::Int32 a2, ::ZXing::QrCode::Internal::ByteMatrix* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDTYPEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDTYPEINFO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_maybeEmbedVersionInfo = ::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_maybeEmbedVersionInfo { static constexpr ::std::uintptr_t rva = 0x2187E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "maybeEmbedVersionInfo"; using Fn = Fn_maybeEmbedVersionInfo; };
    static ::System::Void maybeEmbedVersionInfo(::ZXing::QrCode::Internal::Version* a1, ::ZXing::QrCode::Internal::ByteMatrix* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAYBEEMBEDVERSIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAYBEEMBEDVERSIONINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_embedDataBits = ::System::Void (*)(::ZXing::Common::BitArray*, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedDataBits { static constexpr ::std::uintptr_t rva = 0x2187E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedDataBits"; using Fn = Fn_embedDataBits; };
    static ::System::Void embedDataBits(::ZXing::Common::BitArray* a1, ::System::Int32 a2, ::ZXing::QrCode::Internal::ByteMatrix* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDDATABITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::Common::BitArray*, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDDATABITS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_findMSBSet = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_findMSBSet { static constexpr ::std::uintptr_t rva = 0x2187F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "findMSBSet"; using Fn = Fn_findMSBSet; };
    static ::System::Int32 findMSBSet(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_FINDMSBSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_FINDMSBSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_calculateBCHCode = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_calculateBCHCode { static constexpr ::std::uintptr_t rva = 0x2187F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "calculateBCHCode"; using Fn = Fn_calculateBCHCode; };
    static ::System::Int32 calculateBCHCode(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_CALCULATEBCHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_CALCULATEBCHCODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_makeTypeInfoBits = ::System::Void (*)(::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_makeTypeInfoBits { static constexpr ::std::uintptr_t rva = 0x2187F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "makeTypeInfoBits"; using Fn = Fn_makeTypeInfoBits; };
    static ::System::Void makeTypeInfoBits(::ZXing::QrCode::Internal::ErrorCorrectionLevel* a1, ::System::Int32 a2, ::ZXing::Common::BitArray* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAKETYPEINFOBITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::ErrorCorrectionLevel*, ::System::Int32, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAKETYPEINFOBITS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_makeVersionInfoBits = ::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::Common::BitArray*, const ::MethodInfo*);
    struct Hook_makeVersionInfoBits { static constexpr ::std::uintptr_t rva = 0x2187F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "makeVersionInfoBits"; using Fn = Fn_makeVersionInfoBits; };
    static ::System::Void makeVersionInfoBits(::ZXing::QrCode::Internal::Version* a1, ::ZXing::Common::BitArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAKEVERSIONINFOBITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::Common::BitArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAKEVERSIONINFOBITS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_isEmpty = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_isEmpty { static constexpr ::std::uintptr_t rva = 0x2187F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isEmpty"; using Fn = Fn_isEmpty; };
    static ::System::Boolean isEmpty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_ISEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_embedTimingPatterns = ::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedTimingPatterns { static constexpr ::std::uintptr_t rva = 0x2187F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedTimingPatterns"; using Fn = Fn_embedTimingPatterns; };
    static ::System::Void embedTimingPatterns(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDTIMINGPATTERNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDTIMINGPATTERNS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_embedDarkDotAtLeftBottomCorner = ::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedDarkDotAtLeftBottomCorner { static constexpr ::std::uintptr_t rva = 0x2187F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedDarkDotAtLeftBottomCorner"; using Fn = Fn_embedDarkDotAtLeftBottomCorner; };
    static ::System::Void embedDarkDotAtLeftBottomCorner(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDDARKDOTATLEFTBOTTOMCORNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDDARKDOTATLEFTBOTTOMCORNER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_embedHorizontalSeparationPattern = ::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedHorizontalSeparationPattern { static constexpr ::std::uintptr_t rva = 0x2187FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedHorizontalSeparationPattern"; using Fn = Fn_embedHorizontalSeparationPattern; };
    static ::System::Void embedHorizontalSeparationPattern(::System::Int32 a1, ::System::Int32 a2, ::ZXing::QrCode::Internal::ByteMatrix* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDHORIZONTALSEPARATIONPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDHORIZONTALSEPARATIONPATTERN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_embedVerticalSeparationPattern = ::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedVerticalSeparationPattern { static constexpr ::std::uintptr_t rva = 0x2187FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedVerticalSeparationPattern"; using Fn = Fn_embedVerticalSeparationPattern; };
    static ::System::Void embedVerticalSeparationPattern(::System::Int32 a1, ::System::Int32 a2, ::ZXing::QrCode::Internal::ByteMatrix* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDVERTICALSEPARATIONPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDVERTICALSEPARATIONPATTERN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_embedPositionAdjustmentPattern = ::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedPositionAdjustmentPattern { static constexpr ::std::uintptr_t rva = 0x21880100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedPositionAdjustmentPattern"; using Fn = Fn_embedPositionAdjustmentPattern; };
    static ::System::Void embedPositionAdjustmentPattern(::System::Int32 a1, ::System::Int32 a2, ::ZXing::QrCode::Internal::ByteMatrix* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONADJUSTMENTPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONADJUSTMENTPATTERN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_embedPositionDetectionPattern = ::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedPositionDetectionPattern { static constexpr ::std::uintptr_t rva = 0x218803E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedPositionDetectionPattern"; using Fn = Fn_embedPositionDetectionPattern; };
    static ::System::Void embedPositionDetectionPattern(::System::Int32 a1, ::System::Int32 a2, ::ZXing::QrCode::Internal::ByteMatrix* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONDETECTIONPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONDETECTIONPATTERN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_embedPositionDetectionPatternsAndSeparators = ::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_embedPositionDetectionPatternsAndSeparators { static constexpr ::std::uintptr_t rva = 0x2187F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "embedPositionDetectionPatternsAndSeparators"; using Fn = Fn_embedPositionDetectionPatternsAndSeparators; };
    static ::System::Void embedPositionDetectionPatternsAndSeparators(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONDETECTIONPATTERNSANDSEPARATORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_EMBEDPOSITIONDETECTIONPATTERNSANDSEPARATORS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_maybeEmbedPositionAdjustmentPatterns = ::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_maybeEmbedPositionAdjustmentPatterns { static constexpr ::std::uintptr_t rva = 0x2187F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "maybeEmbedPositionAdjustmentPatterns"; using Fn = Fn_maybeEmbedPositionAdjustmentPatterns; };
    static ::System::Void maybeEmbedPositionAdjustmentPatterns(::ZXing::QrCode::Internal::Version* a1, ::ZXing::QrCode::Internal::ByteMatrix* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAYBEEMBEDPOSITIONADJUSTMENTPATTERNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::QrCode::Internal::Version*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MATRIXUTIL_MAYBEEMBEDPOSITIONADJUSTMENTPATTERNS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatrixUtil) == 0x10, "MatrixUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
