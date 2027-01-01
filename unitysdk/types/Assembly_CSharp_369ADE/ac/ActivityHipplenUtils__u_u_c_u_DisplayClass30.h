#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD662A10)
#define RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS30_0_SMOOTHEXITGAME_B_0_OFFSET UNITYSDK_OFFSET(0xD662C10)

namespace RPG::Client {
namespace offsets {
struct ActivityHipplenUtils__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64089u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_game = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD662A10u;
    static constexpr ::std::uintptr_t kRva_m_SmoothExitGame_b_u_0 = 0xD662C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenUtils__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 64089u;
#pragma pack(push, 1)
class ActivityHipplenUtils__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityHipplen::ActivityHipplenGameInstance* game; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD662A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SmoothExitGame_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SmoothExitGame_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD662C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SmoothExitGame>b__0"; using Fn = Fn_m_SmoothExitGame_b_u_0; };
    ::System::Void m_SmoothExitGame_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS30_0_SMOOTHEXITGAME_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLENUTILS_U_U_C_U_DISPLAYCLASS30_0_SMOOTHEXITGAME_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenUtils__u_u_c_u_DisplayClass30_0) == 0x18, "ActivityHipplenUtils__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(ActivityHipplenUtils__u_u_c_u_DisplayClass30_0, game) == 0x10, "ActivityHipplenUtils__u_u_c_u_DisplayClass30_0.game offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
