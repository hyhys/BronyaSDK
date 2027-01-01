#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAoeShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAoeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEAOECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60B950)
#define RPG_GAMECORE_CAKERACEAOECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60AF50)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAoeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19146u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_ShowType = 0x14u;
    static constexpr ::std::size_t kField_EnterActions = 0x18u;
    static constexpr ::std::size_t kField_LeaveActions = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60B950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60AF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceAoeConfig_TypeDefinitionIndex = 19146u;
#pragma pack(push, 1)
class CakeRaceAoeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CakeRaceAoeType Type; // 0x10
    ::RPG::GameCore::CakeRaceAoeShowType ShowType; // 0x14
    ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* EnterActions; // 0x18
    ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* LeaveActions; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEAOECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEAOECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAoeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceAoeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEAOECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAoeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEAOECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceAoeConfig) == 0x28, "CakeRaceAoeConfig size mismatch");
static_assert(offsetof(CakeRaceAoeConfig, Type) == 0x10, "CakeRaceAoeConfig.Type offset mismatch");
static_assert(offsetof(CakeRaceAoeConfig, ShowType) == 0x14, "CakeRaceAoeConfig.ShowType offset mismatch");
static_assert(offsetof(CakeRaceAoeConfig, EnterActions) == 0x18, "CakeRaceAoeConfig.EnterActions offset mismatch");
static_assert(offsetof(CakeRaceAoeConfig, LeaveActions) == 0x20, "CakeRaceAoeConfig.LeaveActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
