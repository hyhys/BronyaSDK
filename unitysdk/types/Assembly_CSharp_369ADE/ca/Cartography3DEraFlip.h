#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/Cartography3DBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"

#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xED7F890)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xED7FDA0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETDEFAULTAREAERASTATE_OFFSET UNITYSDK_OFFSET(0xED7FEE0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETSCENECURRENTERASTATE_OFFSET UNITYSDK_OFFSET(0xED7FF40)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETFLOORDEFAULTAREAERASTATE_OFFSET UNITYSDK_OFFSET(0xED7FFC0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ISICON3DSHOW_OFFSET UNITYSDK_OFFSET(0xED80170)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ISENTITYSHOWINCURERAFLIPSTATE_OFFSET UNITYSDK_OFFSET(0xED80260)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xED80890)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONSHOWSTATE_OFFSET_2 UNITYSDK_OFFSET(0xED80AB0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ICONSHOWINONEOFERASTATE_OFFSET UNITYSDK_OFFSET(0xED81280)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_INITROW_OFFSET UNITYSDK_OFFSET(0xED7F8B0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_MAP3DPREFABPATH_OFFSET UNITYSDK_OFFSET(0xED815B0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_STATE_OFFSET UNITYSDK_OFFSET(0xED81610)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_SET_STATE_OFFSET UNITYSDK_OFFSET(0xED81620)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_MODELSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xED81630)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_ISDEVICEFOLLOW_OFFSET UNITYSDK_OFFSET(0xED81740)

