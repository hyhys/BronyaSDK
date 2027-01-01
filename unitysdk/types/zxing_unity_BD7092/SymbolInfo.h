#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2185ACB0)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x218561C0)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x2185B2F0)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_LOOKUP_OFFSET UNITYSDK_OFFSET(0x21851010)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETHORIZONTALDATAREGIONS_OFFSET UNITYSDK_OFFSET(0x2185ACE0)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETVERTICALDATAREGIONS_OFFSET UNITYSDK_OFFSET(0x2185AE10)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLDATAWIDTH_OFFSET UNITYSDK_OFFSET(0x21851F40)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLDATAHEIGHT_OFFSET UNITYSDK_OFFSET(0x21851F60)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLWIDTH_OFFSET UNITYSDK_OFFSET(0x21852CD0)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLHEIGHT_OFFSET UNITYSDK_OFFSET(0x21852D00)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETINTERLEAVEDBLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x2185AF40)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETDATALENGTHFORINTERLEAVEDBLOCK_OFFSET UNITYSDK_OFFSET(0x2185AF50)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETERRORLENGTHFORINTERLEAVEDBLOCK_OFFSET UNITYSDK_OFFSET(0x2185AF60)
#define ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2185AF70)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct SymbolInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7049u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_matrixHeight = 0x10u;
    static constexpr ::std::size_t kField_matrixWidth = 0x14u;
    static constexpr ::std::size_t kField_rectangular = 0x18u;
    static constexpr ::std::size_t kField_dataRegions = 0x1Cu;
    static constexpr ::std::size_t kField_dataCapacity = 0x20u;
    static constexpr ::std::size_t kField_rsBlockError = 0x24u;
    static constexpr ::std::size_t kField_rsBlockData = 0x28u;
    static constexpr ::std::size_t kField_errorCodewords = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_symbols = 0x31F70u;
    static constexpr ::std::uint32_t kStatic_PROD_SYMBOLS = 0x31F78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2185ACB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x218561C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2185B2F0u;
    static constexpr ::std::uintptr_t kRva_lookup = 0x21851010u;
    static constexpr ::std::uintptr_t kRva_getHorizontalDataRegions = 0x2185ACE0u;
    static constexpr ::std::uintptr_t kRva_getVerticalDataRegions = 0x2185AE10u;
    static constexpr ::std::uintptr_t kRva_getSymbolDataWidth = 0x21851F40u;
    static constexpr ::std::uintptr_t kRva_getSymbolDataHeight = 0x21851F60u;
    static constexpr ::std::uintptr_t kRva_getSymbolWidth = 0x21852CD0u;
    static constexpr ::std::uintptr_t kRva_getSymbolHeight = 0x21852D00u;
    static constexpr ::std::uintptr_t kRva_getInterleavedBlockCount = 0x2185AF40u;
    static constexpr int kSlot_getInterleavedBlockCount = 4;
    static constexpr ::std::uintptr_t kRva_getDataLengthForInterleavedBlock = 0x2185AF50u;
    static constexpr int kSlot_getDataLengthForInterleavedBlock = 5;
    static constexpr ::std::uintptr_t kRva_getErrorLengthForInterleavedBlock = 0x2185AF60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2185AF70u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SymbolInfo_TypeDefinitionIndex = 7049u;
