#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPLAYERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE95E5C0)
#define RPG_CLIENT_MAPLAYERMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE960DF0)
#define RPG_CLIENT_MAPLAYERMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE95E790)
#define RPG_CLIENT_MAPLAYERMANAGER_SETCURRENTMAP_OFFSET UNITYSDK_OFFSET(0xE95E900)
#define RPG_CLIENT_MAPLAYERMANAGER_GETMAPLAYER_OFFSET UNITYSDK_OFFSET(0xE95E950)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLOCALAVATARLAYER_OFFSET UNITYSDK_OFFSET(0xE95EAB0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET UNITYSDK_OFFSET(0xE95EB10)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_2 UNITYSDK_OFFSET(0xE95ED90)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_3 UNITYSDK_OFFSET(0xE95EEF0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_4 UNITYSDK_OFFSET(0xE95EFF0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_5 UNITYSDK_OFFSET(0xE95F070)
#define RPG_CLIENT_MAPLAYERMANAGER_GETANCHORDEF_OFFSET UNITYSDK_OFFSET(0xE95F140)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_6 UNITYSDK_OFFSET(0xE95F460)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_7 UNITYSDK_OFFSET(0xE95F4C0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_8 UNITYSDK_OFFSET(0xE95F800)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYERNUMBER_OFFSET UNITYSDK_OFFSET(0xE95F880)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYERLIST_OFFSET UNITYSDK_OFFSET(0xE95F9B0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETAREALAYERLIST_OFFSET UNITYSDK_OFFSET(0xE95FA90)
#define RPG_CLIENT_MAPLAYERMANAGER_GETDEFAULTLAYER_OFFSET UNITYSDK_OFFSET(0xE95FCF0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYMASK_OFFSET UNITYSDK_OFFSET(0xE95FDD0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_9 UNITYSDK_OFFSET(0xE95FFD0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYGAMEENTITY_OFFSET UNITYSDK_OFFSET(0xE95ECA0)
#define RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xE960230)
#define RPG_CLIENT_MAPLAYERMANAGER_RAYCASTTOGROUND_OFFSET UNITYSDK_OFFSET(0xE960470)
#define RPG_CLIENT_MAPLAYERMANAGER_UPDATEPLAYERMAPLAYER_OFFSET UNITYSDK_OFFSET(0xE9606E0)
#define RPG_CLIENT_MAPLAYERMANAGER_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xE960810)
#define RPG_CLIENT_MAPLAYERMANAGER_ONNPCSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xE960860)
#define RPG_CLIENT_MAPLAYERMANAGER_ONCHARACTERTELEPORT_OFFSET UNITYSDK_OFFSET(0xE960B00)
#define RPG_CLIENT_MAPLAYERMANAGER_ONCHARACTERSTEPONCOLLIDERCHANGE_OFFSET UNITYSDK_OFFSET(0xE960BB0)
#define RPG_CLIENT_MAPLAYERMANAGER_GET_PLAYERMAPLAYER_OFFSET UNITYSDK_OFFSET(0xE960DE0)
#define RPG_CLIENT_MAPLAYERMANAGER_SET_PLAYERMAPLAYER_OFFSET UNITYSDK_OFFSET(0xE9607C0)

