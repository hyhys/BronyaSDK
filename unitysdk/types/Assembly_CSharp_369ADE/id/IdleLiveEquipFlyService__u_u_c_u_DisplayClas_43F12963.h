#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A6990)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_U_U_C_U_DISPLAYCLASS8_0_SHOWEQUIPFLY_B_0_OFFSET UNITYSDK_OFFSET(0xD6A6AA0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78860u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_equipFly = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A6990u;
    static constexpr ::std::uintptr_t kRva_m_ShowEquipFly_b_u_0 = 0xD6A6AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 78860u;
#pragma pack(push, 1)
class IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipFlyService* u_u_4_u_this; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipFly* equipFly; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEquipFly_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEquipFly_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6A6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEquipFly>b__0"; using Fn = Fn_m_ShowEquipFly_b_u_0; };
    ::System::Void m_ShowEquipFly_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_U_U_C_U_DISPLAYCLASS8_0_SHOWEQUIPFLY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEEQUIPFLYSERVICE_U_U_C_U_DISPLAYCLASS8_0_SHOWEQUIPFLY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0) == 0x20, "IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0, equipFly) == 0x18, "IdleLiveEquipFlyService__u_u_c_u_DisplayClass8_0.equipFly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
