#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageBaseConfig.h"

#define RPG_GAMECORE_STAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5F6E0)
#define RPG_GAMECORE_STAGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC62F80)
#define RPG_GAMECORE_STAGECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5F6F0)
#define RPG_GAMECORE_STAGECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FC61D90)
#define RPG_GAMECORE_STAGECONFIG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FC62FC0)

namespace RPG::GameCore {
namespace offsets {
struct StageConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19957u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubStages = 0xC0u;
    static constexpr ::std::size_t kField_StageVolumeConfigList = 0xC8u;
    static constexpr ::std::size_t kField_PVSEnableRegionFilter = 0xD0u;
    static constexpr ::std::size_t kField_EnableNormDistanceLodTemplate = 0xD1u;
    static constexpr ::std::size_t kField_EnableAudioGroundVoxel = 0xD2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5F6E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC62F80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5F6F0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FC61D90u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FC62FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageConfig_TypeDefinitionIndex = 19957u;
#pragma pack(push, 1)
class StageConfig : public ::RPG::GameCore::StageBaseConfig {
public:
    using u_u_O = ::RPG::GameCore::StageConfig__u_u_O;
    ::Il2CppArray<::RPG::GameCore::SubStageMetaData*>* SubStages; // 0xC0
    ::Il2CppArray<::RPG::GameCore::StageVolumeConfig*>* StageVolumeConfigList; // 0xC8
    ::System::Boolean PVSEnableRegionFilter; // 0xD0
    ::System::Boolean EnableNormDistanceLodTemplate; // 0xD1
    ::System::Boolean EnableAudioGroundVoxel; // 0xD2
    ::std::uint8_t _tail_pad_0xD3[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC62F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FC61D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageConfig*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FC62FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::StageConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGECONFIG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::StageConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGECONFIG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageConfig) == 0xD8, "StageConfig size mismatch");
static_assert(offsetof(StageConfig, SubStages) == 0xC0, "StageConfig.SubStages offset mismatch");
static_assert(offsetof(StageConfig, StageVolumeConfigList) == 0xC8, "StageConfig.StageVolumeConfigList offset mismatch");
static_assert(offsetof(StageConfig, PVSEnableRegionFilter) == 0xD0, "StageConfig.PVSEnableRegionFilter offset mismatch");
static_assert(offsetof(StageConfig, EnableNormDistanceLodTemplate) == 0xD1, "StageConfig.EnableNormDistanceLodTemplate offset mismatch");
static_assert(offsetof(StageConfig, EnableAudioGroundVoxel) == 0xD2, "StageConfig.EnableAudioGroundVoxel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
