#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PSMANAGER_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE76730)
#define RPG_CLIENT_PSMANAGER_U_U_C_U_DISPLAYCLASS47_0_LEAVESESSION_B_0_OFFSET UNITYSDK_OFFSET(0xEE775F0)

namespace RPG::Client {
namespace offsets {
struct PSManager__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69878u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE76730u;
    static constexpr ::std::uintptr_t kRva_m_LeaveSession_b_u_0 = 0xEE775F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSManager__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 69878u;
#pragma pack(push, 1)
class PSManager__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE76730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LeaveSession_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LeaveSession_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE775F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LeaveSession>b__0"; using Fn = Fn_m_LeaveSession_b_u_0; };
    ::System::Void m_LeaveSession_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_U_U_C_U_DISPLAYCLASS47_0_LEAVESESSION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_U_U_C_U_DISPLAYCLASS47_0_LEAVESESSION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSManager__u_u_c_u_DisplayClass47_0) == 0x18, "PSManager__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(PSManager__u_u_c_u_DisplayClass47_0, callback) == 0x10, "PSManager__u_u_c_u_DisplayClass47_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
