#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE1_OFFSET UNITYSDK_OFFSET(0x21879180)
#define ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE2_OFFSET UNITYSDK_OFFSET(0x218791B0)
#define ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE3_OFFSET UNITYSDK_OFFSET(0x21879330)
#define ZXING_QRCODE_INTERNAL_MASKUTIL_ISWHITEHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x2187DC80)
#define ZXING_QRCODE_INTERNAL_MASKUTIL_ISWHITEVERTICAL_OFFSET UNITYSDK_OFFSET(0x2187DCE0)
#define ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE4_OFFSET UNITYSDK_OFFSET(0x218798C0)
#define ZXING_QRCODE_INTERNAL_MASKUTIL_GETDATAMASKBIT_OFFSET UNITYSDK_OFFSET(0x2187DD60)
#define ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE1INTERNAL_OFFSET UNITYSDK_OFFSET(0x2187DA40)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct MaskUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_applyMaskPenaltyRule1 = 0x21879180u;
    static constexpr ::std::uintptr_t kRva_applyMaskPenaltyRule2 = 0x218791B0u;
    static constexpr ::std::uintptr_t kRva_applyMaskPenaltyRule3 = 0x21879330u;
    static constexpr ::std::uintptr_t kRva_isWhiteHorizontal = 0x2187DC80u;
    static constexpr ::std::uintptr_t kRva_isWhiteVertical = 0x2187DCE0u;
    static constexpr ::std::uintptr_t kRva_applyMaskPenaltyRule4 = 0x218798C0u;
    static constexpr ::std::uintptr_t kRva_getDataMaskBit = 0x2187DD60u;
    static constexpr ::std::uintptr_t kRva_applyMaskPenaltyRule1Internal = 0x2187DA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaskUtil_TypeDefinitionIndex = 7008u;
#pragma pack(push, 1)
class MaskUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_applyMaskPenaltyRule1 = ::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_applyMaskPenaltyRule1 { static constexpr ::std::uintptr_t rva = 0x21879180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "applyMaskPenaltyRule1"; using Fn = Fn_applyMaskPenaltyRule1; };
    static ::System::Int32 applyMaskPenaltyRule1(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_applyMaskPenaltyRule2 = ::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_applyMaskPenaltyRule2 { static constexpr ::std::uintptr_t rva = 0x218791B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "applyMaskPenaltyRule2"; using Fn = Fn_applyMaskPenaltyRule2; };
    static ::System::Int32 applyMaskPenaltyRule2(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_applyMaskPenaltyRule3 = ::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_applyMaskPenaltyRule3 { static constexpr ::std::uintptr_t rva = 0x21879330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "applyMaskPenaltyRule3"; using Fn = Fn_applyMaskPenaltyRule3; };
    static ::System::Int32 applyMaskPenaltyRule3(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_isWhiteHorizontal = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_isWhiteHorizontal { static constexpr ::std::uintptr_t rva = 0x2187DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isWhiteHorizontal"; using Fn = Fn_isWhiteHorizontal; };
    static ::System::Boolean isWhiteHorizontal(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_ISWHITEHORIZONTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_ISWHITEHORIZONTAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_isWhiteVertical = ::System::Boolean (*)(::Il2CppArray<::Il2CppArray<::System::Byte>*>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_isWhiteVertical { static constexpr ::std::uintptr_t rva = 0x2187DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isWhiteVertical"; using Fn = Fn_isWhiteVertical; };
    static ::System::Boolean isWhiteVertical(::Il2CppArray<::Il2CppArray<::System::Byte>*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_ISWHITEVERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::Il2CppArray<::System::Byte>*>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_ISWHITEVERTICAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_applyMaskPenaltyRule4 = ::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_applyMaskPenaltyRule4 { static constexpr ::std::uintptr_t rva = 0x218798C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "applyMaskPenaltyRule4"; using Fn = Fn_applyMaskPenaltyRule4; };
    static ::System::Int32 applyMaskPenaltyRule4(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE4_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_getDataMaskBit = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_getDataMaskBit { static constexpr ::std::uintptr_t rva = 0x2187DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getDataMaskBit"; using Fn = Fn_getDataMaskBit; };
    static ::System::Boolean getDataMaskBit(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_GETDATAMASKBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_GETDATAMASKBIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_applyMaskPenaltyRule1Internal = ::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_applyMaskPenaltyRule1Internal { static constexpr ::std::uintptr_t rva = 0x2187DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "applyMaskPenaltyRule1Internal"; using Fn = Fn_applyMaskPenaltyRule1Internal; };
    static ::System::Int32 applyMaskPenaltyRule1Internal(::ZXing::QrCode::Internal::ByteMatrix* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE1INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ZXing::QrCode::Internal::ByteMatrix*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MASKUTIL_APPLYMASKPENALTYRULE1INTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaskUtil) == 0x10, "MaskUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
