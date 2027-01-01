#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE77D80)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS14_0_SHOWSERVERSTOPHINT_B_0_OFFSET UNITYSDK_OFFSET(0xDE7A6A0)

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogUtil__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76023u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isRestart = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE77D80u;
    static constexpr ::std::uintptr_t kRva_m_ShowServerStopHint_b_u_0 = 0xDE7A6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmDialogUtil__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 76023u;
#pragma pack(push, 1)
class ConfirmDialogUtil__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::System::Boolean isRestart; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE77D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowServerStopHint_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowServerStopHint_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE7A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowServerStopHint>b__0"; using Fn = Fn_m_ShowServerStopHint_b_u_0; };
    ::System::Void m_ShowServerStopHint_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS14_0_SHOWSERVERSTOPHINT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS14_0_SHOWSERVERSTOPHINT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmDialogUtil__u_u_c_u_DisplayClass14_0) == 0x18, "ConfirmDialogUtil__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(ConfirmDialogUtil__u_u_c_u_DisplayClass14_0, isRestart) == 0x10, "ConfirmDialogUtil__u_u_c_u_DisplayClass14_0.isRestart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
