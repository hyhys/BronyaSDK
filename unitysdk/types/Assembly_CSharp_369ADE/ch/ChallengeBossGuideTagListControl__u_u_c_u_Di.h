#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD94F0)
#define RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_U_U_C_U_DISPLAYCLASS13_0_ONITEMCHANGE_B_0_OFFSET UNITYSDK_OFFSET(0xDBD9750)

namespace RPG::Client::Challenge::Boss {
namespace offsets {
struct ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87096u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD94F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnItemChange_b_u_0 = 0xDBD9750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 87096u;
#pragma pack(push, 1)
class ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Boss::ChallengeBossGuideTagListControl* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnItemChange_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnItemChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDBD9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnItemChange>b__0"; using Fn = Fn_u_u_OnItemChange_b_u_0; };
    ::System::Void u_u_OnItemChange_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_U_U_C_U_DISPLAYCLASS13_0_ONITEMCHANGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_BOSS_CHALLENGEBOSSGUIDETAGLISTCONTROL_U_U_C_U_DISPLAYCLASS13_0_ONITEMCHANGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0) == 0x20, "ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0, index) == 0x18, "ChallengeBossGuideTagListControl__u_u_c_u_DisplayClass13_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Boss
