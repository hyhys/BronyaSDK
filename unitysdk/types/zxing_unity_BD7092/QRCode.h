#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_QRCODE_CTOR_OFFSET UNITYSDK_OFFSET(0x2187C420)
#define ZXING_QRCODE_INTERNAL_QRCODE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21883950)
#define ZXING_QRCODE_INTERNAL_QRCODE_GET_MODE_OFFSET UNITYSDK_OFFSET(0x21883590)
#define ZXING_QRCODE_INTERNAL_QRCODE_SET_MODE_OFFSET UNITYSDK_OFFSET(0x218835A0)
#define ZXING_QRCODE_INTERNAL_QRCODE_GET_ECLEVEL_OFFSET UNITYSDK_OFFSET(0x218835B0)
#define ZXING_QRCODE_INTERNAL_QRCODE_SET_ECLEVEL_OFFSET UNITYSDK_OFFSET(0x218835C0)
#define ZXING_QRCODE_INTERNAL_QRCODE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x218835D0)
#define ZXING_QRCODE_INTERNAL_QRCODE_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x218835E0)
#define ZXING_QRCODE_INTERNAL_QRCODE_GET_MASKPATTERN_OFFSET UNITYSDK_OFFSET(0x218835F0)
#define ZXING_QRCODE_INTERNAL_QRCODE_SET_MASKPATTERN_OFFSET UNITYSDK_OFFSET(0x21883600)
#define ZXING_QRCODE_INTERNAL_QRCODE_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x21883610)
#define ZXING_QRCODE_INTERNAL_QRCODE_SET_MATRIX_OFFSET UNITYSDK_OFFSET(0x21883620)
#define ZXING_QRCODE_INTERNAL_QRCODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21883630)
#define ZXING_QRCODE_INTERNAL_QRCODE_ISVALIDMASKPATTERN_OFFSET UNITYSDK_OFFSET(0x2187FAB0)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct QRCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ECLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Matrix_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaskPattern_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_NUM_MASK_PATTERNS = 0x9E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2187C420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21883950u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x21883590u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0x218835A0u;
    static constexpr ::std::uintptr_t kRva_get_ECLevel = 0x218835B0u;
    static constexpr ::std::uintptr_t kRva_set_ECLevel = 0x218835C0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x218835D0u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0x218835E0u;
    static constexpr ::std::uintptr_t kRva_get_MaskPattern = 0x218835F0u;
    static constexpr ::std::uintptr_t kRva_set_MaskPattern = 0x21883600u;
    static constexpr ::std::uintptr_t kRva_get_Matrix = 0x21883610u;
    static constexpr ::std::uintptr_t kRva_set_Matrix = 0x21883620u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21883630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_isValidMaskPattern = 0x2187FAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QRCode_TypeDefinitionIndex = 7058u;
#pragma pack(push, 1)
class QRCode : public ::Il2CppObject {
public:
    ::ZXing::QrCode::Internal::Version* m_Version_k_u_BackingField; // 0x10
    ::ZXing::QrCode::Internal::Mode* m_Mode_k_u_BackingField; // 0x18
    ::ZXing::QrCode::Internal::ErrorCorrectionLevel* m_ECLevel_k_u_BackingField; // 0x20
    ::ZXing::QrCode::Internal::ByteMatrix* m_Matrix_k_u_BackingField; // 0x28
    ::System::Int32 m_MaskPattern_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NUM_MASK_PATTERNS() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(QRCode_TypeDefinitionIndex, 0x9E20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2187C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21883950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Mode = ::ZXing::QrCode::Internal::Mode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x21883590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::ZXing::QrCode::Internal::Mode* get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_GET_MODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::Mode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::ZXing::QrCode::Internal::Mode*, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0x218835A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::ZXing::QrCode::Internal::Mode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::QrCode::Internal::Mode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ECLevel = ::ZXing::QrCode::Internal::ErrorCorrectionLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ECLevel { static constexpr ::std::uintptr_t rva = 0x218835B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ECLevel"; using Fn = Fn_get_ECLevel; };
    ::ZXing::QrCode::Internal::ErrorCorrectionLevel* get_ECLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_GET_ECLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::ErrorCorrectionLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_GET_ECLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ECLevel = ::System::Void (*)(void*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*);
    struct Hook_set_ECLevel { static constexpr ::std::uintptr_t rva = 0x218835C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ECLevel"; using Fn = Fn_set_ECLevel; };
    ::System::Void set_ECLevel(::ZXing::QrCode::Internal::ErrorCorrectionLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_SET_ECLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_SET_ECLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::ZXing::QrCode::Internal::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x218835D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::ZXing::QrCode::Internal::Version* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(void*, ::ZXing::QrCode::Internal::Version*, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0x218835E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    ::System::Void set_Version(::ZXing::QrCode::Internal::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::QrCode::Internal::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaskPattern = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaskPattern { static constexpr ::std::uintptr_t rva = 0x218835F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaskPattern"; using Fn = Fn_get_MaskPattern; };
    ::System::Int32 get_MaskPattern(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_GET_MASKPATTERN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_GET_MASKPATTERN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaskPattern = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaskPattern { static constexpr ::std::uintptr_t rva = 0x21883600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaskPattern"; using Fn = Fn_set_MaskPattern; };
    ::System::Void set_MaskPattern(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_SET_MASKPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_SET_MASKPATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Matrix = ::ZXing::QrCode::Internal::ByteMatrix* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Matrix { static constexpr ::std::uintptr_t rva = 0x21883610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Matrix"; using Fn = Fn_get_Matrix; };
    ::ZXing::QrCode::Internal::ByteMatrix* get_Matrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_GET_MATRIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::ByteMatrix* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_GET_MATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Matrix = ::System::Void (*)(void*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*);
    struct Hook_set_Matrix { static constexpr ::std::uintptr_t rva = 0x21883620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Matrix"; using Fn = Fn_set_Matrix; };
    ::System::Void set_Matrix(::ZXing::QrCode::Internal::ByteMatrix* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_SET_MATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::QrCode::Internal::ByteMatrix*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_SET_MATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21883630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_isValidMaskPattern = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_isValidMaskPattern { static constexpr ::std::uintptr_t rva = 0x2187FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isValidMaskPattern"; using Fn = Fn_isValidMaskPattern; };
    static ::System::Boolean isValidMaskPattern(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_QRCODE_ISVALIDMASKPATTERN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_QRCODE_ISVALIDMASKPATTERN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QRCode) == 0x38, "QRCode size mismatch");
static_assert(offsetof(QRCode, m_Version_k_u_BackingField) == 0x10, "QRCode.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(QRCode, m_Mode_k_u_BackingField) == 0x18, "QRCode.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(QRCode, m_ECLevel_k_u_BackingField) == 0x20, "QRCode.m_ECLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(QRCode, m_Matrix_k_u_BackingField) == 0x28, "QRCode.m_Matrix_k_u_BackingField offset mismatch");
static_assert(offsetof(QRCode, m_MaskPattern_k_u_BackingField) == 0x30, "QRCode.m_MaskPattern_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
