#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MapEntityDef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPDISTRICTDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xE95B670)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE95C7D0)
#define RPG_CLIENT_MAPDISTRICTDEF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE95C7E0)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xE95C7F0)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xE95C840)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xE95C890)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERRTPC_OFFSET UNITYSDK_OFFSET(0xE95C8E0)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITRTPC_OFFSET UNITYSDK_OFFSET(0xE95C930)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERAREASOUND_OFFSET UNITYSDK_OFFSET(0xE95C980)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_TRANSITIONSOUND_OFFSET UNITYSDK_OFFSET(0xE95C9E0)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_BGMEMOTION_OFFSET UNITYSDK_OFFSET(0xE95CA40)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITBGMEMOTION_OFFSET UNITYSDK_OFFSET(0xE95CAA0)
#define RPG_CLIENT_MAPDISTRICTDEF_SET_ONEXITBGMEMOTION_OFFSET UNITYSDK_OFFSET(0xE95CAB0)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_DISTRICTTYPE_OFFSET UNITYSDK_OFFSET(0xE95CAC0)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xE95CB10)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_SOUNDUSAGE_OFFSET UNITYSDK_OFFSET(0xE95CB70)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_CANTRIGGERBYFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xE95CBC0)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ROOMAUXBUS_OFFSET UNITYSDK_OFFSET(0xE95CC20)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_ISINROOMEMITTER_OFFSET UNITYSDK_OFFSET(0xE95CC80)
#define RPG_CLIENT_MAPDISTRICTDEF_GET_NPCCROWDRADIUS_OFFSET UNITYSDK_OFFSET(0xE95CCE0)