namespace RPG::Client {
namespace offsets {
struct MapLayerManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63118u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__currentMap = 0x10u;
    static constexpr ::std::size_t kField__monsterMapLayer = 0x18u;
    static constexpr ::std::size_t kField__adventurePhase = 0x20u;
    static constexpr ::std::size_t kField__playerMapLayer = 0x28u;
    static constexpr ::std::size_t kField_NeedPlayerUpdateMapLayer = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_INVALID_LAYER = 0x4D20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE95E5C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE960DF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE95E790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetCurrentMap = 0xE95E900u;
    static constexpr ::std::uintptr_t kRva_GetMapLayer = 0xE95E950u;
    static constexpr ::std::uintptr_t kRva_GetLocalAvatarLayer = 0xE95EAB0u;
    static constexpr ::std::uintptr_t kRva_GetLayer = 0xE95EB10u;
    static constexpr ::std::uintptr_t kRva_GetLayer_2 = 0xE95ED90u;
    static constexpr ::std::uintptr_t kRva_GetLayer_3 = 0xE95EEF0u;
    static constexpr ::std::uintptr_t kRva_GetLayer_4 = 0xE95EFF0u;
    static constexpr ::std::uintptr_t kRva_GetLayer_5 = 0xE95F070u;
    static constexpr ::std::uintptr_t kRva_m_GetAnchorDef = 0xE95F140u;
    static constexpr ::std::uintptr_t kRva_GetLayer_6 = 0xE95F460u;
    static constexpr ::std::uintptr_t kRva_GetLayer_7 = 0xE95F4C0u;
    static constexpr ::std::uintptr_t kRva_GetLayer_8 = 0xE95F800u;
    static constexpr ::std::uintptr_t kRva_GetLayerNumber = 0xE95F880u;
    static constexpr ::std::uintptr_t kRva_GetLayerList = 0xE95F9B0u;
    static constexpr ::std::uintptr_t kRva_GetAreaLayerList = 0xE95FA90u;
    static constexpr ::std::uintptr_t kRva_GetDefaultLayer = 0xE95FCF0u;
    static constexpr ::std::uintptr_t kRva_m_GetLayerByMask = 0xE95FDD0u;
    static constexpr ::std::uintptr_t kRva_GetLayer_9 = 0xE95FFD0u;
    static constexpr ::std::uintptr_t kRva_m_GetLayerByGameEntity = 0xE95ECA0u;
    static constexpr ::std::uintptr_t kRva_m_GetLayerByLocalPlayer = 0xE960230u;
    static constexpr ::std::uintptr_t kRva_m_RayCastToGround = 0xE960470u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlayerMapLayer = 0xE9606E0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xE960810u;
    static constexpr ::std::uintptr_t kRva_m_OnNPCStatusChange = 0xE960860u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterTeleport = 0xE960B00u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterStepOnColliderChange = 0xE960BB0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMapLayer = 0xE960DE0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMapLayer = 0xE9607C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapLayerManager_TypeDefinitionIndex = 63118u;
#pragma pack(push, 1)
class MapLayerManager : public ::Il2CppObject {
public:
    ::RPG::Client::MapDef* _currentMap; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* _monsterMapLayer; // 0x18
    ::RPG::Client::AdventurePhase* _adventurePhase; // 0x20
    ::System::Int32 _playerMapLayer; // 0x28
    ::System::Boolean NeedPlayerUpdateMapLayer; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_INVALID_LAYER() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MapLayerManager_TypeDefinitionIndex, 0x4D20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE95E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE960DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE95E790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetCurrentMap = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_SetCurrentMap { static constexpr ::std::uintptr_t rva = 0xE95E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentMap"; using Fn = Fn_SetCurrentMap; };
    ::System::Void SetCurrentMap(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_SETCURRENTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_SETCURRENTMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMapLayer = ::System::Int32 (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapLayer { static constexpr ::std::uintptr_t rva = 0xE95E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapLayer"; using Fn = Fn_GetMapLayer; };
    static ::System::Int32 GetMapLayer(::RPG::Client::MapDef* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETMAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MapDef*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETMAPLAYER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLocalAvatarLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalAvatarLayer { static constexpr ::std::uintptr_t rva = 0xE95EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalAvatarLayer"; using Fn = Fn_GetLocalAvatarLayer; };
    ::System::Int32 GetLocalAvatarLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLOCALAVATARLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLOCALAVATARLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLayer = ::System::Int32 (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_GetLayer { static constexpr ::std::uintptr_t rva = 0xE95EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer; };
    ::System::Int32 GetLayer(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_2 = ::System::Int32 (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook_GetLayer_2 { static constexpr ::std::uintptr_t rva = 0xE95ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_2; };
    ::System::Int32 GetLayer_2(::RPG::Client::MapProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_3 = ::System::Int32 (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*);
    struct Hook_GetLayer_3 { static constexpr ::std::uintptr_t rva = 0xE95EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_3; };
    ::System::Int32 GetLayer_3(::RPG::Client::MapNpc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MapNpc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_4 = ::System::Int32 (*)(void*, ::RPG::Client::MapAnchorDef*, const ::MethodInfo*);
    struct Hook_GetLayer_4 { static constexpr ::std::uintptr_t rva = 0xE95EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_4; };
    ::System::Int32 GetLayer_4(::RPG::Client::MapAnchorDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MapAnchorDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_5 = ::System::Int32 (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_GetLayer_5 { static constexpr ::std::uintptr_t rva = 0xE95F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_5; };
    ::System::Int32 GetLayer_5(::RPG::GameCore::AnchorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAnchorDef = ::RPG::Client::MapAnchorDef* (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*);
    struct Hook_m_GetAnchorDef { static constexpr ::std::uintptr_t rva = 0xE95F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAnchorDef"; using Fn = Fn_m_GetAnchorDef; };
    ::RPG::Client::MapAnchorDef* m_GetAnchorDef(::RPG::GameCore::AnchorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETANCHORDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapAnchorDef* (*)(void*, ::RPG::GameCore::AnchorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETANCHORDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_6 = ::System::Int32 (*)(void*, ::RPG::GameCore::LevelMinimapSection*, const ::MethodInfo*);
    struct Hook_GetLayer_6 { static constexpr ::std::uintptr_t rva = 0xE95F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_6; };
    ::System::Int32 GetLayer_6(::RPG::GameCore::LevelMinimapSection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::LevelMinimapSection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_7 = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetLayer_7 { static constexpr ::std::uintptr_t rva = 0xE95F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_7; };
    ::System::Int32 GetLayer_7(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_7);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_8 = ::System::Int32 (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_GetLayer_8 { static constexpr ::std::uintptr_t rva = 0xE95F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_8; };
    ::System::Int32 GetLayer_8(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_8);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayerNumber { static constexpr ::std::uintptr_t rva = 0xE95F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerNumber"; using Fn = Fn_GetLayerNumber; };
    ::System::Int32 GetLayerNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYERNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYERNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLayerList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayerList { static constexpr ::std::uintptr_t rva = 0xE95F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerList"; using Fn = Fn_GetLayerList; };
    ::Il2CppArray<::System::UInt32>* GetLayerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAreaLayerList = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaLayerList { static constexpr ::std::uintptr_t rva = 0xE95FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaLayerList"; using Fn = Fn_GetAreaLayerList; };
    ::Il2CppArray<::System::UInt32>* GetAreaLayerList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETAREALAYERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETAREALAYERLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultLayer { static constexpr ::std::uintptr_t rva = 0xE95FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultLayer"; using Fn = Fn_GetDefaultLayer; };
    ::System::Int32 GetDefaultLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETDEFAULTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETDEFAULTLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLayerByMask = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetLayerByMask { static constexpr ::std::uintptr_t rva = 0xE95FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLayerByMask"; using Fn = Fn_m_GetLayerByMask; };
    ::System::Int32 m_GetLayerByMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYMASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer_9 = ::System::Int32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetLayer_9 { static constexpr ::std::uintptr_t rva = 0xE95FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer_9; };
    ::System::Int32 GetLayer_9(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYER_OFFSET_9);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLayerByGameEntity = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetLayerByGameEntity { static constexpr ::std::uintptr_t rva = 0xE95ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLayerByGameEntity"; using Fn = Fn_m_GetLayerByGameEntity; };
    ::System::Int32 m_GetLayerByGameEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYGAMEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYGAMEENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLayerByLocalPlayer = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetLayerByLocalPlayer { static constexpr ::std::uintptr_t rva = 0xE960230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLayerByLocalPlayer"; using Fn = Fn_m_GetLayerByLocalPlayer; };
    ::System::Int32 m_GetLayerByLocalPlayer(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYLOCALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GETLAYERBYLOCALPLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RayCastToGround = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_RayCastToGround { static constexpr ::std::uintptr_t rva = 0xE960470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RayCastToGround"; using Fn = Fn_m_RayCastToGround; };
    ::UnityEngine::Vector3 m_RayCastToGround(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_RAYCASTTOGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_RAYCASTTOGROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlayerMapLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePlayerMapLayer { static constexpr ::std::uintptr_t rva = 0xE9606E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePlayerMapLayer"; using Fn = Fn_m_UpdatePlayerMapLayer; };
    ::System::Void m_UpdatePlayerMapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_UPDATEPLAYERMAPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_UPDATEPLAYERMAPLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xE960810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNPCStatusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNPCStatusChange { static constexpr ::std::uintptr_t rva = 0xE960860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNPCStatusChange"; using Fn = Fn_m_OnNPCStatusChange; };
    ::System::Void m_OnNPCStatusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_ONNPCSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_ONNPCSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterTeleport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterTeleport { static constexpr ::std::uintptr_t rva = 0xE960B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterTeleport"; using Fn = Fn_m_OnCharacterTeleport; };
    ::System::Void m_OnCharacterTeleport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_ONCHARACTERTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_ONCHARACTERTELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterStepOnColliderChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCharacterStepOnColliderChange { static constexpr ::std::uintptr_t rva = 0xE960BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterStepOnColliderChange"; using Fn = Fn_m_OnCharacterStepOnColliderChange; };
    ::System::Void m_OnCharacterStepOnColliderChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_ONCHARACTERSTEPONCOLLIDERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_ONCHARACTERSTEPONCOLLIDERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMapLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMapLayer { static constexpr ::std::uintptr_t rva = 0xE960DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMapLayer"; using Fn = Fn_get_PlayerMapLayer; };
    ::System::Int32 get_PlayerMapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_GET_PLAYERMAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_GET_PLAYERMAPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMapLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PlayerMapLayer { static constexpr ::std::uintptr_t rva = 0xE9607C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMapLayer"; using Fn = Fn_set_PlayerMapLayer; };
    ::System::Void set_PlayerMapLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPLAYERMANAGER_SET_PLAYERMAPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPLAYERMANAGER_SET_PLAYERMAPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapLayerManager) == 0x30, "MapLayerManager size mismatch");
static_assert(offsetof(MapLayerManager, _currentMap) == 0x10, "MapLayerManager._currentMap offset mismatch");
static_assert(offsetof(MapLayerManager, _monsterMapLayer) == 0x18, "MapLayerManager._monsterMapLayer offset mismatch");
static_assert(offsetof(MapLayerManager, _adventurePhase) == 0x20, "MapLayerManager._adventurePhase offset mismatch");
static_assert(offsetof(MapLayerManager, _playerMapLayer) == 0x28, "MapLayerManager._playerMapLayer offset mismatch");
static_assert(offsetof(MapLayerManager, NeedPlayerUpdateMapLayer) == 0x2C, "MapLayerManager.NeedPlayerUpdateMapLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
