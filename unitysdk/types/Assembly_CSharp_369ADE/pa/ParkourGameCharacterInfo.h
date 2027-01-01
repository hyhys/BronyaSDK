#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE897A0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xEE896A0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_RANK_OFFSET UNITYSDK_OFFSET(0xEE896B0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_RANK_OFFSET UNITYSDK_OFFSET(0xEE896C0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEE896D0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xEE896E0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_MINIMAPPOSITION_OFFSET UNITYSDK_OFFSET(0xEE896F0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_MINIMAPPOSITION_OFFSET UNITYSDK_OFFSET(0xEE89700)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ISOVERTAKING_OFFSET UNITYSDK_OFFSET(0xEE89710)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_ISOVERTAKING_OFFSET UNITYSDK_OFFSET(0xEE89720)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEE89730)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xEE897E0)
#define RPG_CLIENT_PARKOURGAMECHARACTERINFO_UPDATEMINIMAP_OFFSET UNITYSDK_OFFSET(0xEE89840)

namespace RPG::Client {
namespace offsets {
struct ParkourGameCharacterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64418u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOvertaking_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_MiniMapPosition_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE897A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEE896A0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xEE896B0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xEE896C0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEE896D0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xEE896E0u;
    static constexpr ::std::uintptr_t kRva_get_MiniMapPosition = 0xEE896F0u;
    static constexpr ::std::uintptr_t kRva_set_MiniMapPosition = 0xEE89700u;
    static constexpr ::std::uintptr_t kRva_get_IsOvertaking = 0xEE89710u;
    static constexpr ::std::uintptr_t kRva_set_IsOvertaking = 0xEE89720u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEE89730u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEE897E0u;
    static constexpr ::std::uintptr_t kRva_UpdateMinimap = 0xEE89840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameCharacterInfo_TypeDefinitionIndex = 64418u;
#pragma pack(push, 1)
class ParkourGameCharacterInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityParkourAIConfigRow* m_Meta; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOvertaking_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Vector2 m_MiniMapPosition_k_u_BackingField; // 0x20
    ::UnityEngine::Vector2 m_Position_k_u_BackingField; // 0x28
    ::System::Int32 m_Rank_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE897A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEE896A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xEE896B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::Int32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xEE896C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEE896D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector2 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xEE896E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiniMapPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniMapPosition { static constexpr ::std::uintptr_t rva = 0xEE896F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniMapPosition"; using Fn = Fn_get_MiniMapPosition; };
    ::UnityEngine::Vector2 get_MiniMapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_MINIMAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_MINIMAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiniMapPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_MiniMapPosition { static constexpr ::std::uintptr_t rva = 0xEE89700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiniMapPosition"; using Fn = Fn_set_MiniMapPosition; };
    ::System::Void set_MiniMapPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_MINIMAPPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_MINIMAPPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOvertaking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOvertaking { static constexpr ::std::uintptr_t rva = 0xEE89710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOvertaking"; using Fn = Fn_get_IsOvertaking; };
    ::System::Boolean get_IsOvertaking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ISOVERTAKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ISOVERTAKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOvertaking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOvertaking { static constexpr ::std::uintptr_t rva = 0xEE89720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOvertaking"; using Fn = Fn_set_IsOvertaking; };
    ::System::Void set_IsOvertaking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_ISOVERTAKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_SET_ISOVERTAKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEE89730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEE897E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateMinimap = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateMinimap { static constexpr ::std::uintptr_t rva = 0xEE89840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMinimap"; using Fn = Fn_UpdateMinimap; };
    ::System::Void UpdateMinimap(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMECHARACTERINFO_UPDATEMINIMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMECHARACTERINFO_UPDATEMINIMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameCharacterInfo) == 0x38, "ParkourGameCharacterInfo size mismatch");
static_assert(offsetof(ParkourGameCharacterInfo, m_Meta) == 0x10, "ParkourGameCharacterInfo.m_Meta offset mismatch");
static_assert(offsetof(ParkourGameCharacterInfo, m_ID_k_u_BackingField) == 0x18, "ParkourGameCharacterInfo.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCharacterInfo, m_IsOvertaking_k_u_BackingField) == 0x1C, "ParkourGameCharacterInfo.m_IsOvertaking_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCharacterInfo, m_MiniMapPosition_k_u_BackingField) == 0x20, "ParkourGameCharacterInfo.m_MiniMapPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCharacterInfo, m_Position_k_u_BackingField) == 0x28, "ParkourGameCharacterInfo.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(ParkourGameCharacterInfo, m_Rank_k_u_BackingField) == 0x30, "ParkourGameCharacterInfo.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
