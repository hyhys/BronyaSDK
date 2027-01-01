#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaBaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF44D620)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_PROGRESSITEMSCOUNT_OFFSET UNITYSDK_OFFSET(0xF44CE00)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYERNUMTEXT_OFFSET UNITYSDK_OFFSET(0xF44CE50)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF44D070)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_TOTALROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF44D380)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_SELECTEDROOM_OFFSET UNITYSDK_OFFSET(0xF44D540)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_SET_SELECTEDROOM_OFFSET UNITYSDK_OFFSET(0xF44D550)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF44D560)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF44D670)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GETPROGRESSITEM_OFFSET UNITYSDK_OFFSET(0xF44E1F0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INITPROGRESSITEMS_OFFSET UNITYSDK_OFFSET(0xF44D6E0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_SELECTROOMBYINDEX_OFFSET UNITYSDK_OFFSET(0xF44E4B0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GETSELECTEDROOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xF44E710)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INITSELECTEDROOM_OFFSET UNITYSDK_OFFSET(0xF44E1A0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_LEVELINFO_OFFSET UNITYSDK_OFFSET(0xF44E270)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYER_OFFSET UNITYSDK_OFFSET(0xF44D4F0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURROOM_OFFSET UNITYSDK_OFFSET(0xF44D1A0)
#define RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYERNUMTEXTID_OFFSET UNITYSDK_OFFSET(0xF44CED0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaMapTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76249u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedRoom_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ProgressItems = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44D620u;
    static constexpr ::std::uintptr_t kRva_get_ProgressItemsCount = 0xF44CE00u;
    static constexpr ::std::uintptr_t kRva_get_CurLayerNumText = 0xF44CE50u;
    static constexpr ::std::uintptr_t kRva_get_CurRoomIndex = 0xF44D070u;
    static constexpr ::std::uintptr_t kRva_get_TotalRoomCount = 0xF44D380u;
    static constexpr ::std::uintptr_t kRva_get_SelectedRoom = 0xF44D540u;
    static constexpr ::std::uintptr_t kRva_set_SelectedRoom = 0xF44D550u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF44D560u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF44D670u;
    static constexpr ::std::uintptr_t kRva_GetProgressItem = 0xF44E1F0u;
    static constexpr ::std::uintptr_t kRva_m_InitProgressItems = 0xF44D6E0u;
    static constexpr ::std::uintptr_t kRva_SelectRoomByIndex = 0xF44E4B0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedRoomAttributes = 0xF44E710u;
    static constexpr ::std::uintptr_t kRva_m_InitSelectedRoom = 0xF44E1A0u;
    static constexpr ::std::uintptr_t kRva_get_LevelInfo = 0xF44E270u;
    static constexpr ::std::uintptr_t kRva_get_CurLayer = 0xF44D4F0u;
    static constexpr ::std::uintptr_t kRva_get_CurRoom = 0xF44D1A0u;
    static constexpr ::std::uintptr_t kRva_get_CurLayerNumTextID = 0xF44CED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaMapTabViewModel_TypeDefinitionIndex = 76249u;
