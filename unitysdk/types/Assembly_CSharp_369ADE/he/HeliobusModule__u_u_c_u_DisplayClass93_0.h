#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HELIOBUSMODULE_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6F5440)
#define RPG_CLIENT_HELIOBUSMODULE_U_U_C_U_DISPLAYCLASS93_0_ONCMDHELIOBUSUNLOCKSKILLSCNOTIFY_B_0_OFFSET UNITYSDK_OFFSET(0xE6F5710)

namespace RPG::Client {
namespace offsets {
struct HeliobusModule__u_u_c_u_DisplayClass93_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68781u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ntf = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6F5440u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdHeliobusUnlockSkillScNotify_b_u_0 = 0xE6F5710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusModule__u_u_c_u_DisplayClass93_0_TypeDefinitionIndex = 68781u;
#pragma pack(push, 1)
class HeliobusModule__u_u_c_u_DisplayClass93_0 : public ::Il2CppObject {
public:
    ::KJBFKGBKJME* ntf; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6F5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSMODULE_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSMODULE_U_U_C_U_DISPLAYCLASS93_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCmdHeliobusUnlockSkillScNotify_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::HeliobusSkillData*, const ::MethodInfo*);
    struct Hook_u_u_OnCmdHeliobusUnlockSkillScNotify_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6F5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdHeliobusUnlockSkillScNotify>b__0"; using Fn = Fn_u_u_OnCmdHeliobusUnlockSkillScNotify_b_u_0; };
    ::System::Boolean u_u_OnCmdHeliobusUnlockSkillScNotify_b_u_0(::RPG::Client::HeliobusSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSMODULE_U_U_C_U_DISPLAYCLASS93_0_ONCMDHELIOBUSUNLOCKSKILLSCNOTIFY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::HeliobusSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSMODULE_U_U_C_U_DISPLAYCLASS93_0_ONCMDHELIOBUSUNLOCKSKILLSCNOTIFY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusModule__u_u_c_u_DisplayClass93_0) == 0x18, "HeliobusModule__u_u_c_u_DisplayClass93_0 size mismatch");
static_assert(offsetof(HeliobusModule__u_u_c_u_DisplayClass93_0, ntf) == 0x10, "HeliobusModule__u_u_c_u_DisplayClass93_0.ntf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
