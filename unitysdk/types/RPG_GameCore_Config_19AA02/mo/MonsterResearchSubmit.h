#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MONSTERRESEARCHSUBMIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97B660)
#define RPG_GAMECORE_MONSTERRESEARCHSUBMIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F97B630)
#define RPG_GAMECORE_MONSTERRESEARCHSUBMIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F97B670)

namespace RPG::GameCore {
namespace offsets {
struct MonsterResearchSubmit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22088u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityMonsterResearchID = 0x18u;
    static constexpr ::std::size_t kField_OnQuestion1 = 0x20u;
    static constexpr ::std::size_t kField_OnQuestion2 = 0x28u;
    static constexpr ::std::size_t kField_OnQuestion3 = 0x30u;
    static constexpr ::std::size_t kField_OnCancel = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97B660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F97B630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F97B670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterResearchSubmit_TypeDefinitionIndex = 22088u;
#pragma pack(push, 1)
class MonsterResearchSubmit : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ActivityMonsterResearchID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnQuestion1; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnQuestion2; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnQuestion3; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERRESEARCHSUBMIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERRESEARCHSUBMIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterResearchSubmit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F97B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterResearchSubmit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERRESEARCHSUBMIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterResearchSubmit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERRESEARCHSUBMIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterResearchSubmit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F97B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterResearchSubmit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERRESEARCHSUBMIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterResearchSubmit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERRESEARCHSUBMIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterResearchSubmit) == 0x40, "MonsterResearchSubmit size mismatch");
static_assert(offsetof(MonsterResearchSubmit, ActivityMonsterResearchID) == 0x18, "MonsterResearchSubmit.ActivityMonsterResearchID offset mismatch");
static_assert(offsetof(MonsterResearchSubmit, OnQuestion1) == 0x20, "MonsterResearchSubmit.OnQuestion1 offset mismatch");
static_assert(offsetof(MonsterResearchSubmit, OnQuestion2) == 0x28, "MonsterResearchSubmit.OnQuestion2 offset mismatch");
static_assert(offsetof(MonsterResearchSubmit, OnQuestion3) == 0x30, "MonsterResearchSubmit.OnQuestion3 offset mismatch");
static_assert(offsetof(MonsterResearchSubmit, OnCancel) == 0x38, "MonsterResearchSubmit.OnCancel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
