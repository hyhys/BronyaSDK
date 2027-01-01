#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBonfireOptionShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE408B40)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CCTOR_OFFSET UNITYSDK_OFFSET(0xE40C1D0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE40A060)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xE40A070)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_ENDINGDIALOGID_OFFSET UNITYSDK_OFFSET(0xE40A080)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_ENDINGDIALOGID_OFFSET UNITYSDK_OFFSET(0xE40A090)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xE40A0A0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xE40A0B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_PARAMID_OFFSET UNITYSDK_OFFSET(0xE40A0C0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_PARAMID_OFFSET UNITYSDK_OFFSET(0xE40A0D0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE40A0E0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE40A0F0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_NEEDSHOWOWNERPETICON_OFFSET UNITYSDK_OFFSET(0xE40A100)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_NEEDSHOWOWNERPETICON_OFFSET UNITYSDK_OFFSET(0xE40A110)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OWNERPETICON_OFFSET UNITYSDK_OFFSET(0xE40A120)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OWNERPETICON_OFFSET UNITYSDK_OFFSET(0xE40A130)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OWNERPETPALNAME_OFFSET UNITYSDK_OFFSET(0xE40A140)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OWNERPETPALNAME_OFFSET UNITYSDK_OFFSET(0xE40A150)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_DROPLIST_OFFSET UNITYSDK_OFFSET(0xE40A160)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_DROPLIST_OFFSET UNITYSDK_OFFSET(0xE40A170)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_ISBACKTOEVENT_OFFSET UNITYSDK_OFFSET(0xE40A180)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETDESC_OFFSET UNITYSDK_OFFSET(0xE40A1C0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_PREPENDOWNERPETPALNAME_OFFSET UNITYSDK_OFFSET(0xE40A550)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETDESCDETAILOBJECTS_OFFSET UNITYSDK_OFFSET(0xE40A750)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETROLE_OFFSET UNITYSDK_OFFSET(0xE40AF70)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_COLLECTPREGENREWARDDETAILS_OFFSET UNITYSDK_OFFSET(0xE40B340)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE40B510)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_INITPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE40B6B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETEFFECTPARAM_OFFSET UNITYSDK_OFFSET(0xE40B720)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xE40B7B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_FINDENDINGDIALOGIDBYEVENTID_OFFSET UNITYSDK_OFFSET(0xE40BC20)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATEBACKTOEVENTSELECT_OFFSET UNITYSDK_OFFSET(0xE409A80)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATERESTHEAL_OFFSET UNITYSDK_OFFSET(0xE409C90)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_COMPILERESTHEALDESC_OFFSET UNITYSDK_OFFSET(0xE4096B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETRESTHEALNUM_OFFSET UNITYSDK_OFFSET(0xE40C050)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireEventOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67059u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DropList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerPetIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ParamList = 0x20u;
    static constexpr ::std::size_t kField_m_ParamID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OptionID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_OwnerPetPalName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_NeedShowOwnerPetIcon_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ShowType = 0x54u;
    static constexpr ::std::size_t kField_m_EndingDialogID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_EventId_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_DescRaw = 0x60u;
    static constexpr ::std::uint32_t kStatic_m_BonfireOptionRegex = 0x6E680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE408B40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE40C1D0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE40A060u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xE40A070u;
    static constexpr ::std::uintptr_t kRva_get_EndingDialogID = 0xE40A080u;
    static constexpr ::std::uintptr_t kRva_set_EndingDialogID = 0xE40A090u;
    static constexpr ::std::uintptr_t kRva_get_OptionID = 0xE40A0A0u;
    static constexpr ::std::uintptr_t kRva_set_OptionID = 0xE40A0B0u;
    static constexpr ::std::uintptr_t kRva_get_ParamID = 0xE40A0C0u;
    static constexpr ::std::uintptr_t kRva_set_ParamID = 0xE40A0D0u;
    static constexpr ::std::uintptr_t kRva_get_EventId = 0xE40A0E0u;
    static constexpr ::std::uintptr_t kRva_set_EventId = 0xE40A0F0u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowOwnerPetIcon = 0xE40A100u;
    static constexpr ::std::uintptr_t kRva_set_NeedShowOwnerPetIcon = 0xE40A110u;
    static constexpr ::std::uintptr_t kRva_get_OwnerPetIcon = 0xE40A120u;
    static constexpr ::std::uintptr_t kRva_set_OwnerPetIcon = 0xE40A130u;
    static constexpr ::std::uintptr_t kRva_get_OwnerPetPalName = 0xE40A140u;
    static constexpr ::std::uintptr_t kRva_set_OwnerPetPalName = 0xE40A150u;
    static constexpr ::std::uintptr_t kRva_get_DropList = 0xE40A160u;
    static constexpr ::std::uintptr_t kRva_set_DropList = 0xE40A170u;
    static constexpr ::std::uintptr_t kRva_get_IsBackToEvent = 0xE40A180u;
    static constexpr int kSlot_get_IsBackToEvent = 4;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE40A1C0u;
    static constexpr int kSlot_GetDesc = 5;
    static constexpr ::std::uintptr_t kRva_m_PrependOwnerPetPalName = 0xE40A550u;
    static constexpr ::std::uintptr_t kRva_GetDescDetailObjects = 0xE40A750u;
    static constexpr ::std::uintptr_t kRva_m_GetRole = 0xE40AF70u;
    static constexpr ::std::uintptr_t kRva_m_CollectPreGenRewardDetails = 0xE40B340u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE40B510u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_InitParamList = 0xE40B6B0u;
    static constexpr ::std::uintptr_t kRva_GetEffectParam = 0xE40B720u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xE40B7B0u;
    static constexpr ::std::uintptr_t kRva_FindEndingDialogIdByEventId = 0xE40BC20u;
    static constexpr ::std::uintptr_t kRva_CreateBackToEventSelect = 0xE409A80u;
    static constexpr ::std::uintptr_t kRva_CreateRestHeal = 0xE409C90u;
    static constexpr ::std::uintptr_t kRva_CompileRestHealDesc = 0xE4096B0u;
    static constexpr ::std::uintptr_t kRva_GetRestHealNum = 0xE40C050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireEventOption_TypeDefinitionIndex = 67059u;
