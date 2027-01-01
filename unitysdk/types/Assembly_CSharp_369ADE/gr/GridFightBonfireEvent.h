#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4090B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE408C70)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE408C80)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE408C90)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_PETPALID_OFFSET UNITYSDK_OFFSET(0xE408CA0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_COVER_OFFSET UNITYSDK_OFFSET(0xE408CB0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_COVER_OFFSET UNITYSDK_OFFSET(0xE408CC0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE408CD0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xE408CE0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE408CF0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE408D00)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_ISREST_OFFSET UNITYSDK_OFFSET(0xE408D10)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_ISREST_OFFSET UNITYSDK_OFFSET(0xE408D20)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_PETPALNAME_OFFSET UNITYSDK_OFFSET(0xE408D30)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_PETPALNAME_OFFSET UNITYSDK_OFFSET(0xE408D40)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_CONFIRMBTNTEXT_OFFSET UNITYSDK_OFFSET(0xE408D50)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_CONFIRMBTNTEXT_OFFSET UNITYSDK_OFFSET(0xE408D60)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_OPENINGDIALOG_OFFSET UNITYSDK_OFFSET(0xE408D70)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_OPENINGDIALOG_OFFSET UNITYSDK_OFFSET(0xE408D80)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xE408D90)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CREATE_OFFSET UNITYSDK_OFFSET(0xE408DA0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CREATEREST_OFFSET UNITYSDK_OFFSET(0xE4094C0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GETRESTDESC_OFFSET UNITYSDK_OFFSET(0xE409620)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_APPENDBACKTOEVENTSELECTOPTION_OFFSET UNITYSDK_OFFSET(0xE4098F0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENT_APPENDRESTHEALOPTION_OFFSET UNITYSDK_OFFSET(0xE409B00)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67055u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cover_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OpeningDialog_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsRest_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ConfirmBtnText_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PetPalName_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_EventId_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_PetPalID_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4090B0u;
    static constexpr ::std::uintptr_t kRva_get_EventId = 0xE408C70u;
    static constexpr ::std::uintptr_t kRva_set_EventId = 0xE408C80u;
    static constexpr ::std::uintptr_t kRva_get_PetPalID = 0xE408C90u;
    static constexpr ::std::uintptr_t kRva_set_PetPalID = 0xE408CA0u;
    static constexpr ::std::uintptr_t kRva_get_Cover = 0xE408CB0u;
    static constexpr ::std::uintptr_t kRva_set_Cover = 0xE408CC0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE408CD0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xE408CE0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE408CF0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE408D00u;
    static constexpr ::std::uintptr_t kRva_get_IsRest = 0xE408D10u;
    static constexpr ::std::uintptr_t kRva_set_IsRest = 0xE408D20u;
    static constexpr ::std::uintptr_t kRva_get_PetPalName = 0xE408D30u;
    static constexpr ::std::uintptr_t kRva_set_PetPalName = 0xE408D40u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmBtnText = 0xE408D50u;
    static constexpr ::std::uintptr_t kRva_set_ConfirmBtnText = 0xE408D60u;
    static constexpr ::std::uintptr_t kRva_get_OpeningDialog = 0xE408D70u;
    static constexpr ::std::uintptr_t kRva_set_OpeningDialog = 0xE408D80u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0xE408D90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE408DA0u;
    static constexpr ::std::uintptr_t kRva_CreateRest = 0xE4094C0u;
    static constexpr ::std::uintptr_t kRva_GetRestDesc = 0xE409620u;
    static constexpr ::std::uintptr_t kRva_AppendBackToEventSelectOption = 0xE4098F0u;
    static constexpr ::std::uintptr_t kRva_AppendRestHealOption = 0xE409B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireEvent_TypeDefinitionIndex = 67055u;
