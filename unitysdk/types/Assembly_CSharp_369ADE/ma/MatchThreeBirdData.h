#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEBIRDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE990920)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9907E0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_SYNCBIRDINFO_OFFSET UNITYSDK_OFFSET(0xE990A00)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_SYNCBIRDINFO_OFFSET_2 UNITYSDK_OFFSET(0xE990A60)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE990AC0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE990AD0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE990AE0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_BIRDNAME_OFFSET UNITYSDK_OFFSET(0xE990B80)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE990C40)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE990CE0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xE990D80)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_FACEMAT_OFFSET UNITYSDK_OFFSET(0xE990E20)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_DEFAULTEMO_OFFSET UNITYSDK_OFFSET(0xE990EC0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_WINEMO_OFFSET UNITYSDK_OFFSET(0xE990F60)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_DRAWEMO_OFFSET UNITYSDK_OFFSET(0xE991000)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_LOSEEMO_OFFSET UNITYSDK_OFFSET(0xE9910A0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xE991140)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xE9911E0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_SET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xE9911F0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_MAXPOWER_OFFSET UNITYSDK_OFFSET(0xE991200)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_SET_MAXPOWER_OFFSET UNITYSDK_OFFSET(0xE991210)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_SKILL_OFFSET UNITYSDK_OFFSET(0xE991220)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_SET_SKILL_OFFSET UNITYSDK_OFFSET(0xE991230)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_UNLOCKORDER_OFFSET UNITYSDK_OFFSET(0xE991240)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE9914E0)
#define RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE990930)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBirdData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68970u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Skill_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UseCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxPower_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE990920u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9907E0u;
    static constexpr ::std::uintptr_t kRva_SyncBirdInfo = 0xE990A00u;
    static constexpr ::std::uintptr_t kRva_SyncBirdInfo_2 = 0xE990A60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE990AC0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE990AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE990AE0u;
    static constexpr ::std::uintptr_t kRva_get_BirdName = 0xE990B80u;
    static constexpr int kSlot_get_BirdName = 5;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE990C40u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xE990CE0u;
    static constexpr int kSlot_get_ImagePath = 7;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xE990D80u;
    static constexpr int kSlot_get_ModelPath = 10;
    static constexpr ::std::uintptr_t kRva_get_FaceMat = 0xE990E20u;
    static constexpr int kSlot_get_FaceMat = 11;
    static constexpr ::std::uintptr_t kRva_get_DefaultEmo = 0xE990EC0u;
    static constexpr int kSlot_get_DefaultEmo = 12;
    static constexpr ::std::uintptr_t kRva_get_WinEmo = 0xE990F60u;
    static constexpr int kSlot_get_WinEmo = 13;
    static constexpr ::std::uintptr_t kRva_get_DrawEmo = 0xE991000u;
    static constexpr int kSlot_get_DrawEmo = 14;
    static constexpr ::std::uintptr_t kRva_get_LoseEmo = 0xE9910A0u;
    static constexpr int kSlot_get_LoseEmo = 15;
    static constexpr ::std::uintptr_t kRva_get_GuideID = 0xE991140u;
    static constexpr int kSlot_get_GuideID = 8;
    static constexpr ::std::uintptr_t kRva_get_UseCount = 0xE9911E0u;
    static constexpr ::std::uintptr_t kRva_set_UseCount = 0xE9911F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPower = 0xE991200u;
    static constexpr ::std::uintptr_t kRva_set_MaxPower = 0xE991210u;
    static constexpr ::std::uintptr_t kRva_get_Skill = 0xE991220u;
    static constexpr int kSlot_get_Skill = 9;
    static constexpr ::std::uintptr_t kRva_set_Skill = 0xE991230u;
    static constexpr ::std::uintptr_t kRva_get_UnlockOrder = 0xE991240u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE9914E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE990930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBirdData_TypeDefinitionIndex = 68970u;
