#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PAYHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF50CA0)
#define MIHOYO_SDK_PAYHELPER_SUPPORTARBITRAYPARAMINCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DF10E30)

namespace MiHoYo::SDK {
namespace offsets {
struct PayHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8076u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF50CA0u;
    static constexpr ::std::uintptr_t kRva_SupportArbitrayParamInCreateOrder = 0x1DF10E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayHelper_TypeDefinitionIndex = 8076u;
#pragma pack(push, 1)
class PayHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF50CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAYHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAYHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SupportArbitrayParamInCreateOrder = ::System::Void (*)(::MiHoYo::SDK::JSONObject**, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_SupportArbitrayParamInCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DF10E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportArbitrayParamInCreateOrder"; using Fn = Fn_SupportArbitrayParamInCreateOrder; };
    static ::System::Void SupportArbitrayParamInCreateOrder(::MiHoYo::SDK::JSONObject** a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAYHELPER_SUPPORTARBITRAYPARAMINCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONObject**, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAYHELPER_SUPPORTARBITRAYPARAMINCREATEORDER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayHelper) == 0x10, "PayHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
