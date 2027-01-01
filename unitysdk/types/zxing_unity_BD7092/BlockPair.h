#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_QRCODE_INTERNAL_BLOCKPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x21878C20)
#define ZXING_QRCODE_INTERNAL_BLOCKPAIR_GET_DATABYTES_OFFSET UNITYSDK_OFFSET(0x21878C30)
#define ZXING_QRCODE_INTERNAL_BLOCKPAIR_GET_ERRORCORRECTIONBYTES_OFFSET UNITYSDK_OFFSET(0x21878C40)

namespace ZXing::QrCode::Internal {
namespace offsets {
struct BlockPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7015u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_errorCorrectionBytes = 0x10u;
    static constexpr ::std::size_t kField_dataBytes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21878C20u;
    static constexpr ::std::uintptr_t kRva_get_DataBytes = 0x21878C30u;
    static constexpr ::std::uintptr_t kRva_get_ErrorCorrectionBytes = 0x21878C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockPair_TypeDefinitionIndex = 7015u;
#pragma pack(push, 1)
class BlockPair : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* errorCorrectionBytes; // 0x10
    ::Il2CppArray<::System::Byte>* dataBytes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21878C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_BLOCKPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_BLOCKPAIR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DataBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataBytes { static constexpr ::std::uintptr_t rva = 0x21878C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataBytes"; using Fn = Fn_get_DataBytes; };
    ::Il2CppArray<::System::Byte>* get_DataBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_BLOCKPAIR_GET_DATABYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_BLOCKPAIR_GET_DATABYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ErrorCorrectionBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorCorrectionBytes { static constexpr ::std::uintptr_t rva = 0x21878C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorCorrectionBytes"; using Fn = Fn_get_ErrorCorrectionBytes; };
    ::Il2CppArray<::System::Byte>* get_ErrorCorrectionBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_INTERNAL_BLOCKPAIR_GET_ERRORCORRECTIONBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_INTERNAL_BLOCKPAIR_GET_ERRORCORRECTIONBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockPair) == 0x20, "BlockPair size mismatch");
static_assert(offsetof(BlockPair, errorCorrectionBytes) == 0x10, "BlockPair.errorCorrectionBytes offset mismatch");
static_assert(offsetof(BlockPair, dataBytes) == 0x18, "BlockPair.dataBytes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode::Internal
