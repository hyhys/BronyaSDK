#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBuffName.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBuffStackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEBUFFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60DB60)
#define RPG_GAMECORE_CAKERACEBUFFCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60D8D0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceBuffConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19149u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_DurationMs = 0x14u;
    static constexpr ::std::size_t kField_StackType = 0x18u;
    static constexpr ::std::size_t kField_PropertyModifiers = 0x20u;
    static constexpr ::std::size_t kField_EventHandlers = 0x28u;
    static constexpr ::std::size_t kField_Params = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60DB60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60D8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceBuffConfig_TypeDefinitionIndex = 19149u;
#pragma pack(push, 1)
class CakeRaceBuffConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CakeRaceBuffName Name; // 0x10
    ::System::Int32 DurationMs; // 0x14
    ::RPG::GameCore::CakeRaceBuffStackType StackType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::CakeRacePropertyModifier*>* PropertyModifiers; // 0x20
    ::Il2CppArray<::RPG::GameCore::CakeRaceEventHandler*>* EventHandlers; // 0x28
    ::Il2CppArray<::System::Int32>* Params; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEBUFFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEBUFFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBuffConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceBuffConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEBUFFCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceBuffConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEBUFFCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceBuffConfig) == 0x38, "CakeRaceBuffConfig size mismatch");
static_assert(offsetof(CakeRaceBuffConfig, Name) == 0x10, "CakeRaceBuffConfig.Name offset mismatch");
static_assert(offsetof(CakeRaceBuffConfig, DurationMs) == 0x14, "CakeRaceBuffConfig.DurationMs offset mismatch");
static_assert(offsetof(CakeRaceBuffConfig, StackType) == 0x18, "CakeRaceBuffConfig.StackType offset mismatch");
static_assert(offsetof(CakeRaceBuffConfig, PropertyModifiers) == 0x20, "CakeRaceBuffConfig.PropertyModifiers offset mismatch");
static_assert(offsetof(CakeRaceBuffConfig, EventHandlers) == 0x28, "CakeRaceBuffConfig.EventHandlers offset mismatch");
static_assert(offsetof(CakeRaceBuffConfig, Params) == 0x30, "CakeRaceBuffConfig.Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