#pragma pack(push, 1)
class MatchThreeBirdData : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeSkillData* m_Skill_k_u_BackingField; // 0x10
    ::System::UInt32 m_UseCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_MaxPower_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE990920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeBirdData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9907E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeBirdData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeBirdData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncBirdInfo = ::System::Void (*)(void*, ::MLHLIMIJHDD*, const ::MethodInfo*);
    struct Hook_SyncBirdInfo { static constexpr ::std::uintptr_t rva = 0xE990A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBirdInfo"; using Fn = Fn_SyncBirdInfo; };
    ::System::Void SyncBirdInfo(::MLHLIMIJHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_SYNCBIRDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLHLIMIJHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_SYNCBIRDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBirdInfo_2 = ::System::Void (*)(void*, ::OOAHBHODMHG*, const ::MethodInfo*);
    struct Hook_SyncBirdInfo_2 { static constexpr ::std::uintptr_t rva = 0xE990A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBirdInfo"; using Fn = Fn_SyncBirdInfo_2; };
    ::System::Void SyncBirdInfo_2(::OOAHBHODMHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_SYNCBIRDINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOAHBHODMHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_SYNCBIRDINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE990AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE990AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE990AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BirdName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdName { static constexpr ::std::uintptr_t rva = 0xE990B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BirdName"; using Fn = Fn_get_BirdName; };
    ::RPG::Client::TextID get_BirdName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_BIRDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_BIRDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BirdName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE990C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xE990CE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xE990D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_FaceMat = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceMat { static constexpr ::std::uintptr_t rva = 0xE990E20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_FaceMat"; using Fn = Fn_get_FaceMat; };
    ::System::String* get_FaceMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_FACEMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_FACEMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FaceMat() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_DefaultEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultEmo { static constexpr ::std::uintptr_t rva = 0xE990EC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_DefaultEmo"; using Fn = Fn_get_DefaultEmo; };
    ::System::UInt32 get_DefaultEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_DEFAULTEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_DEFAULTEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DefaultEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_WinEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinEmo { static constexpr ::std::uintptr_t rva = 0xE990F60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_WinEmo"; using Fn = Fn_get_WinEmo; };
    ::System::UInt32 get_WinEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_WINEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_WINEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_WinEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_DrawEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawEmo { static constexpr ::std::uintptr_t rva = 0xE991000u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_DrawEmo"; using Fn = Fn_get_DrawEmo; };
    ::System::UInt32 get_DrawEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_DRAWEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_DRAWEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DrawEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_LoseEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoseEmo { static constexpr ::std::uintptr_t rva = 0xE9910A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_LoseEmo"; using Fn = Fn_get_LoseEmo; };
    ::System::UInt32 get_LoseEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_LOSEEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_LOSEEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LoseEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_GuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideID { static constexpr ::std::uintptr_t rva = 0xE991140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GuideID"; using Fn = Fn_get_GuideID; };
    ::System::UInt32 get_GuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_GUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_GUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GuideID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_UseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCount { static constexpr ::std::uintptr_t rva = 0xE9911E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCount"; using Fn = Fn_get_UseCount; };
    ::System::UInt32 get_UseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_USECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_USECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UseCount { static constexpr ::std::uintptr_t rva = 0xE9911F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCount"; using Fn = Fn_set_UseCount; };
    ::System::Void set_UseCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_SET_USECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_SET_USECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPower { static constexpr ::std::uintptr_t rva = 0xE991200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPower"; using Fn = Fn_get_MaxPower; };
    ::System::UInt32 get_MaxPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_MAXPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_MAXPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPower = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPower { static constexpr ::std::uintptr_t rva = 0xE991210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPower"; using Fn = Fn_set_MaxPower; };
    ::System::Void set_MaxPower(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_SET_MAXPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_SET_MAXPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Skill = ::RPG::Client::MatchThreeSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill { static constexpr ::std::uintptr_t rva = 0xE991220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Skill"; using Fn = Fn_get_Skill; };
    ::RPG::Client::MatchThreeSkillData* get_Skill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_SKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_SKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MatchThreeSkillData* CallVirtual_get_Skill() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MatchThreeSkillData*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Skill = ::System::Void (*)(void*, ::RPG::Client::MatchThreeSkillData*, const ::MethodInfo*);
    struct Hook_set_Skill { static constexpr ::std::uintptr_t rva = 0xE991230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skill"; using Fn = Fn_set_Skill; };
    ::System::Void set_Skill(::RPG::Client::MatchThreeSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_SET_SKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_SET_SKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockOrder { static constexpr ::std::uintptr_t rva = 0xE991240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockOrder"; using Fn = Fn_get_UnlockOrder; };
    ::System::Int32 get_UnlockOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_UNLOCKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_UNLOCKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE9914E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MatchThreeBirdRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE990930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MatchThreeBirdRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeBirdRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBIRDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBirdData) == 0x28, "MatchThreeBirdData size mismatch");
static_assert(offsetof(MatchThreeBirdData, m_Skill_k_u_BackingField) == 0x10, "MatchThreeBirdData.m_Skill_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeBirdData, m_UseCount_k_u_BackingField) == 0x18, "MatchThreeBirdData.m_UseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeBirdData, m_ID_k_u_BackingField) == 0x1C, "MatchThreeBirdData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeBirdData, m_MaxPower_k_u_BackingField) == 0x20, "MatchThreeBirdData.m_MaxPower_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