#pragma pack(push, 1)
class GridFightBonfireEvent : public ::Il2CppObject {
public:
    ::System::String* m_Cover_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightBonfireEventOption*>* m_Options_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightBonfireEventDialog* m_OpeningDialog_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x38
    ::System::Boolean m_IsRest_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::Client::TextID m_ConfirmBtnText_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_PetPalName_k_u_BackingField; // 0x60
    ::System::UInt32 m_EventId_k_u_BackingField; // 0x70
    ::System::UInt32 m_PetPalID_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4090B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventId { static constexpr ::std::uintptr_t rva = 0xE408C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventId"; using Fn = Fn_get_EventId; };
    ::System::UInt32 get_EventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventId { static constexpr ::std::uintptr_t rva = 0xE408C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventId"; using Fn = Fn_set_EventId; };
    ::System::Void set_EventId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PetPalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalID { static constexpr ::std::uintptr_t rva = 0xE408C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalID"; using Fn = Fn_get_PetPalID; };
    ::System::UInt32 get_PetPalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_PETPALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_PETPALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetPalID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PetPalID { static constexpr ::std::uintptr_t rva = 0xE408CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetPalID"; using Fn = Fn_set_PetPalID; };
    ::System::Void set_PetPalID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_PETPALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_PETPALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cover = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cover { static constexpr ::std::uintptr_t rva = 0xE408CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cover"; using Fn = Fn_get_Cover; };
    ::System::String* get_Cover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_COVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_COVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cover = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Cover { static constexpr ::std::uintptr_t rva = 0xE408CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cover"; using Fn = Fn_set_Cover; };
    ::System::Void set_Cover(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_COVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_COVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE408CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xE408CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE408CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE408D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRest { static constexpr ::std::uintptr_t rva = 0xE408D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRest"; using Fn = Fn_get_IsRest; };
    ::System::Boolean get_IsRest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_ISREST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_ISREST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRest { static constexpr ::std::uintptr_t rva = 0xE408D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRest"; using Fn = Fn_set_IsRest; };
    ::System::Void set_IsRest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_ISREST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_ISREST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PetPalName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetPalName { static constexpr ::std::uintptr_t rva = 0xE408D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetPalName"; using Fn = Fn_get_PetPalName; };
    ::RPG::Client::TextID get_PetPalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_PETPALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_PETPALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetPalName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PetPalName { static constexpr ::std::uintptr_t rva = 0xE408D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetPalName"; using Fn = Fn_set_PetPalName; };
    ::System::Void set_PetPalName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_PETPALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_PETPALNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmBtnText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmBtnText { static constexpr ::std::uintptr_t rva = 0xE408D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmBtnText"; using Fn = Fn_get_ConfirmBtnText; };
    ::RPG::Client::TextID get_ConfirmBtnText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_CONFIRMBTNTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_CONFIRMBTNTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfirmBtnText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ConfirmBtnText { static constexpr ::std::uintptr_t rva = 0xE408D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfirmBtnText"; using Fn = Fn_set_ConfirmBtnText; };
    ::System::Void set_ConfirmBtnText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_CONFIRMBTNTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_CONFIRMBTNTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpeningDialog = ::RPG::Client::GridFightBonfireEventDialog* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpeningDialog { static constexpr ::std::uintptr_t rva = 0xE408D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpeningDialog"; using Fn = Fn_get_OpeningDialog; };
    ::RPG::Client::GridFightBonfireEventDialog* get_OpeningDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_OPENINGDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEventDialog* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_OPENINGDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpeningDialog = ::System::Void (*)(void*, ::RPG::Client::GridFightBonfireEventDialog*, const ::MethodInfo*);
    struct Hook_set_OpeningDialog { static constexpr ::std::uintptr_t rva = 0xE408D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpeningDialog"; using Fn = Fn_set_OpeningDialog; };
    ::System::Void set_OpeningDialog(::RPG::Client::GridFightBonfireEventDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_OPENINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonfireEventDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_SET_OPENINGDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Options = ::Il2CppList<::RPG::Client::GridFightBonfireEventOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0xE408D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppList<::RPG::Client::GridFightBonfireEventOption*>* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonfireEventOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightBonfireEvent* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE408DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightBonfireEvent* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEvent* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRest = ::RPG::Client::GridFightBonfireEvent* (*)(const ::MethodInfo*);
    struct Hook_CreateRest { static constexpr ::std::uintptr_t rva = 0xE4094C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRest"; using Fn = Fn_CreateRest; };
    static ::RPG::Client::GridFightBonfireEvent* CreateRest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CREATEREST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEvent* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_CREATEREST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRestDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRestDesc { static constexpr ::std::uintptr_t rva = 0xE409620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRestDesc"; using Fn = Fn_GetRestDesc; };
    ::System::String* GetRestDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GETRESTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_GETRESTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendBackToEventSelectOption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AppendBackToEventSelectOption { static constexpr ::std::uintptr_t rva = 0xE4098F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendBackToEventSelectOption"; using Fn = Fn_AppendBackToEventSelectOption; };
    ::System::Void AppendBackToEventSelectOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_APPENDBACKTOEVENTSELECTOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_APPENDBACKTOEVENTSELECTOPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendRestHealOption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AppendRestHealOption { static constexpr ::std::uintptr_t rva = 0xE409B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendRestHealOption"; using Fn = Fn_AppendRestHealOption; };
    ::System::Void AppendRestHealOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENT_APPENDRESTHEALOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENT_APPENDRESTHEALOPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireEvent) == 0x78, "GridFightBonfireEvent size mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_Cover_k_u_BackingField) == 0x10, "GridFightBonfireEvent.m_Cover_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_Options_k_u_BackingField) == 0x18, "GridFightBonfireEvent.m_Options_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_OpeningDialog_k_u_BackingField) == 0x20, "GridFightBonfireEvent.m_OpeningDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_Title_k_u_BackingField) == 0x28, "GridFightBonfireEvent.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_Desc_k_u_BackingField) == 0x38, "GridFightBonfireEvent.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_IsRest_k_u_BackingField) == 0x48, "GridFightBonfireEvent.m_IsRest_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_ConfirmBtnText_k_u_BackingField) == 0x50, "GridFightBonfireEvent.m_ConfirmBtnText_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_PetPalName_k_u_BackingField) == 0x60, "GridFightBonfireEvent.m_PetPalName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_EventId_k_u_BackingField) == 0x70, "GridFightBonfireEvent.m_EventId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEvent, m_PetPalID_k_u_BackingField) == 0x74, "GridFightBonfireEvent.m_PetPalID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
