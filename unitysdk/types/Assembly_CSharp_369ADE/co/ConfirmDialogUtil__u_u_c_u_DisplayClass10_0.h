#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE77690)
#define RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS10_0_SHOWFORCEUPDATEHINT_B_0_OFFSET UNITYSDK_OFFSET(0xDE7A460)

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogUtil__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76022u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_forceUpdateUrl = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE77690u;
    static constexpr ::std::uintptr_t kRva_m_ShowForceUpdateHint_b_u_0 = 0xDE7A460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmDialogUtil__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 76022u;
#pragma pack(push, 1)
class ConfirmDialogUtil__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::String* forceUpdateUrl; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE77690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowForceUpdateHint_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowForceUpdateHint_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE7A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowForceUpdateHint>b__0"; using Fn = Fn_m_ShowForceUpdateHint_b_u_0; };
    ::System::Void m_ShowForceUpdateHint_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS10_0_SHOWFORCEUPDATEHINT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONFIRMDIALOGUTIL_U_U_C_U_DISPLAYCLASS10_0_SHOWFORCEUPDATEHINT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmDialogUtil__u_u_c_u_DisplayClass10_0) == 0x18, "ConfirmDialogUtil__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(ConfirmDialogUtil__u_u_c_u_DisplayClass10_0, forceUpdateUrl) == 0x10, "ConfirmDialogUtil__u_u_c_u_DisplayClass10_0.forceUpdateUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
