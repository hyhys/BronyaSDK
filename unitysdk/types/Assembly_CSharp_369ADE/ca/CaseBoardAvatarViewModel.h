#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CaseBoardAvatarTextMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE25AE40)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_AVATARTYPE_OFFSET UNITYSDK_OFFSET(0xE25A810)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ISUNKNOWN_OFFSET UNITYSDK_OFFSET(0xE25A890)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xE25A940)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE25A9F0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE25AA90)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_PHOTOICONPATH_OFFSET UNITYSDK_OFFSET(0xE25AB10)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_MAINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE25AB90)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_SUBATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE25AC00)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_SUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE25AC70)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_AVATARINTRO_OFFSET UNITYSDK_OFFSET(0xE25ACF0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xE25AD60)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_HOUGUINTRO_OFFSET UNITYSDK_OFFSET(0xE25ADD0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE25AE70)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardAvatarViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85493u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Factory = 0x10u;
    static constexpr ::std::size_t kField_m_Avatar = 0x18u;
    static constexpr ::std::size_t kField_m_TextMode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25AE40u;
    static constexpr ::std::uintptr_t kRva_get_AvatarType = 0xE25A810u;
    static constexpr ::std::uintptr_t kRva_get_IsUnknown = 0xE25A890u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xE25A940u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE25A9F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE25AA90u;
    static constexpr ::std::uintptr_t kRva_get_PhotoIconPath = 0xE25AB10u;
    static constexpr ::std::uintptr_t kRva_get_MainAttribute = 0xE25AB90u;
    static constexpr ::std::uintptr_t kRva_get_SubAttribute = 0xE25AC00u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionID = 0xE25AC70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIntro = 0xE25ACF0u;
    static constexpr ::std::uintptr_t kRva_get_HouguName = 0xE25AD60u;
    static constexpr ::std::uintptr_t kRva_get_HouguIntro = 0xE25ADD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE25AE70u;
    static constexpr int kSlot_Update = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardAvatarViewModel_TypeDefinitionIndex = 85493u;
#pragma pack(push, 1)
class CaseBoardAvatarViewModel : public ::Il2CppObject {
public:
    ::LJMKNOKMPKC* m_Factory; // 0x10
    ::HFBADOAGDHH* m_Avatar; // 0x18
    ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode m_TextMode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::LJMKNOKMPKC*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinCaseBoardAvatarType a1, ::LJMKNOKMPKC* a2, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, ::LJMKNOKMPKC*, ::RPG::Client::FateRin::CaseBoard::CaseBoardAvatarTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AvatarType = ::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarType { static constexpr ::std::uintptr_t rva = 0xE25A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarType"; using Fn = Fn_get_AvatarType; };
    ::RPG::GameCore::FateRinCaseBoardAvatarType get_AvatarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_AVATARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardAvatarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_AVATARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnknown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnknown { static constexpr ::std::uintptr_t rva = 0xE25A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnknown"; using Fn = Fn_get_IsUnknown; };
    ::System::Boolean get_IsUnknown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ISUNKNOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ISUNKNOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xE25A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE25A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE25AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhotoIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoIconPath { static constexpr ::std::uintptr_t rva = 0xE25AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhotoIconPath"; using Fn = Fn_get_PhotoIconPath; };
    ::System::String* get_PhotoIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_PHOTOICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_PHOTOICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainAttribute = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAttribute { static constexpr ::std::uintptr_t rva = 0xE25AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAttribute"; using Fn = Fn_get_MainAttribute; };
    ::RPG::Client::TextID get_MainAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_MAINATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_MAINATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubAttribute = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAttribute { static constexpr ::std::uintptr_t rva = 0xE25AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAttribute"; using Fn = Fn_get_SubAttribute; };
    ::RPG::Client::TextID get_SubAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_SUBATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_SUBATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionID { static constexpr ::std::uintptr_t rva = 0xE25AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionID"; using Fn = Fn_get_SubMissionID; };
    ::System::UInt32 get_SubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_SUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_SUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIntro = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIntro { static constexpr ::std::uintptr_t rva = 0xE25ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIntro"; using Fn = Fn_get_AvatarIntro; };
    ::RPG::Client::TextID get_AvatarIntro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_AVATARINTRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_AVATARINTRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguName { static constexpr ::std::uintptr_t rva = 0xE25AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguName"; using Fn = Fn_get_HouguName; };
    ::RPG::Client::TextID get_HouguName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_HOUGUNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_HOUGUNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguIntro = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguIntro { static constexpr ::std::uintptr_t rva = 0xE25ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguIntro"; using Fn = Fn_get_HouguIntro; };
    ::RPG::Client::TextID get_HouguIntro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_HOUGUINTRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_GET_HOUGUINTRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE25AE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::GameCore::FateRinCaseBoardAvatarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardAvatarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDAVATARVIEWMODEL_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::RPG::GameCore::FateRinCaseBoardAvatarType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardAvatarViewModel) == 0x28, "CaseBoardAvatarViewModel size mismatch");
static_assert(offsetof(CaseBoardAvatarViewModel, m_Factory) == 0x10, "CaseBoardAvatarViewModel.m_Factory offset mismatch");
static_assert(offsetof(CaseBoardAvatarViewModel, m_Avatar) == 0x18, "CaseBoardAvatarViewModel.m_Avatar offset mismatch");
static_assert(offsetof(CaseBoardAvatarViewModel, m_TextMode) == 0x20, "CaseBoardAvatarViewModel.m_TextMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
