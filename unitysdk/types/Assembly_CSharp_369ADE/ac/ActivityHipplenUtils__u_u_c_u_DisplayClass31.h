#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD662A20)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS31_0_OPENHIPPLENMAINPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xD662C20)

namespace RPG::Client {
namespace offsets {
struct ActivityHipplenUtils__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64090u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onEnter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD662A20u;
    static constexpr ::std::uintptr_t kRva_m_OpenHipplenMainPage_b_u_0 = 0xD662C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenUtils__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 64090u;
#pragma pack(push, 1)
class ActivityHipplenUtils__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::System::Action* onEnter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD662A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenHipplenMainPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenHipplenMainPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD662C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenHipplenMainPage>b__0"; using Fn = Fn_m_OpenHipplenMainPage_b_u_0; };
    ::System::Void m_OpenHipplenMainPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS31_0_OPENHIPPLENMAINPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS31_0_OPENHIPPLENMAINPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenUtils__u_u_c_u_DisplayClass31_0) == 0x18, "ActivityHipplenUtils__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(ActivityHipplenUtils__u_u_c_u_DisplayClass31_0, onEnter) == 0x10, "ActivityHipplenUtils__u_u_c_u_DisplayClass31_0.onEnter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
