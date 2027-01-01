#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FARMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D38C0)
#define RPG_CLIENT_FARMDATA_SYNCCOCOON_OFFSET UNITYSDK_OFFSET(0xE1D3960)
#define RPG_CLIENT_FARMDATA_SYNCELEMENT_OFFSET UNITYSDK_OFFSET(0xE1D39D0)
#define RPG_CLIENT_FARMDATA_SETADVENTUREDATA_OFFSET UNITYSDK_OFFSET(0xE1D3A40)
#define RPG_CLIENT_FARMDATA_SETWAVE_OFFSET UNITYSDK_OFFSET(0xE1D3A90)
#define RPG_CLIENT_FARMDATA_GETFARMLASTSELECTLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3AE0)
#define RPG_CLIENT_FARMDATA_SAVEFARMSELECTLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3B80)
#define RPG_CLIENT_FARMDATA_REMOVEFARMSELECTLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3BF0)
#define RPG_CLIENT_FARMDATA_ISFARMLASTSELECTLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3C50)
#define RPG_CLIENT_FARMDATA_GET_COCOONID_OFFSET UNITYSDK_OFFSET(0xE1D3CB0)
#define RPG_CLIENT_FARMDATA_SET_COCOONID_OFFSET UNITYSDK_OFFSET(0xE1D3CC0)
#define RPG_CLIENT_FARMDATA_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xE1D3CD0)
#define RPG_CLIENT_FARMDATA_GET_SELECTWORDLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3D90)
#define RPG_CLIENT_FARMDATA_SET_SELECTWORDLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3DA0)
#define RPG_CLIENT_FARMDATA_GET_WAVE_OFFSET UNITYSDK_OFFSET(0xE1D3DB0)
#define RPG_CLIENT_FARMDATA_SET_WAVE_OFFSET UNITYSDK_OFFSET(0xE1D3DC0)
#define RPG_CLIENT_FARMDATA_GET_FARMELEMENTID_OFFSET UNITYSDK_OFFSET(0xE1D3DD0)
#define RPG_CLIENT_FARMDATA_SET_FARMELEMENTID_OFFSET UNITYSDK_OFFSET(0xE1D3DE0)
#define RPG_CLIENT_FARMDATA_GET_ISFARMELEMENT_OFFSET UNITYSDK_OFFSET(0xE1D3DF0)
#define RPG_CLIENT_FARMDATA_GET_STARTEDINADVENTURE_OFFSET UNITYSDK_OFFSET(0xE1D3E40)
#define RPG_CLIENT_FARMDATA_SET_STARTEDINADVENTURE_OFFSET UNITYSDK_OFFSET(0xE1D3E50)
#define RPG_CLIENT_FARMDATA_GET_FARMLASTSELECTLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3E60)
#define RPG_CLIENT_FARMDATA_SET_FARMLASTSELECTLEVEL_OFFSET UNITYSDK_OFFSET(0xE1D3E70)