#pragma pack(push, 1)
class SymbolInfo : public ::Il2CppObject {
public:
    ::System::Int32 matrixHeight; // 0x10
    ::System::Int32 matrixWidth; // 0x14
    ::System::Boolean rectangular; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 dataRegions; // 0x1C
    ::System::Int32 dataCapacity; // 0x20
    ::System::Int32 rsBlockError; // 0x24
    ::System::Int32 rsBlockData; // 0x28
    ::System::Int32 errorCodewords; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::ZXing::Datamatrix::Encoder::SymbolInfo*>** StaticGet_symbols() noexcept {
        return reinterpret_cast<::Il2CppArray<::ZXing::Datamatrix::Encoder::SymbolInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(SymbolInfo_TypeDefinitionIndex, 0x31F70u));
    }
    [[nodiscard]] static ::Il2CppArray<::ZXing::Datamatrix::Encoder::SymbolInfo*>** StaticGet_PROD_SYMBOLS() noexcept {
        return reinterpret_cast<::Il2CppArray<::ZXing::Datamatrix::Encoder::SymbolInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(SymbolInfo_TypeDefinitionIndex, 0x31F78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2185ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x218561C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2185B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_lookup = ::ZXing::Datamatrix::Encoder::SymbolInfo* (*)(::System::Int32, ::ZXing::Datamatrix::Encoder::SymbolShapeHint, ::ZXing::Dimension*, ::ZXing::Dimension*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_lookup { static constexpr ::std::uintptr_t rva = 0x21851010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "lookup"; using Fn = Fn_lookup; };
    static ::ZXing::Datamatrix::Encoder::SymbolInfo* lookup(::System::Int32 a1, ::ZXing::Datamatrix::Encoder::SymbolShapeHint a2, ::ZXing::Dimension* a3, ::ZXing::Dimension* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_LOOKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Datamatrix::Encoder::SymbolInfo* (*)(::System::Int32, ::ZXing::Datamatrix::Encoder::SymbolShapeHint, ::ZXing::Dimension*, ::ZXing::Dimension*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_LOOKUP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_getHorizontalDataRegions = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getHorizontalDataRegions { static constexpr ::std::uintptr_t rva = 0x2185ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getHorizontalDataRegions"; using Fn = Fn_getHorizontalDataRegions; };
    ::System::Int32 getHorizontalDataRegions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETHORIZONTALDATAREGIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETHORIZONTALDATAREGIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getVerticalDataRegions = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getVerticalDataRegions { static constexpr ::std::uintptr_t rva = 0x2185AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getVerticalDataRegions"; using Fn = Fn_getVerticalDataRegions; };
    ::System::Int32 getVerticalDataRegions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETVERTICALDATAREGIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETVERTICALDATAREGIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getSymbolDataWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getSymbolDataWidth { static constexpr ::std::uintptr_t rva = 0x21851F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getSymbolDataWidth"; using Fn = Fn_getSymbolDataWidth; };
    ::System::Int32 getSymbolDataWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLDATAWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLDATAWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getSymbolDataHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getSymbolDataHeight { static constexpr ::std::uintptr_t rva = 0x21851F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getSymbolDataHeight"; using Fn = Fn_getSymbolDataHeight; };
    ::System::Int32 getSymbolDataHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLDATAHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLDATAHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getSymbolWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getSymbolWidth { static constexpr ::std::uintptr_t rva = 0x21852CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getSymbolWidth"; using Fn = Fn_getSymbolWidth; };
    ::System::Int32 getSymbolWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getSymbolHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getSymbolHeight { static constexpr ::std::uintptr_t rva = 0x21852D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getSymbolHeight"; using Fn = Fn_getSymbolHeight; };
    ::System::Int32 getSymbolHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETSYMBOLHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getInterleavedBlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getInterleavedBlockCount { static constexpr ::std::uintptr_t rva = 0x2185AF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "getInterleavedBlockCount"; using Fn = Fn_getInterleavedBlockCount; };
    ::System::Int32 getInterleavedBlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETINTERLEAVEDBLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETINTERLEAVEDBLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_getInterleavedBlockCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_getDataLengthForInterleavedBlock = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getDataLengthForInterleavedBlock { static constexpr ::std::uintptr_t rva = 0x2185AF50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "getDataLengthForInterleavedBlock"; using Fn = Fn_getDataLengthForInterleavedBlock; };
    ::System::Int32 getDataLengthForInterleavedBlock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETDATALENGTHFORINTERLEAVEDBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETDATALENGTHFORINTERLEAVEDBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_getDataLengthForInterleavedBlock(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_getErrorLengthForInterleavedBlock = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getErrorLengthForInterleavedBlock { static constexpr ::std::uintptr_t rva = 0x2185AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getErrorLengthForInterleavedBlock"; using Fn = Fn_getErrorLengthForInterleavedBlock; };
    ::System::Int32 getErrorLengthForInterleavedBlock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETERRORLENGTHFORINTERLEAVEDBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_GETERRORLENGTHFORINTERLEAVEDBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2185AF70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_SYMBOLINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SymbolInfo) == 0x30, "SymbolInfo size mismatch");
static_assert(offsetof(SymbolInfo, matrixHeight) == 0x10, "SymbolInfo.matrixHeight offset mismatch");
static_assert(offsetof(SymbolInfo, matrixWidth) == 0x14, "SymbolInfo.matrixWidth offset mismatch");
static_assert(offsetof(SymbolInfo, rectangular) == 0x18, "SymbolInfo.rectangular offset mismatch");
static_assert(offsetof(SymbolInfo, dataRegions) == 0x1C, "SymbolInfo.dataRegions offset mismatch");
static_assert(offsetof(SymbolInfo, dataCapacity) == 0x20, "SymbolInfo.dataCapacity offset mismatch");
static_assert(offsetof(SymbolInfo, rsBlockError) == 0x24, "SymbolInfo.rsBlockError offset mismatch");
static_assert(offsetof(SymbolInfo, rsBlockData) == 0x28, "SymbolInfo.rsBlockData offset mismatch");
static_assert(offsetof(SymbolInfo, errorCodewords) == 0x2C, "SymbolInfo.errorCodewords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
