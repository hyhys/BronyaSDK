#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F2330)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xE1F2340)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GETMONSTERS_OFFSET UNITYSDK_OFFSET(0xE1F2390)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_ISSHOWPASSIVEPOPUP_OFFSET UNITYSDK_OFFSET(0xE1F2730)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_SETPASSIVEPOPUPSEEN_OFFSET UNITYSDK_OFFSET(0xE1F28B0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_ISRECENTLYBANNED_OFFSET UNITYSDK_OFFSET(0xE1F2A90)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CLEARRECENTMARK_OFFSET UNITYSDK_OFFSET(0xE1F2B50)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_SETMIRRORSOURCE_OFFSET UNITYSDK_OFFSET(0xE1F1610)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_AVATARREALID_OFFSET UNITYSDK_OFFSET(0xE1F2C00)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERNAME_OFFSET UNITYSDK_OFFSET(0xE1F2CB0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F2DD0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F2EF0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE1F3010)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZ_OFFSET UNITYSDK_OFFSET(0xE1F3130)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAME_OFFSET UNITYSDK_OFFSET(0xE1F3230)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZSMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F33B0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAMEICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F34E0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE1F3610)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_RANKING_OFFSET UNITYSDK_OFFSET(0xE1F3740)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_AFFIXES_OFFSET UNITYSDK_OFFSET(0xE1F37F0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_REIJUAFFIXES_OFFSET UNITYSDK_OFFSET(0xE1F38A0)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_PASSIVENAME_OFFSET UNITYSDK_OFFSET(0xE1F3950)
#define RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_PASSIVEDESC_OFFSET UNITYSDK_OFFSET(0xE1F3AC0)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterInfoMirrorRivalItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66725u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MirrorSource = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F2330u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE1F2340u;
    static constexpr int kSlot_Clear = 24;
    static constexpr ::std::uintptr_t kRva_GetMonsters = 0xE1F2390u;
    static constexpr int kSlot_GetMonsters = 4;
    static constexpr ::std::uintptr_t kRva_IsShowPassivePopUp = 0xE1F2730u;
    static constexpr int kSlot_IsShowPassivePopUp = 5;
    static constexpr ::std::uintptr_t kRva_SetPassivePopUpSeen = 0xE1F28B0u;
    static constexpr int kSlot_SetPassivePopUpSeen = 6;
    static constexpr ::std::uintptr_t kRva_IsRecentlyBanned = 0xE1F2A90u;
    static constexpr int kSlot_IsRecentlyBanned = 7;
    static constexpr ::std::uintptr_t kRva_ClearRecentMark = 0xE1F2B50u;
    static constexpr int kSlot_ClearRecentMark = 8;
    static constexpr ::std::uintptr_t kRva_SetMirrorSource = 0xE1F1610u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRealID = 0xE1F2C00u;
    static constexpr int kSlot_get_AvatarRealID = 13;
    static constexpr ::std::uintptr_t kRva_get_MasterName = 0xE1F2CB0u;
    static constexpr int kSlot_get_MasterName = 14;
    static constexpr ::std::uintptr_t kRva_get_MasterIconPath = 0xE1F2DD0u;
    static constexpr int kSlot_get_MasterIconPath = 15;
    static constexpr ::std::uintptr_t kRva_get_MasterRoundIconPath = 0xE1F2EF0u;
    static constexpr int kSlot_get_MasterRoundIconPath = 16;
    static constexpr ::std::uintptr_t kRva_get_MasterFigurePath = 0xE1F3010u;
    static constexpr int kSlot_get_MasterFigurePath = 17;
    static constexpr ::std::uintptr_t kRva_get_Clazz = 0xE1F3130u;
    static constexpr int kSlot_get_Clazz = 18;
    static constexpr ::std::uintptr_t kRva_get_ClazzName = 0xE1F3230u;
    static constexpr int kSlot_get_ClazzName = 19;
    static constexpr ::std::uintptr_t kRva_get_ClazzSmallIconPath = 0xE1F33B0u;
    static constexpr int kSlot_get_ClazzSmallIconPath = 20;
    static constexpr ::std::uintptr_t kRva_get_ClazzNameIconPath = 0xE1F34E0u;
    static constexpr int kSlot_get_ClazzNameIconPath = 21;
    static constexpr ::std::uintptr_t kRva_get_ClazzNameSmallIconPath = 0xE1F3610u;
    static constexpr int kSlot_get_ClazzNameSmallIconPath = 22;
    static constexpr ::std::uintptr_t kRva_get_Ranking = 0xE1F3740u;
    static constexpr int kSlot_get_Ranking = 23;
    static constexpr ::std::uintptr_t kRva_get_Affixes = 0xE1F37F0u;
    static constexpr int kSlot_get_Affixes = 9;
    static constexpr ::std::uintptr_t kRva_get_ReijuAffixes = 0xE1F38A0u;
    static constexpr int kSlot_get_ReijuAffixes = 10;
    static constexpr ::std::uintptr_t kRva_get_PassiveName = 0xE1F3950u;
    static constexpr int kSlot_get_PassiveName = 11;
    static constexpr ::std::uintptr_t kRva_get_PassiveDesc = 0xE1F3AC0u;
    static constexpr int kSlot_get_PassiveDesc = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterInfoMirrorRivalItem_TypeDefinitionIndex = 66725u;
