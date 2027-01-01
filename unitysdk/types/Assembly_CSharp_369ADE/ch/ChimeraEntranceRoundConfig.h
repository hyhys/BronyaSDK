#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C8770)
#define RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_INITANCHORCONFIGS_OFFSET UNITYSDK_OFFSET(0xF0C82B0)
#define RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_TRYGETCHIMERATALKINFOLIST_OFFSET UNITYSDK_OFFSET(0xF0C8580)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraEntranceRoundConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83127u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorConfigs = 0x18u;
    static constexpr ::std::size_t kField_RoundID = 0x20u;
    static constexpr ::std::size_t kField_ChimeraAnchorRoot = 0x28u;
    static constexpr ::std::size_t kField_VirtualCameraConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C8770u;
    static constexpr ::std::uintptr_t kRva_InitAnchorConfigs = 0xF0C82B0u;
    static constexpr ::std::uintptr_t kRva_TryGetChimeraTalkInfoList = 0xF0C8580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEntranceRoundConfig_TypeDefinitionIndex = 83127u;
#pragma pack(push, 1)
class ChimeraEntranceRoundConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::Prop::ChimeraEntranceAnchorConfig*>* AnchorConfigs; // 0x18
    ::System::UInt32 RoundID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Transform* ChimeraAnchorRoot; // 0x28
    ::MJAPFAECMBN__VirtualCameraConfig* VirtualCameraConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitAnchorConfigs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitAnchorConfigs { static constexpr ::std::uintptr_t rva = 0xF0C82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAnchorConfigs"; using Fn = Fn_InitAnchorConfigs; };
    ::System::Void InitAnchorConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_INITANCHORCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_INITANCHORCONFIGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetChimeraTalkInfoList = ::Il2CppList<::RPG::Client::Prop::ChimeraBubbleTalkParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetChimeraTalkInfoList { static constexpr ::std::uintptr_t rva = 0xF0C8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChimeraTalkInfoList"; using Fn = Fn_TryGetChimeraTalkInfoList; };
    ::Il2CppList<::RPG::Client::Prop::ChimeraBubbleTalkParam*>* TryGetChimeraTalkInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_TRYGETCHIMERATALKINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::ChimeraBubbleTalkParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAENTRANCEROUNDCONFIG_TRYGETCHIMERATALKINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEntranceRoundConfig) == 0x38, "ChimeraEntranceRoundConfig size mismatch");
static_assert(offsetof(ChimeraEntranceRoundConfig, AnchorConfigs) == 0x18, "ChimeraEntranceRoundConfig.AnchorConfigs offset mismatch");
static_assert(offsetof(ChimeraEntranceRoundConfig, RoundID) == 0x20, "ChimeraEntranceRoundConfig.RoundID offset mismatch");
static_assert(offsetof(ChimeraEntranceRoundConfig, ChimeraAnchorRoot) == 0x28, "ChimeraEntranceRoundConfig.ChimeraAnchorRoot offset mismatch");
static_assert(offsetof(ChimeraEntranceRoundConfig, VirtualCameraConfig) == 0x30, "ChimeraEntranceRoundConfig.VirtualCameraConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
