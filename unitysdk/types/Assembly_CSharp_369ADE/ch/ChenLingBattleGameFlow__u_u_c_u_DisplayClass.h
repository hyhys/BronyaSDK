#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC909C0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_U_U_C_U_DISPLAYCLASS16_0_SHOWBLACKDIALOGWAITCLOSE_B_0_OFFSET UNITYSDK_OFFSET(0xDC90EF0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79812u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transfer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC909C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowBlackDialogWaitClose_b_u_0 = 0xDC90EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 79812u;
#pragma pack(push, 1)
class ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::RPG::Client::AboveSwitchDialog* transfer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC909C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowBlackDialogWaitClose_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowBlackDialogWaitClose_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC90EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowBlackDialogWaitClose>b__0"; using Fn = Fn_u_u_ShowBlackDialogWaitClose_b_u_0; };
    ::System::Void u_u_ShowBlackDialogWaitClose_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_U_U_C_U_DISPLAYCLASS16_0_SHOWBLACKDIALOGWAITCLOSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMEFLOW_U_U_C_U_DISPLAYCLASS16_0_SHOWBLACKDIALOGWAITCLOSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0) == 0x18, "ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0, transfer) == 0x10, "ChenLingBattleGameFlow__u_u_c_u_DisplayClass16_0.transfer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
