#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGPMLJCDNJK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC37FD40)
#define KGPMLJCDNJK_U_U_C_U_DISPLAYCLASS5_0_ONTEAMTOWERSNEWPLAYERSKILLMESSAGE_B_0_OFFSET UNITYSDK_OFFSET(0xC380040)

namespace offsets {
struct KGPMLJCDNJK__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37FD40u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTeamTowersNewPlayerSkillMessage_b_u_0 = 0xC380040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGPMLJCDNJK__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 83722u;
#pragma pack(push, 1)
class KGPMLJCDNJK__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::DFGLKHAAGJB* skillInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTeamTowersNewPlayerSkillMessage_b_u_0 = ::System::Boolean (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*);
    struct Hook_u_u_OnTeamTowersNewPlayerSkillMessage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC380040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTeamTowersNewPlayerSkillMessage>b__0"; using Fn = Fn_u_u_OnTeamTowersNewPlayerSkillMessage_b_u_0; };
    ::System::Boolean u_u_OnTeamTowersNewPlayerSkillMessage_b_u_0(::DFGLKHAAGJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGPMLJCDNJK_U_U_C_U_DISPLAYCLASS5_0_ONTEAMTOWERSNEWPLAYERSKILLMESSAGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGPMLJCDNJK_U_U_C_U_DISPLAYCLASS5_0_ONTEAMTOWERSNEWPLAYERSKILLMESSAGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGPMLJCDNJK__u_u_c_u_DisplayClass5_0) == 0x18, "KGPMLJCDNJK__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(KGPMLJCDNJK__u_u_c_u_DisplayClass5_0, skillInfo) == 0x10, "KGPMLJCDNJK__u_u_c_u_DisplayClass5_0.skillInfo offset mismatch");
UNITYSDK_DIAG_POP
