#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/Compaction.h"

#define ZXING_PDF417_INTERNAL_PDF417_CTOR_OFFSET UNITYSDK_OFFSET(0x2186FF90)
#define ZXING_PDF417_INTERNAL_PDF417_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2186FFD0)
#define ZXING_PDF417_INTERNAL_PDF417_CCTOR_OFFSET UNITYSDK_OFFSET(0x21872240)
#define ZXING_PDF417_INTERNAL_PDF417_GET_BARCODEMATRIX_OFFSET UNITYSDK_OFFSET(0x21870010)
#define ZXING_PDF417_INTERNAL_PDF417_CALCULATENUMBEROFROWS_OFFSET UNITYSDK_OFFSET(0x21870020)
#define ZXING_PDF417_INTERNAL_PDF417_GETNUMBEROFPADCODEWORDS_OFFSET UNITYSDK_OFFSET(0x21870050)
#define ZXING_PDF417_INTERNAL_PDF417_ENCODECHAR_OFFSET UNITYSDK_OFFSET(0x21870070)
#define ZXING_PDF417_INTERNAL_PDF417_ENCODELOWLEVEL_OFFSET UNITYSDK_OFFSET(0x21870190)
#define ZXING_PDF417_INTERNAL_PDF417_GENERATEBARCODELOGIC_OFFSET UNITYSDK_OFFSET(0x21870920)
#define ZXING_PDF417_INTERNAL_PDF417_DETERMINEDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x218717A0)
#define ZXING_PDF417_INTERNAL_PDF417_SETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x21872180)
#define ZXING_PDF417_INTERNAL_PDF417_SETCOMPACTION_OFFSET UNITYSDK_OFFSET(0x218721A0)
#define ZXING_PDF417_INTERNAL_PDF417_SETCOMPACT_OFFSET UNITYSDK_OFFSET(0x218721B0)
#define ZXING_PDF417_INTERNAL_PDF417_SETENCODING_OFFSET UNITYSDK_OFFSET(0x218721C0)
#define ZXING_PDF417_INTERNAL_PDF417_SETDISABLEECI_OFFSET UNITYSDK_OFFSET(0x21872230)

