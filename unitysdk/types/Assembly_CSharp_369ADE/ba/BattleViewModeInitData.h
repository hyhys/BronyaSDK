#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA74CC0)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA6D900)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATELIGHTTEAM_OFFSET UNITYSDK_OFFSET(0xDA74A60)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATEDARKTEAM_OFFSET UNITYSDK_OFFSET(0xDA74AC0)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xDA748B0)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETFIRSTSHOWNENTITY_OFFSET UNITYSDK_OFFSET(0xDA74B20)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETCASTER_OFFSET UNITYSDK_OFFSET(0xDA74D60)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETNEARESTVISIBLEENTITY_OFFSET UNITYSDK_OFFSET(0xDA74E60)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_SETBLOCKID_OFFSET UNITYSDK_OFFSET(0xDA6E1C0)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xDA75040)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xDA75050)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_BLOCKID_OFFSET UNITYSDK_OFFSET(0xDA75060)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_BLOCKID_OFFSET UNITYSDK_OFFSET(0xDA75070)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_LIGHTINITDATA_OFFSET UNITYSDK_OFFSET(0xDA75080)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_LIGHTINITDATA_OFFSET UNITYSDK_OFFSET(0xDA75090)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_DARKINITDATA_OFFSET UNITYSDK_OFFSET(0xDA750A0)
#define RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_DARKINITDATA_OFFSET UNITYSDK_OFFSET(0xDA750B0)