namespace RPG::Client {
namespace offsets {
struct FarmData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66609u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FarmLastSelectLevel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartedInAdventure_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CocoonID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_SelectWordLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_PropInstanceID = 0x24u;
    static constexpr ::std::size_t kField_m_Wave_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FarmElementID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_PropGroupID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D38C0u;
    static constexpr ::std::uintptr_t kRva_SyncCocoon = 0xE1D3960u;
    static constexpr ::std::uintptr_t kRva_SyncElement = 0xE1D39D0u;
    static constexpr ::std::uintptr_t kRva_SetAdventureData = 0xE1D3A40u;
    static constexpr ::std::uintptr_t kRva_SetWave = 0xE1D3A90u;
    static constexpr ::std::uintptr_t kRva_GetFarmLastSelectLevel = 0xE1D3AE0u;
    static constexpr ::std::uintptr_t kRva_SaveFarmSelectLevel = 0xE1D3B80u;
    static constexpr ::std::uintptr_t kRva_RemoveFarmSelectLevel = 0xE1D3BF0u;
    static constexpr ::std::uintptr_t kRva_IsFarmLastSelectLevel = 0xE1D3C50u;
    static constexpr ::std::uintptr_t kRva_get_CocoonID = 0xE1D3CB0u;
    static constexpr ::std::uintptr_t kRva_set_CocoonID = 0xE1D3CC0u;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0xE1D3CD0u;
    static constexpr ::std::uintptr_t kRva_get_SelectWordLevel = 0xE1D3D90u;
    static constexpr ::std::uintptr_t kRva_set_SelectWordLevel = 0xE1D3DA0u;
    static constexpr ::std::uintptr_t kRva_get_Wave = 0xE1D3DB0u;
    static constexpr ::std::uintptr_t kRva_set_Wave = 0xE1D3DC0u;
    static constexpr ::std::uintptr_t kRva_get_FarmElementID = 0xE1D3DD0u;
    static constexpr ::std::uintptr_t kRva_set_FarmElementID = 0xE1D3DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFarmElement = 0xE1D3DF0u;
    static constexpr ::std::uintptr_t kRva_get_StartedInAdventure = 0xE1D3E40u;
    static constexpr ::std::uintptr_t kRva_set_StartedInAdventure = 0xE1D3E50u;
    static constexpr ::std::uintptr_t kRva_get_FarmLastSelectLevel = 0xE1D3E60u;
    static constexpr ::std::uintptr_t kRva_set_FarmLastSelectLevel = 0xE1D3E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmData_TypeDefinitionIndex = 66609u;
#pragma pack(push, 1)
class FarmData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_FarmLastSelectLevel_k_u_BackingField; // 0x10
    ::System::Boolean m_StartedInAdventure_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_CocoonID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_SelectWordLevel_k_u_BackingField; // 0x20
    ::System::UInt32 PropInstanceID; // 0x24
    ::System::UInt32 m_Wave_k_u_BackingField; // 0x28
    ::System::UInt32 m_FarmElementID_k_u_BackingField; // 0x2C
    ::System::UInt32 PropGroupID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncCocoon = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncCocoon { static constexpr ::std::uintptr_t rva = 0xE1D3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCocoon"; using Fn = Fn_SyncCocoon; };
    ::System::Void SyncCocoon(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SYNCCOCOON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SYNCCOCOON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncElement = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncElement { static constexpr ::std::uintptr_t rva = 0xE1D39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncElement"; using Fn = Fn_SyncElement; };
    ::System::Void SyncElement(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SYNCELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SYNCELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAdventureData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAdventureData { static constexpr ::std::uintptr_t rva = 0xE1D3A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAdventureData"; using Fn = Fn_SetAdventureData; };
    ::System::Void SetAdventureData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SETADVENTUREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SETADVENTUREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetWave { static constexpr ::std::uintptr_t rva = 0xE1D3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWave"; using Fn = Fn_SetWave; };
    ::System::Void SetWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SETWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SETWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmLastSelectLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFarmLastSelectLevel { static constexpr ::std::uintptr_t rva = 0xE1D3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmLastSelectLevel"; using Fn = Fn_GetFarmLastSelectLevel; };
    ::System::UInt32 GetFarmLastSelectLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GETFARMLASTSELECTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GETFARMLASTSELECTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveFarmSelectLevel = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SaveFarmSelectLevel { static constexpr ::std::uintptr_t rva = 0xE1D3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveFarmSelectLevel"; using Fn = Fn_SaveFarmSelectLevel; };
    ::System::Void SaveFarmSelectLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SAVEFARMSELECTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SAVEFARMSELECTLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveFarmSelectLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveFarmSelectLevel { static constexpr ::std::uintptr_t rva = 0xE1D3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFarmSelectLevel"; using Fn = Fn_RemoveFarmSelectLevel; };
    ::System::Void RemoveFarmSelectLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_REMOVEFARMSELECTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_REMOVEFARMSELECTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFarmLastSelectLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmLastSelectLevel { static constexpr ::std::uintptr_t rva = 0xE1D3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmLastSelectLevel"; using Fn = Fn_IsFarmLastSelectLevel; };
    ::System::Boolean IsFarmLastSelectLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_ISFARMLASTSELECTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_ISFARMLASTSELECTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CocoonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CocoonID { static constexpr ::std::uintptr_t rva = 0xE1D3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CocoonID"; using Fn = Fn_get_CocoonID; };
    ::System::UInt32 get_CocoonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_COCOONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_COCOONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CocoonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CocoonID { static constexpr ::std::uintptr_t rva = 0xE1D3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CocoonID"; using Fn = Fn_set_CocoonID; };
    ::System::Void set_CocoonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SET_COCOONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SET_COCOONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0xE1D3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectWordLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectWordLevel { static constexpr ::std::uintptr_t rva = 0xE1D3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectWordLevel"; using Fn = Fn_get_SelectWordLevel; };
    ::System::UInt32 get_SelectWordLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_SELECTWORDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_SELECTWORDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectWordLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectWordLevel { static constexpr ::std::uintptr_t rva = 0xE1D3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectWordLevel"; using Fn = Fn_set_SelectWordLevel; };
    ::System::Void set_SelectWordLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SET_SELECTWORDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SET_SELECTWORDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Wave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Wave { static constexpr ::std::uintptr_t rva = 0xE1D3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Wave"; using Fn = Fn_get_Wave; };
    ::System::UInt32 get_Wave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_WAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_WAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Wave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Wave { static constexpr ::std::uintptr_t rva = 0xE1D3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Wave"; using Fn = Fn_set_Wave; };
    ::System::Void set_Wave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SET_WAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SET_WAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmElementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmElementID { static constexpr ::std::uintptr_t rva = 0xE1D3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmElementID"; using Fn = Fn_get_FarmElementID; };
    ::System::UInt32 get_FarmElementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_FARMELEMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_FARMELEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmElementID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FarmElementID { static constexpr ::std::uintptr_t rva = 0xE1D3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmElementID"; using Fn = Fn_set_FarmElementID; };
    ::System::Void set_FarmElementID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SET_FARMELEMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SET_FARMELEMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFarmElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFarmElement { static constexpr ::std::uintptr_t rva = 0xE1D3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFarmElement"; using Fn = Fn_get_IsFarmElement; };
    ::System::Boolean get_IsFarmElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_ISFARMELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_ISFARMELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartedInAdventure = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartedInAdventure { static constexpr ::std::uintptr_t rva = 0xE1D3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartedInAdventure"; using Fn = Fn_get_StartedInAdventure; };
    ::System::Boolean get_StartedInAdventure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_STARTEDINADVENTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_STARTEDINADVENTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartedInAdventure = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_StartedInAdventure { static constexpr ::std::uintptr_t rva = 0xE1D3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartedInAdventure"; using Fn = Fn_set_StartedInAdventure; };
    ::System::Void set_StartedInAdventure(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SET_STARTEDINADVENTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SET_STARTEDINADVENTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmLastSelectLevel = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmLastSelectLevel { static constexpr ::std::uintptr_t rva = 0xE1D3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmLastSelectLevel"; using Fn = Fn_get_FarmLastSelectLevel; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_FarmLastSelectLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_GET_FARMLASTSELECTLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_GET_FARMLASTSELECTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmLastSelectLevel = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FarmLastSelectLevel { static constexpr ::std::uintptr_t rva = 0xE1D3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmLastSelectLevel"; using Fn = Fn_set_FarmLastSelectLevel; };
    ::System::Void set_FarmLastSelectLevel(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMDATA_SET_FARMLASTSELECTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMDATA_SET_FARMLASTSELECTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmData) == 0x38, "FarmData size mismatch");
static_assert(offsetof(FarmData, m_FarmLastSelectLevel_k_u_BackingField) == 0x10, "FarmData.m_FarmLastSelectLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmData, m_StartedInAdventure_k_u_BackingField) == 0x18, "FarmData.m_StartedInAdventure_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmData, m_CocoonID_k_u_BackingField) == 0x1C, "FarmData.m_CocoonID_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmData, m_SelectWordLevel_k_u_BackingField) == 0x20, "FarmData.m_SelectWordLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmData, PropInstanceID) == 0x24, "FarmData.PropInstanceID offset mismatch");
static_assert(offsetof(FarmData, m_Wave_k_u_BackingField) == 0x28, "FarmData.m_Wave_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmData, m_FarmElementID_k_u_BackingField) == 0x2C, "FarmData.m_FarmElementID_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmData, PropGroupID) == 0x30, "FarmData.PropGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
