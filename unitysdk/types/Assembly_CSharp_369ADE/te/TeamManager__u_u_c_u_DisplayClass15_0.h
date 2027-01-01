#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF677450)

namespace RPG::Client {
namespace offsets {
struct TeamManager__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onLoadFinish = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF677450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamManager__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 63322u;
#pragma pack(push, 1)
class TeamManager__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TeamManager* u_u_4_u_this; // 0x10
    ::System::Action* onLoadFinish; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF677450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamManager__u_u_c_u_DisplayClass15_0) == 0x20, "TeamManager__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "TeamManager__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass15_0, onLoadFinish) == 0x18, "TeamManager__u_u_c_u_DisplayClass15_0.onLoadFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
