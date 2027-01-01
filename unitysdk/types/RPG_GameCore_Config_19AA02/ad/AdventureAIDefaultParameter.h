#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREAIDEFAULTPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F470E10)
#define RPG_GAMECORE_ADVENTUREAIDEFAULTPARAMETER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F470B90)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAIDefaultParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16007u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AlertLimitMin = 0x10u;
    static constexpr ::std::size_t kField_AlertLimitMax = 0x14u;
    static constexpr ::std::size_t kField_AlertGuardLimitMin = 0x18u;
    static constexpr ::std::size_t kField_AlertGuardLimitMax = 0x1Cu;
    static constexpr ::std::size_t kField_AlertDeclineSpeed = 0x20u;
    static constexpr ::std::size_t kField_AlertDeclineProtectTime = 0x24u;
    static constexpr ::std::size_t kField_VisionConfigs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F470E10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F470B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAIDefaultParameter_TypeDefinitionIndex = 16007u;
#pragma pack(push, 1)
class AdventureAIDefaultParameter : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single AlertLimitMin; // 0x10
    ::System::Single AlertLimitMax; // 0x14
    ::System::Single AlertGuardLimitMin; // 0x18
    ::System::Single AlertGuardLimitMax; // 0x1C
    ::System::Single AlertDeclineSpeed; // 0x20
    ::System::Single AlertDeclineProtectTime; // 0x24
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::VisionBaseConfig*>* VisionConfigs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F470E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREAIDEFAULTPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREAIDEFAULTPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAIDefaultParameter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F470B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAIDefaultParameter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREAIDEFAULTPARAMETER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAIDefaultParameter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREAIDEFAULTPARAMETER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAIDefaultParameter) == 0x30, "AdventureAIDefaultParameter size mismatch");
static_assert(offsetof(AdventureAIDefaultParameter, AlertLimitMin) == 0x10, "AdventureAIDefaultParameter.AlertLimitMin offset mismatch");
static_assert(offsetof(AdventureAIDefaultParameter, AlertLimitMax) == 0x14, "AdventureAIDefaultParameter.AlertLimitMax offset mismatch");
static_assert(offsetof(AdventureAIDefaultParameter, AlertGuardLimitMin) == 0x18, "AdventureAIDefaultParameter.AlertGuardLimitMin offset mismatch");
static_assert(offsetof(AdventureAIDefaultParameter, AlertGuardLimitMax) == 0x1C, "AdventureAIDefaultParameter.AlertGuardLimitMax offset mismatch");
static_assert(offsetof(AdventureAIDefaultParameter, AlertDeclineSpeed) == 0x20, "AdventureAIDefaultParameter.AlertDeclineSpeed offset mismatch");
static_assert(offsetof(AdventureAIDefaultParameter, AlertDeclineProtectTime) == 0x24, "AdventureAIDefaultParameter.AlertDeclineProtectTime offset mismatch");
static_assert(offsetof(AdventureAIDefaultParameter, VisionConfigs) == 0x28, "AdventureAIDefaultParameter.VisionConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
