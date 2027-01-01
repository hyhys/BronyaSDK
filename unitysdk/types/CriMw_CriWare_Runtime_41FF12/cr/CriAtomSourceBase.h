#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExPlayback.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__Randomize3dConfig.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRIWARE_CRIATOMSOURCEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E47610)
#define CRIWARE_CRIATOMSOURCEBASE_SET_PLAYER_OFFSET UNITYSDK_OFFSET(0x17E479E0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0x17E479F0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x17E47A00)
#define CRIWARE_CRIATOMSOURCEBASE_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x17E47A10)
#define CRIWARE_CRIATOMSOURCEBASE_GET_PLAYONSTART_OFFSET UNITYSDK_OFFSET(0x17E47A20)
#define CRIWARE_CRIATOMSOURCEBASE_SET_PLAYONSTART_OFFSET UNITYSDK_OFFSET(0x17E47A30)
#define CRIWARE_CRIATOMSOURCEBASE_SET_USE3DPOSITIONING_OFFSET UNITYSDK_OFFSET(0x17E47A40)
#define CRIWARE_CRIATOMSOURCEBASE_GET_USE3DPOSITIONING_OFFSET UNITYSDK_OFFSET(0x17E47B60)
#define CRIWARE_CRIATOMSOURCEBASE_GET_FREEZEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E47B70)
#define CRIWARE_CRIATOMSOURCEBASE_SET_FREEZEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E47B80)
#define CRIWARE_CRIATOMSOURCEBASE_SET_USE3DRANDOMIZATION_OFFSET UNITYSDK_OFFSET(0x17E47B90)
#define CRIWARE_CRIATOMSOURCEBASE_GET_USE3DRANDOMIZATION_OFFSET UNITYSDK_OFFSET(0x17E47C00)
#define CRIWARE_CRIATOMSOURCEBASE_SET_RANDOMPOSITIONLISTMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x17E47C10)
#define CRIWARE_CRIATOMSOURCEBASE_GET_RANDOMPOSITIONLISTMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x17E47CD0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_REGION3D_OFFSET UNITYSDK_OFFSET(0x17E47CE0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_REGION3D_OFFSET UNITYSDK_OFFSET(0x17E463B0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_LISTENER_OFFSET UNITYSDK_OFFSET(0x17E47CF0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_LISTENER_OFFSET UNITYSDK_OFFSET(0x17E47D00)
#define CRIWARE_CRIATOMSOURCEBASE_GET_REGIONONSTART_OFFSET UNITYSDK_OFFSET(0x17E47EB0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_REGIONONSTART_OFFSET UNITYSDK_OFFSET(0x17E47EC0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_LISTENERONSTART_OFFSET UNITYSDK_OFFSET(0x17E47ED0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_LISTENERONSTART_OFFSET UNITYSDK_OFFSET(0x17E47EE0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x17E47EF0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x17E47F00)
#define CRIWARE_CRIATOMSOURCEBASE_SET_VOLUME_OFFSET UNITYSDK_OFFSET(0x17E47F10)
#define CRIWARE_CRIATOMSOURCEBASE_GET_VOLUME_OFFSET UNITYSDK_OFFSET(0x17E47FE0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_PITCH_OFFSET UNITYSDK_OFFSET(0x17E47FF0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_PITCH_OFFSET UNITYSDK_OFFSET(0x17E480C0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_PAN3DANGLE_OFFSET UNITYSDK_OFFSET(0x17E480D0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_PAN3DANGLE_OFFSET UNITYSDK_OFFSET(0x17E481A0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_PAN3DDISTANCE_OFFSET UNITYSDK_OFFSET(0x17E48260)
#define CRIWARE_CRIATOMSOURCEBASE_GET_PAN3DDISTANCE_OFFSET UNITYSDK_OFFSET(0x17E48330)
#define CRIWARE_CRIATOMSOURCEBASE_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x17E483F0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x17E484C0)
#define CRIWARE_CRIATOMSOURCEBASE_GET_TIME_OFFSET UNITYSDK_OFFSET(0x17E48580)
#define CRIWARE_CRIATOMSOURCEBASE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x17E48640)
#define CRIWARE_CRIATOMSOURCEBASE_SET_ATTENUATIONDISTANCESETTING_OFFSET UNITYSDK_OFFSET(0x17E48700)
#define CRIWARE_CRIATOMSOURCEBASE_GET_ATTENUATIONDISTANCESETTING_OFFSET UNITYSDK_OFFSET(0x17E48810)
#define CRIWARE_CRIATOMSOURCEBASE_GET_ANDROIDUSELOWLATENCYVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E488A0)
#define CRIWARE_CRIATOMSOURCEBASE_SET_ANDROIDUSELOWLATENCYVOICEPOOL_OFFSET UNITYSDK_OFFSET(0x17E488B0)
#define CRIWARE_CRIATOMSOURCEBASE_SETNEEDTOPLAYERUPDATEALL_OFFSET UNITYSDK_OFFSET(0x17E47B50)
#define CRIWARE_CRIATOMSOURCEBASE_INTERNALINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E488C0)
#define CRIWARE_CRIATOMSOURCEBASE_INTERNALFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E48A10)
#define CRIWARE_CRIATOMSOURCEBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E48A90)
#define CRIWARE_CRIATOMSOURCEBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E48B10)
#define CRIWARE_CRIATOMSOURCEBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E48BD0)
#define CRIWARE_CRIATOMSOURCEBASE_SETINITIALSOURCEPOSITION_OFFSET UNITYSDK_OFFSET(0x17E48C50)
#define CRIWARE_CRIATOMSOURCEBASE_SETINITIALPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E48DC0)
#define CRIWARE_CRIATOMSOURCEBASE_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x17E49160)
#define CRIWARE_CRIATOMSOURCEBASE_START_OFFSET UNITYSDK_OFFSET(0x17E496E0)
#define CRIWARE_CRIATOMSOURCEBASE_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E49790)
#define CRIWARE_CRIATOMSOURCEBASE_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E497A0)
#define CRIWARE_CRIATOMSOURCEBASE_PLAY_OFFSET_2 UNITYSDK_OFFSET(0x17E47300)
#define CRIWARE_CRIATOMSOURCEBASE_PLAY_OFFSET_3 UNITYSDK_OFFSET(0x17E498F0)
#define CRIWARE_CRIATOMSOURCEBASE_INTERNALPLAYCUE_OFFSET UNITYSDK_OFFSET(0x17E47850)
#define CRIWARE_CRIATOMSOURCEBASE_STOP_OFFSET UNITYSDK_OFFSET(0x17E49A30)
#define CRIWARE_CRIATOMSOURCEBASE_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E49A40)
#define CRIWARE_CRIATOMSOURCEBASE_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x17E49B90)
#define CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVEL_OFFSET UNITYSDK_OFFSET(0x17E49C50)
#define CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVEL_OFFSET_2 UNITYSDK_OFFSET(0x17E49D40)
#define CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVELOFFSET_OFFSET UNITYSDK_OFFSET(0x17E49E10)
#define CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVELOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x17E49F00)
#define CRIWARE_CRIATOMSOURCEBASE_SETAISACCONTROL_OFFSET UNITYSDK_OFFSET(0x17E49FD0)
#define CRIWARE_CRIATOMSOURCEBASE_SETAISAC_OFFSET UNITYSDK_OFFSET(0x17E4A0C0)
#define CRIWARE_CRIATOMSOURCEBASE_SETAISACCONTROL_OFFSET_2 UNITYSDK_OFFSET(0x17E4A1B0)
#define CRIWARE_CRIATOMSOURCEBASE_SETAISAC_OFFSET_2 UNITYSDK_OFFSET(0x17E4A280)
#define CRIWARE_CRIATOMSOURCEBASE_ATTACHTOANALYZER_OFFSET UNITYSDK_OFFSET(0x17E4A350)
#define CRIWARE_CRIATOMSOURCEBASE_DETACHFROMANALYZER_OFFSET UNITYSDK_OFFSET(0x17E4A380)