namespace RPG::Client::NavMap {
namespace offsets {
struct Cartography3DEraFlip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77899u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x80u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED7F890u;
    static constexpr ::std::uintptr_t kRva_m_GetIconCollector = 0xED7FDA0u;
    static constexpr int kSlot_m_GetIconCollector = 24;
    static constexpr ::std::uintptr_t kRva_GetDefaultAreaEraState = 0xED7FEE0u;
    static constexpr ::std::uintptr_t kRva_GetSceneCurrentEraState = 0xED7FF40u;
    static constexpr ::std::uintptr_t kRva_m_GetFloorDefaultAreaEraState = 0xED7FFC0u;
    static constexpr ::std::uintptr_t kRva_IsIcon3DShow = 0xED80170u;
    static constexpr int kSlot_IsIcon3DShow = 33;
    static constexpr ::std::uintptr_t kRva_IsEntityShowInCurEraFlipState = 0xED80260u;
    static constexpr ::std::uintptr_t kRva_GetIconShowState = 0xED80890u;
    static constexpr ::std::uintptr_t kRva_GetIconShowState_2 = 0xED80AB0u;
    static constexpr ::std::uintptr_t kRva_IconShowInOneOfEraState = 0xED81280u;
    static constexpr ::std::uintptr_t kRva_m_InitRow = 0xED7F8B0u;
    static constexpr ::std::uintptr_t kRva_get_Map3DPrefabPath = 0xED815B0u;
    static constexpr int kSlot_get_Map3DPrefabPath = 34;
    static constexpr ::std::uintptr_t kRva_get_State = 0xED81610u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xED81620u;
    static constexpr ::std::uintptr_t kRva_get_ModelShowState = 0xED81630u;
    static constexpr ::std::uintptr_t kRva_get_IsDeviceFollow = 0xED81740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cartography3DEraFlip_TypeDefinitionIndex = 77899u;
#pragma pack(push, 1)
class Cartography3DEraFlip : public ::RPG::Client::NavMap::Cartography3DBase {
public:
    ::RPG::GameCore::EraRegion* m_Row; // 0x80
    ::RPG::GameCore::EraStateType m_State_k_u_BackingField; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED7F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::SubNavMapData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIconCollector = ::RPG::Client::NavMap::IconCollectorBase* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIconCollector { static constexpr ::std::uintptr_t rva = 0xED7FDA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_GetIconCollector"; using Fn = Fn_m_GetIconCollector; };
    ::RPG::Client::NavMap::IconCollectorBase* m_GetIconCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IconCollectorBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::IconCollectorBase* CallVirtual_m_GetIconCollector() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::IconCollectorBase*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetDefaultAreaEraState = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultAreaEraState { static constexpr ::std::uintptr_t rva = 0xED7FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultAreaEraState"; using Fn = Fn_GetDefaultAreaEraState; };
    ::RPG::GameCore::EraStateType GetDefaultAreaEraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETDEFAULTAREAERASTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETDEFAULTAREAERASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSceneCurrentEraState = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_GetSceneCurrentEraState { static constexpr ::std::uintptr_t rva = 0xED7FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneCurrentEraState"; using Fn = Fn_GetSceneCurrentEraState; };
    ::RPG::GameCore::EraStateType GetSceneCurrentEraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETSCENECURRENTERASTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETSCENECURRENTERASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFloorDefaultAreaEraState = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFloorDefaultAreaEraState { static constexpr ::std::uintptr_t rva = 0xED7FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFloorDefaultAreaEraState"; using Fn = Fn_m_GetFloorDefaultAreaEraState; };
    ::RPG::GameCore::EraStateType m_GetFloorDefaultAreaEraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETFLOORDEFAULTAREAERASTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETFLOORDEFAULTAREAERASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIcon3DShow = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_IsIcon3DShow { static constexpr ::std::uintptr_t rva = 0xED80170u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsIcon3DShow"; using Fn = Fn_IsIcon3DShow; };
    ::System::Boolean IsIcon3DShow(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ISICON3DSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ISICON3DSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsIcon3DShow(::RPG::Client::NavMap::NavMap3DIconData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_IsEntityShowInCurEraFlipState = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_IsEntityShowInCurEraFlipState { static constexpr ::std::uintptr_t rva = 0xED80260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityShowInCurEraFlipState"; using Fn = Fn_IsEntityShowInCurEraFlipState; };
    ::System::Boolean IsEntityShowInCurEraFlipState(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ISENTITYSHOWINCURERAFLIPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ISENTITYSHOWINCURERAFLIPSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconShowState = ::RPG::GameCore::EraStateType (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_GetIconShowState { static constexpr ::std::uintptr_t rva = 0xED80890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconShowState"; using Fn = Fn_GetIconShowState; };
    ::RPG::GameCore::EraStateType GetIconShowState(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONSHOWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONSHOWSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconShowState_2 = ::RPG::GameCore::EraStateType (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIconShowState_2 { static constexpr ::std::uintptr_t rva = 0xED80AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconShowState"; using Fn = Fn_GetIconShowState_2; };
    ::RPG::GameCore::EraStateType GetIconShowState_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONSHOWSTATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GETICONSHOWSTATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IconShowInOneOfEraState = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IconShowInOneOfEraState { static constexpr ::std::uintptr_t rva = 0xED81280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IconShowInOneOfEraState"; using Fn = Fn_IconShowInOneOfEraState; };
    ::System::Boolean IconShowInOneOfEraState(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ICONSHOWINONEOFERASTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_ICONSHOWINONEOFERASTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRow { static constexpr ::std::uintptr_t rva = 0xED7F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRow"; using Fn = Fn_m_InitRow; };
    ::System::Void m_InitRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_INITROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_INITROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Map3DPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map3DPrefabPath { static constexpr ::std::uintptr_t rva = 0xED815B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_Map3DPrefabPath"; using Fn = Fn_get_Map3DPrefabPath; };
    ::System::String* get_Map3DPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_MAP3DPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_MAP3DPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Map3DPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_State = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xED81610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::EraStateType get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xED81620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::GameCore::EraStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelShowState = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelShowState { static constexpr ::std::uintptr_t rva = 0xED81630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelShowState"; using Fn = Fn_get_ModelShowState; };
    ::RPG::GameCore::EraStateType get_ModelShowState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_MODELSHOWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_MODELSHOWSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeviceFollow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeviceFollow { static constexpr ::std::uintptr_t rva = 0xED81740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeviceFollow"; using Fn = Fn_get_IsDeviceFollow; };
    ::System::Boolean get_IsDeviceFollow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_ISDEVICEFOLLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DERAFLIP_GET_ISDEVICEFOLLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cartography3DEraFlip) == 0x90, "Cartography3DEraFlip size mismatch");
static_assert(offsetof(Cartography3DEraFlip, m_Row) == 0x80, "Cartography3DEraFlip.m_Row offset mismatch");
static_assert(offsetof(Cartography3DEraFlip, m_State_k_u_BackingField) == 0x88, "Cartography3DEraFlip.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
