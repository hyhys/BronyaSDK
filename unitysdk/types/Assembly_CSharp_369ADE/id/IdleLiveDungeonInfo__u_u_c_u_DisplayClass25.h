#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A13E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS25_0_INITGAMEPLAYCONTEXT_B_0_OFFSET UNITYSDK_OFFSET(0xD6A1970)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonInfo__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78786u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A13E0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitGamePlayContext_b_u_0 = 0xD6A1970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonInfo__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 78786u;
#pragma pack(push, 1)
class IdleLiveDungeonInfo__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::CPFNEECKCMK* rsp; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitGamePlayContext_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData*, const ::MethodInfo*);
    struct Hook_u_u_InitGamePlayContext_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6A1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitGamePlayContext>b__0"; using Fn = Fn_u_u_InitGamePlayContext_b_u_0; };
    ::System::Boolean u_u_InitGamePlayContext_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS25_0_INITGAMEPLAYCONTEXT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS25_0_INITGAMEPLAYCONTEXT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonInfo__u_u_c_u_DisplayClass25_0) == 0x18, "IdleLiveDungeonInfo__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(IdleLiveDungeonInfo__u_u_c_u_DisplayClass25_0, rsp) == 0x10, "IdleLiveDungeonInfo__u_u_c_u_DisplayClass25_0.rsp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