namespace RPG::Client {
namespace offsets {
struct BattleViewModeInitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75334u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightInitData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DarkInitData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BlockID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA74CC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA6D900u;
    static constexpr ::std::uintptr_t kRva_CreateLightTeam = 0xDA74A60u;
    static constexpr ::std::uintptr_t kRva_CreateDarkTeam = 0xDA74AC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateInternal = 0xDA748B0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstShownEntity = 0xDA74B20u;
    static constexpr ::std::uintptr_t kRva_m_GetCaster = 0xDA74D60u;
    static constexpr ::std::uintptr_t kRva_m_GetNearestVisibleEntity = 0xDA74E60u;
    static constexpr ::std::uintptr_t kRva_SetBlockID = 0xDA6E1C0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xDA75040u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xDA75050u;
    static constexpr ::std::uintptr_t kRva_get_BlockID = 0xDA75060u;
    static constexpr ::std::uintptr_t kRva_set_BlockID = 0xDA75070u;
    static constexpr ::std::uintptr_t kRva_get_LightInitData = 0xDA75080u;
    static constexpr ::std::uintptr_t kRva_set_LightInitData = 0xDA75090u;
    static constexpr ::std::uintptr_t kRva_get_DarkInitData = 0xDA750A0u;
    static constexpr ::std::uintptr_t kRva_set_DarkInitData = 0xDA750B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleViewModeInitData_TypeDefinitionIndex = 75334u;
#pragma pack(push, 1)
class BattleViewModeInitData : public ::Il2CppObject {
public:
    ::RPG::Client::BattleViewModeLightInitData* m_LightInitData_k_u_BackingField; // 0x10
    ::RPG::Client::BattleViewModeDarkInitData* m_DarkInitData_k_u_BackingField; // 0x18
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x20
    ::System::UInt32 m_BlockID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA74CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA6D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleViewModeInitData* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateLightTeam = ::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::BattleViewModeLightInitData*, const ::MethodInfo*);
    struct Hook_CreateLightTeam { static constexpr ::std::uintptr_t rva = 0xDA74A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLightTeam"; using Fn = Fn_CreateLightTeam; };
    static ::RPG::Client::BattleViewModeInitData* CreateLightTeam(::RPG::GameCore::GameEntity* a1, ::RPG::Client::BattleViewModeLightInitData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATELIGHTTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::BattleViewModeLightInitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATELIGHTTEAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDarkTeam = ::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::BattleViewModeDarkInitData*, const ::MethodInfo*);
    struct Hook_CreateDarkTeam { static constexpr ::std::uintptr_t rva = 0xDA74AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDarkTeam"; using Fn = Fn_CreateDarkTeam; };
    static ::RPG::Client::BattleViewModeInitData* CreateDarkTeam(::RPG::GameCore::GameEntity* a1, ::RPG::Client::BattleViewModeDarkInitData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATEDARKTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::BattleViewModeDarkInitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATEDARKTEAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateInternal = ::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::BattleViewModeLightInitData*, ::RPG::Client::BattleViewModeDarkInitData*, const ::MethodInfo*);
    struct Hook_m_CreateInternal { static constexpr ::std::uintptr_t rva = 0xDA748B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateInternal"; using Fn = Fn_m_CreateInternal; };
    static ::RPG::Client::BattleViewModeInitData* m_CreateInternal(::RPG::GameCore::GameEntity* a1, ::RPG::Client::BattleViewModeLightInitData* a2, ::RPG::Client::BattleViewModeDarkInitData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeInitData* (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::BattleViewModeLightInitData*, ::RPG::Client::BattleViewModeDarkInitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_CREATEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetFirstShownEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetFirstShownEntity { static constexpr ::std::uintptr_t rva = 0xDA74B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstShownEntity"; using Fn = Fn_m_GetFirstShownEntity; };
    static ::RPG::GameCore::GameEntity* m_GetFirstShownEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETFIRSTSHOWNENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETFIRSTSHOWNENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCaster = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetCaster { static constexpr ::std::uintptr_t rva = 0xDA74D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCaster"; using Fn = Fn_m_GetCaster; };
    static ::RPG::GameCore::GameEntity* m_GetCaster(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETCASTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetNearestVisibleEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetNearestVisibleEntity { static constexpr ::std::uintptr_t rva = 0xDA74E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNearestVisibleEntity"; using Fn = Fn_m_GetNearestVisibleEntity; };
    static ::RPG::GameCore::GameEntity* m_GetNearestVisibleEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETNEARESTVISIBLEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_GETNEARESTVISIBLEENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBlockID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBlockID { static constexpr ::std::uintptr_t rva = 0xDA6E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockID"; using Fn = Fn_SetBlockID; };
    ::System::Void SetBlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_SETBLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_SETBLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xDA75040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xDA75050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockID { static constexpr ::std::uintptr_t rva = 0xDA75060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockID"; using Fn = Fn_get_BlockID; };
    ::System::UInt32 get_BlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_BLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_BLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BlockID { static constexpr ::std::uintptr_t rva = 0xDA75070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockID"; using Fn = Fn_set_BlockID; };
    ::System::Void set_BlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_BLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_BLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightInitData = ::RPG::Client::BattleViewModeLightInitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightInitData { static constexpr ::std::uintptr_t rva = 0xDA75080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightInitData"; using Fn = Fn_get_LightInitData; };
    ::RPG::Client::BattleViewModeLightInitData* get_LightInitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_LIGHTINITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeLightInitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_LIGHTINITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightInitData = ::System::Void (*)(void*, ::RPG::Client::BattleViewModeLightInitData*, const ::MethodInfo*);
    struct Hook_set_LightInitData { static constexpr ::std::uintptr_t rva = 0xDA75090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightInitData"; using Fn = Fn_set_LightInitData; };
    ::System::Void set_LightInitData(::RPG::Client::BattleViewModeLightInitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_LIGHTINITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleViewModeLightInitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_LIGHTINITDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DarkInitData = ::RPG::Client::BattleViewModeDarkInitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DarkInitData { static constexpr ::std::uintptr_t rva = 0xDA750A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DarkInitData"; using Fn = Fn_get_DarkInitData; };
    ::RPG::Client::BattleViewModeDarkInitData* get_DarkInitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_DARKINITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeDarkInitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_GET_DARKINITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DarkInitData = ::System::Void (*)(void*, ::RPG::Client::BattleViewModeDarkInitData*, const ::MethodInfo*);
    struct Hook_set_DarkInitData { static constexpr ::std::uintptr_t rva = 0xDA750B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DarkInitData"; using Fn = Fn_set_DarkInitData; };
    ::System::Void set_DarkInitData(::RPG::Client::BattleViewModeDarkInitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_DARKINITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleViewModeDarkInitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODEINITDATA_SET_DARKINITDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleViewModeInitData) == 0x30, "BattleViewModeInitData size mismatch");
static_assert(offsetof(BattleViewModeInitData, m_LightInitData_k_u_BackingField) == 0x10, "BattleViewModeInitData.m_LightInitData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleViewModeInitData, m_DarkInitData_k_u_BackingField) == 0x18, "BattleViewModeInitData.m_DarkInitData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleViewModeInitData, m_Entity_k_u_BackingField) == 0x20, "BattleViewModeInitData.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleViewModeInitData, m_BlockID_k_u_BackingField) == 0x28, "BattleViewModeInitData.m_BlockID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
