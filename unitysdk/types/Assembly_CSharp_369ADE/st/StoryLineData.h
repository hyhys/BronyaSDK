#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_STORYLINEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5E61A0)
#define RPG_CLIENT_STORYLINEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF5E5CD0)
#define RPG_CLIENT_STORYLINEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF5E5CE0)
#define RPG_CLIENT_STORYLINEDATA_GET_ISMAINLINE_OFFSET UNITYSDK_OFFSET(0xF5E5CF0)
#define RPG_CLIENT_STORYLINEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF5E5D40)
#define RPG_CLIENT_STORYLINEDATA_GET_PORTRAITPATH_OFFSET UNITYSDK_OFFSET(0xF5E5DB0)
#define RPG_CLIENT_STORYLINEDATA_GET_LARGEFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xF5E5E20)
#define RPG_CLIENT_STORYLINEDATA_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xF5E5E90)
#define RPG_CLIENT_STORYLINEDATA_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xF5E5F00)
#define RPG_CLIENT_STORYLINEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF5E5F70)
#define RPG_CLIENT_STORYLINEDATA_GET_CHRONICLEICONPATH_OFFSET UNITYSDK_OFFSET(0xF5E6010)
#define RPG_CLIENT_STORYLINEDATA_GET_ISSKIPJOINLINEUP_OFFSET UNITYSDK_OFFSET(0xF5E6080)
#define RPG_CLIENT_STORYLINEDATA_CREATEMAINLINE_OFFSET UNITYSDK_OFFSET(0xF5E6220)
#define RPG_CLIENT_STORYLINEDATA_CREATEBRANCHLINE_OFFSET UNITYSDK_OFFSET(0xF5E6360)
#define RPG_CLIENT_STORYLINEDATA_ONDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xF5E66C0)
#define RPG_CLIENT_STORYLINEDATA_ONACTIVATED_OFFSET UNITYSDK_OFFSET(0xF5E6700)
#define RPG_CLIENT_STORYLINEDATA_SETMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xF5E6820)
#define RPG_CLIENT_STORYLINEDATA_ONGETHEROBASICTYPEINFO_OFFSET UNITYSDK_OFFSET(0xF5E6870)
#define RPG_CLIENT_STORYLINEDATA_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xF5E69C0)
#define RPG_CLIENT_STORYLINEDATA_CANSWITCH_OFFSET UNITYSDK_OFFSET(0xF5E6D00)
#define RPG_CLIENT_STORYLINEDATA_SETTRIALAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF5E6E80)
#define RPG_CLIENT_STORYLINEDATA_SETUNLOCKBYSERVER_OFFSET UNITYSDK_OFFSET(0xF5E7370)
#define RPG_CLIENT_STORYLINEDATA_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xF5E73C0)
#define RPG_CLIENT_STORYLINEDATA_ISFLOORUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF5E7540)
#define RPG_CLIENT_STORYLINEDATA_GETSTORYLINEFLOOR_OFFSET UNITYSDK_OFFSET(0xF5E75B0)
#define RPG_CLIENT_STORYLINEDATA_GETALLFLOORIDS_OFFSET UNITYSDK_OFFSET(0xF5E76A0)
#define RPG_CLIENT_STORYLINEDATA_GETCONTENTID_OFFSET UNITYSDK_OFFSET(0xF5E7880)
#define RPG_CLIENT_STORYLINEDATA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xF5E6310)
#define RPG_CLIENT_STORYLINEDATA_GETSTORYLINEUIDATAROW_OFFSET UNITYSDK_OFFSET(0xF5E68C0)
#define RPG_CLIENT_STORYLINEDATA_GETSTORYLINETRIALAVATARDATA_OFFSET UNITYSDK_OFFSET(0xF5E6130)
#define RPG_CLIENT_STORYLINEDATA_ISITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xF5E7A90)
#define RPG_CLIENT_STORYLINEDATA_INITSTORYLINEFLOORDATA_OFFSET UNITYSDK_OFFSET(0xF5E6490)
#define RPG_CLIENT_STORYLINEDATA_PREPAREFLOORDATA_OFFSET UNITYSDK_OFFSET(0xF5E6BB0)

