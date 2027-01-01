#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidConfigType.h"

#define RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2661E0)
#define RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS60_0_STARTRAID_B_0_OFFSET UNITYSDK_OFFSET(0xF26B5A0)

namespace RPG::Client {
namespace offsets {
struct RaidModule__u_u_c_u_DisplayClass60_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69912u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatarIDList = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_propEntityID = 0x20u;
    static constexpr ::std::size_t kField_worldLevel = 0x24u;
    static constexpr ::std::size_t kField_raidType = 0x28u;
    static constexpr ::std::size_t kField_useSave = 0x2Cu;
    static constexpr ::std::size_t kField_raidID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2661E0u;
    static constexpr ::std::uintptr_t kRva_m_StartRaid_b_u_0 = 0xF26B5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidModule__u_u_c_u_DisplayClass60_0_TypeDefinitionIndex = 69912u;
#pragma pack(push, 1)
class RaidModule__u_u_c_u_DisplayClass60_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* avatarIDList; // 0x10
    ::RPG::Client::RaidModule* u_u_4_u_this; // 0x18
    ::System::UInt32 propEntityID; // 0x20
    ::System::UInt32 worldLevel; // 0x24
    ::RPG::GameCore::RaidConfigType raidType; // 0x28
    ::System::Boolean useSave; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 raidID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2661E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartRaid_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartRaid_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF26B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartRaid>b__0"; using Fn = Fn_m_StartRaid_b_u_0; };
    ::System::Void m_StartRaid_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS60_0_STARTRAID_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS60_0_STARTRAID_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidModule__u_u_c_u_DisplayClass60_0) == 0x38, "RaidModule__u_u_c_u_DisplayClass60_0 size mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass60_0, avatarIDList) == 0x10, "RaidModule__u_u_c_u_DisplayClass60_0.avatarIDList offset mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass60_0, u_u_4_u_this) == 0x18, "RaidModule__u_u_c_u_DisplayClass60_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass60_0, propEntityID) == 0x20, "RaidModule__u_u_c_u_DisplayClass60_0.propEntityID offset mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass60_0, worldLevel) == 0x24, "RaidModule__u_u_c_u_DisplayClass60_0.worldLevel offset mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass60_0, raidType) == 0x28, "RaidModule__u_u_c_u_DisplayClass60_0.raidType offset mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass60_0, useSave) == 0x2C, "RaidModule__u_u_c_u_DisplayClass60_0.useSave offset mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass60_0, raidID) == 0x30, "RaidModule__u_u_c_u_DisplayClass60_0.raidID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
