#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPERFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B4DF0)
#define RPG_GAMECORE_LEVELPERFORMCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B4C40)

namespace RPG::GameCore {
namespace offsets {
struct LevelPerformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19102u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelBeginCloseupShotPath = 0x10u;
    static constexpr ::std::size_t kField_ActiveEntityCloseupShotPath = 0x18u;
    static constexpr ::std::size_t kField_TeamCloseupShotPath = 0x20u;
    static constexpr ::std::size_t kField_TeamFormationPosList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B4DF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B4C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPerformConfig_TypeDefinitionIndex = 19102u;
#pragma pack(push, 1)
class LevelPerformConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* LevelBeginCloseupShotPath; // 0x10
    ::System::String* ActiveEntityCloseupShotPath; // 0x18
    ::System::String* TeamCloseupShotPath; // 0x20
    ::Il2CppArray<::RPG::MVector3>* TeamFormationPosList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPERFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPERFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPerformConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPerformConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPERFORMCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPerformConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPERFORMCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPerformConfig) == 0x30, "LevelPerformConfig size mismatch");
static_assert(offsetof(LevelPerformConfig, LevelBeginCloseupShotPath) == 0x10, "LevelPerformConfig.LevelBeginCloseupShotPath offset mismatch");
static_assert(offsetof(LevelPerformConfig, ActiveEntityCloseupShotPath) == 0x18, "LevelPerformConfig.ActiveEntityCloseupShotPath offset mismatch");
static_assert(offsetof(LevelPerformConfig, TeamCloseupShotPath) == 0x20, "LevelPerformConfig.TeamCloseupShotPath offset mismatch");
static_assert(offsetof(LevelPerformConfig, TeamFormationPosList) == 0x28, "LevelPerformConfig.TeamFormationPosList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
