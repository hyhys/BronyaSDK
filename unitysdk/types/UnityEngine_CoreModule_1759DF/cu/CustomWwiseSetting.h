#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define WWISECUSTOM_CUSTOMWWISESETTING_GETMODIFYWWISEMEMSETTINGFUNC_OFFSET UNITYSDK_OFFSET(0x215E8D70)

namespace WwiseCustom {
namespace offsets {
struct CustomWwiseSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3915u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetModifyWwiseMemSettingFunc = 0x215E8D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomWwiseSetting_TypeDefinitionIndex = 3915u;
#pragma pack(push, 1)
class CustomWwiseSetting : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetModifyWwiseMemSettingFunc = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_GetModifyWwiseMemSettingFunc { static constexpr ::std::uintptr_t rva = 0x215E8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifyWwiseMemSettingFunc"; using Fn = Fn_GetModifyWwiseMemSettingFunc; };
    static ::System::IntPtr GetModifyWwiseMemSettingFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISECUSTOM_CUSTOMWWISESETTING_GETMODIFYWWISEMEMSETTINGFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISECUSTOM_CUSTOMWWISESETTING_GETMODIFYWWISEMEMSETTINGFUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomWwiseSetting) == 0x10, "CustomWwiseSetting size mismatch");
UNITYSDK_DIAG_POP
} // namespace WwiseCustom
