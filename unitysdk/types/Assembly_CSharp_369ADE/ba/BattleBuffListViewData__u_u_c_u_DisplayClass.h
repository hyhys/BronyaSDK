#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA177C0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_U_U_C_U_DISPLAYCLASS8_0_CLASSIFYMODIFIERS_B_0_OFFSET UNITYSDK_OFFSET(0xDA17CD0)

namespace RPG::Client {
namespace offsets {
struct BattleBuffListViewData__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74713u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffs = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA177C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ClassifyModifiers_b_u_0 = 0xDA17CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleBuffListViewData__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 74713u;
#pragma pack(push, 1)
class BattleBuffListViewData__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* buffs; // 0x10
    ::RPG::Client::BattleBuffListViewData* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA177C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ClassifyModifiers_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_ClassifyModifiers_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA17CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ClassifyModifiers>b__0"; using Fn = Fn_u_u_ClassifyModifiers_b_u_0; };
    ::System::Void u_u_ClassifyModifiers_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_U_U_C_U_DISPLAYCLASS8_0_CLASSIFYMODIFIERS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_U_U_C_U_DISPLAYCLASS8_0_CLASSIFYMODIFIERS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleBuffListViewData__u_u_c_u_DisplayClass8_0) == 0x20, "BattleBuffListViewData__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(BattleBuffListViewData__u_u_c_u_DisplayClass8_0, buffs) == 0x10, "BattleBuffListViewData__u_u_c_u_DisplayClass8_0.buffs offset mismatch");
static_assert(offsetof(BattleBuffListViewData__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x18, "BattleBuffListViewData__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
