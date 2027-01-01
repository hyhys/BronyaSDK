#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaBaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF452120)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_TRYCREATEFORMODIFIERSETTLED_OFFSET UNITYSDK_OFFSET(0xF451170)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF451C30)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GETCURROOM_OFFSET UNITYSDK_OFFSET(0xF4511E0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_ISPUMANROOM_OFFSET UNITYSDK_OFFSET(0xF451B00)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_TRYGETPUMANORBINFO_OFFSET UNITYSDK_OFFSET(0xF4514E0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF452130)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF452140)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF452150)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF452160)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMNAMETEXTID_OFFSET UNITYSDK_OFFSET(0xF452170)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMNAMETEXTID_OFFSET UNITYSDK_OFFSET(0xF452180)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMDESCTEXTID_OFFSET UNITYSDK_OFFSET(0xF452190)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMDESCTEXTID_OFFSET UNITYSDK_OFFSET(0xF4521A0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_GRAYORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF4521B0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_GRAYORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF4521C0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_BLUEORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF4521D0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_BLUEORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF4521E0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_GOLDORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF4521F0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_GOLDORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF452200)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaPumanResultViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76253u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrayOrbCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RoomID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_GoldOrbCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RoomDescTextID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RoomNameTextID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BlueOrbCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RoomIndex_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF452120u;
    static constexpr ::std::uintptr_t kRva_TryCreateForModifierSettled = 0xF451170u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF451C30u;
    static constexpr ::std::uintptr_t kRva_m_GetCurRoom = 0xF4511E0u;
    static constexpr ::std::uintptr_t kRva_m_IsPumanRoom = 0xF451B00u;
    static constexpr ::std::uintptr_t kRva_m_TryGetPumanOrbInfo = 0xF4514E0u;
    static constexpr ::std::uintptr_t kRva_get_RoomID = 0xF452130u;
    static constexpr ::std::uintptr_t kRva_set_RoomID = 0xF452140u;
    static constexpr ::std::uintptr_t kRva_get_RoomIndex = 0xF452150u;
    static constexpr ::std::uintptr_t kRva_set_RoomIndex = 0xF452160u;
    static constexpr ::std::uintptr_t kRva_get_RoomNameTextID = 0xF452170u;
    static constexpr ::std::uintptr_t kRva_set_RoomNameTextID = 0xF452180u;
    static constexpr ::std::uintptr_t kRva_get_RoomDescTextID = 0xF452190u;
    static constexpr ::std::uintptr_t kRva_set_RoomDescTextID = 0xF4521A0u;
    static constexpr ::std::uintptr_t kRva_get_GrayOrbCount = 0xF4521B0u;
    static constexpr ::std::uintptr_t kRva_set_GrayOrbCount = 0xF4521C0u;
    static constexpr ::std::uintptr_t kRva_get_BlueOrbCount = 0xF4521D0u;
    static constexpr ::std::uintptr_t kRva_set_BlueOrbCount = 0xF4521E0u;
    static constexpr ::std::uintptr_t kRva_get_GoldOrbCount = 0xF4521F0u;
    static constexpr ::std::uintptr_t kRva_set_GoldOrbCount = 0xF452200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaPumanResultViewModel_TypeDefinitionIndex = 76253u;
