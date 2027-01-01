#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/EncodingOptions.h"

#define ZXING_QRCODE_QRCODEENCODINGOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x2188D320)
#define ZXING_QRCODE_QRCODEENCODINGOPTIONS_SET_CHARACTERSET_OFFSET UNITYSDK_OFFSET(0x2188CFE0)

namespace ZXing::QrCode {
namespace offsets {
struct QrCodeEncodingOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7035u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2188D320u;
    static constexpr ::std::uintptr_t kRva_set_CharacterSet = 0x2188CFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QrCodeEncodingOptions_TypeDefinitionIndex = 7035u;
#pragma pack(push, 1)
class QrCodeEncodingOptions : public ::ZXing::Common::EncodingOptions {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2188D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_QRCODEENCODINGOPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_QRCODEENCODINGOPTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterSet = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterSet { static constexpr ::std::uintptr_t rva = 0x2188CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterSet"; using Fn = Fn_set_CharacterSet; };
    ::System::Void set_CharacterSet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_QRCODE_QRCODEENCODINGOPTIONS_SET_CHARACTERSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_QRCODE_QRCODEENCODINGOPTIONS_SET_CHARACTERSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QrCodeEncodingOptions) == 0x18, "QrCodeEncodingOptions size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::QrCode
