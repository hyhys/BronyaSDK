#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_CTOR_OFFSET UNITYSDK_OFFSET(0x2188C400)
#define ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_ECCODEWORDSPERBLOCK_OFFSET UNITYSDK_OFFSET(0x2188C4D0)
#define ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_NUMBLOCKS_OFFSET UNITYSDK_OFFSET(0x2187B720)
#define ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_TOTALECCODEWORDS_OFFSET UNITYSDK_OFFSET(0x2187B450)
#define ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GETECBLOCKS_OFFSET UNITYSDK_OFFSET(0x2188C4E0)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct Version__ECBlocks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ecBlocks = 0x10u;
    static constexpr ::std::size_t kField_ecCodewordsPerBlock = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2188C400u;
    static constexpr ::std::uintptr_t kRva_get_ECCodewordsPerBlock = 0x2188C4D0u;
    static constexpr ::std::uintptr_t kRva_get_NumBlocks = 0x2187B720u;
    static constexpr ::std::uintptr_t kRva_get_TotalECCodewords = 0x2187B450u;
    static constexpr ::std::uintptr_t kRva_getECBlocks = 0x2188C4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Version__ECBlocks_TypeDefinitionIndex = 7018u;
#pragma pack(push, 1)
class Version__ECBlocks : public ::Il2CppObject {
public:
    ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECB*>* ecBlocks; // 0x10
    ::System::Int32 ecCodewordsPerBlock; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECB*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2188C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECB*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ECCodewordsPerBlock = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ECCodewordsPerBlock { static constexpr ::std::uintptr_t rva = 0x2188C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ECCodewordsPerBlock"; using Fn = Fn_get_ECCodewordsPerBlock; };
    ::System::Int32 get_ECCodewordsPerBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_ECCODEWORDSPERBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_ECCODEWORDSPERBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumBlocks = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumBlocks { static constexpr ::std::uintptr_t rva = 0x2187B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumBlocks"; using Fn = Fn_get_NumBlocks; };
    ::System::Int32 get_NumBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_NUMBLOCKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_NUMBLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalECCodewords = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalECCodewords { static constexpr ::std::uintptr_t rva = 0x2187B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalECCodewords"; using Fn = Fn_get_TotalECCodewords; };
    ::System::Int32 get_TotalECCodewords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_TOTALECCODEWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GET_TOTALECCODEWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getECBlocks = ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_getECBlocks { static constexpr ::std::uintptr_t rva = 0x2188C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getECBlocks"; using Fn = Fn_getECBlocks; };
    ::Il2CppArray<::ZXing::QrCode::Internal::Version__ECB*>* getECBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GETECBLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::ZXing::QrCode::Internal::Version__ECB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECBLOCKS_GETECBLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Version__ECBlocks) == 0x20, "Version__ECBlocks size mismatch");
static_assert(offsetof(Version__ECBlocks, ecBlocks) == 0x10, "Version__ECBlocks.ecBlocks offset mismatch");
static_assert(offsetof(Version__ECBlocks, ecCodewordsPerBlock) == 0x18, "Version__ECBlocks.ecCodewordsPerBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
