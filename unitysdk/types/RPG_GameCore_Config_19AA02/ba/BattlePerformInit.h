#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BATTLEPERFORMINIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F523580)
#define RPG_GAMECORE_BATTLEPERFORMINIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F523550)
#define RPG_GAMECORE_BATTLEPERFORMINIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F523590)

namespace RPG::GameCore {
namespace offsets {
struct BattlePerformInit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24483u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_CaptureEntity = 0x20u;
    static constexpr ::std::size_t kField_AllowCaptureMember = 0x21u;
    static constexpr ::std::size_t kField_CaptureTeamLightList = 0x28u;
    static constexpr ::std::size_t kField_CaptureTeamDarkList = 0x30u;
    static constexpr ::std::size_t kField_CreateList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F523580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F523550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F523590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePerformInit_TypeDefinitionIndex = 24483u;
#pragma pack(push, 1)
class BattlePerformInit : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AreaPrefabPath; // 0x18
    ::System::Boolean CaptureEntity; // 0x20
    ::System::Boolean AllowCaptureMember; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppArray<::RPG::GameCore::BattlePerformCaptureActor*>* CaptureTeamLightList; // 0x28
    ::Il2CppArray<::RPG::GameCore::BattlePerformCaptureActor*>* CaptureTeamDarkList; // 0x30
    ::Il2CppArray<::RPG::GameCore::BattlePerformCreateActor*>* CreateList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F523580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMINIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMINIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformInit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F523550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePerformInit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMINIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformInit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMINIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformInit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F523590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePerformInit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMINIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformInit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMINIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePerformInit) == 0x40, "BattlePerformInit size mismatch");
static_assert(offsetof(BattlePerformInit, AreaPrefabPath) == 0x18, "BattlePerformInit.AreaPrefabPath offset mismatch");
static_assert(offsetof(BattlePerformInit, CaptureEntity) == 0x20, "BattlePerformInit.CaptureEntity offset mismatch");
static_assert(offsetof(BattlePerformInit, AllowCaptureMember) == 0x21, "BattlePerformInit.AllowCaptureMember offset mismatch");
static_assert(offsetof(BattlePerformInit, CaptureTeamLightList) == 0x28, "BattlePerformInit.CaptureTeamLightList offset mismatch");
static_assert(offsetof(BattlePerformInit, CaptureTeamDarkList) == 0x30, "BattlePerformInit.CaptureTeamDarkList offset mismatch");
static_assert(offsetof(BattlePerformInit, CreateList) == 0x38, "BattlePerformInit.CreateList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