#pragma pack(push, 1)
class RogueTournPersonaPumanResultViewModel : public ::RPG::Client::RogueTournPersonaBaseViewModel {
public:
    ::System::UInt32 m_GrayOrbCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_RoomID_k_u_BackingField; // 0x24
    ::System::UInt32 m_GoldOrbCount_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_RoomDescTextID_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_RoomNameTextID_k_u_BackingField; // 0x40
    ::System::UInt32 m_BlueOrbCount_k_u_BackingField; // 0x50
    ::System::UInt32 m_RoomIndex_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF452120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreateForModifierSettled = ::RPG::Client::RogueTournPersonaPumanResultViewModel* (*)(const ::MethodInfo*);
    struct Hook_TryCreateForModifierSettled { static constexpr ::std::uintptr_t rva = 0xF451170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateForModifierSettled"; using Fn = Fn_TryCreateForModifierSettled; };
    static ::RPG::Client::RogueTournPersonaPumanResultViewModel* TryCreateForModifierSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_TRYCREATEFORMODIFIERSETTLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaPumanResultViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_TRYCREATEFORMODIFIERSETTLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaPumanResultViewModel* (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF451C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaPumanResultViewModel* Create(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaPumanResultViewModel* (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCurRoom = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(const ::MethodInfo*);
    struct Hook_m_GetCurRoom { static constexpr ::std::uintptr_t rva = 0xF4511E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurRoom"; using Fn = Fn_m_GetCurRoom; };
    static ::RPG::Client::IRogueTournPersonaGameLevelRoom* m_GetCurRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GETCURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GETCURROOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsPumanRoom = ::System::Boolean (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*);
    struct Hook_m_IsPumanRoom { static constexpr ::std::uintptr_t rva = 0xF451B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPumanRoom"; using Fn = Fn_m_IsPumanRoom; };
    static ::System::Boolean m_IsPumanRoom(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_ISPUMANROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_ISPUMANROOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryGetPumanOrbInfo = ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* (*)(const ::MethodInfo*);
    struct Hook_m_TryGetPumanOrbInfo { static constexpr ::std::uintptr_t rva = 0xF4514E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetPumanOrbInfo"; using Fn = Fn_m_TryGetPumanOrbInfo; };
    static ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* m_TryGetPumanOrbInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_TRYGETPUMANORBINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_TRYGETPUMANORBINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_RoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomID { static constexpr ::std::uintptr_t rva = 0xF452130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomID"; using Fn = Fn_get_RoomID; };
    ::System::UInt32 get_RoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomID { static constexpr ::std::uintptr_t rva = 0xF452140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomID"; using Fn = Fn_set_RoomID; };
    ::System::Void set_RoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF452150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomIndex"; using Fn = Fn_get_RoomIndex; };
    ::System::UInt32 get_RoomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF452160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomIndex"; using Fn = Fn_set_RoomIndex; };
    ::System::Void set_RoomIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomNameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomNameTextID { static constexpr ::std::uintptr_t rva = 0xF452170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomNameTextID"; using Fn = Fn_get_RoomNameTextID; };
    ::RPG::Client::TextID get_RoomNameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMNAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMNAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomNameTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RoomNameTextID { static constexpr ::std::uintptr_t rva = 0xF452180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomNameTextID"; using Fn = Fn_set_RoomNameTextID; };
    ::System::Void set_RoomNameTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMNAMETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMNAMETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomDescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomDescTextID { static constexpr ::std::uintptr_t rva = 0xF452190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomDescTextID"; using Fn = Fn_get_RoomDescTextID; };
    ::RPG::Client::TextID get_RoomDescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMDESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_ROOMDESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomDescTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RoomDescTextID { static constexpr ::std::uintptr_t rva = 0xF4521A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomDescTextID"; using Fn = Fn_set_RoomDescTextID; };
    ::System::Void set_RoomDescTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMDESCTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_ROOMDESCTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrayOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrayOrbCount { static constexpr ::std::uintptr_t rva = 0xF4521B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrayOrbCount"; using Fn = Fn_get_GrayOrbCount; };
    ::System::UInt32 get_GrayOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_GRAYORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_GRAYORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrayOrbCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GrayOrbCount { static constexpr ::std::uintptr_t rva = 0xF4521C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrayOrbCount"; using Fn = Fn_set_GrayOrbCount; };
    ::System::Void set_GrayOrbCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_GRAYORBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_GRAYORBCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlueOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlueOrbCount { static constexpr ::std::uintptr_t rva = 0xF4521D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlueOrbCount"; using Fn = Fn_get_BlueOrbCount; };
    ::System::UInt32 get_BlueOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_BLUEORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_BLUEORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlueOrbCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BlueOrbCount { static constexpr ::std::uintptr_t rva = 0xF4521E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlueOrbCount"; using Fn = Fn_set_BlueOrbCount; };
    ::System::Void set_BlueOrbCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_BLUEORBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_BLUEORBCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoldOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldOrbCount { static constexpr ::std::uintptr_t rva = 0xF4521F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldOrbCount"; using Fn = Fn_get_GoldOrbCount; };
    ::System::UInt32 get_GoldOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_GOLDORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_GET_GOLDORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoldOrbCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GoldOrbCount { static constexpr ::std::uintptr_t rva = 0xF452200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoldOrbCount"; using Fn = Fn_set_GoldOrbCount; };
    ::System::Void set_GoldOrbCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_GOLDORBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANRESULTVIEWMODEL_SET_GOLDORBCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaPumanResultViewModel) == 0x58, "RogueTournPersonaPumanResultViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaPumanResultViewModel, m_GrayOrbCount_k_u_BackingField) == 0x20, "RogueTournPersonaPumanResultViewModel.m_GrayOrbCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanResultViewModel, m_RoomID_k_u_BackingField) == 0x24, "RogueTournPersonaPumanResultViewModel.m_RoomID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanResultViewModel, m_GoldOrbCount_k_u_BackingField) == 0x28, "RogueTournPersonaPumanResultViewModel.m_GoldOrbCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanResultViewModel, m_RoomDescTextID_k_u_BackingField) == 0x30, "RogueTournPersonaPumanResultViewModel.m_RoomDescTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanResultViewModel, m_RoomNameTextID_k_u_BackingField) == 0x40, "RogueTournPersonaPumanResultViewModel.m_RoomNameTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanResultViewModel, m_BlueOrbCount_k_u_BackingField) == 0x50, "RogueTournPersonaPumanResultViewModel.m_BlueOrbCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanResultViewModel, m_RoomIndex_k_u_BackingField) == 0x54, "RogueTournPersonaPumanResultViewModel.m_RoomIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
