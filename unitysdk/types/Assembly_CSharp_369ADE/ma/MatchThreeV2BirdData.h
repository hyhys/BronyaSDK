#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C9C90)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xE9C91A0)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE9C9200)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE9C9260)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE9C9270)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_BIRDNAME_OFFSET UNITYSDK_OFFSET(0xE9C9310)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_BIRDDESC_OFFSET UNITYSDK_OFFSET(0xE9C93D0)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE9C9490)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE9C9530)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xE9C95D0)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_FACEMAT_OFFSET UNITYSDK_OFFSET(0xE9C9670)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DEFAULTEMO_OFFSET UNITYSDK_OFFSET(0xE9C9710)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_WINEMO_OFFSET UNITYSDK_OFFSET(0xE9C97B0)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DRAWEMO_OFFSET UNITYSDK_OFFSET(0xE9C9850)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_LOSEEMO_OFFSET UNITYSDK_OFFSET(0xE9C98F0)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0xE9C9990)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE9C9A30)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_UNLOCKLEVELS_OFFSET UNITYSDK_OFFSET(0xE9C9AD0)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xE9C9B70)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_SKILL_OFFSET UNITYSDK_OFFSET(0xE9C9C10)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_SET_SKILL_OFFSET UNITYSDK_OFFSET(0xE9C9C20)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9C9C30)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE9C9CA0)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_SETUPSKILLDATA_OFFSET UNITYSDK_OFFSET(0xE9C9D60)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE9C9E00)
#define RPG_CLIENT_MATCHTHREEV2BIRDDATA_MARKSEEN_OFFSET UNITYSDK_OFFSET(0xE9C9EA0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2BirdData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Skill_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C9C90u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRow = 0xE9C91A0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE9C9200u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE9C9260u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE9C9270u;
    static constexpr ::std::uintptr_t kRva_get_BirdName = 0xE9C9310u;
    static constexpr int kSlot_get_BirdName = 5;
    static constexpr ::std::uintptr_t kRva_get_BirdDesc = 0xE9C93D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE9C9490u;
    static constexpr int kSlot_get_IconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xE9C9530u;
    static constexpr int kSlot_get_ImagePath = 7;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xE9C95D0u;
    static constexpr int kSlot_get_ModelPath = 10;
    static constexpr ::std::uintptr_t kRva_get_FaceMat = 0xE9C9670u;
    static constexpr int kSlot_get_FaceMat = 11;
    static constexpr ::std::uintptr_t kRva_get_DefaultEmo = 0xE9C9710u;
    static constexpr int kSlot_get_DefaultEmo = 12;
    static constexpr ::std::uintptr_t kRva_get_WinEmo = 0xE9C97B0u;
    static constexpr int kSlot_get_WinEmo = 13;
    static constexpr ::std::uintptr_t kRva_get_DrawEmo = 0xE9C9850u;
    static constexpr int kSlot_get_DrawEmo = 14;
    static constexpr ::std::uintptr_t kRva_get_LoseEmo = 0xE9C98F0u;
    static constexpr int kSlot_get_LoseEmo = 15;
    static constexpr ::std::uintptr_t kRva_get_GuideID = 0xE9C9990u;
    static constexpr int kSlot_get_GuideID = 8;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE9C9A30u;
    static constexpr ::std::uintptr_t kRva_get_UnlockLevels = 0xE9C9AD0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xE9C9B70u;
    static constexpr ::std::uintptr_t kRva_get_Skill = 0xE9C9C10u;
    static constexpr int kSlot_get_Skill = 9;
    static constexpr ::std::uintptr_t kRva_set_Skill = 0xE9C9C20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9C9C30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9C9CA0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSkillData = 0xE9C9D60u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE9C9E00u;
    static constexpr int kSlot_CompareTo = 16;
    static constexpr ::std::uintptr_t kRva_MarkSeen = 0xE9C9EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2BirdData_TypeDefinitionIndex = 69119u;
