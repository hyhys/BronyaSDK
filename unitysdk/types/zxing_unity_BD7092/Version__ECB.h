#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_VERSION_ECB_CTOR_OFFSET UNITYSDK_OFFSET(0x2188C3F0)
#define ZXING_QRCODE_INTERNAL_VERSION_ECB_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x2188C4B0)
#define ZXING_QRCODE_INTERNAL_VERSION_ECB_GET_DATACODEWORDS_OFFSET UNITYSDK_OFFSET(0x2188C4C0)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct Version__ECB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7019u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dataCodewords = 0x10u;
    static constexpr ::std::size_t kField_count = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2188C3F0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x2188C4B0u;
    static constexpr ::std::uintptr_t kRva_get_DataCodewords = 0x2188C4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Version__ECB_TypeDefinitionIndex = 7019u;
#pragma pack(push, 1)
class Version__ECB : public ::Il2CppObject {
public:
    ::System::Int32 dataCodewords; // 0x10
    ::System::Int32 count; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2188C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x2188C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECB_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECB_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataCodewords = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataCodewords { static constexpr ::std::uintptr_t rva = 0x2188C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataCodewords"; using Fn = Fn_get_DataCodewords; };
    ::System::Int32 get_DataCodewords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_VERSION_ECB_GET_DATACODEWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_VERSION_ECB_GET_DATACODEWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Version__ECB) == 0x18, "Version__ECB size mismatch");
static_assert(offsetof(Version__ECB, dataCodewords) == 0x10, "Version__ECB.dataCodewords offset mismatch");
static_assert(offsetof(Version__ECB, count) == 0x14, "Version__ECB.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
