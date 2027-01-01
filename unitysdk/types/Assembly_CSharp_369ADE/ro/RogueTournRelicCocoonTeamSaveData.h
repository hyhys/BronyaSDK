#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4622C0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_TRYGETSAVEDATA_OFFSET UNITYSDK_OFFSET(0xF461C60)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_SAVEDATA_OFFSET UNITYSDK_OFFSET(0xF461E70)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF461DB0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF462300)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_GET_COCOONID_OFFSET UNITYSDK_OFFSET(0xF4625C0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_SET_COCOONID_OFFSET UNITYSDK_OFFSET(0xF4625D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonTeamSaveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarList = 0x10u;
    static constexpr ::std::size_t kField_m_CocoonID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4622C0u;
    static constexpr ::std::uintptr_t kRva_TryGetSaveData = 0xF461C60u;
    static constexpr ::std::uintptr_t kRva_SaveData = 0xF461E70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF461DB0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF462300u;
    static constexpr ::std::uintptr_t kRva_get_CocoonID = 0xF4625C0u;
    static constexpr ::std::uintptr_t kRva_set_CocoonID = 0xF4625D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRelicCocoonTeamSaveData_TypeDefinitionIndex = 70918u;
#pragma pack(push, 1)
class RogueTournRelicCocoonTeamSaveData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* AvatarList; // 0x10
    ::System::UInt32 m_CocoonID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4622C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSaveData = ::RPG::Client::RogueTournRelicCocoonTeamSaveData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSaveData { static constexpr ::std::uintptr_t rva = 0xF461C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSaveData"; using Fn = Fn_TryGetSaveData; };
    static ::RPG::Client::RogueTournRelicCocoonTeamSaveData* TryGetSaveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_TRYGETSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRelicCocoonTeamSaveData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_TRYGETSAVEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SaveData = ::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SaveData { static constexpr ::std::uintptr_t rva = 0xF461E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveData"; using Fn = Fn_SaveData; };
    static ::System::Void SaveData(::System::UInt32 a1, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_SAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_SAVEDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournRelicCocoonTeamSaveData* (*)(::System::UInt32, ::Il2CppList<::IJDMNPNMMPI*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF461DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournRelicCocoonTeamSaveData* Create(::System::UInt32 a1, ::Il2CppList<::IJDMNPNMMPI*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRelicCocoonTeamSaveData* (*)(::System::UInt32, ::Il2CppList<::IJDMNPNMMPI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::Il2CppList<::IJDMNPNMMPI*>*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF462300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::Il2CppList<::IJDMNPNMMPI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IJDMNPNMMPI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CocoonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CocoonID { static constexpr ::std::uintptr_t rva = 0xF4625C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CocoonID"; using Fn = Fn_get_CocoonID; };
    ::System::UInt32 get_CocoonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_GET_COCOONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_GET_COCOONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CocoonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CocoonID { static constexpr ::std::uintptr_t rva = 0xF4625D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CocoonID"; using Fn = Fn_set_CocoonID; };
    ::System::Void set_CocoonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_SET_COCOONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONTEAMSAVEDATA_SET_COCOONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRelicCocoonTeamSaveData) == 0x20, "RogueTournRelicCocoonTeamSaveData size mismatch");
static_assert(offsetof(RogueTournRelicCocoonTeamSaveData, AvatarList) == 0x10, "RogueTournRelicCocoonTeamSaveData.AvatarList offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonTeamSaveData, m_CocoonID_k_u_BackingField) == 0x18, "RogueTournRelicCocoonTeamSaveData.m_CocoonID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
