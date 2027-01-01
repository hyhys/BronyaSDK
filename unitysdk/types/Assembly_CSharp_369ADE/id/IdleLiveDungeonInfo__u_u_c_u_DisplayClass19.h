#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A0700)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS19_0_UPDATE_B_0_OFFSET UNITYSDK_OFFSET(0xD6A1880)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonInfo__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78782u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_record = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A0700u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_0 = 0xD6A1880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonInfo__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 78782u;
#pragma pack(push, 1)
class IdleLiveDungeonInfo__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::MGEAPNBMJKJ* record; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Update_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6A1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__0"; using Fn = Fn_m_Update_b_u_0; };
    ::System::Boolean m_Update_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS19_0_UPDATE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONINFO_U_U_C_U_DISPLAYCLASS19_0_UPDATE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonInfo__u_u_c_u_DisplayClass19_0) == 0x18, "IdleLiveDungeonInfo__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(IdleLiveDungeonInfo__u_u_c_u_DisplayClass19_0, record) == 0x10, "IdleLiveDungeonInfo__u_u_c_u_DisplayClass19_0.record offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
