#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaBaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF451020)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYSHOWDIALOGFORCURRENTROOM_OFFSET UNITYSDK_OFFSET(0xF450580)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYCREATETOASTFORCURRENTROOM_OFFSET UNITYSDK_OFFSET(0xF4509F0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYCREATEFORCURRENTROOM_OFFSET UNITYSDK_OFFSET(0xF4506A0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF450B80)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_ISPUMANROOM_OFFSET UNITYSDK_OFFSET(0xF450A50)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0xF451030)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF451070)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMNAMETEXTID_OFFSET UNITYSDK_OFFSET(0xF4510B0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMDESCTEXTID_OFFSET UNITYSDK_OFFSET(0xF451110)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaPumanPrepareViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76252u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomNameTextID = 0x20u;
    static constexpr ::std::size_t kField_m_RoomIndex = 0x30u;
    static constexpr ::std::size_t kField_m_RoomID = 0x34u;
    static constexpr ::std::size_t kField_m_RoomDescTextID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF451020u;
    static constexpr ::std::uintptr_t kRva_TryShowDialogForCurrentRoom = 0xF450580u;
    static constexpr ::std::uintptr_t kRva_TryCreateToastForCurrentRoom = 0xF4509F0u;
    static constexpr ::std::uintptr_t kRva_TryCreateForCurrentRoom = 0xF4506A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF450B80u;
    static constexpr ::std::uintptr_t kRva_m_IsPumanRoom = 0xF450A50u;
    static constexpr ::std::uintptr_t kRva_get_RoomID = 0xF451030u;
    static constexpr ::std::uintptr_t kRva_get_RoomIndex = 0xF451070u;
    static constexpr ::std::uintptr_t kRva_get_RoomNameTextID = 0xF4510B0u;
    static constexpr ::std::uintptr_t kRva_get_RoomDescTextID = 0xF451110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaPumanPrepareViewModel_TypeDefinitionIndex = 76252u;
#pragma pack(push, 1)
class RogueTournPersonaPumanPrepareViewModel : public ::RPG::Client::RogueTournPersonaBaseViewModel {
public:
    ::RPG::Client::TextID m_RoomNameTextID; // 0x20
    ::System::UInt32 m_RoomIndex; // 0x30
    ::System::UInt32 m_RoomID; // 0x34
    ::RPG::Client::TextID m_RoomDescTextID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF451020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowDialogForCurrentRoom = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TryShowDialogForCurrentRoom { static constexpr ::std::uintptr_t rva = 0xF450580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowDialogForCurrentRoom"; using Fn = Fn_TryShowDialogForCurrentRoom; };
    static ::System::Boolean TryShowDialogForCurrentRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYSHOWDIALOGFORCURRENTROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYSHOWDIALOGFORCURRENTROOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryCreateToastForCurrentRoom = ::RPG::Client::RogueTournPersonaPumanPrepareViewModel* (*)(const ::MethodInfo*);
    struct Hook_TryCreateToastForCurrentRoom { static constexpr ::std::uintptr_t rva = 0xF4509F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateToastForCurrentRoom"; using Fn = Fn_TryCreateToastForCurrentRoom; };
    static ::RPG::Client::RogueTournPersonaPumanPrepareViewModel* TryCreateToastForCurrentRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYCREATETOASTFORCURRENTROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaPumanPrepareViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYCREATETOASTFORCURRENTROOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryCreateForCurrentRoom = ::System::Boolean (*)(::RPG::Client::RogueTournPersonaPumanPrepareViewModel**, const ::MethodInfo*);
    struct Hook_TryCreateForCurrentRoom { static constexpr ::std::uintptr_t rva = 0xF4506A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateForCurrentRoom"; using Fn = Fn_TryCreateForCurrentRoom; };
    static ::System::Boolean TryCreateForCurrentRoom(::RPG::Client::RogueTournPersonaPumanPrepareViewModel** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYCREATEFORCURRENTROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournPersonaPumanPrepareViewModel**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_TRYCREATEFORCURRENTROOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaPumanPrepareViewModel* (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF450B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaPumanPrepareViewModel* Create(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaPumanPrepareViewModel* (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsPumanRoom = ::System::Boolean (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*);
    struct Hook_m_IsPumanRoom { static constexpr ::std::uintptr_t rva = 0xF450A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPumanRoom"; using Fn = Fn_m_IsPumanRoom; };
    static ::System::Boolean m_IsPumanRoom(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_ISPUMANROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_ISPUMANROOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RoomID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomID { static constexpr ::std::uintptr_t rva = 0xF451030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomID"; using Fn = Fn_get_RoomID; };
    ::System::UInt32 get_RoomID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomIndex { static constexpr ::std::uintptr_t rva = 0xF451070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomIndex"; using Fn = Fn_get_RoomIndex; };
    ::System::UInt32 get_RoomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomNameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomNameTextID { static constexpr ::std::uintptr_t rva = 0xF4510B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomNameTextID"; using Fn = Fn_get_RoomNameTextID; };
    ::RPG::Client::TextID get_RoomNameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMNAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMNAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomDescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomDescTextID { static constexpr ::std::uintptr_t rva = 0xF451110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomDescTextID"; using Fn = Fn_get_RoomDescTextID; };
    ::RPG::Client::TextID get_RoomDescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMDESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANPREPAREVIEWMODEL_GET_ROOMDESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaPumanPrepareViewModel) == 0x48, "RogueTournPersonaPumanPrepareViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaPumanPrepareViewModel, m_RoomNameTextID) == 0x20, "RogueTournPersonaPumanPrepareViewModel.m_RoomNameTextID offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanPrepareViewModel, m_RoomIndex) == 0x30, "RogueTournPersonaPumanPrepareViewModel.m_RoomIndex offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanPrepareViewModel, m_RoomID) == 0x34, "RogueTournPersonaPumanPrepareViewModel.m_RoomID offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanPrepareViewModel, m_RoomDescTextID) == 0x38, "RogueTournPersonaPumanPrepareViewModel.m_RoomDescTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