#pragma pack(push, 1)
class GridFightBonfireEventOption : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::GridFightBonfireEventOption__u_u_O;
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_DropList_k_u_BackingField; // 0x10
    ::System::String* m_OwnerPetIcon_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::FixPoint>* m_ParamList; // 0x20
    ::System::UInt32 m_ParamID_k_u_BackingField; // 0x28
    ::System::UInt32 m_OptionID_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_OwnerPetPalName_k_u_BackingField; // 0x40
    ::System::Boolean m_NeedShowOwnerPetIcon_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::GameCore::GridFightBonfireOptionShowType m_ShowType; // 0x54
    ::System::UInt32 m_EndingDialogID_k_u_BackingField; // 0x58
    ::System::UInt32 m_EventId_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_DescRaw; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_BonfireOptionRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightBonfireEventOption_TypeDefinitionIndex, 0x6E680u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE408B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE40C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE40A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xE40A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndingDialogID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndingDialogID { static constexpr ::std::uintptr_t rva = 0xE40A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndingDialogID"; using Fn = Fn_get_EndingDialogID; };
    ::System::UInt32 get_EndingDialogID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_ENDINGDIALOGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_ENDINGDIALOGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndingDialogID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndingDialogID { static constexpr ::std::uintptr_t rva = 0xE40A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndingDialogID"; using Fn = Fn_set_EndingDialogID; };
    ::System::Void set_EndingDialogID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_ENDINGDIALOGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_ENDINGDIALOGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionID { static constexpr ::std::uintptr_t rva = 0xE40A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionID"; using Fn = Fn_get_OptionID; };
    ::System::UInt32 get_OptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionID { static constexpr ::std::uintptr_t rva = 0xE40A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionID"; using Fn = Fn_set_OptionID; };
    ::System::Void set_OptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamID { static constexpr ::std::uintptr_t rva = 0xE40A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamID"; using Fn = Fn_get_ParamID; };
    ::System::UInt32 get_ParamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_PARAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_PARAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ParamID { static constexpr ::std::uintptr_t rva = 0xE40A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamID"; using Fn = Fn_set_ParamID; };
    ::System::Void set_ParamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_PARAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_PARAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventId { static constexpr ::std::uintptr_t rva = 0xE40A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventId"; using Fn = Fn_get_EventId; };
    ::System::UInt32 get_EventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventId { static constexpr ::std::uintptr_t rva = 0xE40A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventId"; using Fn = Fn_set_EventId; };
    ::System::Void set_EventId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedShowOwnerPetIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowOwnerPetIcon { static constexpr ::std::uintptr_t rva = 0xE40A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowOwnerPetIcon"; using Fn = Fn_get_NeedShowOwnerPetIcon; };
    ::System::Boolean get_NeedShowOwnerPetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_NEEDSHOWOWNERPETICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_NEEDSHOWOWNERPETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedShowOwnerPetIcon = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedShowOwnerPetIcon { static constexpr ::std::uintptr_t rva = 0xE40A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedShowOwnerPetIcon"; using Fn = Fn_set_NeedShowOwnerPetIcon; };
    ::System::Void set_NeedShowOwnerPetIcon(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_NEEDSHOWOWNERPETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_NEEDSHOWOWNERPETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerPetIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerPetIcon { static constexpr ::std::uintptr_t rva = 0xE40A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerPetIcon"; using Fn = Fn_get_OwnerPetIcon; };
    ::System::String* get_OwnerPetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OWNERPETICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OWNERPETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerPetIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OwnerPetIcon { static constexpr ::std::uintptr_t rva = 0xE40A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerPetIcon"; using Fn = Fn_set_OwnerPetIcon; };
    ::System::Void set_OwnerPetIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OWNERPETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OWNERPETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerPetPalName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerPetPalName { static constexpr ::std::uintptr_t rva = 0xE40A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerPetPalName"; using Fn = Fn_get_OwnerPetPalName; };
    ::RPG::Client::TextID get_OwnerPetPalName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OWNERPETPALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_OWNERPETPALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerPetPalName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OwnerPetPalName { static constexpr ::std::uintptr_t rva = 0xE40A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerPetPalName"; using Fn = Fn_set_OwnerPetPalName; };
    ::System::Void set_OwnerPetPalName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OWNERPETPALNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_OWNERPETPALNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DropList = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropList { static constexpr ::std::uintptr_t rva = 0xE40A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropList"; using Fn = Fn_get_DropList; };
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* get_DropList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_DROPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_DROPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DropList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*);
    struct Hook_set_DropList { static constexpr ::std::uintptr_t rva = 0xE40A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DropList"; using Fn = Fn_set_DropList; };
    ::System::Void set_DropList(::Il2CppList<::RPG::Client::GridFightBonusDropData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_DROPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_SET_DROPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBackToEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackToEvent { static constexpr ::std::uintptr_t rva = 0xE40A180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsBackToEvent"; using Fn = Fn_get_IsBackToEvent; };
    ::System::Boolean get_IsBackToEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_ISBACKTOEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GET_ISBACKTOEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBackToEvent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE40A1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_PrependOwnerPetPalName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PrependOwnerPetPalName { static constexpr ::std::uintptr_t rva = 0xE40A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrependOwnerPetPalName"; using Fn = Fn_m_PrependOwnerPetPalName; };
    ::System::String* m_PrependOwnerPetPalName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_PREPENDOWNERPETPALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_PREPENDOWNERPETPALNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescDetailObjects = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescDetailObjects { static constexpr ::std::uintptr_t rva = 0xE40A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescDetailObjects"; using Fn = Fn_GetDescDetailObjects; };
    ::Il2CppList<::Il2CppObject*>* GetDescDetailObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETDESCDETAILOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETDESCDETAILOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRole = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRole { static constexpr ::std::uintptr_t rva = 0xE40AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRole"; using Fn = Fn_m_GetRole; };
    ::RPG::Client::GridFightRole* m_GetRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectPreGenRewardDetails = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectPreGenRewardDetails { static constexpr ::std::uintptr_t rva = 0xE40B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectPreGenRewardDetails"; using Fn = Fn_m_CollectPreGenRewardDetails; };
    ::Il2CppList<::Il2CppObject*>* m_CollectPreGenRewardDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_COLLECTPREGENREWARDDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_COLLECTPREGENREWARDDETAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightBonfirePendingAction*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE40B510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::Il2CppObject* Execute(::RPG::Client::GridFightBonfirePendingAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_EXECUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightBonfirePendingAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_EXECUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Execute(::RPG::Client::GridFightBonfirePendingAction* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_InitParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_InitParamList { static constexpr ::std::uintptr_t rva = 0xE40B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitParamList"; using Fn = Fn_InitParamList; };
    ::System::Void InitParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_INITPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_INITPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffectParam = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEffectParam { static constexpr ::std::uintptr_t rva = 0xE40B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectParam"; using Fn = Fn_GetEffectParam; };
    ::System::UInt32 GetEffectParam(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETEFFECTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETEFFECTPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFromServer = ::RPG::Client::GridFightBonfireEventOption* (*)(::MHCOIBONODA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xE40B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::GridFightBonfireEventOption* CreateFromServer(::MHCOIBONODA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEventOption* (*)(::MHCOIBONODA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindEndingDialogIdByEventId = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FindEndingDialogIdByEventId { static constexpr ::std::uintptr_t rva = 0xE40BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEndingDialogIdByEventId"; using Fn = Fn_FindEndingDialogIdByEventId; };
    static ::System::UInt32 FindEndingDialogIdByEventId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_FINDENDINGDIALOGIDBYEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_FINDENDINGDIALOGIDBYEVENTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBackToEventSelect = ::RPG::Client::GridFightBonfireEventOption* (*)(const ::MethodInfo*);
    struct Hook_CreateBackToEventSelect { static constexpr ::std::uintptr_t rva = 0xE409A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBackToEventSelect"; using Fn = Fn_CreateBackToEventSelect; };
    static ::RPG::Client::GridFightBonfireEventOption* CreateBackToEventSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATEBACKTOEVENTSELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEventOption* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATEBACKTOEVENTSELECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateRestHeal = ::RPG::Client::GridFightBonfireEventOption* (*)(const ::MethodInfo*);
    struct Hook_CreateRestHeal { static constexpr ::std::uintptr_t rva = 0xE409C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRestHeal"; using Fn = Fn_CreateRestHeal; };
    static ::RPG::Client::GridFightBonfireEventOption* CreateRestHeal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATERESTHEAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEventOption* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_CREATERESTHEAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CompileRestHealDesc = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_CompileRestHealDesc { static constexpr ::std::uintptr_t rva = 0xE4096B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileRestHealDesc"; using Fn = Fn_CompileRestHealDesc; };
    static ::System::String* CompileRestHealDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_COMPILERESTHEALDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_COMPILERESTHEALDESC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRestHealNum = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRestHealNum { static constexpr ::std::uintptr_t rva = 0xE40C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRestHealNum"; using Fn = Fn_GetRestHealNum; };
    static ::System::UInt32 GetRestHealNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETRESTHEALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTOPTION_GETRESTHEALNUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireEventOption) == 0x70, "GridFightBonfireEventOption size mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_DropList_k_u_BackingField) == 0x10, "GridFightBonfireEventOption.m_DropList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_OwnerPetIcon_k_u_BackingField) == 0x18, "GridFightBonfireEventOption.m_OwnerPetIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_ParamList) == 0x20, "GridFightBonfireEventOption.m_ParamList offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_ParamID_k_u_BackingField) == 0x28, "GridFightBonfireEventOption.m_ParamID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_OptionID_k_u_BackingField) == 0x2C, "GridFightBonfireEventOption.m_OptionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_Title_k_u_BackingField) == 0x30, "GridFightBonfireEventOption.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_OwnerPetPalName_k_u_BackingField) == 0x40, "GridFightBonfireEventOption.m_OwnerPetPalName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_NeedShowOwnerPetIcon_k_u_BackingField) == 0x50, "GridFightBonfireEventOption.m_NeedShowOwnerPetIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_ShowType) == 0x54, "GridFightBonfireEventOption.m_ShowType offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_EndingDialogID_k_u_BackingField) == 0x58, "GridFightBonfireEventOption.m_EndingDialogID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_EventId_k_u_BackingField) == 0x5C, "GridFightBonfireEventOption.m_EventId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventOption, m_DescRaw) == 0x60, "GridFightBonfireEventOption.m_DescRaw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
