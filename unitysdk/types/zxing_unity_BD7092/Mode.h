#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_MODE_CTOR_OFFSET UNITYSDK_OFFSET(0x21883150)
#define ZXING_QRCODE_INTERNAL_MODE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21883180)
#define ZXING_QRCODE_INTERNAL_MODE_GETCHARACTERCOUNTBITS_OFFSET UNITYSDK_OFFSET(0x2187C790)
#define ZXING_QRCODE_INTERNAL_MODE_GET_BITS_OFFSET UNITYSDK_OFFSET(0x21883160)
#define ZXING_QRCODE_INTERNAL_MODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21883170)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7064u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_characterCountBitsForVersions = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_bits = 0x20u;
    static constexpr ::std::uint32_t kStatic_STRUCTURED_APPEND = 0x32BD0u;
    static constexpr ::std::uint32_t kStatic_KANJI = 0x32BD8u;
    static constexpr ::std::uint32_t kStatic_ALPHANUMERIC = 0x32BE0u;
    static constexpr ::std::uint32_t kStatic_HANZI = 0x32BE8u;
    static constexpr ::std::uint32_t kStatic_FNC1_SECOND_POSITION = 0x32BF0u;
    static constexpr ::std::uint32_t kStatic_FNC1_FIRST_POSITION = 0x32BF8u;
    static constexpr ::std::uint32_t kStatic_BYTE_ = 0x32C00u;
    static constexpr ::std::uint32_t kStatic_TERMINATOR = 0x32C08u;
    static constexpr ::std::uint32_t kStatic_ECI = 0x32C10u;
    static constexpr ::std::uint32_t kStatic_NUMERIC = 0x32C18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21883150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21883180u;
    static constexpr ::std::uintptr_t kRva_getCharacterCountBits = 0x2187C790u;
    static constexpr ::std::uintptr_t kRva_get_Bits = 0x21883160u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21883170u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Mode_TypeDefinitionIndex = 7064u;
#pragma pack(push, 1)
class Mode : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* characterCountBitsForVersions; // 0x10
    ::System::String* name; // 0x18
    ::System::Int32 bits; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_STRUCTURED_APPEND() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32BD0u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_KANJI() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32BD8u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_ALPHANUMERIC() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32BE0u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_HANZI() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32BE8u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_FNC1_SECOND_POSITION() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32BF0u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_FNC1_FIRST_POSITION() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32BF8u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_BYTE_() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32C00u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_TERMINATOR() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32C08u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_ECI() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32C10u));
    }
    [[nodiscard]] static ::ZXing::QrCode::Internal::Mode** StaticGet_NUMERIC() noexcept {
        return reinterpret_cast<::ZXing::QrCode::Internal::Mode**>(::Il2CppClass::GetStaticFieldFromIndex(Mode_TypeDefinitionIndex, 0x32C18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21883150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21883180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MODE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MODE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_getCharacterCountBits = ::System::Int32 (*)(void*, ::ZXing::QrCode::Internal::Version*, const ::MethodInfo*);
    struct Hook_getCharacterCountBits { static constexpr ::std::uintptr_t rva = 0x2187C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCharacterCountBits"; using Fn = Fn_getCharacterCountBits; };
    ::System::Int32 getCharacterCountBits(::ZXing::QrCode::Internal::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MODE_GETCHARACTERCOUNTBITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::ZXing::QrCode::Internal::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MODE_GETCHARACTERCOUNTBITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bits { static constexpr ::std::uintptr_t rva = 0x21883160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bits"; using Fn = Fn_get_Bits; };
    ::System::Int32 get_Bits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MODE_GET_BITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MODE_GET_BITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21883170u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_MODE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_MODE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Mode) == 0x28, "Mode size mismatch");
static_assert(offsetof(Mode, characterCountBitsForVersions) == 0x10, "Mode.characterCountBitsForVersions offset mismatch");
static_assert(offsetof(Mode, name) == 0x18, "Mode.name offset mismatch");
static_assert(offsetof(Mode, bits) == 0x20, "Mode.bits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
