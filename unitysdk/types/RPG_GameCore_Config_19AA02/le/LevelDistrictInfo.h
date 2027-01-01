#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DistrictSoundUsage.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DistrictType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELDISTRICTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8977F0)
#define RPG_GAMECORE_LEVELDISTRICTINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8977A0)
#define RPG_GAMECORE_LEVELDISTRICTINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F897820)

namespace RPG::GameCore {
namespace offsets {
struct LevelDistrictInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18050u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotX = 0x38u;
    static constexpr ::std::size_t kField_RotZ = 0x3Cu;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::size_t kField_Trigger = 0x50u;
    static constexpr ::std::size_t kField_LoadOnInitial = 0x58u;
    static constexpr ::std::size_t kField_OnEnterAudioState = 0x60u;
    static constexpr ::std::size_t kField_OnExitAudioState = 0x68u;
    static constexpr ::std::size_t kField_OnEnterRTPC = 0x70u;
    static constexpr ::std::size_t kField_OnExitRTPC = 0x78u;
    static constexpr ::std::size_t kField_OnEnterAreaSound = 0x80u;
    static constexpr ::std::size_t kField_TransitionSound = 0x88u;
    static constexpr ::std::size_t kField_SoundUsage = 0x90u;
    static constexpr ::std::size_t kField_DistrictType = 0x94u;
    static constexpr ::std::size_t kField_CanTriggerByFakeAvatar = 0x98u;
    static constexpr ::std::size_t kField_RoomAuxBus = 0xA0u;
    static constexpr ::std::size_t kField_BGMEmotion = 0xA8u;
    static constexpr ::std::size_t kField_InRoomEmitter = 0xB0u;
    static constexpr ::std::size_t kField_NPCCrowdRadius = 0xB4u;
    static constexpr ::std::size_t kField_LevelGraph = 0xB8u;
    static constexpr ::std::size_t kField_ValueSource = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8977F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8977A0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F897820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDistrictInfo_TypeDefinitionIndex = 18050u;
#pragma pack(push, 1)
class LevelDistrictInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::System::Single RotX; // 0x38
    ::System::Single RotZ; // 0x3C
    ::RPG::MVector3 Scale; // 0x40
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::LevelTriggerInfo* Trigger; // 0x50
    ::System::Boolean LoadOnInitial; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* OnEnterAudioState; // 0x60
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* OnExitAudioState; // 0x68
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* OnEnterRTPC; // 0x70
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* OnExitRTPC; // 0x78
    ::RPG::GameCore::DistrictAreaSoundConfig* OnEnterAreaSound; // 0x80
    ::RPG::GameCore::DistrictAreaSoundConfig* TransitionSound; // 0x88
    ::RPG::GameCore::DistrictSoundUsage SoundUsage; // 0x90
    ::RPG::GameCore::DistrictType DistrictType; // 0x94
    ::System::Boolean CanTriggerByFakeAvatar; // 0x98
    ::std::uint8_t _pad_0x99[0x7];
    ::System::String* RoomAuxBus; // 0xA0
    ::System::String* BGMEmotion; // 0xA8
    ::System::Boolean InRoomEmitter; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single NPCCrowdRadius; // 0xB4
    ::System::String* LevelGraph; // 0xB8
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8977F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDISTRICTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDISTRICTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDistrictInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8977A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDistrictInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDISTRICTINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDistrictInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDISTRICTINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDistrictInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F897820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDistrictInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDISTRICTINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDistrictInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDISTRICTINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDistrictInfo) == 0xC8, "LevelDistrictInfo size mismatch");
static_assert(offsetof(LevelDistrictInfo, RotX) == 0x38, "LevelDistrictInfo.RotX offset mismatch");
static_assert(offsetof(LevelDistrictInfo, RotZ) == 0x3C, "LevelDistrictInfo.RotZ offset mismatch");
static_assert(offsetof(LevelDistrictInfo, Scale) == 0x40, "LevelDistrictInfo.Scale offset mismatch");
static_assert(offsetof(LevelDistrictInfo, Trigger) == 0x50, "LevelDistrictInfo.Trigger offset mismatch");
static_assert(offsetof(LevelDistrictInfo, LoadOnInitial) == 0x58, "LevelDistrictInfo.LoadOnInitial offset mismatch");
static_assert(offsetof(LevelDistrictInfo, OnEnterAudioState) == 0x60, "LevelDistrictInfo.OnEnterAudioState offset mismatch");
static_assert(offsetof(LevelDistrictInfo, OnExitAudioState) == 0x68, "LevelDistrictInfo.OnExitAudioState offset mismatch");
static_assert(offsetof(LevelDistrictInfo, OnEnterRTPC) == 0x70, "LevelDistrictInfo.OnEnterRTPC offset mismatch");
static_assert(offsetof(LevelDistrictInfo, OnExitRTPC) == 0x78, "LevelDistrictInfo.OnExitRTPC offset mismatch");
static_assert(offsetof(LevelDistrictInfo, OnEnterAreaSound) == 0x80, "LevelDistrictInfo.OnEnterAreaSound offset mismatch");
static_assert(offsetof(LevelDistrictInfo, TransitionSound) == 0x88, "LevelDistrictInfo.TransitionSound offset mismatch");
static_assert(offsetof(LevelDistrictInfo, SoundUsage) == 0x90, "LevelDistrictInfo.SoundUsage offset mismatch");
static_assert(offsetof(LevelDistrictInfo, DistrictType) == 0x94, "LevelDistrictInfo.DistrictType offset mismatch");
static_assert(offsetof(LevelDistrictInfo, CanTriggerByFakeAvatar) == 0x98, "LevelDistrictInfo.CanTriggerByFakeAvatar offset mismatch");
static_assert(offsetof(LevelDistrictInfo, RoomAuxBus) == 0xA0, "LevelDistrictInfo.RoomAuxBus offset mismatch");
static_assert(offsetof(LevelDistrictInfo, BGMEmotion) == 0xA8, "LevelDistrictInfo.BGMEmotion offset mismatch");
static_assert(offsetof(LevelDistrictInfo, InRoomEmitter) == 0xB0, "LevelDistrictInfo.InRoomEmitter offset mismatch");
static_assert(offsetof(LevelDistrictInfo, NPCCrowdRadius) == 0xB4, "LevelDistrictInfo.NPCCrowdRadius offset mismatch");
static_assert(offsetof(LevelDistrictInfo, LevelGraph) == 0xB8, "LevelDistrictInfo.LevelGraph offset mismatch");
static_assert(offsetof(LevelDistrictInfo, ValueSource) == 0xC0, "LevelDistrictInfo.ValueSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
