#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF105A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDF0FE40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDF0FE50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDF0FE60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDF0FEC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDF0FF80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xDEFE1E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_SMALLIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDF10040)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LARGEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDF100E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LARGEIMAGEMASKPATH_OFFSET UNITYSDK_OFFSET(0xDF10180)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LOGOICONINVERTCOLORPATH_OFFSET UNITYSDK_OFFSET(0xDF10220)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONWIN_OFFSET UNITYSDK_OFFSET(0xDF102C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONLOST_OFFSET UNITYSDK_OFFSET(0xDF10380)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONSTAGESELECT_OFFSET UNITYSDK_OFFSET(0xDF10440)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LOGOICONPATH_OFFSET UNITYSDK_OFFSET(0xDF10500)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDF105B0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2OpponentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79725u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF105A0u;
    static constexpr ::std::uintptr_t kRva_get_u_ID = 0xDF0FE40u;
    static constexpr ::std::uintptr_t kRva_set_u_ID = 0xDF0FE50u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDF0FE60u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDF0FEC0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDF0FF80u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xDEFE1E0u;
    static constexpr ::std::uintptr_t kRva_get_SmallImagePath = 0xDF10040u;
    static constexpr ::std::uintptr_t kRva_get_LargeImagePath = 0xDF100E0u;
    static constexpr ::std::uintptr_t kRva_get_LargeImageMaskPath = 0xDF10180u;
    static constexpr ::std::uintptr_t kRva_get_LogoIconInvertColorPath = 0xDF10220u;
    static constexpr ::std::uintptr_t kRva_get_TalkOnWin = 0xDF102C0u;
    static constexpr ::std::uintptr_t kRva_get_TalkOnLost = 0xDF10380u;
    static constexpr ::std::uintptr_t kRva_get_TalkOnStageSelect = 0xDF10440u;
    static constexpr ::std::uintptr_t kRva_get_LogoIconPath = 0xDF10500u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF105B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2OpponentData_TypeDefinitionIndex = 79725u;
#pragma pack(push, 1)
class DiceCombatV2OpponentData : public ::Il2CppObject {
public:
    ::System::UInt32 u_u_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF105A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ID { static constexpr ::std::uintptr_t rva = 0xDF0FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ID"; using Fn = Fn_get_u_ID; };
    ::System::UInt32 get_u_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_u_ID { static constexpr ::std::uintptr_t rva = 0xDF0FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__ID"; using Fn = Fn_set_u_ID; };
    ::System::Void set_u_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::FJNIECBLHHM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDF0FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::FJNIECBLHHM* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJNIECBLHHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDF0FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDF0FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xDEFE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallImagePath { static constexpr ::std::uintptr_t rva = 0xDF10040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallImagePath"; using Fn = Fn_get_SmallImagePath; };
    ::System::String* get_SmallImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_SMALLIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_SMALLIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LargeImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargeImagePath { static constexpr ::std::uintptr_t rva = 0xDF100E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargeImagePath"; using Fn = Fn_get_LargeImagePath; };
    ::System::String* get_LargeImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LARGEIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LARGEIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LargeImageMaskPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargeImageMaskPath { static constexpr ::std::uintptr_t rva = 0xDF10180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargeImageMaskPath"; using Fn = Fn_get_LargeImageMaskPath; };
    ::System::String* get_LargeImageMaskPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LARGEIMAGEMASKPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LARGEIMAGEMASKPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogoIconInvertColorPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogoIconInvertColorPath { static constexpr ::std::uintptr_t rva = 0xDF10220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogoIconInvertColorPath"; using Fn = Fn_get_LogoIconInvertColorPath; };
    ::System::String* get_LogoIconInvertColorPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LOGOICONINVERTCOLORPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LOGOICONINVERTCOLORPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkOnWin = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkOnWin { static constexpr ::std::uintptr_t rva = 0xDF102C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkOnWin"; using Fn = Fn_get_TalkOnWin; };
    ::RPG::Client::TextID get_TalkOnWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkOnLost = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkOnLost { static constexpr ::std::uintptr_t rva = 0xDF10380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkOnLost"; using Fn = Fn_get_TalkOnLost; };
    ::RPG::Client::TextID get_TalkOnLost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONLOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONLOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkOnStageSelect = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkOnStageSelect { static constexpr ::std::uintptr_t rva = 0xDF10440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkOnStageSelect"; using Fn = Fn_get_TalkOnStageSelect; };
    ::RPG::Client::TextID get_TalkOnStageSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONSTAGESELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_TALKONSTAGESELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogoIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogoIconPath { static constexpr ::std::uintptr_t rva = 0xDF10500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogoIconPath"; using Fn = Fn_get_LogoIconPath; };
    ::System::String* get_LogoIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LOGOICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_GET_LOGOICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF105B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2OpponentData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2OpponentData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2OPPONENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2OpponentData) == 0x18, "DiceCombatV2OpponentData size mismatch");
static_assert(offsetof(DiceCombatV2OpponentData, u_u_ID_k_u_BackingField) == 0x10, "DiceCombatV2OpponentData.u_u_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
