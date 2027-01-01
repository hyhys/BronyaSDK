#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D1010)
#define LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS5_0_ONADVENTUREPHASEENTERED_B_0_OFFSET UNITYSDK_OFFSET(0xC7D2050)

namespace offsets {
struct LOHFIAOJHKN__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55222u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentPlanData = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_currentPlanPhaseData = 0x20u;
    static constexpr ::std::size_t kField_selectionIndex = 0x28u;
    static constexpr ::std::size_t kField_textJoinID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D1010u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAdventurePhaseEntered_b_u_0 = 0xC7D2050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOHFIAOJHKN__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 55222u;
#pragma pack(push, 1)
class LOHFIAOJHKN__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsPlanData* currentPlanData; // 0x10
    ::LOHFIAOJHKN* u_u_4_u_this; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* currentPlanPhaseData; // 0x20
    ::System::Int32 selectionIndex; // 0x28
    ::System::UInt32 textJoinID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnAdventurePhaseEntered_b_u_0 = ::System::Void (*)(void*, ::DOEOMHPIPKE*, const ::MethodInfo*);
    struct Hook_u_u_OnAdventurePhaseEntered_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7D2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAdventurePhaseEntered>b__0"; using Fn = Fn_u_u_OnAdventurePhaseEntered_b_u_0; };
    ::System::Void u_u_OnAdventurePhaseEntered_b_u_0(::DOEOMHPIPKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS5_0_ONADVENTUREPHASEENTERED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOEOMHPIPKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHFIAOJHKN_U_U_C_U_DISPLAYCLASS5_0_ONADVENTUREPHASEENTERED_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOHFIAOJHKN__u_u_c_u_DisplayClass5_0) == 0x30, "LOHFIAOJHKN__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass5_0, currentPlanData) == 0x10, "LOHFIAOJHKN__u_u_c_u_DisplayClass5_0.currentPlanData offset mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "LOHFIAOJHKN__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass5_0, currentPlanPhaseData) == 0x20, "LOHFIAOJHKN__u_u_c_u_DisplayClass5_0.currentPlanPhaseData offset mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass5_0, selectionIndex) == 0x28, "LOHFIAOJHKN__u_u_c_u_DisplayClass5_0.selectionIndex offset mismatch");
static_assert(offsetof(LOHFIAOJHKN__u_u_c_u_DisplayClass5_0, textJoinID) == 0x2C, "LOHFIAOJHKN__u_u_c_u_DisplayClass5_0.textJoinID offset mismatch");
UNITYSDK_DIAG_POP