#pragma pack(push, 1)
class MatchThreeV2BirdData : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeSkillData* m_Skill_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayRow = ::RPG::GameCore::MatchThreeBirdRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRow { static constexpr ::std::uintptr_t rva = 0xE9C91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRow"; using Fn = Fn_get_DisplayRow; };
    ::RPG::GameCore::MatchThreeBirdRow* get_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeBirdRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MatchThreeV2BirdRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE9C9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MatchThreeV2BirdRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeV2BirdRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE9C9260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE9C9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BirdName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdName { static constexpr ::std::uintptr_t rva = 0xE9C9310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BirdName"; using Fn = Fn_get_BirdName; };
    ::RPG::Client::TextID get_BirdName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_BIRDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_BIRDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BirdName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_BirdDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdDesc { static constexpr ::std::uintptr_t rva = 0xE9C93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BirdDesc"; using Fn = Fn_get_BirdDesc; };
    ::RPG::Client::TextID get_BirdDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_BIRDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_BIRDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE9C9490u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xE9C9530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xE9C95D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ModelPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_FaceMat = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceMat { static constexpr ::std::uintptr_t rva = 0xE9C9670u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_FaceMat"; using Fn = Fn_get_FaceMat; };
    ::System::String* get_FaceMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_FACEMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_FACEMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FaceMat() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_DefaultEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultEmo { static constexpr ::std::uintptr_t rva = 0xE9C9710u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_DefaultEmo"; using Fn = Fn_get_DefaultEmo; };
    ::System::UInt32 get_DefaultEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DEFAULTEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DEFAULTEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DefaultEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_WinEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinEmo { static constexpr ::std::uintptr_t rva = 0xE9C97B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_WinEmo"; using Fn = Fn_get_WinEmo; };
    ::System::UInt32 get_WinEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_WINEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_WINEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_WinEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_DrawEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawEmo { static constexpr ::std::uintptr_t rva = 0xE9C9850u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_DrawEmo"; using Fn = Fn_get_DrawEmo; };
    ::System::UInt32 get_DrawEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DRAWEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_DRAWEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DrawEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_LoseEmo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoseEmo { static constexpr ::std::uintptr_t rva = 0xE9C98F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_LoseEmo"; using Fn = Fn_get_LoseEmo; };
    ::System::UInt32 get_LoseEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_LOSEEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_LOSEEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LoseEmo() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_GuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideID { static constexpr ::std::uintptr_t rva = 0xE9C9990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GuideID"; using Fn = Fn_get_GuideID; };
    ::System::UInt32 get_GuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_GUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_GUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GuideID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE9C9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockLevels = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockLevels { static constexpr ::std::uintptr_t rva = 0xE9C9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockLevels"; using Fn = Fn_get_UnlockLevels; };
    ::Il2CppArray<::System::UInt32>* get_UnlockLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_UNLOCKLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_UNLOCKLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xE9C9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skill = ::RPG::Client::MatchThreeSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill { static constexpr ::std::uintptr_t rva = 0xE9C9C10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Skill"; using Fn = Fn_get_Skill; };
    ::RPG::Client::MatchThreeSkillData* get_Skill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_SKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_GET_SKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MatchThreeSkillData* CallVirtual_get_Skill() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MatchThreeSkillData*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Skill = ::System::Void (*)(void*, ::RPG::Client::MatchThreeSkillData*, const ::MethodInfo*);
    struct Hook_set_Skill { static constexpr ::std::uintptr_t rva = 0xE9C9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skill"; using Fn = Fn_set_Skill; };
    ::System::Void set_Skill(::RPG::Client::MatchThreeSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_SET_SKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_SET_SKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2BirdData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9C9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2BirdData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2BirdData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9C9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSkillData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSkillData { static constexpr ::std::uintptr_t rva = 0xE9C9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSkillData"; using Fn = Fn_m_SetupSkillData; };
    ::System::Void m_SetupSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_SETUPSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_SETUPSKILLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2BirdData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE9C9E00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::MatchThreeV2BirdData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreeV2BirdData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::MatchThreeV2BirdData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_MarkSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSeen { static constexpr ::std::uintptr_t rva = 0xE9C9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSeen"; using Fn = Fn_MarkSeen; };
    ::System::Void MarkSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2BIRDDATA_MARKSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2BIRDDATA_MARKSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2BirdData) == 0x20, "MatchThreeV2BirdData size mismatch");
static_assert(offsetof(MatchThreeV2BirdData, m_Skill_k_u_BackingField) == 0x10, "MatchThreeV2BirdData.m_Skill_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2BirdData, m_ID_k_u_BackingField) == 0x18, "MatchThreeV2BirdData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
