#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloorCustomValueConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloorInstanceType.h"

#define RPG_GAMECORE_FLOORTARGETAGENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7861D0)
#define RPG_GAMECORE_FLOORTARGETAGENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F786FC0)
#define RPG_GAMECORE_FLOORTARGETAGENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7861E0)
#define RPG_GAMECORE_FLOORTARGETAGENTCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F786950)
#define RPG_GAMECORE_FLOORTARGETAGENTCONFIG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F786FF0)

namespace RPG::GameCore {
namespace offsets {
struct FloorTargetAgentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19067u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AgentType = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::size_t kField_InstanceID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7861D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F786FC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7861E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F786950u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F786FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorTargetAgentConfig_TypeDefinitionIndex = 19067u;
#pragma pack(push, 1)
class FloorTargetAgentConfig : public ::RPG::GameCore::FloorCustomValueConfig {
public:
    ::RPG::GameCore::FloorInstanceType AgentType; // 0x20
    ::System::UInt32 GroupID; // 0x24
    ::System::UInt32 InstanceID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7861D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORTARGETAGENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORTARGETAGENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorTargetAgentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F786FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloorTargetAgentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORTARGETAGENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorTargetAgentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORTARGETAGENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorTargetAgentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7861E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloorTargetAgentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORTARGETAGENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloorTargetAgentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORTARGETAGENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::FloorTargetAgentConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F786950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::FloorTargetAgentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORTARGETAGENTCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::FloorTargetAgentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORTARGETAGENTCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::FloorTargetAgentConfig*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F786FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::FloorTargetAgentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOORTARGETAGENTCONFIG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::FloorTargetAgentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOORTARGETAGENTCONFIG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorTargetAgentConfig) == 0x30, "FloorTargetAgentConfig size mismatch");
static_assert(offsetof(FloorTargetAgentConfig, AgentType) == 0x20, "FloorTargetAgentConfig.AgentType offset mismatch");
static_assert(offsetof(FloorTargetAgentConfig, GroupID) == 0x24, "FloorTargetAgentConfig.GroupID offset mismatch");
static_assert(offsetof(FloorTargetAgentConfig, InstanceID) == 0x28, "FloorTargetAgentConfig.InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
