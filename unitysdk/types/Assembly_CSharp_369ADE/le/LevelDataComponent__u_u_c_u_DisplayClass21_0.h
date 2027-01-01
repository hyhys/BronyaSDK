#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELDATACOMPONENT_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB2780)
#define RPG_GAMECORE_LEVELDATACOMPONENT_U_U_C_U_DISPLAYCLASS21_0_STATISTICBATTLETARGETLIST_B_0_OFFSET UNITYSDK_OFFSET(0xFBB4FC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelDataComponent__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59958u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB2780u;
    static constexpr ::std::uintptr_t kRva_m_StatisticBattleTargetList_b_u_0 = 0xFBB4FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDataComponent__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 59958u;
#pragma pack(push, 1)
class LevelDataComponent__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::UInt32 id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StatisticBattleTargetList_b_u_0 = ::System::Boolean (*)(void*, ::PBNONKAIAMK*, const ::MethodInfo*);
    struct Hook_m_StatisticBattleTargetList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFBB4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StatisticBattleTargetList>b__0"; using Fn = Fn_m_StatisticBattleTargetList_b_u_0; };
    ::System::Boolean m_StatisticBattleTargetList_b_u_0(::PBNONKAIAMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_U_U_C_U_DISPLAYCLASS21_0_STATISTICBATTLETARGETLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBNONKAIAMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_U_U_C_U_DISPLAYCLASS21_0_STATISTICBATTLETARGETLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDataComponent__u_u_c_u_DisplayClass21_0) == 0x18, "LevelDataComponent__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(LevelDataComponent__u_u_c_u_DisplayClass21_0, id) == 0x10, "LevelDataComponent__u_u_c_u_DisplayClass21_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