namespace CriWare {
namespace offsets {
struct CriAtomSourceBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41576u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__player_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__source_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_initialized = 0x38u;
    static constexpr ::std::size_t kField_lastPosition = 0x3Cu;
    static constexpr ::std::size_t kField_hasValidPosition = 0x48u;
    static constexpr ::std::size_t kField_currentRegion = 0x50u;
    static constexpr ::std::size_t kField_currentListener = 0x58u;
    static constexpr ::std::size_t kField__playOnStart = 0x60u;
    static constexpr ::std::size_t kField__regionOnStart = 0x68u;
    static constexpr ::std::size_t kField__listenerOnStart = 0x70u;
    static constexpr ::std::size_t kField__use3dPositioning = 0x78u;
    static constexpr ::std::size_t kField__freezeOrientation = 0x79u;
    static constexpr ::std::size_t kField__loop = 0x7Au;
    static constexpr ::std::size_t kField__volume = 0x7Cu;
    static constexpr ::std::size_t kField__pitch = 0x80u;
    static constexpr ::std::size_t kField__androidUseLowLatencyVoicePool = 0x84u;
    static constexpr ::std::size_t kField_need_to_player_update_all = 0x85u;
    static constexpr ::std::size_t kField__use3dRandomization = 0x86u;
    static constexpr ::std::size_t kField__randomPositionListMaxLength = 0x88u;
    static constexpr ::std::size_t kField_randomize3dConfig = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E47610u;
    static constexpr ::std::uintptr_t kRva_set_player = 0x17E479E0u;
    static constexpr ::std::uintptr_t kRva_get_player = 0x17E479F0u;
    static constexpr ::std::uintptr_t kRva_set_source = 0x17E47A00u;
    static constexpr ::std::uintptr_t kRva_get_source = 0x17E47A10u;
    static constexpr ::std::uintptr_t kRva_get_playOnStart = 0x17E47A20u;
    static constexpr ::std::uintptr_t kRva_set_playOnStart = 0x17E47A30u;
    static constexpr ::std::uintptr_t kRva_set_use3dPositioning = 0x17E47A40u;
    static constexpr ::std::uintptr_t kRva_get_use3dPositioning = 0x17E47B60u;
    static constexpr ::std::uintptr_t kRva_get_freezeOrientation = 0x17E47B70u;
    static constexpr ::std::uintptr_t kRva_set_freezeOrientation = 0x17E47B80u;
    static constexpr ::std::uintptr_t kRva_set_use3dRandomization = 0x17E47B90u;
    static constexpr ::std::uintptr_t kRva_get_use3dRandomization = 0x17E47C00u;
    static constexpr ::std::uintptr_t kRva_set_randomPositionListMaxLength = 0x17E47C10u;
    static constexpr ::std::uintptr_t kRva_get_randomPositionListMaxLength = 0x17E47CD0u;
    static constexpr ::std::uintptr_t kRva_get_region3d = 0x17E47CE0u;
    static constexpr ::std::uintptr_t kRva_set_region3d = 0x17E463B0u;
    static constexpr ::std::uintptr_t kRva_get_listener = 0x17E47CF0u;
    static constexpr ::std::uintptr_t kRva_set_listener = 0x17E47D00u;
    static constexpr ::std::uintptr_t kRva_get_regionOnStart = 0x17E47EB0u;
    static constexpr ::std::uintptr_t kRva_set_regionOnStart = 0x17E47EC0u;
    static constexpr ::std::uintptr_t kRva_get_listenerOnStart = 0x17E47ED0u;
    static constexpr ::std::uintptr_t kRva_set_listenerOnStart = 0x17E47EE0u;
    static constexpr ::std::uintptr_t kRva_set_loop = 0x17E47EF0u;
    static constexpr ::std::uintptr_t kRva_get_loop = 0x17E47F00u;
    static constexpr ::std::uintptr_t kRva_set_volume = 0x17E47F10u;
    static constexpr ::std::uintptr_t kRva_get_volume = 0x17E47FE0u;
    static constexpr ::std::uintptr_t kRva_set_pitch = 0x17E47FF0u;
    static constexpr ::std::uintptr_t kRva_get_pitch = 0x17E480C0u;
    static constexpr ::std::uintptr_t kRva_set_pan3dAngle = 0x17E480D0u;
    static constexpr ::std::uintptr_t kRva_get_pan3dAngle = 0x17E481A0u;
    static constexpr ::std::uintptr_t kRva_set_pan3dDistance = 0x17E48260u;
    static constexpr ::std::uintptr_t kRva_get_pan3dDistance = 0x17E48330u;
    static constexpr ::std::uintptr_t kRva_set_startTime = 0x17E483F0u;
    static constexpr ::std::uintptr_t kRva_get_startTime = 0x17E484C0u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x17E48580u;
    static constexpr ::std::uintptr_t kRva_get_status = 0x17E48640u;
    static constexpr ::std::uintptr_t kRva_set_attenuationDistanceSetting = 0x17E48700u;
    static constexpr ::std::uintptr_t kRva_get_attenuationDistanceSetting = 0x17E48810u;
    static constexpr ::std::uintptr_t kRva_get_androidUseLowLatencyVoicePool = 0x17E488A0u;
    static constexpr ::std::uintptr_t kRva_set_androidUseLowLatencyVoicePool = 0x17E488B0u;
    static constexpr ::std::uintptr_t kRva_SetNeedToPlayerUpdateAll = 0x17E47B50u;
    static constexpr ::std::uintptr_t kRva_InternalInitialize = 0x17E488C0u;
    static constexpr int kSlot_InternalInitialize = 8;
    static constexpr ::std::uintptr_t kRva_InternalFinalize = 0x17E48A10u;
    static constexpr int kSlot_InternalFinalize = 9;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E48A90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E48B10u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E48BD0u;
    static constexpr ::std::uintptr_t kRva_SetInitialSourcePosition = 0x17E48C50u;
    static constexpr ::std::uintptr_t kRva_SetInitialParameters = 0x17E48DC0u;
    static constexpr int kSlot_SetInitialParameters = 10;
    static constexpr ::std::uintptr_t kRva_UpdatePosition = 0x17E49160u;
    static constexpr int kSlot_UpdatePosition = 11;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E496E0u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E49790u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E497A0u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0x17E47300u;
    static constexpr ::std::uintptr_t kRva_Play_3 = 0x17E498F0u;
    static constexpr ::std::uintptr_t kRva_InternalPlayCue = 0x17E47850u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E49A30u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x17E49A40u;
    static constexpr ::std::uintptr_t kRva_IsPaused = 0x17E49B90u;
    static constexpr ::std::uintptr_t kRva_SetBusSendLevel = 0x17E49C50u;
    static constexpr ::std::uintptr_t kRva_SetBusSendLevel_2 = 0x17E49D40u;
    static constexpr ::std::uintptr_t kRva_SetBusSendLevelOffset = 0x17E49E10u;
    static constexpr ::std::uintptr_t kRva_SetBusSendLevelOffset_2 = 0x17E49F00u;
    static constexpr ::std::uintptr_t kRva_SetAisacControl = 0x17E49FD0u;
    static constexpr ::std::uintptr_t kRva_SetAisac = 0x17E4A0C0u;
    static constexpr ::std::uintptr_t kRva_SetAisacControl_2 = 0x17E4A1B0u;
    static constexpr ::std::uintptr_t kRva_SetAisac_2 = 0x17E4A280u;
    static constexpr ::std::uintptr_t kRva_AttachToAnalyzer = 0x17E4A350u;
    static constexpr ::std::uintptr_t kRva_DetachFromAnalyzer = 0x17E4A380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomSourceBase_TypeDefinitionIndex = 41576u;
#pragma pack(push, 1)
class CriAtomSourceBase : public ::CriWare::CriMonoBehaviour {
public:
    using Status = ::CriWare::CriAtomSourceBase__Status;
    ::CriWare::CriAtomExPlayer* _player_k_u_BackingField; // 0x28
    ::CriWare::CriAtomEx3dSource* _source_k_u_BackingField; // 0x30
    ::System::Boolean initialized; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Vector3 lastPosition; // 0x3C
    ::System::Boolean hasValidPosition; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::CriWare::CriAtomRegion* currentRegion; // 0x50
    ::CriWare::CriAtomListener* currentListener; // 0x58
    ::System::Boolean _playOnStart; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::CriWare::CriAtomRegion* _regionOnStart; // 0x68
    ::CriWare::CriAtomListener* _listenerOnStart; // 0x70
    ::System::Boolean _use3dPositioning; // 0x78
    ::System::Boolean _freezeOrientation; // 0x79
    ::System::Boolean _loop; // 0x7A
    ::std::uint8_t _pad_0x7B[0x1];
    ::System::Single _volume; // 0x7C
    ::System::Single _pitch; // 0x80
    ::System::Boolean _androidUseLowLatencyVoicePool; // 0x84
    ::System::Boolean need_to_player_update_all; // 0x85
    ::System::Boolean _use3dRandomization; // 0x86
    ::std::uint8_t _pad_0x87[0x1];
    ::System::UInt32 _randomPositionListMaxLength; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::CriWare::CriAtomEx__Randomize3dConfig randomize3dConfig; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E47610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_player = ::System::Void (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*);
    struct Hook_set_player { static constexpr ::std::uintptr_t rva = 0x17E479E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_player"; using Fn = Fn_set_player; };
    ::System::Void set_player(::CriWare::CriAtomExPlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_PLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_PLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_player = ::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_player { static constexpr ::std::uintptr_t rva = 0x17E479F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_player"; using Fn = Fn_get_player; };
    ::CriWare::CriAtomExPlayer* get_player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_source = ::System::Void (*)(void*, ::CriWare::CriAtomEx3dSource*, const ::MethodInfo*);
    struct Hook_set_source { static constexpr ::std::uintptr_t rva = 0x17E47A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_source"; using Fn = Fn_set_source; };
    ::System::Void set_source(::CriWare::CriAtomEx3dSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx3dSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_source = ::CriWare::CriAtomEx3dSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_source { static constexpr ::std::uintptr_t rva = 0x17E47A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_source"; using Fn = Fn_get_source; };
    ::CriWare::CriAtomEx3dSource* get_source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx3dSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playOnStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_playOnStart { static constexpr ::std::uintptr_t rva = 0x17E47A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playOnStart"; using Fn = Fn_get_playOnStart; };
    ::System::Boolean get_playOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_PLAYONSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_PLAYONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playOnStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_playOnStart { static constexpr ::std::uintptr_t rva = 0x17E47A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playOnStart"; using Fn = Fn_set_playOnStart; };
    ::System::Void set_playOnStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_PLAYONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_PLAYONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_use3dPositioning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_use3dPositioning { static constexpr ::std::uintptr_t rva = 0x17E47A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_use3dPositioning"; using Fn = Fn_set_use3dPositioning; };
    ::System::Void set_use3dPositioning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_USE3DPOSITIONING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_USE3DPOSITIONING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_use3dPositioning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_use3dPositioning { static constexpr ::std::uintptr_t rva = 0x17E47B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_use3dPositioning"; using Fn = Fn_get_use3dPositioning; };
    ::System::Boolean get_use3dPositioning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_USE3DPOSITIONING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_USE3DPOSITIONING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_freezeOrientation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_freezeOrientation { static constexpr ::std::uintptr_t rva = 0x17E47B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_freezeOrientation"; using Fn = Fn_get_freezeOrientation; };
    ::System::Boolean get_freezeOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_FREEZEORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_FREEZEORIENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_freezeOrientation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_freezeOrientation { static constexpr ::std::uintptr_t rva = 0x17E47B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_freezeOrientation"; using Fn = Fn_set_freezeOrientation; };
    ::System::Void set_freezeOrientation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_FREEZEORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_FREEZEORIENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_use3dRandomization = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_use3dRandomization { static constexpr ::std::uintptr_t rva = 0x17E47B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_use3dRandomization"; using Fn = Fn_set_use3dRandomization; };
    ::System::Void set_use3dRandomization(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_USE3DRANDOMIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_USE3DRANDOMIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_use3dRandomization = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_use3dRandomization { static constexpr ::std::uintptr_t rva = 0x17E47C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_use3dRandomization"; using Fn = Fn_get_use3dRandomization; };
    ::System::Boolean get_use3dRandomization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_USE3DRANDOMIZATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_USE3DRANDOMIZATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_randomPositionListMaxLength = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_randomPositionListMaxLength { static constexpr ::std::uintptr_t rva = 0x17E47C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_randomPositionListMaxLength"; using Fn = Fn_set_randomPositionListMaxLength; };
    ::System::Void set_randomPositionListMaxLength(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_RANDOMPOSITIONLISTMAXLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_RANDOMPOSITIONLISTMAXLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_randomPositionListMaxLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomPositionListMaxLength { static constexpr ::std::uintptr_t rva = 0x17E47CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomPositionListMaxLength"; using Fn = Fn_get_randomPositionListMaxLength; };
    ::System::UInt32 get_randomPositionListMaxLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_RANDOMPOSITIONLISTMAXLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_RANDOMPOSITIONLISTMAXLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_region3d = ::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_region3d { static constexpr ::std::uintptr_t rva = 0x17E47CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_region3d"; using Fn = Fn_get_region3d; };
    ::CriWare::CriAtomRegion* get_region3d(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_REGION3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_REGION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_region3d = ::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*);
    struct Hook_set_region3d { static constexpr ::std::uintptr_t rva = 0x17E463B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_region3d"; using Fn = Fn_set_region3d; };
    ::System::Void set_region3d(::CriWare::CriAtomRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_REGION3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_REGION3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_listener = ::CriWare::CriAtomListener* (*)(void*, const ::MethodInfo*);
    struct Hook_get_listener { static constexpr ::std::uintptr_t rva = 0x17E47CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_listener"; using Fn = Fn_get_listener; };
    ::CriWare::CriAtomListener* get_listener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_LISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomListener* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_LISTENER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_listener = ::System::Void (*)(void*, ::CriWare::CriAtomListener*, const ::MethodInfo*);
    struct Hook_set_listener { static constexpr ::std::uintptr_t rva = 0x17E47D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_listener"; using Fn = Fn_set_listener; };
    ::System::Void set_listener(::CriWare::CriAtomListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_LISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_LISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_regionOnStart = ::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_regionOnStart { static constexpr ::std::uintptr_t rva = 0x17E47EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_regionOnStart"; using Fn = Fn_get_regionOnStart; };
    ::CriWare::CriAtomRegion* get_regionOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_REGIONONSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_REGIONONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_regionOnStart = ::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*);
    struct Hook_set_regionOnStart { static constexpr ::std::uintptr_t rva = 0x17E47EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_regionOnStart"; using Fn = Fn_set_regionOnStart; };
    ::System::Void set_regionOnStart(::CriWare::CriAtomRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_REGIONONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_REGIONONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_listenerOnStart = ::CriWare::CriAtomListener* (*)(void*, const ::MethodInfo*);
    struct Hook_get_listenerOnStart { static constexpr ::std::uintptr_t rva = 0x17E47ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_listenerOnStart"; using Fn = Fn_get_listenerOnStart; };
    ::CriWare::CriAtomListener* get_listenerOnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_LISTENERONSTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomListener* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_LISTENERONSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_listenerOnStart = ::System::Void (*)(void*, ::CriWare::CriAtomListener*, const ::MethodInfo*);
    struct Hook_set_listenerOnStart { static constexpr ::std::uintptr_t rva = 0x17E47EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_listenerOnStart"; using Fn = Fn_set_listenerOnStart; };
    ::System::Void set_listenerOnStart(::CriWare::CriAtomListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_LISTENERONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_LISTENERONSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_loop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_loop { static constexpr ::std::uintptr_t rva = 0x17E47EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loop"; using Fn = Fn_set_loop; };
    ::System::Void set_loop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_LOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_loop { static constexpr ::std::uintptr_t rva = 0x17E47F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loop"; using Fn = Fn_get_loop; };
    ::System::Boolean get_loop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_LOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_LOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_volume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_volume { static constexpr ::std::uintptr_t rva = 0x17E47F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_volume"; using Fn = Fn_set_volume; };
    ::System::Void set_volume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_VOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_VOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_volume = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_volume { static constexpr ::std::uintptr_t rva = 0x17E47FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_volume"; using Fn = Fn_get_volume; };
    ::System::Single get_volume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_VOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_VOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pitch = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pitch { static constexpr ::std::uintptr_t rva = 0x17E47FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pitch"; using Fn = Fn_set_pitch; };
    ::System::Void set_pitch(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_PITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_PITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pitch = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pitch { static constexpr ::std::uintptr_t rva = 0x17E480C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pitch"; using Fn = Fn_get_pitch; };
    ::System::Single get_pitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_PITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_PITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pan3dAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pan3dAngle { static constexpr ::std::uintptr_t rva = 0x17E480D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pan3dAngle"; using Fn = Fn_set_pan3dAngle; };
    ::System::Void set_pan3dAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_PAN3DANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_PAN3DANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pan3dAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pan3dAngle { static constexpr ::std::uintptr_t rva = 0x17E481A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pan3dAngle"; using Fn = Fn_get_pan3dAngle; };
    ::System::Single get_pan3dAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_PAN3DANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_PAN3DANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pan3dDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pan3dDistance { static constexpr ::std::uintptr_t rva = 0x17E48260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pan3dDistance"; using Fn = Fn_set_pan3dDistance; };
    ::System::Void set_pan3dDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_PAN3DDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_PAN3DDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pan3dDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pan3dDistance { static constexpr ::std::uintptr_t rva = 0x17E48330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pan3dDistance"; using Fn = Fn_get_pan3dDistance; };
    ::System::Single get_pan3dDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_PAN3DDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_PAN3DDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_startTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_startTime { static constexpr ::std::uintptr_t rva = 0x17E483F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_startTime"; using Fn = Fn_set_startTime; };
    ::System::Void set_startTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_STARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_STARTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_startTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_startTime { static constexpr ::std::uintptr_t rva = 0x17E484C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_startTime"; using Fn = Fn_get_startTime; };
    ::System::Int32 get_startTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_STARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_STARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_time = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x17E48580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Int64 get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_status = ::CriWare::CriAtomSourceBase__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_status { static constexpr ::std::uintptr_t rva = 0x17E48640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_status"; using Fn = Fn_get_status; };
    ::CriWare::CriAtomSourceBase__Status get_status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomSourceBase__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_attenuationDistanceSetting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_attenuationDistanceSetting { static constexpr ::std::uintptr_t rva = 0x17E48700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_attenuationDistanceSetting"; using Fn = Fn_set_attenuationDistanceSetting; };
    ::System::Void set_attenuationDistanceSetting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_ATTENUATIONDISTANCESETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_ATTENUATIONDISTANCESETTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attenuationDistanceSetting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_attenuationDistanceSetting { static constexpr ::std::uintptr_t rva = 0x17E48810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attenuationDistanceSetting"; using Fn = Fn_get_attenuationDistanceSetting; };
    ::System::Boolean get_attenuationDistanceSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_ATTENUATIONDISTANCESETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_ATTENUATIONDISTANCESETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_androidUseLowLatencyVoicePool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_androidUseLowLatencyVoicePool { static constexpr ::std::uintptr_t rva = 0x17E488A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_androidUseLowLatencyVoicePool"; using Fn = Fn_get_androidUseLowLatencyVoicePool; };
    ::System::Boolean get_androidUseLowLatencyVoicePool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_GET_ANDROIDUSELOWLATENCYVOICEPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_GET_ANDROIDUSELOWLATENCYVOICEPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_androidUseLowLatencyVoicePool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_androidUseLowLatencyVoicePool { static constexpr ::std::uintptr_t rva = 0x17E488B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_androidUseLowLatencyVoicePool"; using Fn = Fn_set_androidUseLowLatencyVoicePool; };
    ::System::Void set_androidUseLowLatencyVoicePool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SET_ANDROIDUSELOWLATENCYVOICEPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SET_ANDROIDUSELOWLATENCYVOICEPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNeedToPlayerUpdateAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNeedToPlayerUpdateAll { static constexpr ::std::uintptr_t rva = 0x17E47B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeedToPlayerUpdateAll"; using Fn = Fn_SetNeedToPlayerUpdateAll; };
    ::System::Void SetNeedToPlayerUpdateAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETNEEDTOPLAYERUPDATEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETNEEDTOPLAYERUPDATEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalInitialize { static constexpr ::std::uintptr_t rva = 0x17E488C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "InternalInitialize"; using Fn = Fn_InternalInitialize; };
    ::System::Void InternalInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_INTERNALINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_INTERNALINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_InternalFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalFinalize { static constexpr ::std::uintptr_t rva = 0x17E48A10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InternalFinalize"; using Fn = Fn_InternalFinalize; };
    ::System::Void InternalFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_INTERNALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_INTERNALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalFinalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E48A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E48B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E48BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInitialSourcePosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SetInitialSourcePosition { static constexpr ::std::uintptr_t rva = 0x17E48C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInitialSourcePosition"; using Fn = Fn_SetInitialSourcePosition; };
    ::System::Boolean SetInitialSourcePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETINITIALSOURCEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETINITIALSOURCEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInitialParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetInitialParameters { static constexpr ::std::uintptr_t rva = 0x17E48DC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetInitialParameters"; using Fn = Fn_SetInitialParameters; };
    ::System::Void SetInitialParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETINITIALPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETINITIALPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInitialParameters() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_UpdatePosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePosition { static constexpr ::std::uintptr_t rva = 0x17E49160u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdatePosition"; using Fn = Fn_UpdatePosition; };
    ::System::Void UpdatePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_UPDATEPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePosition() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E496E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E49790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E497A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Play_2 = ::CriWare::CriAtomExPlayback (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0x17E47300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::CriWare::CriAtomExPlayback Play_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_PLAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayback (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_PLAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_3 = ::CriWare::CriAtomExPlayback (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play_3 { static constexpr ::std::uintptr_t rva = 0x17E498F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_3; };
    ::CriWare::CriAtomExPlayback Play_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_PLAY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayback (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_PLAY_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalPlayCue = ::CriWare::CriAtomExPlayback (*)(void*, const ::MethodInfo*);
    struct Hook_InternalPlayCue { static constexpr ::std::uintptr_t rva = 0x17E47850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalPlayCue"; using Fn = Fn_InternalPlayCue; };
    ::CriWare::CriAtomExPlayback InternalPlayCue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_INTERNALPLAYCUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayback (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_INTERNALPLAYCUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E49A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x17E49A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_PAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPaused { static constexpr ::std::uintptr_t rva = 0x17E49B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPaused"; using Fn = Fn_IsPaused; };
    ::System::Boolean IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBusSendLevel = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBusSendLevel { static constexpr ::std::uintptr_t rva = 0x17E49C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusSendLevel"; using Fn = Fn_SetBusSendLevel; };
    ::System::Void SetBusSendLevel(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBusSendLevel_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBusSendLevel_2 { static constexpr ::std::uintptr_t rva = 0x17E49D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusSendLevel"; using Fn = Fn_SetBusSendLevel_2; };
    ::System::Void SetBusSendLevel_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVEL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBusSendLevelOffset = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBusSendLevelOffset { static constexpr ::std::uintptr_t rva = 0x17E49E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusSendLevelOffset"; using Fn = Fn_SetBusSendLevelOffset; };
    ::System::Void SetBusSendLevelOffset(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVELOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVELOFFSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBusSendLevelOffset_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBusSendLevelOffset_2 { static constexpr ::std::uintptr_t rva = 0x17E49F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBusSendLevelOffset"; using Fn = Fn_SetBusSendLevelOffset_2; };
    ::System::Void SetBusSendLevelOffset_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVELOFFSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETBUSSENDLEVELOFFSET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAisacControl = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisacControl { static constexpr ::std::uintptr_t rva = 0x17E49FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisacControl"; using Fn = Fn_SetAisacControl; };
    ::System::Void SetAisacControl(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETAISACCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETAISACCONTROL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAisac = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisac { static constexpr ::std::uintptr_t rva = 0x17E4A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisac"; using Fn = Fn_SetAisac; };
    ::System::Void SetAisac(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETAISAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETAISAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAisacControl_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisacControl_2 { static constexpr ::std::uintptr_t rva = 0x17E4A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisacControl"; using Fn = Fn_SetAisacControl_2; };
    ::System::Void SetAisacControl_2(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETAISACCONTROL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETAISACCONTROL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAisac_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAisac_2 { static constexpr ::std::uintptr_t rva = 0x17E4A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAisac"; using Fn = Fn_SetAisac_2; };
    ::System::Void SetAisac_2(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_SETAISAC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_SETAISAC_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AttachToAnalyzer = ::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer*, const ::MethodInfo*);
    struct Hook_AttachToAnalyzer { static constexpr ::std::uintptr_t rva = 0x17E4A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachToAnalyzer"; using Fn = Fn_AttachToAnalyzer; };
    ::System::Void AttachToAnalyzer(::CriWare::CriAtomExOutputAnalyzer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_ATTACHTOANALYZER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_ATTACHTOANALYZER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DetachFromAnalyzer = ::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer*, const ::MethodInfo*);
    struct Hook_DetachFromAnalyzer { static constexpr ::std::uintptr_t rva = 0x17E4A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachFromAnalyzer"; using Fn = Fn_DetachFromAnalyzer; };
    ::System::Void DetachFromAnalyzer(::CriWare::CriAtomExOutputAnalyzer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMSOURCEBASE_DETACHFROMANALYZER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExOutputAnalyzer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMSOURCEBASE_DETACHFROMANALYZER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomSourceBase) == 0xA0, "CriAtomSourceBase size mismatch");
static_assert(offsetof(CriAtomSourceBase, _player_k_u_BackingField) == 0x28, "CriAtomSourceBase._player_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _source_k_u_BackingField) == 0x30, "CriAtomSourceBase._source_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomSourceBase, initialized) == 0x38, "CriAtomSourceBase.initialized offset mismatch");
static_assert(offsetof(CriAtomSourceBase, lastPosition) == 0x3C, "CriAtomSourceBase.lastPosition offset mismatch");
static_assert(offsetof(CriAtomSourceBase, hasValidPosition) == 0x48, "CriAtomSourceBase.hasValidPosition offset mismatch");
static_assert(offsetof(CriAtomSourceBase, currentRegion) == 0x50, "CriAtomSourceBase.currentRegion offset mismatch");
static_assert(offsetof(CriAtomSourceBase, currentListener) == 0x58, "CriAtomSourceBase.currentListener offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _playOnStart) == 0x60, "CriAtomSourceBase._playOnStart offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _regionOnStart) == 0x68, "CriAtomSourceBase._regionOnStart offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _listenerOnStart) == 0x70, "CriAtomSourceBase._listenerOnStart offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _use3dPositioning) == 0x78, "CriAtomSourceBase._use3dPositioning offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _freezeOrientation) == 0x79, "CriAtomSourceBase._freezeOrientation offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _loop) == 0x7A, "CriAtomSourceBase._loop offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _volume) == 0x7C, "CriAtomSourceBase._volume offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _pitch) == 0x80, "CriAtomSourceBase._pitch offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _androidUseLowLatencyVoicePool) == 0x84, "CriAtomSourceBase._androidUseLowLatencyVoicePool offset mismatch");
static_assert(offsetof(CriAtomSourceBase, need_to_player_update_all) == 0x85, "CriAtomSourceBase.need_to_player_update_all offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _use3dRandomization) == 0x86, "CriAtomSourceBase._use3dRandomization offset mismatch");
static_assert(offsetof(CriAtomSourceBase, _randomPositionListMaxLength) == 0x88, "CriAtomSourceBase._randomPositionListMaxLength offset mismatch");
static_assert(offsetof(CriAtomSourceBase, randomize3dConfig) == 0x90, "CriAtomSourceBase.randomize3dConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