namespace RPG::Client {
namespace offsets {
struct StoryLineData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71135u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryLineRow = 0x10u;
    static constexpr ::std::size_t kField_m_TrialAvatarIDs = 0x18u;
    static constexpr ::std::size_t kField_m_StoryLineFloors = 0x20u;
    static constexpr ::std::size_t kField_m_TrialAvatarData = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockChecker = 0x30u;
    static constexpr ::std::size_t kField_m_UIDataRow = 0x38u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UnlockByServer = 0x44u;
    static constexpr ::std::size_t kField_m_Activated = 0x45u;
    static constexpr ::std::size_t kField_m_MissionDataReady = 0x46u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5E61A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF5E5CD0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF5E5CE0u;
    static constexpr ::std::uintptr_t kRva_get_IsMainLine = 0xF5E5CF0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF5E5D40u;
    static constexpr ::std::uintptr_t kRva_get_PortraitPath = 0xF5E5DB0u;
    static constexpr ::std::uintptr_t kRva_get_LargeFigurePath = 0xF5E5E20u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xF5E5E90u;
    static constexpr ::std::uintptr_t kRva_get_Color = 0xF5E5F00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF5E5F70u;
    static constexpr ::std::uintptr_t kRva_get_ChronicleIconPath = 0xF5E6010u;
    static constexpr ::std::uintptr_t kRva_get_IsSkipJoinLineup = 0xF5E6080u;
    static constexpr ::std::uintptr_t kRva_CreateMainLine = 0xF5E6220u;
    static constexpr ::std::uintptr_t kRva_CreateBranchLine = 0xF5E6360u;
    static constexpr ::std::uintptr_t kRva_OnDeactivated = 0xF5E66C0u;
    static constexpr ::std::uintptr_t kRva_OnActivated = 0xF5E6700u;
    static constexpr ::std::uintptr_t kRva_SetMissionDataReady = 0xF5E6820u;
    static constexpr ::std::uintptr_t kRva_OnGetHeroBasicTypeInfo = 0xF5E6870u;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xF5E69C0u;
    static constexpr ::std::uintptr_t kRva_CanSwitch = 0xF5E6D00u;
    static constexpr ::std::uintptr_t kRva_SetTrialAvatarIDs = 0xF5E6E80u;
    static constexpr ::std::uintptr_t kRva_SetUnlockByServer = 0xF5E7370u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xF5E73C0u;
    static constexpr ::std::uintptr_t kRva_IsFloorUnlocked = 0xF5E7540u;
    static constexpr ::std::uintptr_t kRva_GetStoryLineFloor = 0xF5E75B0u;
    static constexpr ::std::uintptr_t kRva_GetAllFloorIDs = 0xF5E76A0u;
    static constexpr ::std::uintptr_t kRva_GetContentID = 0xF5E7880u;
    static constexpr ::std::uintptr_t kRva_m_Initialize = 0xF5E6310u;
    static constexpr ::std::uintptr_t kRva_m_GetStoryLineUIDataRow = 0xF5E68C0u;
    static constexpr ::std::uintptr_t kRva_m_GetStoryLineTrialAvatarData = 0xF5E6130u;
    static constexpr ::std::uintptr_t kRva_m_IsItemVisible = 0xF5E7A90u;
    static constexpr ::std::uintptr_t kRva_m_InitStoryLineFloorData = 0xF5E6490u;
    static constexpr ::std::uintptr_t kRva_m_PrepareFloorData = 0xF5E6BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineData_TypeDefinitionIndex = 71135u;
#pragma pack(push, 1)
class StoryLineData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::StoryLineData__u_u_c;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::StoryLineData__u_u_c_u_DisplayClass36_0;
    ::RPG::GameCore::StoryLineConfigRow* m_StoryLineRow; // 0x10
    ::Il2CppList<::System::UInt32>* m_TrialAvatarIDs; // 0x18
    ::Il2CppList<::MCMFHHKJDEE*>* m_StoryLineFloors; // 0x20
    ::RPG::GameCore::StroyLineTrialAvatarDataRow* m_TrialAvatarData; // 0x28
    ::MAOBMOAAFGK* m_UnlockChecker; // 0x30
    ::RPG::GameCore::StoryLineUIDataRow* m_UIDataRow; // 0x38
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::System::Boolean m_UnlockByServer; // 0x44
    ::System::Boolean m_Activated; // 0x45
    ::System::Boolean m_MissionDataReady; // 0x46
    ::std::uint8_t _tail_pad_0x47[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5E61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF5E5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF5E5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMainLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainLine { static constexpr ::std::uintptr_t rva = 0xF5E5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainLine"; using Fn = Fn_get_IsMainLine; };
    ::System::Boolean get_IsMainLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_ISMAINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_ISMAINLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF5E5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PortraitPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortraitPath { static constexpr ::std::uintptr_t rva = 0xF5E5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PortraitPath"; using Fn = Fn_get_PortraitPath; };
    ::System::String* get_PortraitPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_PORTRAITPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_PORTRAITPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LargeFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargeFigurePath { static constexpr ::std::uintptr_t rva = 0xF5E5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargeFigurePath"; using Fn = Fn_get_LargeFigurePath; };
    ::System::String* get_LargeFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_LARGEFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_LARGEFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xF5E5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Color = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Color { static constexpr ::std::uintptr_t rva = 0xF5E5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Color"; using Fn = Fn_get_Color; };
    ::System::String* get_Color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_COLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF5E5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChronicleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChronicleIconPath { static constexpr ::std::uintptr_t rva = 0xF5E6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChronicleIconPath"; using Fn = Fn_get_ChronicleIconPath; };
    ::System::String* get_ChronicleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_CHRONICLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_CHRONICLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSkipJoinLineup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkipJoinLineup { static constexpr ::std::uintptr_t rva = 0xF5E6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkipJoinLineup"; using Fn = Fn_get_IsSkipJoinLineup; };
    ::System::Boolean get_IsSkipJoinLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GET_ISSKIPJOINLINEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GET_ISSKIPJOINLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateMainLine = ::RPG::Client::StoryLineData* (*)(const ::MethodInfo*);
    struct Hook_CreateMainLine { static constexpr ::std::uintptr_t rva = 0xF5E6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMainLine"; using Fn = Fn_CreateMainLine; };
    static ::RPG::Client::StoryLineData* CreateMainLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_CREATEMAINLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_CREATEMAINLINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateBranchLine = ::RPG::Client::StoryLineData* (*)(::RPG::GameCore::StoryLineConfigRow*, const ::MethodInfo*);
    struct Hook_CreateBranchLine { static constexpr ::std::uintptr_t rva = 0xF5E6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBranchLine"; using Fn = Fn_CreateBranchLine; };
    static ::RPG::Client::StoryLineData* CreateBranchLine(::RPG::GameCore::StoryLineConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_CREATEBRANCHLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryLineData* (*)(::RPG::GameCore::StoryLineConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_CREATEBRANCHLINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnDeactivated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeactivated { static constexpr ::std::uintptr_t rva = 0xF5E66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeactivated"; using Fn = Fn_OnDeactivated; };
    ::System::Void OnDeactivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_ONDEACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_ONDEACTIVATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnActivated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnActivated { static constexpr ::std::uintptr_t rva = 0xF5E6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnActivated"; using Fn = Fn_OnActivated; };
    ::System::Void OnActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_ONACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_ONACTIVATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMissionDataReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMissionDataReady { static constexpr ::std::uintptr_t rva = 0xF5E6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMissionDataReady"; using Fn = Fn_SetMissionDataReady; };
    ::System::Void SetMissionDataReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_SETMISSIONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_SETMISSIONDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetHeroBasicTypeInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetHeroBasicTypeInfo { static constexpr ::std::uintptr_t rva = 0xF5E6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetHeroBasicTypeInfo"; using Fn = Fn_OnGetHeroBasicTypeInfo; };
    ::System::Void OnGetHeroBasicTypeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_ONGETHEROBASICTYPEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_ONGETHEROBASICTYPEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xF5E69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanSwitch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanSwitch { static constexpr ::std::uintptr_t rva = 0xF5E6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSwitch"; using Fn = Fn_CanSwitch; };
    ::System::Boolean CanSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_CANSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_CANSWITCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrialAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTrialAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF5E6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrialAvatarIDs"; using Fn = Fn_SetTrialAvatarIDs; };
    ::System::Void SetTrialAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_SETTRIALAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_SETTRIALAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockByServer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlockByServer { static constexpr ::std::uintptr_t rva = 0xF5E7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockByServer"; using Fn = Fn_SetUnlockByServer; };
    ::System::Void SetUnlockByServer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_SETUNLOCKBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_SETUNLOCKBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xF5E73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFloorUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFloorUnlocked { static constexpr ::std::uintptr_t rva = 0xF5E7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloorUnlocked"; using Fn = Fn_IsFloorUnlocked; };
    ::System::Boolean IsFloorUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_ISFLOORUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_ISFLOORUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStoryLineFloor = ::MCMFHHKJDEE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStoryLineFloor { static constexpr ::std::uintptr_t rva = 0xF5E75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryLineFloor"; using Fn = Fn_GetStoryLineFloor; };
    ::MCMFHHKJDEE* GetStoryLineFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GETSTORYLINEFLOOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCMFHHKJDEE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GETSTORYLINEFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllFloorIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllFloorIDs { static constexpr ::std::uintptr_t rva = 0xF5E76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFloorIDs"; using Fn = Fn_GetAllFloorIDs; };
    ::Il2CppObject* GetAllFloorIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GETALLFLOORIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GETALLFLOORIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentID { static constexpr ::std::uintptr_t rva = 0xF5E7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentID"; using Fn = Fn_GetContentID; };
    ::System::UInt32 GetContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GETCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GETCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Initialize { static constexpr ::std::uintptr_t rva = 0xF5E6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Initialize"; using Fn = Fn_m_Initialize; };
    ::System::Void m_Initialize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStoryLineUIDataRow = ::RPG::GameCore::StoryLineUIDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStoryLineUIDataRow { static constexpr ::std::uintptr_t rva = 0xF5E68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStoryLineUIDataRow"; using Fn = Fn_m_GetStoryLineUIDataRow; };
    ::RPG::GameCore::StoryLineUIDataRow* m_GetStoryLineUIDataRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GETSTORYLINEUIDATAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StoryLineUIDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GETSTORYLINEUIDATAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStoryLineTrialAvatarData = ::RPG::GameCore::StroyLineTrialAvatarDataRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStoryLineTrialAvatarData { static constexpr ::std::uintptr_t rva = 0xF5E6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStoryLineTrialAvatarData"; using Fn = Fn_m_GetStoryLineTrialAvatarData; };
    ::RPG::GameCore::StroyLineTrialAvatarDataRow* m_GetStoryLineTrialAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_GETSTORYLINETRIALAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StroyLineTrialAvatarDataRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_GETSTORYLINETRIALAVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsItemVisible = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsItemVisible { static constexpr ::std::uintptr_t rva = 0xF5E7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsItemVisible"; using Fn = Fn_m_IsItemVisible; };
    ::System::Boolean m_IsItemVisible(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_ISITEMVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_ISITEMVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitStoryLineFloorData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitStoryLineFloorData { static constexpr ::std::uintptr_t rva = 0xF5E6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStoryLineFloorData"; using Fn = Fn_m_InitStoryLineFloorData; };
    ::System::Void m_InitStoryLineFloorData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_INITSTORYLINEFLOORDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_INITSTORYLINEFLOORDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareFloorData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareFloorData { static constexpr ::std::uintptr_t rva = 0xF5E6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareFloorData"; using Fn = Fn_m_PrepareFloorData; };
    ::RPG::Client::Promises::IPromise* m_PrepareFloorData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEDATA_PREPAREFLOORDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEDATA_PREPAREFLOORDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineData) == 0x48, "StoryLineData size mismatch");
static_assert(offsetof(StoryLineData, m_StoryLineRow) == 0x10, "StoryLineData.m_StoryLineRow offset mismatch");
static_assert(offsetof(StoryLineData, m_TrialAvatarIDs) == 0x18, "StoryLineData.m_TrialAvatarIDs offset mismatch");
static_assert(offsetof(StoryLineData, m_StoryLineFloors) == 0x20, "StoryLineData.m_StoryLineFloors offset mismatch");
static_assert(offsetof(StoryLineData, m_TrialAvatarData) == 0x28, "StoryLineData.m_TrialAvatarData offset mismatch");
static_assert(offsetof(StoryLineData, m_UnlockChecker) == 0x30, "StoryLineData.m_UnlockChecker offset mismatch");
static_assert(offsetof(StoryLineData, m_UIDataRow) == 0x38, "StoryLineData.m_UIDataRow offset mismatch");
static_assert(offsetof(StoryLineData, m_ID_k_u_BackingField) == 0x40, "StoryLineData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(StoryLineData, m_UnlockByServer) == 0x44, "StoryLineData.m_UnlockByServer offset mismatch");
static_assert(offsetof(StoryLineData, m_Activated) == 0x45, "StoryLineData.m_Activated offset mismatch");
static_assert(offsetof(StoryLineData, m_MissionDataReady) == 0x46, "StoryLineData.m_MissionDataReady offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
