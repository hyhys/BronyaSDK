#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA2DE70)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS68_0_RESTARTLOADBATTLEAREA_B_0_OFFSET UNITYSDK_OFFSET(0xDA403F0)

namespace RPG::Client {
namespace offsets {
struct BattleGamePhase__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63506u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadBattleAreaPromise = 0x10u;
    static constexpr ::std::size_t kField_initParam = 0x18u;
    static constexpr ::std::size_t kField_timeout = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA2DE70u;
    static constexpr ::std::uintptr_t kRva_u_u_RestartLoadBattleArea_b_u_0 = 0xDA403F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhase__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 63506u;
#pragma pack(push, 1)
class BattleGamePhase__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* loadBattleAreaPromise; // 0x10
    ::RPG::Client::BattleGamePhaseInitParams* initParam; // 0x18
    ::System::Single timeout; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA2DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RestartLoadBattleArea_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RestartLoadBattleArea_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA403F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RestartLoadBattleArea>b__0"; using Fn = Fn_u_u_RestartLoadBattleArea_b_u_0; };
    ::System::Void u_u_RestartLoadBattleArea_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS68_0_RESTARTLOADBATTLEAREA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_U_DISPLAYCLASS68_0_RESTARTLOADBATTLEAREA_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhase__u_u_c_u_DisplayClass68_0) == 0x28, "BattleGamePhase__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass68_0, loadBattleAreaPromise) == 0x10, "BattleGamePhase__u_u_c_u_DisplayClass68_0.loadBattleAreaPromise offset mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass68_0, initParam) == 0x18, "BattleGamePhase__u_u_c_u_DisplayClass68_0.initParam offset mismatch");
static_assert(offsetof(BattleGamePhase__u_u_c_u_DisplayClass68_0, timeout) == 0x20, "BattleGamePhase__u_u_c_u_DisplayClass68_0.timeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