namespace ZXing::PDF417::Internal {
namespace offsets {
struct PDF417_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7056u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_barcodeMatrix = 0x10u;
    static constexpr ::std::size_t kField_encoding = 0x18u;
    static constexpr ::std::size_t kField_compaction = 0x20u;
    static constexpr ::std::size_t kField_maxRows = 0x24u;
    static constexpr ::std::size_t kField_minRows = 0x28u;
    static constexpr ::std::size_t kField_disableEci = 0x2Cu;
    static constexpr ::std::size_t kField_compact = 0x2Du;
    static constexpr ::std::size_t kField_minCols = 0x30u;
    static constexpr ::std::size_t kField_maxCols = 0x34u;
    static constexpr ::std::uint32_t kStatic_CODEWORD_TABLE = 0x326E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2186FF90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2186FFD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21872240u;
    static constexpr ::std::uintptr_t kRva_get_BarcodeMatrix = 0x21870010u;
    static constexpr ::std::uintptr_t kRva_calculateNumberOfRows = 0x21870020u;
    static constexpr ::std::uintptr_t kRva_getNumberOfPadCodewords = 0x21870050u;
    static constexpr ::std::uintptr_t kRva_encodeChar = 0x21870070u;
    static constexpr ::std::uintptr_t kRva_encodeLowLevel = 0x21870190u;
    static constexpr ::std::uintptr_t kRva_generateBarcodeLogic = 0x21870920u;
    static constexpr ::std::uintptr_t kRva_determineDimensions = 0x218717A0u;
    static constexpr ::std::uintptr_t kRva_setDimensions = 0x21872180u;
    static constexpr ::std::uintptr_t kRva_setCompaction = 0x218721A0u;
    static constexpr ::std::uintptr_t kRva_setCompact = 0x218721B0u;
    static constexpr ::std::uintptr_t kRva_setEncoding = 0x218721C0u;
    static constexpr ::std::uintptr_t kRva_setDisableEci = 0x21872230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDF417_TypeDefinitionIndex = 7056u;
#pragma pack(push, 1)
class PDF417 : public ::Il2CppObject {
public:
    ::ZXing::PDF417::Internal::BarcodeMatrix* barcodeMatrix; // 0x10
    ::System::Text::Encoding* encoding; // 0x18
    ::ZXing::PDF417::Internal::Compaction compaction; // 0x20
    ::System::Int32 maxRows; // 0x24
    ::System::Int32 minRows; // 0x28
    ::System::Boolean disableEci; // 0x2C
    ::System::Boolean compact; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Int32 minCols; // 0x30
    ::System::Int32 maxCols; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_CODEWORD_TABLE() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(PDF417_TypeDefinitionIndex, 0x326E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2186FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2186FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21872240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_BarcodeMatrix = ::ZXing::PDF417::Internal::BarcodeMatrix* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BarcodeMatrix { static constexpr ::std::uintptr_t rva = 0x21870010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BarcodeMatrix"; using Fn = Fn_get_BarcodeMatrix; };
    ::ZXing::PDF417::Internal::BarcodeMatrix* get_BarcodeMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_GET_BARCODEMATRIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::PDF417::Internal::BarcodeMatrix* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_GET_BARCODEMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_calculateNumberOfRows = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_calculateNumberOfRows { static constexpr ::std::uintptr_t rva = 0x21870020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "calculateNumberOfRows"; using Fn = Fn_calculateNumberOfRows; };
    static ::System::Int32 calculateNumberOfRows(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_CALCULATENUMBEROFROWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_CALCULATENUMBEROFROWS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_getNumberOfPadCodewords = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_getNumberOfPadCodewords { static constexpr ::std::uintptr_t rva = 0x21870050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getNumberOfPadCodewords"; using Fn = Fn_getNumberOfPadCodewords; };
    static ::System::Int32 getNumberOfPadCodewords(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_GETNUMBEROFPADCODEWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_GETNUMBEROFPADCODEWORDS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_encodeChar = ::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::PDF417::Internal::BarcodeRow*, const ::MethodInfo*);
    struct Hook_encodeChar { static constexpr ::std::uintptr_t rva = 0x21870070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeChar"; using Fn = Fn_encodeChar; };
    static ::System::Void encodeChar(::System::Int32 a1, ::System::Int32 a2, ::ZXing::PDF417::Internal::BarcodeRow* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_ENCODECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::ZXing::PDF417::Internal::BarcodeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_ENCODECHAR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_encodeLowLevel = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::ZXing::PDF417::Internal::BarcodeMatrix*, const ::MethodInfo*);
    struct Hook_encodeLowLevel { static constexpr ::std::uintptr_t rva = 0x21870190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encodeLowLevel"; using Fn = Fn_encodeLowLevel; };
    ::System::Void encodeLowLevel(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::ZXing::PDF417::Internal::BarcodeMatrix* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_ENCODELOWLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::ZXing::PDF417::Internal::BarcodeMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_ENCODELOWLEVEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_generateBarcodeLogic = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_generateBarcodeLogic { static constexpr ::std::uintptr_t rva = 0x21870920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "generateBarcodeLogic"; using Fn = Fn_generateBarcodeLogic; };
    ::System::Void generateBarcodeLogic(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_GENERATEBARCODELOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_GENERATEBARCODELOGIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_determineDimensions = ::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_determineDimensions { static constexpr ::std::uintptr_t rva = 0x218717A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "determineDimensions"; using Fn = Fn_determineDimensions; };
    ::Il2CppArray<::System::Int32>* determineDimensions(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_DETERMINEDIMENSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_DETERMINEDIMENSIONS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_setDimensions = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_setDimensions { static constexpr ::std::uintptr_t rva = 0x21872180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setDimensions"; using Fn = Fn_setDimensions; };
    ::System::Void setDimensions(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_SETDIMENSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_SETDIMENSIONS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_setCompaction = ::System::Void (*)(void*, ::ZXing::PDF417::Internal::Compaction, const ::MethodInfo*);
    struct Hook_setCompaction { static constexpr ::std::uintptr_t rva = 0x218721A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setCompaction"; using Fn = Fn_setCompaction; };
    ::System::Void setCompaction(::ZXing::PDF417::Internal::Compaction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_SETCOMPACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::PDF417::Internal::Compaction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_SETCOMPACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setCompact = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_setCompact { static constexpr ::std::uintptr_t rva = 0x218721B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setCompact"; using Fn = Fn_setCompact; };
    ::System::Void setCompact(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_SETCOMPACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_SETCOMPACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setEncoding = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_setEncoding { static constexpr ::std::uintptr_t rva = 0x218721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setEncoding"; using Fn = Fn_setEncoding; };
    ::System::Void setEncoding(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_SETENCODING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_SETENCODING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_setDisableEci = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_setDisableEci { static constexpr ::std::uintptr_t rva = 0x21872230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setDisableEci"; using Fn = Fn_setDisableEci; };
    ::System::Void setDisableEci(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_PDF417_SETDISABLEECI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_PDF417_SETDISABLEECI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDF417) == 0x38, "PDF417 size mismatch");
static_assert(offsetof(PDF417, barcodeMatrix) == 0x10, "PDF417.barcodeMatrix offset mismatch");
static_assert(offsetof(PDF417, encoding) == 0x18, "PDF417.encoding offset mismatch");
static_assert(offsetof(PDF417, compaction) == 0x20, "PDF417.compaction offset mismatch");
static_assert(offsetof(PDF417, maxRows) == 0x24, "PDF417.maxRows offset mismatch");
static_assert(offsetof(PDF417, minRows) == 0x28, "PDF417.minRows offset mismatch");
static_assert(offsetof(PDF417, disableEci) == 0x2C, "PDF417.disableEci offset mismatch");
static_assert(offsetof(PDF417, compact) == 0x2D, "PDF417.compact offset mismatch");
static_assert(offsetof(PDF417, minCols) == 0x30, "PDF417.minCols offset mismatch");
static_assert(offsetof(PDF417, maxCols) == 0x34, "PDF417.maxCols offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::PDF417::Internal
