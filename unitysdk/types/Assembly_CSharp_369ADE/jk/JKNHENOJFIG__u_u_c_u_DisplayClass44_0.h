#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNHENOJFIG_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC13E4A0)
#define JKNHENOJFIG_U_U_C_U_DISPLAYCLASS44_0_CHECKDRIVERSWITCHUNLOCKEDTOAST_B_0_OFFSET UNITYSDK_OFFSET(0xC13EAB0)

namespace offsets {
struct JKNHENOJFIG__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87167u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_day = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC13E4A0u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckDriverSwitchUnlockedToast_b_u_0 = 0xC13EAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNHENOJFIG__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 87167u;
#pragma pack(push, 1)
class JKNHENOJFIG__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::System::UInt32 day; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC13E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckDriverSwitchUnlockedToast_b_u_0 = ::System::Boolean (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*);
    struct Hook_u_u_CheckDriverSwitchUnlockedToast_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC13EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckDriverSwitchUnlockedToast>b__0"; using Fn = Fn_u_u_CheckDriverSwitchUnlockedToast_b_u_0; };
    ::System::Boolean u_u_CheckDriverSwitchUnlockedToast_b_u_0(::AJPBKMBIGNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_U_DISPLAYCLASS44_0_CHECKDRIVERSWITCHUNLOCKEDTOAST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_U_DISPLAYCLASS44_0_CHECKDRIVERSWITCHUNLOCKEDTOAST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNHENOJFIG__u_u_c_u_DisplayClass44_0) == 0x18, "JKNHENOJFIG__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(JKNHENOJFIG__u_u_c_u_DisplayClass44_0, day) == 0x10, "JKNHENOJFIG__u_u_c_u_DisplayClass44_0.day offset mismatch");
UNITYSDK_DIAG_POP
