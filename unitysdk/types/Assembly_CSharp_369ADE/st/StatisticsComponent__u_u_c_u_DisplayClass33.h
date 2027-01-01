#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFC3EB90)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_ONCHARACTERLIMBO_B_0_OFFSET UNITYSDK_OFFSET(0xFC44F20)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_ONCHARACTERLIMBO_B_1_OFFSET UNITYSDK_OFFSET(0xFC45030)

namespace RPG::GameCore {
namespace offsets {
struct StatisticsComponent__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceStatusIdList = 0x10u;
    static constexpr ::std::size_t kField_DefenderStatusIdList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC3EB90u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCharacterLimbo_b_u_0 = 0xFC44F20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCharacterLimbo_b_u_1 = 0xFC45030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StatisticsComponent__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 59995u;
#pragma pack(push, 1)
class StatisticsComponent__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* SourceStatusIdList; // 0x10
    ::Il2CppList<::System::UInt32>* DefenderStatusIdList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC3EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCharacterLimbo_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_OnCharacterLimbo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFC44F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCharacterLimbo>b__0"; using Fn = Fn_u_u_OnCharacterLimbo_b_u_0; };
    ::System::Void u_u_OnCharacterLimbo_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_ONCHARACTERLIMBO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_ONCHARACTERLIMBO_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnCharacterLimbo_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_OnCharacterLimbo_b_u_1 { static constexpr ::std::uintptr_t rva = 0xFC45030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCharacterLimbo>b__1"; using Fn = Fn_u_u_OnCharacterLimbo_b_u_1; };
    ::System::Void u_u_OnCharacterLimbo_b_u_1(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_ONCHARACTERLIMBO_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_U_DISPLAYCLASS33_0_ONCHARACTERLIMBO_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StatisticsComponent__u_u_c_u_DisplayClass33_0) == 0x20, "StatisticsComponent__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(StatisticsComponent__u_u_c_u_DisplayClass33_0, SourceStatusIdList) == 0x10, "StatisticsComponent__u_u_c_u_DisplayClass33_0.SourceStatusIdList offset mismatch");
static_assert(offsetof(StatisticsComponent__u_u_c_u_DisplayClass33_0, DefenderStatusIdList) == 0x18, "StatisticsComponent__u_u_c_u_DisplayClass33_0.DefenderStatusIdList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
