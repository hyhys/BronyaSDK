#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0x2187D890)
#define ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x2187D8D0)
#define ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_GET_BITS_OFFSET UNITYSDK_OFFSET(0x2187D8A0)
#define ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_ORDINAL_OFFSET UNITYSDK_OFFSET(0x2187D8B0)
#define ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2187D8C0)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct ErrorCorrectionLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7051u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_ordinal_Renamed_Field = 0x18u;
    static constexpr ::std::size_t kField_bits = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_FOR_BITS = 0x26400u;
    static constexpr ::std::uint32_t kStatic_Q = 0x26408u;
    static constexpr ::std::uint32_t kStatic_H = 0x26410u;
    static constexpr ::std::uint32_t kStatic_L = 0x26418u;
    static constexpr ::std::uint32_t kStatic_M = 0x26420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2187D890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2187D8D0u;
    static constexpr ::std::uintptr_t kRva_get_Bits = 0x2187D8A0u;
    static constexpr ::std::uintptr_t kRva_ordinal = 0x2187D8B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2187D8C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ErrorCorrectionLevel_TypeDefinitionIndex = 7051u;
#pragma pack(push, 1)
class ErrorCorrectionLevel : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Int32 ordinal_Renamed_Field; // 0x18
    ::System::Int32 bits; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::ZXing::QrCode::Internal::ErrorCorrectionLevel*>** StaticGet_FOR_BITS() noexcept {
        return reinterpret_cast<::Il2CppArray<::ZXing::QrCode::Internal::ErrorCorrectionLevel*>**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrectionLevel_TypeDefinitionIndex, 0x26400u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::ErrorCorrectionLevel** StaticGet_Q() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::ErrorCorrectionLevel**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrectionLevel_TypeDefinitionIndex, 0x26408u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::ErrorCorrectionLevel** StaticGet_H() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::ErrorCorrectionLevel**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrectionLevel_TypeDefinitionIndex, 0x26410u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::ErrorCorrectionLevel** StaticGet_L() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::ErrorCorrectionLevel**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrectionLevel_TypeDefinitionIndex, 0x26418u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::ErrorCorrectionLevel** StaticGet_M() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::ErrorCorrectionLevel**>(::Il2CppClass::GetStaticFieldFromIndex(ErrorCorrectionLevel_TypeDefinitionIndex, 0x26420u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2187D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2187D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Bits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bits { static constexpr ::std::uintptr_t rva = 0x2187D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bits"; using Fn = Fn_get_Bits; };
    ::System::Int32 get_Bits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_GET_BITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_GET_BITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ordinal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ordinal { static constexpr ::std::uintptr_t rva = 0x2187D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ordinal"; using Fn = Fn_ordinal; };
    ::System::Int32 ordinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_ORDINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_ORDINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2187D8C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_ERRORCORRECTIONLEVEL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ErrorCorrectionLevel) == 0x20, "ErrorCorrectionLevel size mismatch");
static_assert(offsetof(ErrorCorrectionLevel, name) == 0x10, "ErrorCorrectionLevel.name offset mismatch");
static_assert(offsetof(ErrorCorrectionLevel, ordinal_Renamed_Field) == 0x18, "ErrorCorrectionLevel.ordinal_Renamed_Field offset mismatch");
static_assert(offsetof(ErrorCorrectionLevel, bits) == 0x1C, "ErrorCorrectionLevel.bits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
