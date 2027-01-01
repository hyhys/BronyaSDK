#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ABTESTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC5D50)

namespace MiHoYo::SDK {
namespace offsets {
struct ABTestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7914u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cardType = 0x10u;
    static constexpr ::std::size_t kField_cashierId = 0x18u;
    static constexpr ::std::size_t kField_foldOther = 0x20u;
    static constexpr ::std::size_t kField_expandMixedQRcode = 0x21u;
    static constexpr ::std::size_t kField_disableMarket = 0x22u;
    static constexpr ::std::size_t kField_cashierPreload = 0x23u;
    static constexpr ::std::size_t kField_levelQRCode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC5D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestConfig_TypeDefinitionIndex = 7914u;
#pragma pack(push, 1)
class ABTestConfig : public ::Il2CppObject {
public:
    ::System::String* cardType; // 0x10
    ::System::String* cashierId; // 0x18
    ::System::Boolean foldOther; // 0x20
    ::System::Boolean expandMixedQRcode; // 0x21
    ::System::Boolean disableMarket; // 0x22
    ::System::Boolean cashierPreload; // 0x23
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* levelQRCode; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ABTESTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ABTESTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestConfig) == 0x30, "ABTestConfig size mismatch");
static_assert(offsetof(ABTestConfig, cardType) == 0x10, "ABTestConfig.cardType offset mismatch");
static_assert(offsetof(ABTestConfig, cashierId) == 0x18, "ABTestConfig.cashierId offset mismatch");
static_assert(offsetof(ABTestConfig, foldOther) == 0x20, "ABTestConfig.foldOther offset mismatch");
static_assert(offsetof(ABTestConfig, expandMixedQRcode) == 0x21, "ABTestConfig.expandMixedQRcode offset mismatch");
static_assert(offsetof(ABTestConfig, disableMarket) == 0x22, "ABTestConfig.disableMarket offset mismatch");
static_assert(offsetof(ABTestConfig, cashierPreload) == 0x23, "ABTestConfig.cashierPreload offset mismatch");
static_assert(offsetof(ABTestConfig, levelQRCode) == 0x28, "ABTestConfig.levelQRCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
