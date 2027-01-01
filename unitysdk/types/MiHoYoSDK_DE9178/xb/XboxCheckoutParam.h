#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXCHECKOUTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11410)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxCheckoutParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8746u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_storeId = 0x10u;
    static constexpr ::std::size_t kField_productName = 0x18u;
    static constexpr ::std::size_t kField_extData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxCheckoutParam_TypeDefinitionIndex = 8746u;
#pragma pack(push, 1)
class XboxCheckoutParam : public ::Il2CppObject {
public:
    ::System::String* storeId; // 0x10
    ::System::String* productName; // 0x18
    ::System::String* extData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXCHECKOUTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXCHECKOUTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxCheckoutParam) == 0x28, "XboxCheckoutParam size mismatch");
static_assert(offsetof(XboxCheckoutParam, storeId) == 0x10, "XboxCheckoutParam.storeId offset mismatch");
static_assert(offsetof(XboxCheckoutParam, productName) == 0x18, "XboxCheckoutParam.productName offset mismatch");
static_assert(offsetof(XboxCheckoutParam, extData) == 0x20, "XboxCheckoutParam.extData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
