#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEISLANDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC69D10)
#define RPG_GAMECORE_STAGEISLANDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC69AF0)
#define RPG_GAMECORE_STAGEISLANDCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC69D20)

namespace RPG::GameCore {
namespace offsets {
struct StageIslandConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19946u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IslandID = 0x10u;
    static constexpr ::std::size_t kField_HLODPath = 0x18u;
    static constexpr ::std::size_t kField_HLODConfigs = 0x20u;
    static constexpr ::std::size_t kField_StateConfig = 0x28u;
    static constexpr ::std::size_t kField_ChildIslandList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC69D10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC69AF0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC69D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageIslandConfig_TypeDefinitionIndex = 19946u;
#pragma pack(push, 1)
class StageIslandConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 IslandID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* HLODPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::StageIslandHLODConfig*>* HLODConfigs; // 0x20
    ::Il2CppArray<::RPG::GameCore::IslandStateConfig*>* StateConfig; // 0x28
    ::Il2CppArray<::RPG::GameCore::StageIslandConfig*>* ChildIslandList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC69D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEISLANDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEISLANDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageIslandConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC69AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageIslandConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEISLANDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageIslandConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEISLANDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageIslandConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC69D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageIslandConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEISLANDCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageIslandConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEISLANDCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageIslandConfig) == 0x38, "StageIslandConfig size mismatch");
static_assert(offsetof(StageIslandConfig, IslandID) == 0x10, "StageIslandConfig.IslandID offset mismatch");
static_assert(offsetof(StageIslandConfig, HLODPath) == 0x18, "StageIslandConfig.HLODPath offset mismatch");
static_assert(offsetof(StageIslandConfig, HLODConfigs) == 0x20, "StageIslandConfig.HLODConfigs offset mismatch");
static_assert(offsetof(StageIslandConfig, StateConfig) == 0x28, "StageIslandConfig.StateConfig offset mismatch");
static_assert(offsetof(StageIslandConfig, ChildIslandList) == 0x30, "StageIslandConfig.ChildIslandList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
