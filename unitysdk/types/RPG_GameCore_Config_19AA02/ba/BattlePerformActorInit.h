#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEPERFORMACTORINIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F522EE0)
#define RPG_GAMECORE_BATTLEPERFORMACTORINIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F522D90)

namespace RPG::GameCore {
namespace offsets {
struct BattlePerformActorInit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18929u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitKey = 0x10u;
    static constexpr ::std::size_t kField_OnLoadTaskList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F522EE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F522D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePerformActorInit_TypeDefinitionIndex = 18929u;
#pragma pack(push, 1)
class BattlePerformActorInit : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* InitKey; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoadTaskList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F522EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMACTORINIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMACTORINIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformActorInit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F522D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePerformActorInit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMACTORINIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformActorInit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMACTORINIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePerformActorInit) == 0x20, "BattlePerformActorInit size mismatch");
static_assert(offsetof(BattlePerformActorInit, InitKey) == 0x10, "BattlePerformActorInit.InitKey offset mismatch");
static_assert(offsetof(BattlePerformActorInit, OnLoadTaskList) == 0x18, "BattlePerformActorInit.OnLoadTaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
