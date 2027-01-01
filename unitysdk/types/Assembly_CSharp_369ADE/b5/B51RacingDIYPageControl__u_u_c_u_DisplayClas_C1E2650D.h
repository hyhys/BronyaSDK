#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD98A320)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS18_0_SUBMITCHALLENGEDIY_B_0_OFFSET UNITYSDK_OFFSET(0xD98F260)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87234u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equippedPartIds = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_challengeService = 0x20u;
    static constexpr ::std::size_t kField_isManualExit = 0x28u;
    static constexpr ::std::size_t kField_paintID = 0x2Cu;
    static constexpr ::std::size_t kField_number = 0x30u;
    static constexpr ::std::size_t kField_selectedCarID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD98A320u;
    static constexpr ::std::uintptr_t kRva_u_u_SubmitChallengeDIY_b_u_0 = 0xD98F260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 87234u;
#pragma pack(push, 1)
class B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* equippedPartIds; // 0x10
    ::RPG::Client::B51Racing::B51RacingDIYPageControl* u_u_4_u_this; // 0x18
    ::CLJONECIMDL* challengeService; // 0x20
    ::System::Boolean isManualExit; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 paintID; // 0x2C
    ::System::UInt32 number; // 0x30
    ::System::UInt32 selectedCarID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD98A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SubmitChallengeDIY_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SubmitChallengeDIY_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD98F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SubmitChallengeDIY>b__0"; using Fn = Fn_u_u_SubmitChallengeDIY_b_u_0; };
    ::System::Void u_u_SubmitChallengeDIY_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS18_0_SUBMITCHALLENGEDIY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS18_0_SUBMITCHALLENGEDIY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0) == 0x38, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0, equippedPartIds) == 0x10, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0.equippedPartIds offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x18, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0, challengeService) == 0x20, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0.challengeService offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0, isManualExit) == 0x28, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0.isManualExit offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0, paintID) == 0x2C, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0.paintID offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0, number) == 0x30, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0.number offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0, selectedCarID) == 0x34, "B51RacingDIYPageControl__u_u_c_u_DisplayClass18_0.selectedCarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