#pragma pack(push, 1)
class FateGameMasterInfoMirrorRivalItem : public ::Il2CppObject {
public:
    ::RPG::Client::FateGameMasterInfoRivalItem* m_MirrorSource; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE1F2340u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetMonsters = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsters { static constexpr ::std::uintptr_t rva = 0xE1F2390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetMonsters"; using Fn = Fn_GetMonsters; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsters(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GETMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GETMONSTERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MonsterData*>* CallVirtual_GetMonsters(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MonsterData*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsShowPassivePopUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowPassivePopUp { static constexpr ::std::uintptr_t rva = 0xE1F2730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsShowPassivePopUp"; using Fn = Fn_IsShowPassivePopUp; };
    ::System::Boolean IsShowPassivePopUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_ISSHOWPASSIVEPOPUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_ISSHOWPASSIVEPOPUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowPassivePopUp() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetPassivePopUpSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPassivePopUpSeen { static constexpr ::std::uintptr_t rva = 0xE1F28B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetPassivePopUpSeen"; using Fn = Fn_SetPassivePopUpSeen; };
    ::System::Void SetPassivePopUpSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_SETPASSIVEPOPUPSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_SETPASSIVEPOPUPSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetPassivePopUpSeen() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsRecentlyBanned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRecentlyBanned { static constexpr ::std::uintptr_t rva = 0xE1F2A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsRecentlyBanned"; using Fn = Fn_IsRecentlyBanned; };
    ::System::Boolean IsRecentlyBanned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_ISRECENTLYBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_ISRECENTLYBANNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsRecentlyBanned() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ClearRecentMark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRecentMark { static constexpr ::std::uintptr_t rva = 0xE1F2B50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ClearRecentMark"; using Fn = Fn_ClearRecentMark; };
    ::System::Void ClearRecentMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CLEARRECENTMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_CLEARRECENTMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearRecentMark() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetMirrorSource = ::System::Void (*)(void*, ::RPG::Client::FateGameMasterInfoRivalItem*, const ::MethodInfo*);
    struct Hook_SetMirrorSource { static constexpr ::std::uintptr_t rva = 0xE1F1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMirrorSource"; using Fn = Fn_SetMirrorSource; };
    ::System::Void SetMirrorSource(::RPG::Client::FateGameMasterInfoRivalItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_SETMIRRORSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameMasterInfoRivalItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_SETMIRRORSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarRealID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRealID { static constexpr ::std::uintptr_t rva = 0xE1F2C00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_AvatarRealID"; using Fn = Fn_get_AvatarRealID; };
    ::System::UInt32 get_AvatarRealID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_AVATARREALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_AVATARREALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarRealID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MasterName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterName { static constexpr ::std::uintptr_t rva = 0xE1F2CB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MasterName"; using Fn = Fn_get_MasterName; };
    ::System::String* get_MasterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_MasterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterIconPath { static constexpr ::std::uintptr_t rva = 0xE1F2DD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MasterIconPath"; using Fn = Fn_get_MasterIconPath; };
    ::System::String* get_MasterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_MasterRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE1F2EF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_MasterRoundIconPath"; using Fn = Fn_get_MasterRoundIconPath; };
    ::System::String* get_MasterRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterRoundIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_MasterFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterFigurePath { static constexpr ::std::uintptr_t rva = 0xE1F3010u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_MasterFigurePath"; using Fn = Fn_get_MasterFigurePath; };
    ::System::String* get_MasterFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_MASTERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MasterFigurePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_Clazz = ::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clazz { static constexpr ::std::uintptr_t rva = 0xE1F3130u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Clazz"; using Fn = Fn_get_Clazz; };
    ::RPG::GameCore::FateClazzType get_Clazz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FateClazzType CallVirtual_get_Clazz() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FateClazzType>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_ClazzName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzName { static constexpr ::std::uintptr_t rva = 0xE1F3230u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_ClazzName"; using Fn = Fn_get_ClazzName; };
    ::RPG::Client::TextID get_ClazzName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ClazzName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_ClazzSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE1F33B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_ClazzSmallIconPath"; using Fn = Fn_get_ClazzSmallIconPath; };
    ::System::String* get_ClazzSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZSMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZSMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzSmallIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_ClazzNameIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzNameIconPath { static constexpr ::std::uintptr_t rva = 0xE1F34E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_ClazzNameIconPath"; using Fn = Fn_get_ClazzNameIconPath; };
    ::System::String* get_ClazzNameIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAMEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAMEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzNameIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_ClazzNameSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzNameSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE1F3610u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_ClazzNameSmallIconPath"; using Fn = Fn_get_ClazzNameSmallIconPath; };
    ::System::String* get_ClazzNameSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_CLAZZNAMESMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ClazzNameSmallIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Ranking = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ranking { static constexpr ::std::uintptr_t rva = 0xE1F3740u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Ranking"; using Fn = Fn_get_Ranking; };
    ::System::UInt32 get_Ranking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_RANKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_RANKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Ranking() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_Affixes = ::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Affixes { static constexpr ::std::uintptr_t rva = 0xE1F37F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Affixes"; using Fn = Fn_get_Affixes; };
    ::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* get_Affixes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_AFFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_AFFIXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>* CallVirtual_get_Affixes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateGameMasterAffixInfoItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ReijuAffixes = ::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuAffixes { static constexpr ::std::uintptr_t rva = 0xE1F38A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReijuAffixes"; using Fn = Fn_get_ReijuAffixes; };
    ::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* get_ReijuAffixes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_REIJUAFFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_REIJUAFFIXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>* CallVirtual_get_ReijuAffixes() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::FateGameMasterReijuAffixInfoItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_PassiveName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveName { static constexpr ::std::uintptr_t rva = 0xE1F3950u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_PassiveName"; using Fn = Fn_get_PassiveName; };
    ::RPG::Client::TextID get_PassiveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_PASSIVENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_PASSIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_PassiveName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_PassiveDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveDesc { static constexpr ::std::uintptr_t rva = 0xE1F3AC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_PassiveDesc"; using Fn = Fn_get_PassiveDesc; };
    ::System::String* get_PassiveDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_PASSIVEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERINFOMIRRORRIVALITEM_GET_PASSIVEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PassiveDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterInfoMirrorRivalItem) == 0x18, "FateGameMasterInfoMirrorRivalItem size mismatch");
static_assert(offsetof(FateGameMasterInfoMirrorRivalItem, m_MirrorSource) == 0x10, "FateGameMasterInfoMirrorRivalItem.m_MirrorSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