namespace RPG::Client {
namespace offsets {
struct MapDistrictDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64689u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistrictInfo = 0x58u;
    static constexpr ::std::size_t kField_m_OnExitBGMEmotion_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE95B670u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE95C7D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE95C7E0u;
    static constexpr ::std::uintptr_t kRva_get_Trigger = 0xE95C7F0u;
    static constexpr ::std::uintptr_t kRva_get_OnEnterAudioState = 0xE95C840u;
    static constexpr ::std::uintptr_t kRva_get_OnExitAudioState = 0xE95C890u;
    static constexpr ::std::uintptr_t kRva_get_OnEnterRTPC = 0xE95C8E0u;
    static constexpr ::std::uintptr_t kRva_get_OnExitRTPC = 0xE95C930u;
    static constexpr ::std::uintptr_t kRva_get_OnEnterAreaSound = 0xE95C980u;
    static constexpr ::std::uintptr_t kRva_get_TransitionSound = 0xE95C9E0u;
    static constexpr ::std::uintptr_t kRva_get_BGMEmotion = 0xE95CA40u;
    static constexpr ::std::uintptr_t kRva_get_OnExitBGMEmotion = 0xE95CAA0u;
    static constexpr ::std::uintptr_t kRva_set_OnExitBGMEmotion = 0xE95CAB0u;
    static constexpr ::std::uintptr_t kRva_get_DistrictType = 0xE95CAC0u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xE95CB10u;
    static constexpr ::std::uintptr_t kRva_get_SoundUsage = 0xE95CB70u;
    static constexpr ::std::uintptr_t kRva_get_CanTriggerByFakeAvatar = 0xE95CBC0u;
    static constexpr ::std::uintptr_t kRva_get_RoomAuxBus = 0xE95CC20u;
    static constexpr ::std::uintptr_t kRva_get_IsInRoomEmitter = 0xE95CC80u;
    static constexpr ::std::uintptr_t kRva_get_NPCCrowdRadius = 0xE95CCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapDistrictDef_TypeDefinitionIndex = 64689u;
#pragma pack(push, 1)
class MapDistrictDef : public ::RPG::Client::MapEntityDef {
public:
    ::RPG::GameCore::LevelDistrictInfo* DistrictInfo; // 0x58
    ::System::String* m_OnExitBGMEmotion_k_u_BackingField; // 0x60
    ::System::String* m_Name_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::RPG::GameCore::LevelDistrictInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE95B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDKKDPIHFKL* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::String* a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, ::UnityEngine::Vector3 a7, ::RPG::GameCore::LevelDistrictInfo* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKKDPIHFKL*, ::System::UInt32, ::System::UInt32, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::RPG::GameCore::LevelDistrictInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE95C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE95C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trigger = ::RPG::GameCore::LevelTriggerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trigger { static constexpr ::std::uintptr_t rva = 0xE95C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trigger"; using Fn = Fn_get_Trigger; };
    ::RPG::GameCore::LevelTriggerInfo* get_Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_TRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTriggerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnEnterAudioState = ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnEnterAudioState { static constexpr ::std::uintptr_t rva = 0xE95C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnEnterAudioState"; using Fn = Fn_get_OnEnterAudioState; };
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* get_OnEnterAudioState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERAUDIOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERAUDIOSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnExitAudioState = ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnExitAudioState { static constexpr ::std::uintptr_t rva = 0xE95C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnExitAudioState"; using Fn = Fn_get_OnExitAudioState; };
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* get_OnExitAudioState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITAUDIOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITAUDIOSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnEnterRTPC = ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnEnterRTPC { static constexpr ::std::uintptr_t rva = 0xE95C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnEnterRTPC"; using Fn = Fn_get_OnEnterRTPC; };
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* get_OnEnterRTPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERRTPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERRTPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnExitRTPC = ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnExitRTPC { static constexpr ::std::uintptr_t rva = 0xE95C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnExitRTPC"; using Fn = Fn_get_OnExitRTPC; };
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* get_OnExitRTPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITRTPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITRTPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnEnterAreaSound = ::RPG::GameCore::DistrictAreaSoundConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnEnterAreaSound { static constexpr ::std::uintptr_t rva = 0xE95C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnEnterAreaSound"; using Fn = Fn_get_OnEnterAreaSound; };
    ::RPG::GameCore::DistrictAreaSoundConfig* get_OnEnterAreaSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERAREASOUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DistrictAreaSoundConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ONENTERAREASOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransitionSound = ::RPG::GameCore::DistrictAreaSoundConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransitionSound { static constexpr ::std::uintptr_t rva = 0xE95C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransitionSound"; using Fn = Fn_get_TransitionSound; };
    ::RPG::GameCore::DistrictAreaSoundConfig* get_TransitionSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_TRANSITIONSOUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DistrictAreaSoundConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_TRANSITIONSOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMEmotion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMEmotion { static constexpr ::std::uintptr_t rva = 0xE95CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMEmotion"; using Fn = Fn_get_BGMEmotion; };
    ::System::String* get_BGMEmotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_BGMEMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_BGMEMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnExitBGMEmotion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnExitBGMEmotion { static constexpr ::std::uintptr_t rva = 0xE95CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnExitBGMEmotion"; using Fn = Fn_get_OnExitBGMEmotion; };
    ::System::String* get_OnExitBGMEmotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITBGMEMOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ONEXITBGMEMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnExitBGMEmotion = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OnExitBGMEmotion { static constexpr ::std::uintptr_t rva = 0xE95CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnExitBGMEmotion"; using Fn = Fn_set_OnExitBGMEmotion; };
    ::System::Void set_OnExitBGMEmotion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_SET_ONEXITBGMEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_SET_ONEXITBGMEMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistrictType = ::RPG::GameCore::DistrictType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistrictType { static constexpr ::std::uintptr_t rva = 0xE95CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistrictType"; using Fn = Fn_get_DistrictType; };
    ::RPG::GameCore::DistrictType get_DistrictType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_DISTRICTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DistrictType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_DISTRICTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xE95CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SoundUsage = ::RPG::GameCore::DistrictSoundUsage (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoundUsage { static constexpr ::std::uintptr_t rva = 0xE95CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoundUsage"; using Fn = Fn_get_SoundUsage; };
    ::RPG::GameCore::DistrictSoundUsage get_SoundUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_SOUNDUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DistrictSoundUsage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_SOUNDUSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanTriggerByFakeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTriggerByFakeAvatar { static constexpr ::std::uintptr_t rva = 0xE95CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTriggerByFakeAvatar"; using Fn = Fn_get_CanTriggerByFakeAvatar; };
    ::System::Boolean get_CanTriggerByFakeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_CANTRIGGERBYFAKEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_CANTRIGGERBYFAKEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomAuxBus = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomAuxBus { static constexpr ::std::uintptr_t rva = 0xE95CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomAuxBus"; using Fn = Fn_get_RoomAuxBus; };
    ::System::String* get_RoomAuxBus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ROOMAUXBUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ROOMAUXBUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInRoomEmitter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInRoomEmitter { static constexpr ::std::uintptr_t rva = 0xE95CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInRoomEmitter"; using Fn = Fn_get_IsInRoomEmitter; };
    ::System::Boolean get_IsInRoomEmitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_ISINROOMEMITTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_ISINROOMEMITTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NPCCrowdRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCCrowdRadius { static constexpr ::std::uintptr_t rva = 0xE95CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCCrowdRadius"; using Fn = Fn_get_NPCCrowdRadius; };
    ::System::Single get_NPCCrowdRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDISTRICTDEF_GET_NPCCROWDRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDISTRICTDEF_GET_NPCCROWDRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapDistrictDef) == 0x70, "MapDistrictDef size mismatch");
static_assert(offsetof(MapDistrictDef, DistrictInfo) == 0x58, "MapDistrictDef.DistrictInfo offset mismatch");
static_assert(offsetof(MapDistrictDef, m_OnExitBGMEmotion_k_u_BackingField) == 0x60, "MapDistrictDef.m_OnExitBGMEmotion_k_u_BackingField offset mismatch");
static_assert(offsetof(MapDistrictDef, m_Name_k_u_BackingField) == 0x68, "MapDistrictDef.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
