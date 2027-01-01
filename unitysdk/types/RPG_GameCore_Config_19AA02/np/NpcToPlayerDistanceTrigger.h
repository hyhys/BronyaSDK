#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A1180)
#define RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A1130)
#define RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A11A0)

namespace RPG::GameCore {
namespace offsets {
struct NpcToPlayerDistanceTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21316u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x1Cu;
    static constexpr ::std::size_t kField_NearDistance = 0x20u;
    static constexpr ::std::size_t kField_NearTask = 0x28u;
    static constexpr ::std::size_t kField_FarDistance = 0x30u;
    static constexpr ::std::size_t kField_FarTask = 0x38u;
    static constexpr ::std::size_t kField_AwakeWaitTime = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A1180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A1130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A11A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcToPlayerDistanceTrigger_TypeDefinitionIndex = 21316u;
#pragma pack(push, 1)
class NpcToPlayerDistanceTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 GroupNpcID; // 0x1C
    ::System::Single NearDistance; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NearTask; // 0x28
    ::System::Single FarDistance; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FarTask; // 0x38
    ::System::Single AwakeWaitTime; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcToPlayerDistanceTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcToPlayerDistanceTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcToPlayerDistanceTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcToPlayerDistanceTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcToPlayerDistanceTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcToPlayerDistanceTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCTOPLAYERDISTANCETRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcToPlayerDistanceTrigger) == 0x48, "NpcToPlayerDistanceTrigger size mismatch");
static_assert(offsetof(NpcToPlayerDistanceTrigger, GroupID) == 0x18, "NpcToPlayerDistanceTrigger.GroupID offset mismatch");
static_assert(offsetof(NpcToPlayerDistanceTrigger, GroupNpcID) == 0x1C, "NpcToPlayerDistanceTrigger.GroupNpcID offset mismatch");
static_assert(offsetof(NpcToPlayerDistanceTrigger, NearDistance) == 0x20, "NpcToPlayerDistanceTrigger.NearDistance offset mismatch");
static_assert(offsetof(NpcToPlayerDistanceTrigger, NearTask) == 0x28, "NpcToPlayerDistanceTrigger.NearTask offset mismatch");
static_assert(offsetof(NpcToPlayerDistanceTrigger, FarDistance) == 0x30, "NpcToPlayerDistanceTrigger.FarDistance offset mismatch");
static_assert(offsetof(NpcToPlayerDistanceTrigger, FarTask) == 0x38, "NpcToPlayerDistanceTrigger.FarTask offset mismatch");
static_assert(offsetof(NpcToPlayerDistanceTrigger, AwakeWaitTime) == 0x40, "NpcToPlayerDistanceTrigger.AwakeWaitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
