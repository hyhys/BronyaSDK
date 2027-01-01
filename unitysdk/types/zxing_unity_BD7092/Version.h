#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_VERSION_CTOR_OFFSET UNITYSDK_OFFSET(0x21883960)
#define ZXING_QRCODE_INTERNAL_VERSION_CCTOR_OFFSET UNITYSDK_OFFSET(0x2188C410)
#define ZXING_QRCODE_INTERNAL_VERSION_GET_VERSIONNUMBER_OFFSET UNITYSDK_OFFSET(0x21883A00)
#define ZXING_QRCODE_INTERNAL_VERSION_GET_TOTALCODEWORDS_OFFSET UNITYSDK_OFFSET(0x21883A10)
#define ZXING_QRCODE_INTERNAL_VERSION_GET_DIMENSIONFORVERSION_OFFSET UNITYSDK_OFFSET(0x2187C430)
#define ZXING_QRCODE_INTERNAL_VERSION_GETECBLOCKSFORLEVEL_OFFSET UNITYSDK_OFFSET(0x2187B410)
#define ZXING_QRCODE_INTERNAL_VERSION_GETVERSIONFORNUMBER_OFFSET UNITYSDK_OFFSET(0x2187AFD0)
#define ZXING_QRCODE_INTERNAL_VERSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21883A20)
#define ZXING_QRCODE_INTERNAL_VERSION_BUILDVERSIONS_OFFSET UNITYSDK_OFFSET(0x21883A30)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct Version_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7017u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ecBlocks = 0x10u;
    static constexpr ::std::size_t kField_alignmentPatternCenters = 0x18u;
    static constexpr ::std::size_t kField_totalCodewords = 0x20u;
    static constexpr ::std::size_t kField_versionNumber = 0x24u;
    static constexpr ::std::uint32_t kStatic_VERSION_DECODE_INFO = 0x331C0u;
    static constexpr ::std::uint32_t kStatic_VERSIONS = 0x331C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21883960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2188C410u;
    static constexpr ::std::uintptr_t kRva_get_VersionNumber = 0x21883A00u;
    static constexpr ::std::uintptr_t kRva_get_TotalCodewords = 0x21883A10u;
    static constexpr ::std::uintptr_t kRva_get_DimensionForVersion = 0x2187C430u;
    static constexpr ::std::uintptr_t kRva_getECBlocksForLevel = 0x2187B410u;
    static constexpr ::std::uintptr_t kRva_getVersionForNumber = 0x2187AFD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21883A20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_buildVersions = 0x21883A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Version_TypeDefinitionIndex = 7017u;
#pragma pack(push, 1)
class Version : public ::Il2CppObject {
public:
    using ECBlocks = ::ZXing::QrCode::Internal::Version__ECBlocks;
    using ECB = ::ZXing::QrCode::Internal::Version__ECB;
    ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECBlocks*>* ecBlocks; // 0x10
    ::Il2CppArray<::System::Int32>* alignmentPatternCenters; // 0x18
    ::System::Int32 totalCodewords; // 0x20
    ::System::Int32 versionNumber; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_VERSION_DECODE_INFO() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Version_TypeDefinitionIndex, 0x331C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::ZXing::QrCode::Internal::Version*>** StaticGet_VERSIONS() noexcept {
        return reinterpret_cast<::Il2CppArray<::ZXing::QrCode::Internal::Version*>**>(::Il2CppClass::GetStaticFieldFromIndex(Version_TypeDefinitionIndex, 0x331C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECBlocks*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21883960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECBlocks*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECBlocks*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2188C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_VersionNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionNumber { static constexpr ::std::uintptr_t rva = 0x21883A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionNumber"; using Fn = Fn_get_VersionNumber; };
    ::System::Int32 get_VersionNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_GET_VERSIONNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_GET_VERSIONNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCodewords = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCodewords { static constexpr ::std::uintptr_t rva = 0x21883A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCodewords"; using Fn = Fn_get_TotalCodewords; };
    ::System::Int32 get_TotalCodewords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_GET_TOTALCODEWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_GET_TOTALCODEWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionForVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionForVersion { static constexpr ::std::uintptr_t rva = 0x2187C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionForVersion"; using Fn = Fn_get_DimensionForVersion; };
    ::System::Int32 get_DimensionForVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_GET_DIMENSIONFORVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_GET_DIMENSIONFORVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getECBlocksForLevel = ::ZXing::QrCode::Internal::Version__ECBlocks* (*)(void*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*);
    struct Hook_getECBlocksForLevel { static constexpr ::std::uintptr_t rva = 0x2187B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getECBlocksForLevel"; using Fn = Fn_getECBlocksForLevel; };
    ::ZXing::QrCode::Internal::Version__ECBlocks* getECBlocksForLevel(::ZXing::QrCode::Internal::ErrorCorrectionLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_GETECBLOCKSFORLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::Version__ECBlocks* (*)(void*, ::ZXing::QrCode::Internal::ErrorCorrectionLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_GETECBLOCKSFORLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getVersionForNumber = ::ZXing::QrCode::Internal::Version* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_getVersionForNumber { static constexpr ::std::uintptr_t rva = 0x2187AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getVersionForNumber"; using Fn = Fn_getVersionForNumber; };
    static ::ZXing::QrCode::Internal::Version* getVersionForNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_GETVERSIONFORNUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::QrCode::Internal::Version* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_GETVERSIONFORNUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21883A20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_buildVersions = ::Il2CppArray<::ZXing::QrCode::Internal::Version*>* (*)(const ::MethodInfo*);
    struct Hook_buildVersions { static constexpr ::std::uintptr_t rva = 0x21883A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildVersions"; using Fn = Fn_buildVersions; };
    static ::Il2CppArray<::ZXing::QrCode::Internal::Version*>* buildVersions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_BUILDVERSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::ZXing::QrCode::Internal::Version*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_BUILDVERSIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Version) == 0x28, "Version size mismatch");
static_assert(offsetof(Version, ecBlocks) == 0x10, "Version.ecBlocks offset mismatch");
static_assert(offsetof(Version, alignmentPatternCenters) == 0x18, "Version.alignmentPatternCenters offset mismatch");
static_assert(offsetof(Version, totalCodewords) == 0x20, "Version.totalCodewords offset mismatch");
static_assert(offsetof(Version, versionNumber) == 0x24, "Version.versionNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
