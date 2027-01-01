#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB6F10)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xDCB76A0)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_1_OFFSET UNITYSDK_OFFSET(0xDCB7770)
#define RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_2_OFFSET UNITYSDK_OFFSET(0xDCB7840)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SoldierPromotion__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79951u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_card = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB6F10u;
    static constexpr ::std::uintptr_t kRva_m_IsNeedCardConfig_b_u_0 = 0xDCB76A0u;
    static constexpr ::std::uintptr_t kRva_m_IsNeedCardConfig_b_u_1 = 0xDCB7770u;
    static constexpr ::std::uintptr_t kRva_m_IsNeedCardConfig_b_u_2 = 0xDCB7840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoldierPromotion__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 79951u;
#pragma pack(push, 1)
class SoldierPromotion__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattle::CardConfig* card; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNeedCardConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*);
    struct Hook_m_IsNeedCardConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDCB76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsNeedCardConfig>b__0"; using Fn = Fn_m_IsNeedCardConfig_b_u_0; };
    ::System::Boolean m_IsNeedCardConfig_b_u_0(::RPG::Client::ChenLingBattle::Condition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsNeedCardConfig_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*);
    struct Hook_m_IsNeedCardConfig_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDCB7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsNeedCardConfig>b__1"; using Fn = Fn_m_IsNeedCardConfig_b_u_1; };
    ::System::Boolean m_IsNeedCardConfig_b_u_1(::RPG::Client::ChenLingBattle::Condition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsNeedCardConfig_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*);
    struct Hook_m_IsNeedCardConfig_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDCB7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsNeedCardConfig>b__2"; using Fn = Fn_m_IsNeedCardConfig_b_u_2; };
    ::System::Boolean m_IsNeedCardConfig_b_u_2(::RPG::Client::ChenLingBattle::Condition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Condition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SOLDIERPROMOTION_U_U_C_U_DISPLAYCLASS5_0_ISNEEDCARDCONFIG_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoldierPromotion__u_u_c_u_DisplayClass5_0) == 0x18, "SoldierPromotion__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(SoldierPromotion__u_u_c_u_DisplayClass5_0, card) == 0x10, "SoldierPromotion__u_u_c_u_DisplayClass5_0.card offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