#pragma pack(push, 1)
class RogueTournPersonaMapTabViewModel : public ::RPG::Client::RogueTournPersonaBaseViewModel {
public:
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* m_SelectedRoom_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::IRogueTournPersonaMapTabProgressItem*>* m_ProgressItems; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressItemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressItemsCount { static constexpr ::std::uintptr_t rva = 0xF44CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressItemsCount"; using Fn = Fn_get_ProgressItemsCount; };
    ::System::Int32 get_ProgressItemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_PROGRESSITEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_PROGRESSITEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLayerNumText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLayerNumText { static constexpr ::std::uintptr_t rva = 0xF44CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLayerNumText"; using Fn = Fn_get_CurLayerNumText; };
    ::System::String* get_CurLayerNumText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYERNUMTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYERNUMTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRoomIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRoomIndex { static constexpr ::std::uintptr_t rva = 0xF44D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRoomIndex"; using Fn = Fn_get_CurRoomIndex; };
    ::System::UInt32 get_CurRoomIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURROOMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRoomCount { static constexpr ::std::uintptr_t rva = 0xF44D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRoomCount"; using Fn = Fn_get_TotalRoomCount; };
    ::System::UInt32 get_TotalRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_TOTALROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_TOTALROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedRoom = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedRoom { static constexpr ::std::uintptr_t rva = 0xF44D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedRoom"; using Fn = Fn_get_SelectedRoom; };
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* get_SelectedRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_SELECTEDROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_SELECTEDROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedRoom = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*);
    struct Hook_set_SelectedRoom { static constexpr ::std::uintptr_t rva = 0xF44D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedRoom"; using Fn = Fn_set_SelectedRoom; };
    ::System::Void set_SelectedRoom(::RPG::Client::IRogueTournPersonaGameLevelRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_SET_SELECTEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_SET_SELECTEDROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaMapTabViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF44D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaMapTabViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaMapTabViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF44D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgressItem = ::RPG::Client::IRogueTournPersonaMapTabProgressItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProgressItem { static constexpr ::std::uintptr_t rva = 0xF44E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressItem"; using Fn = Fn_GetProgressItem; };
    ::RPG::Client::IRogueTournPersonaMapTabProgressItem* GetProgressItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GETPROGRESSITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaMapTabProgressItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GETPROGRESSITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitProgressItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitProgressItems { static constexpr ::std::uintptr_t rva = 0xF44D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitProgressItems"; using Fn = Fn_m_InitProgressItems; };
    ::System::Void m_InitProgressItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INITPROGRESSITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INITPROGRESSITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectRoomByIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectRoomByIndex { static constexpr ::std::uintptr_t rva = 0xF44E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectRoomByIndex"; using Fn = Fn_SelectRoomByIndex; };
    ::System::Void SelectRoomByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_SELECTROOMBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_SELECTROOMBYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectedRoomAttributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedRoomAttributes { static constexpr ::std::uintptr_t rva = 0xF44E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedRoomAttributes"; using Fn = Fn_GetSelectedRoomAttributes; };
    ::Il2CppObject* GetSelectedRoomAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GETSELECTEDROOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GETSELECTEDROOMATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSelectedRoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSelectedRoom { static constexpr ::std::uintptr_t rva = 0xF44E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSelectedRoom"; using Fn = Fn_m_InitSelectedRoom; };
    ::System::Void m_InitSelectedRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INITSELECTEDROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_INITSELECTEDROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelInfo = ::RPG::Client::IRogueTournGameLevelLinear* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInfo { static constexpr ::std::uintptr_t rva = 0xF44E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelInfo"; using Fn = Fn_get_LevelInfo; };
    ::RPG::Client::IRogueTournGameLevelLinear* get_LevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_LEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelLinear* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_LEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLayer = ::RPG::Client::IRogueTournGameLevelLayerLinear* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLayer { static constexpr ::std::uintptr_t rva = 0xF44D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLayer"; using Fn = Fn_get_CurLayer; };
    ::RPG::Client::IRogueTournGameLevelLayerLinear* get_CurLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelLayerLinear* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRoom = ::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRoom { static constexpr ::std::uintptr_t rva = 0xF44D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRoom"; using Fn = Fn_get_CurRoom; };
    ::RPG::Client::IRogueTournPersonaGameLevelRoom* get_CurRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaGameLevelRoom* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLayerNumTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLayerNumTextID { static constexpr ::std::uintptr_t rva = 0xF44CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLayerNumTextID"; using Fn = Fn_get_CurLayerNumTextID; };
    ::RPG::Client::TextID get_CurLayerNumTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYERNUMTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAMAPTABVIEWMODEL_GET_CURLAYERNUMTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaMapTabViewModel) == 0x30, "RogueTournPersonaMapTabViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaMapTabViewModel, m_SelectedRoom_k_u_BackingField) == 0x20, "RogueTournPersonaMapTabViewModel.m_SelectedRoom_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaMapTabViewModel, m_ProgressItems) == 0x28, "RogueTournPersonaMapTabViewModel.m_ProgressItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
