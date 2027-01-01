#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB93DCC0)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS21_0_ONSHOWMESSAGEDIALOGCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xB93E960)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48420u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jsonResponse = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_resultCode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB93DCC0u;
    static constexpr ::std::uintptr_t kRva_m_OnShowMessageDialogCallback_b_u_0 = 0xB93E960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 48420u;
#pragma pack(push, 1)
class HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::String* jsonResponse; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::System::Int32 resultCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB93DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowMessageDialogCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnShowMessageDialogCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB93E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnShowMessageDialogCallback>b__0"; using Fn = Fn_m_OnShowMessageDialogCallback_b_u_0; };
    ::System::Void m_OnShowMessageDialogCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS21_0_ONSHOWMESSAGEDIALOGCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_U_U_C_U_DISPLAYCLASS21_0_ONSHOWMESSAGEDIALOGCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0) == 0x28, "HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0, jsonResponse) == 0x10, "HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0.jsonResponse offset mismatch");
static_assert(offsetof(HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0, callback) == 0x18, "HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0.callback offset mismatch");
static_assert(offsetof(HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0, resultCode) == 0x20, "HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0.resultCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
