#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_NPCPOSSESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A08C0)
#define RPG_GAMECORE_NPCPOSSESSION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A0890)
#define RPG_GAMECORE_NPCPOSSESSION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A08D0)

namespace RPG::GameCore {
namespace offsets {
struct NpcPossession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23453u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x20u;
    static constexpr ::std::size_t kField_NpcUniqueName = 0x28u;
    static constexpr ::std::size_t kField_PossessionInfo = 0x30u;
    static constexpr ::std::size_t kField_AdditivePossessionInfos = 0x38u;
    static constexpr ::std::size_t kField_IsDelete = 0x40u;
    static constexpr ::std::size_t kField_TargetType = 0x48u;
    static constexpr ::std::size_t kField_AttachEffectConfig = 0x50u;
    static constexpr ::std::size_t kField_AttachAdditiveEffectConfigs = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A08C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A0890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A08D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcPossession_TypeDefinitionIndex = 23453u;
#pragma pack(push, 1)
class NpcPossession : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* GroupNpcID; // 0x20
    ::System::String* NpcUniqueName; // 0x28
    ::RPG::GameCore::LevelNPCPossessionInfo* PossessionInfo; // 0x30
    ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>* AdditivePossessionInfos; // 0x38
    ::System::Boolean IsDelete; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x48
    ::RPG::GameCore::NpcPossessionEffectConfig* AttachEffectConfig; // 0x50
    ::Il2CppArray<::RPG::GameCore::NpcPossessionEffectConfig*>* AttachAdditiveEffectConfigs; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCPOSSESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCPOSSESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcPossession**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcPossession** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCPOSSESSION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcPossession**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCPOSSESSION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcPossession*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcPossession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCPOSSESSION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcPossession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCPOSSESSION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcPossession) == 0x60, "NpcPossession size mismatch");
static_assert(offsetof(NpcPossession, GroupID) == 0x18, "NpcPossession.GroupID offset mismatch");
static_assert(offsetof(NpcPossession, GroupNpcID) == 0x20, "NpcPossession.GroupNpcID offset mismatch");
static_assert(offsetof(NpcPossession, NpcUniqueName) == 0x28, "NpcPossession.NpcUniqueName offset mismatch");
static_assert(offsetof(NpcPossession, PossessionInfo) == 0x30, "NpcPossession.PossessionInfo offset mismatch");
static_assert(offsetof(NpcPossession, AdditivePossessionInfos) == 0x38, "NpcPossession.AdditivePossessionInfos offset mismatch");
static_assert(offsetof(NpcPossession, IsDelete) == 0x40, "NpcPossession.IsDelete offset mismatch");
static_assert(offsetof(NpcPossession, TargetType) == 0x48, "NpcPossession.TargetType offset mismatch");
static_assert(offsetof(NpcPossession, AttachEffectConfig) == 0x50, "NpcPossession.AttachEffectConfig offset mismatch");
static_assert(offsetof(NpcPossession, AttachAdditiveEffectConfigs) == 0x58, "NpcPossession.AttachAdditiveEffectConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
