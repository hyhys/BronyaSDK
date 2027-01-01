#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEISLANDHLODCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6A390)
#define RPG_GAMECORE_STAGEISLANDHLODCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6A280)
#define RPG_GAMECORE_STAGEISLANDHLODCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC6A3A0)

namespace RPG::GameCore {
namespace offsets {
struct StageIslandHLODConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19947u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLODPath = 0x10u;
    static constexpr ::std::size_t kField_HoyoTag = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6A390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6A280u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC6A3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageIslandHLODConfig_TypeDefinitionIndex = 19947u;
#pragma pack(push, 1)
class StageIslandHLODConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* HLODPath; // 0x10
    ::RPG::GameCore::HoyoTagContainer* HoyoTag; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEISLANDHLODCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEISLANDHLODCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageIslandHLODConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageIslandHLODConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEISLANDHLODCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageIslandHLODConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEISLANDHLODCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageIslandHLODConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC6A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageIslandHLODConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEISLANDHLODCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageIslandHLODConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEISLANDHLODCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageIslandHLODConfig) == 0x20, "StageIslandHLODConfig size mismatch");
static_assert(offsetof(StageIslandHLODConfig, HLODPath) == 0x10, "StageIslandHLODConfig.HLODPath offset mismatch");
static_assert(offsetof(StageIslandHLODConfig, HoyoTag) == 0x18, "StageIslandHLODConfig.HoyoTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
