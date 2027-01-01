#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterBodySize.h"

#define RPG_GAMECORE_MANIKINMONSTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8ED430)
#define RPG_GAMECORE_MANIKINMONSTERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8ED140)

namespace RPG::GameCore {
namespace offsets {
struct ManikinMonsterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18268u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x10u;
    static constexpr ::std::size_t kField_MonsterBodySize = 0x18u;
    static constexpr ::std::size_t kField_OutlineWidth = 0x1Cu;
    static constexpr ::std::size_t kField_AbilityList = 0x20u;
    static constexpr ::std::size_t kField_EnableFloor = 0x28u;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x30u;
    static constexpr ::std::size_t kField_ResidentPossessionKey = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8ED430u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8ED140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinMonsterConfig_TypeDefinitionIndex = 18268u;
#pragma pack(push, 1)
class ManikinMonsterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x10
    ::RPG::GameCore::MonsterBodySize MonsterBodySize; // 0x18
    ::System::Single OutlineWidth; // 0x1C
    ::Il2CppArray<::System::String*>* AbilityList; // 0x20
    ::System::Boolean EnableFloor; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x30
    ::System::String* ResidentPossessionKey; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8ED430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINMONSTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINMONSTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinMonsterConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8ED140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinMonsterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINMONSTERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinMonsterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINMONSTERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinMonsterConfig) == 0x40, "ManikinMonsterConfig size mismatch");
static_assert(offsetof(ManikinMonsterConfig, AnimEventConfigList) == 0x10, "ManikinMonsterConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(ManikinMonsterConfig, MonsterBodySize) == 0x18, "ManikinMonsterConfig.MonsterBodySize offset mismatch");
static_assert(offsetof(ManikinMonsterConfig, OutlineWidth) == 0x1C, "ManikinMonsterConfig.OutlineWidth offset mismatch");
static_assert(offsetof(ManikinMonsterConfig, AbilityList) == 0x20, "ManikinMonsterConfig.AbilityList offset mismatch");
static_assert(offsetof(ManikinMonsterConfig, EnableFloor) == 0x28, "ManikinMonsterConfig.EnableFloor offset mismatch");
static_assert(offsetof(ManikinMonsterConfig, ResidentEffectKey) == 0x30, "ManikinMonsterConfig.ResidentEffectKey offset mismatch");
static_assert(offsetof(ManikinMonsterConfig, ResidentPossessionKey) == 0x38, "ManikinMonsterConfig.ResidentPossessionKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
