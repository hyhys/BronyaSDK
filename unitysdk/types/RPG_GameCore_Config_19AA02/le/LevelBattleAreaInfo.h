#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"

#define RPG_GAMECORE_LEVELBATTLEAREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F893880)
#define RPG_GAMECORE_LEVELBATTLEAREAINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F893850)
#define RPG_GAMECORE_LEVELBATTLEAREAINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F893890)

namespace RPG::GameCore {
namespace offsets {
struct LevelBattleAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18051u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnviroProfile = 0x38u;
    static constexpr ::std::size_t kField_Tags = 0x40u;
    static constexpr ::std::size_t kField_TagContainer = 0x48u;
    static constexpr ::std::size_t kField_AnchorPrefabPath = 0x50u;
    static constexpr ::std::size_t kField_AudioEnterEvent = 0x58u;
    static constexpr ::std::size_t kField_AudioState = 0x60u;
    static constexpr ::std::size_t kField_AudioRTPC = 0x68u;
    static constexpr ::std::size_t kField_PropsGroupID = 0x70u;
    static constexpr ::std::size_t kField_AudienceGroupIDList = 0x78u;
    static constexpr ::std::size_t kField_PrefetchMainMissionList = 0x80u;
    static constexpr ::std::size_t kField_PrefetchSubMissionList = 0x88u;
    static constexpr ::std::size_t kField_OverrideBGMLow = 0x90u;
    static constexpr ::std::size_t kField_OverrideBGMHigh = 0x98u;
    static constexpr ::std::size_t kField_UnifiedBattleAreaID = 0xA0u;
    static constexpr ::std::size_t kField_IsOverrideUnifiedConfigAudio = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F893880u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F893850u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F893890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelBattleAreaInfo_TypeDefinitionIndex = 18051u;
#pragma pack(push, 1)
class LevelBattleAreaInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::System::String* EnviroProfile; // 0x38
    ::Il2CppArray<::System::String*>* Tags; // 0x40
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0x48
    ::System::String* AnchorPrefabPath; // 0x50
    ::Il2CppArray<::System::String*>* AudioEnterEvent; // 0x58
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* AudioState; // 0x60
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* AudioRTPC; // 0x68
    ::System::UInt32 PropsGroupID; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppArray<::System::UInt32>* AudienceGroupIDList; // 0x78
    ::Il2CppArray<::System::UInt32>* PrefetchMainMissionList; // 0x80
    ::Il2CppArray<::System::UInt32>* PrefetchSubMissionList; // 0x88
    ::System::String* OverrideBGMLow; // 0x90
    ::System::String* OverrideBGMHigh; // 0x98
    ::System::UInt32 UnifiedBattleAreaID; // 0xA0
    ::System::Boolean IsOverrideUnifiedConfigAudio; // 0xA4
    ::std::uint8_t _tail_pad_0xA5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F893880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBATTLEAREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBATTLEAREAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelBattleAreaInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F893850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelBattleAreaInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBATTLEAREAINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelBattleAreaInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBATTLEAREAINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F893890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelBattleAreaInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELBATTLEAREAINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELBATTLEAREAINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelBattleAreaInfo) == 0xA8, "LevelBattleAreaInfo size mismatch");
static_assert(offsetof(LevelBattleAreaInfo, EnviroProfile) == 0x38, "LevelBattleAreaInfo.EnviroProfile offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, Tags) == 0x40, "LevelBattleAreaInfo.Tags offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, TagContainer) == 0x48, "LevelBattleAreaInfo.TagContainer offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, AnchorPrefabPath) == 0x50, "LevelBattleAreaInfo.AnchorPrefabPath offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, AudioEnterEvent) == 0x58, "LevelBattleAreaInfo.AudioEnterEvent offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, AudioState) == 0x60, "LevelBattleAreaInfo.AudioState offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, AudioRTPC) == 0x68, "LevelBattleAreaInfo.AudioRTPC offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, PropsGroupID) == 0x70, "LevelBattleAreaInfo.PropsGroupID offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, AudienceGroupIDList) == 0x78, "LevelBattleAreaInfo.AudienceGroupIDList offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, PrefetchMainMissionList) == 0x80, "LevelBattleAreaInfo.PrefetchMainMissionList offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, PrefetchSubMissionList) == 0x88, "LevelBattleAreaInfo.PrefetchSubMissionList offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, OverrideBGMLow) == 0x90, "LevelBattleAreaInfo.OverrideBGMLow offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, OverrideBGMHigh) == 0x98, "LevelBattleAreaInfo.OverrideBGMHigh offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, UnifiedBattleAreaID) == 0xA0, "LevelBattleAreaInfo.UnifiedBattleAreaID offset mismatch");
static_assert(offsetof(LevelBattleAreaInfo, IsOverrideUnifiedConfigAudio) == 0xA4, "LevelBattleAreaInfo.IsOverrideUnifiedConfigAudio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
