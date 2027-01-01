#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ao/AOBIKHHFNEA.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BOOKLET_CTOR_OFFSET UNITYSDK_OFFSET(0xDB4B5A0)
#define RPG_CLIENT_BOOKLET_GET_CURRENTCHAPTERID_OFFSET UNITYSDK_OFFSET(0xDB4ABE0)
#define RPG_CLIENT_BOOKLET_GET_CURRENTSECTIONID_OFFSET UNITYSDK_OFFSET(0xDB4AC30)
#define RPG_CLIENT_BOOKLET_GET_CURRENTCHAPTER_OFFSET UNITYSDK_OFFSET(0xDB4AC80)
#define RPG_CLIENT_BOOKLET_SET_CURRENTCHAPTER_OFFSET UNITYSDK_OFFSET(0xDB4AC90)
#define RPG_CLIENT_BOOKLET_GET_CURRENTSECTION_OFFSET UNITYSDK_OFFSET(0xDB4ACA0)
#define RPG_CLIENT_BOOKLET_SET_CURRENTSECTION_OFFSET UNITYSDK_OFFSET(0xDB4ACB0)
#define RPG_CLIENT_BOOKLET_GET_CURRENTSPREADINDEX_OFFSET UNITYSDK_OFFSET(0xDB4ACC0)
#define RPG_CLIENT_BOOKLET_SET_CURRENTSPREADINDEX_OFFSET UNITYSDK_OFFSET(0xDB4ACD0)
#define RPG_CLIENT_BOOKLET_GET_CURRENTSPREADID_OFFSET UNITYSDK_OFFSET(0xDB4ACE0)
#define RPG_CLIENT_BOOKLET_GET_HASPRESPREAD_OFFSET UNITYSDK_OFFSET(0xDB4ADD0)
#define RPG_CLIENT_BOOKLET_GET_HASNEXTSPREAD_OFFSET UNITYSDK_OFFSET(0xDB4AEE0)
#define RPG_CLIENT_BOOKLET_GET_CANTOPRESPREAD_OFFSET UNITYSDK_OFFSET(0xDB4AF80)
#define RPG_CLIENT_BOOKLET_GET_CANTONEXTSPREAD_OFFSET UNITYSDK_OFFSET(0xDB4AFD0)
#define RPG_CLIENT_BOOKLET_GET_HASPRESECTION_OFFSET UNITYSDK_OFFSET(0xDB4B020)
#define RPG_CLIENT_BOOKLET_GET_HASNEXTSECTION_OFFSET UNITYSDK_OFFSET(0xDB4B110)
#define RPG_CLIENT_BOOKLET_GET_CHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xDB4B200)
#define RPG_CLIENT_BOOKLET_GET_SECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xDB4B260)
#define RPG_CLIENT_BOOKLET_GET_SPREADCOUNT_OFFSET UNITYSDK_OFFSET(0xDB4B2C0)
#define RPG_CLIENT_BOOKLET_GET_CURRENTSPREADHASREAD_OFFSET UNITYSDK_OFFSET(0xDB4B320)
#define RPG_CLIENT_BOOKLET_GET_CURRENTSECTIONHASREAD_OFFSET UNITYSDK_OFFSET(0xDB4B440)
#define RPG_CLIENT_BOOKLET_GET_ISAUTOPLAY_OFFSET UNITYSDK_OFFSET(0xDB4B550)
#define RPG_CLIENT_BOOKLET_SET_ISAUTOPLAY_OFFSET UNITYSDK_OFFSET(0xDB4B560)
#define RPG_CLIENT_BOOKLET_GET_ISCANAUTOPLAY_OFFSET UNITYSDK_OFFSET(0xDB4B570)
#define RPG_CLIENT_BOOKLET_GET_ISCANFORCESKIP_OFFSET UNITYSDK_OFFSET(0xDB4B580)
#define RPG_CLIENT_BOOKLET_GET_ISCANREPLAY_OFFSET UNITYSDK_OFFSET(0xDB4B590)
#define RPG_CLIENT_BOOKLET_INIT_OFFSET UNITYSDK_OFFSET(0xDB4B5B0)
#define RPG_CLIENT_BOOKLET_GETSECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xDB4B7F0)
#define RPG_CLIENT_BOOKLET_CHECKSPREADHASREAD_OFFSET UNITYSDK_OFFSET(0xDB4B840)
#define RPG_CLIENT_BOOKLET_GETSECTIONIDBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB4B890)
#define RPG_CLIENT_BOOKLET_GETSECTIONTITLE_OFFSET UNITYSDK_OFFSET(0xDB4B980)
#define RPG_CLIENT_BOOKLET_TRYSWITCHTOSECTION_OFFSET UNITYSDK_OFFSET(0xDB4BAE0)
#define RPG_CLIENT_BOOKLET_GETPRESECTIONID_OFFSET UNITYSDK_OFFSET(0xDB4BCE0)
#define RPG_CLIENT_BOOKLET_GETNEXTSECTIONID_OFFSET UNITYSDK_OFFSET(0xDB4BD40)
#define RPG_CLIENT_BOOKLET_GETSECTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xDB4BDA0)
#define RPG_CLIENT_BOOKLET_GETFIRSTSECTIONID_OFFSET UNITYSDK_OFFSET(0xDB4BF90)
#define RPG_CLIENT_BOOKLET_GETCHAPTERIDBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB4C0C0)
#define RPG_CLIENT_BOOKLET_GETCHAPTERCONFIG_OFFSET UNITYSDK_OFFSET(0xDB4B710)
#define RPG_CLIENT_BOOKLET_GETCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xDB4C1B0)
#define RPG_CLIENT_BOOKLET_GETCHAPTERTITLE_OFFSET UNITYSDK_OFFSET(0xDB4C250)
#define RPG_CLIENT_BOOKLET_TRYSWITCHTOPRESPREAD_OFFSET UNITYSDK_OFFSET(0xDB4C330)
#define RPG_CLIENT_BOOKLET_TRYSWITCHTONEXTSPREAD_OFFSET UNITYSDK_OFFSET(0xDB4C3F0)
#define RPG_CLIENT_BOOKLET_GETSPREADCONFIGBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB4AD40)
#define RPG_CLIENT_BOOKLET_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDB4C4B0)
#define RPG_CLIENT_BOOKLET_MARKSPREADHASREAD_OFFSET UNITYSDK_OFFSET(0xDB4C610)
#define RPG_CLIENT_BOOKLET_MARKSECTIONHASREAD_OFFSET UNITYSDK_OFFSET(0xDB4C6C0)
#define RPG_CLIENT_BOOKLET_GETSENTENCE_OFFSET UNITYSDK_OFFSET(0xDB4C770)
#define RPG_CLIENT_BOOKLET_ONSPREADHASREAD_OFFSET UNITYSDK_OFFSET(0xDB4C810)
#define RPG_CLIENT_BOOKLET_ONSECTIONHASREAD_OFFSET UNITYSDK_OFFSET(0xDB4C850)
#define RPG_CLIENT_BOOKLET_CHECKSPREADINDEXISVALID_OFFSET UNITYSDK_OFFSET(0xDB4AE70)
#define RPG_CLIENT_BOOKLET_GETFIRSTSECTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xDB4C890)
#define RPG_CLIENT_BOOKLET_GETPRESECTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xDB4B070)
#define RPG_CLIENT_BOOKLET_GETNEXTSECTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xDB4B160)
#define RPG_CLIENT_BOOKLET_GETSECTIONCONFIGIN_OFFSET UNITYSDK_OFFSET(0xDB4B780)
#define RPG_CLIENT_BOOKLET_GETSECTIONCONFIGBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB4C8E0)
#define RPG_CLIENT_BOOKLET_GETSECTIONSYNOPSISBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB4B8F0)
#define RPG_CLIENT_BOOKLET_LOADSECTIONCONFIGBY_OFFSET UNITYSDK_OFFSET(0xDB4C9B0)
#define RPG_CLIENT_BOOKLET_FINDSECTIONINDEXIN_OFFSET UNITYSDK_OFFSET(0xDB4BA30)
#define RPG_CLIENT_BOOKLET_GETCHAPTERCONFIGBYINDEX_OFFSET UNITYSDK_OFFSET(0xDB4C120)

namespace RPG::Client {
namespace offsets {
struct Booklet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75672u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentSection_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentChapter_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsCanReplay_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsCanForceSkip_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsAutoPlay_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_IsCanAutoPlay_k_u_BackingField = 0x2Bu;
    static constexpr ::std::size_t kField_m_CurrentSpreadIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB4B5A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentChapterID = 0xDB4ABE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSectionID = 0xDB4AC30u;
    static constexpr ::std::uintptr_t kRva_get_CurrentChapter = 0xDB4AC80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentChapter = 0xDB4AC90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSection = 0xDB4ACA0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSection = 0xDB4ACB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpreadIndex = 0xDB4ACC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSpreadIndex = 0xDB4ACD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpreadID = 0xDB4ACE0u;
    static constexpr ::std::uintptr_t kRva_get_HasPreSpread = 0xDB4ADD0u;
    static constexpr ::std::uintptr_t kRva_get_HasNextSpread = 0xDB4AEE0u;
    static constexpr ::std::uintptr_t kRva_get_CanToPreSpread = 0xDB4AF80u;
    static constexpr int kSlot_get_CanToPreSpread = 4;
    static constexpr ::std::uintptr_t kRva_get_CanToNextSpread = 0xDB4AFD0u;
    static constexpr int kSlot_get_CanToNextSpread = 5;
    static constexpr ::std::uintptr_t kRva_get_HasPreSection = 0xDB4B020u;
    static constexpr int kSlot_get_HasPreSection = 6;
    static constexpr ::std::uintptr_t kRva_get_HasNextSection = 0xDB4B110u;
    static constexpr int kSlot_get_HasNextSection = 7;
    static constexpr ::std::uintptr_t kRva_get_ChapterCount = 0xDB4B200u;
    static constexpr ::std::uintptr_t kRva_get_SectionCount = 0xDB4B260u;
    static constexpr ::std::uintptr_t kRva_get_SpreadCount = 0xDB4B2C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpreadHasRead = 0xDB4B320u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSectionHasRead = 0xDB4B440u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoPlay = 0xDB4B550u;
    static constexpr int kSlot_get_IsAutoPlay = 8;
    static constexpr ::std::uintptr_t kRva_set_IsAutoPlay = 0xDB4B560u;
    static constexpr int kSlot_set_IsAutoPlay = 9;
    static constexpr ::std::uintptr_t kRva_get_IsCanAutoPlay = 0xDB4B570u;
    static constexpr int kSlot_get_IsCanAutoPlay = 10;
    static constexpr ::std::uintptr_t kRva_get_IsCanForceSkip = 0xDB4B580u;
    static constexpr int kSlot_get_IsCanForceSkip = 11;
    static constexpr ::std::uintptr_t kRva_get_IsCanReplay = 0xDB4B590u;
    static constexpr int kSlot_get_IsCanReplay = 12;
    static constexpr ::std::uintptr_t kRva_Init = 0xDB4B5B0u;
    static constexpr ::std::uintptr_t kRva_GetSectionState = 0xDB4B7F0u;
    static constexpr int kSlot_GetSectionState = 13;
    static constexpr ::std::uintptr_t kRva_CheckSpreadHasRead = 0xDB4B840u;
    static constexpr int kSlot_CheckSpreadHasRead = 14;
    static constexpr ::std::uintptr_t kRva_GetSectionIDByIndex = 0xDB4B890u;
    static constexpr ::std::uintptr_t kRva_GetSectionTitle = 0xDB4B980u;
    static constexpr ::std::uintptr_t kRva_TrySwitchToSection = 0xDB4BAE0u;
    static constexpr ::std::uintptr_t kRva_GetPreSectionID = 0xDB4BCE0u;
    static constexpr ::std::uintptr_t kRva_GetNextSectionID = 0xDB4BD40u;
    static constexpr ::std::uintptr_t kRva_GetSectionConfig = 0xDB4BDA0u;
    static constexpr ::std::uintptr_t kRva_GetFirstSectionID = 0xDB4BF90u;
    static constexpr ::std::uintptr_t kRva_GetChapterIDByIndex = 0xDB4C0C0u;
    static constexpr ::std::uintptr_t kRva_GetChapterConfig = 0xDB4B710u;
    static constexpr ::std::uintptr_t kRva_GetChapterIndex = 0xDB4C1B0u;
    static constexpr ::std::uintptr_t kRva_GetChapterTitle = 0xDB4C250u;
    static constexpr int kSlot_GetChapterTitle = 15;
    static constexpr ::std::uintptr_t kRva_TrySwitchToPreSpread = 0xDB4C330u;
    static constexpr ::std::uintptr_t kRva_TrySwitchToNextSpread = 0xDB4C3F0u;
    static constexpr ::std::uintptr_t kRva_GetSpreadConfigByIndex = 0xDB4AD40u;
    static constexpr ::std::uintptr_t kRva_GetPrefabPath = 0xDB4C4B0u;
    static constexpr ::std::uintptr_t kRva_MarkSpreadHasRead = 0xDB4C610u;
    static constexpr ::std::uintptr_t kRva_MarkSectionHasRead = 0xDB4C6C0u;
    static constexpr ::std::uintptr_t kRva_GetSentence = 0xDB4C770u;
    static constexpr int kSlot_GetSentence = 16;
    static constexpr ::std::uintptr_t kRva_OnSpreadHasRead = 0xDB4C810u;
    static constexpr int kSlot_OnSpreadHasRead = 17;
    static constexpr ::std::uintptr_t kRva_OnSectionHasRead = 0xDB4C850u;
    static constexpr int kSlot_OnSectionHasRead = 18;
    static constexpr ::std::uintptr_t kRva_m_CheckSpreadIndexIsValid = 0xDB4AE70u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstSectionConfig = 0xDB4C890u;
    static constexpr ::std::uintptr_t kRva_m_GetPreSectionConfig = 0xDB4B070u;
    static constexpr ::std::uintptr_t kRva_m_GetNextSectionConfig = 0xDB4B160u;
    static constexpr ::std::uintptr_t kRva_m_GetSectionConfigIn = 0xDB4B780u;
    static constexpr ::std::uintptr_t kRva_m_GetSectionConfigByIndex = 0xDB4C8E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSectionSynopsisByIndex = 0xDB4B8F0u;
    static constexpr ::std::uintptr_t kRva_m_LoadSectionConfigBy = 0xDB4C9B0u;
    static constexpr ::std::uintptr_t kRva_m_FindSectionIndexIn = 0xDB4BA30u;
    static constexpr ::std::uintptr_t kRva_m_GetChapterConfigByIndex = 0xDB4C120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Booklet_TypeDefinitionIndex = 75672u;
#pragma pack(push, 1)
class Booklet : public ::Il2CppObject {
public:
    ::RPG::GameCore::Booklet::BookConfig* m_Config; // 0x10
    ::RPG::GameCore::Booklet::SectionConfig* m_CurrentSection_k_u_BackingField; // 0x18
    ::RPG::GameCore::Booklet::ChapterConfig* m_CurrentChapter_k_u_BackingField; // 0x20
    ::System::Boolean m_IsCanReplay_k_u_BackingField; // 0x28
    ::System::Boolean m_IsCanForceSkip_k_u_BackingField; // 0x29
    ::System::Boolean m_IsAutoPlay_k_u_BackingField; // 0x2A
    ::System::Boolean m_IsCanAutoPlay_k_u_BackingField; // 0x2B
    ::System::Int32 m_CurrentSpreadIndex_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::Booklet::BookConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB4B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::Booklet::BookConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Booklet::BookConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentChapterID { static constexpr ::std::uintptr_t rva = 0xDB4ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentChapterID"; using Fn = Fn_get_CurrentChapterID; };
    ::System::UInt32 get_CurrentChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSectionID { static constexpr ::std::uintptr_t rva = 0xDB4AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSectionID"; using Fn = Fn_get_CurrentSectionID; };
    ::System::UInt32 get_CurrentSectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTSECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentChapter = ::RPG::GameCore::Booklet::ChapterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentChapter { static constexpr ::std::uintptr_t rva = 0xDB4AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentChapter"; using Fn = Fn_get_CurrentChapter; };
    ::RPG::GameCore::Booklet::ChapterConfig* get_CurrentChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::ChapterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentChapter = ::System::Void (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, const ::MethodInfo*);
    struct Hook_set_CurrentChapter { static constexpr ::std::uintptr_t rva = 0xDB4AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentChapter"; using Fn = Fn_set_CurrentChapter; };
    ::System::Void set_CurrentChapter(::RPG::GameCore::Booklet::ChapterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_SET_CURRENTCHAPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_SET_CURRENTCHAPTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSection = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSection { static constexpr ::std::uintptr_t rva = 0xDB4ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSection"; using Fn = Fn_get_CurrentSection; };
    ::RPG::GameCore::Booklet::SectionConfig* get_CurrentSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSection = ::System::Void (*)(void*, ::RPG::GameCore::Booklet::SectionConfig*, const ::MethodInfo*);
    struct Hook_set_CurrentSection { static constexpr ::std::uintptr_t rva = 0xDB4ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSection"; using Fn = Fn_set_CurrentSection; };
    ::System::Void set_CurrentSection(::RPG::GameCore::Booklet::SectionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_SET_CURRENTSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::Booklet::SectionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_SET_CURRENTSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSpreadIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpreadIndex { static constexpr ::std::uintptr_t rva = 0xDB4ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSpreadIndex"; using Fn = Fn_get_CurrentSpreadIndex; };
    ::System::Int32 get_CurrentSpreadIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTSPREADINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTSPREADINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSpreadIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentSpreadIndex { static constexpr ::std::uintptr_t rva = 0xDB4ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSpreadIndex"; using Fn = Fn_set_CurrentSpreadIndex; };
    ::System::Void set_CurrentSpreadIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_SET_CURRENTSPREADINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_SET_CURRENTSPREADINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSpreadID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpreadID { static constexpr ::std::uintptr_t rva = 0xDB4ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSpreadID"; using Fn = Fn_get_CurrentSpreadID; };
    ::System::UInt32 get_CurrentSpreadID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTSPREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTSPREADID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPreSpread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPreSpread { static constexpr ::std::uintptr_t rva = 0xDB4ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPreSpread"; using Fn = Fn_get_HasPreSpread; };
    ::System::Boolean get_HasPreSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_HASPRESPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_HASPRESPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNextSpread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNextSpread { static constexpr ::std::uintptr_t rva = 0xDB4AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNextSpread"; using Fn = Fn_get_HasNextSpread; };
    ::System::Boolean get_HasNextSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_HASNEXTSPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_HASNEXTSPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanToPreSpread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanToPreSpread { static constexpr ::std::uintptr_t rva = 0xDB4AF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CanToPreSpread"; using Fn = Fn_get_CanToPreSpread; };
    ::System::Boolean get_CanToPreSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CANTOPRESPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CANTOPRESPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanToPreSpread() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CanToNextSpread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanToNextSpread { static constexpr ::std::uintptr_t rva = 0xDB4AFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CanToNextSpread"; using Fn = Fn_get_CanToNextSpread; };
    ::System::Boolean get_CanToNextSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CANTONEXTSPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CANTONEXTSPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanToNextSpread() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_HasPreSection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPreSection { static constexpr ::std::uintptr_t rva = 0xDB4B020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HasPreSection"; using Fn = Fn_get_HasPreSection; };
    ::System::Boolean get_HasPreSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_HASPRESECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_HASPRESECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasPreSection() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasNextSection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNextSection { static constexpr ::std::uintptr_t rva = 0xDB4B110u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HasNextSection"; using Fn = Fn_get_HasNextSection; };
    ::System::Boolean get_HasNextSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_HASNEXTSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_HASNEXTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasNextSection() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ChapterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterCount { static constexpr ::std::uintptr_t rva = 0xDB4B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterCount"; using Fn = Fn_get_ChapterCount; };
    ::System::Int32 get_ChapterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CHAPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CHAPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SectionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionCount { static constexpr ::std::uintptr_t rva = 0xDB4B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionCount"; using Fn = Fn_get_SectionCount; };
    ::System::Int32 get_SectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_SECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_SECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpreadCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpreadCount { static constexpr ::std::uintptr_t rva = 0xDB4B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpreadCount"; using Fn = Fn_get_SpreadCount; };
    ::System::Int32 get_SpreadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_SPREADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_SPREADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSpreadHasRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpreadHasRead { static constexpr ::std::uintptr_t rva = 0xDB4B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSpreadHasRead"; using Fn = Fn_get_CurrentSpreadHasRead; };
    ::System::Boolean get_CurrentSpreadHasRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTSPREADHASREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTSPREADHASREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSectionHasRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSectionHasRead { static constexpr ::std::uintptr_t rva = 0xDB4B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSectionHasRead"; using Fn = Fn_get_CurrentSectionHasRead; };
    ::System::Boolean get_CurrentSectionHasRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_CURRENTSECTIONHASREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_CURRENTSECTIONHASREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAutoPlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoPlay { static constexpr ::std::uintptr_t rva = 0xDB4B550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsAutoPlay"; using Fn = Fn_get_IsAutoPlay; };
    ::System::Boolean get_IsAutoPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_ISAUTOPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_ISAUTOPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAutoPlay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsAutoPlay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoPlay { static constexpr ::std::uintptr_t rva = 0xDB4B560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_IsAutoPlay"; using Fn = Fn_set_IsAutoPlay; };
    ::System::Void set_IsAutoPlay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_SET_ISAUTOPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_SET_ISAUTOPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsAutoPlay(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_IsCanAutoPlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanAutoPlay { static constexpr ::std::uintptr_t rva = 0xDB4B570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsCanAutoPlay"; using Fn = Fn_get_IsCanAutoPlay; };
    ::System::Boolean get_IsCanAutoPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_ISCANAUTOPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_ISCANAUTOPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCanAutoPlay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsCanForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanForceSkip { static constexpr ::std::uintptr_t rva = 0xDB4B580u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsCanForceSkip"; using Fn = Fn_get_IsCanForceSkip; };
    ::System::Boolean get_IsCanForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_ISCANFORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_ISCANFORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCanForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsCanReplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanReplay { static constexpr ::std::uintptr_t rva = 0xDB4B590u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsCanReplay"; using Fn = Fn_get_IsCanReplay; };
    ::System::Boolean get_IsCanReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GET_ISCANREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GET_ISCANREPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCanReplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDB4B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSectionState = ::RPG::Client::BookletSectionState (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionState { static constexpr ::std::uintptr_t rva = 0xDB4B7F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetSectionState"; using Fn = Fn_GetSectionState; };
    ::RPG::Client::BookletSectionState GetSectionState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSECTIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookletSectionState (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSECTIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::BookletSectionState CallVirtual_GetSectionState(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::BookletSectionState>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_CheckSpreadHasRead = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSpreadHasRead { static constexpr ::std::uintptr_t rva = 0xDB4B840u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CheckSpreadHasRead"; using Fn = Fn_CheckSpreadHasRead; };
    ::System::Boolean CheckSpreadHasRead(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_CHECKSPREADHASREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_CHECKSPREADHASREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckSpreadHasRead(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GetSectionIDByIndex = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSectionIDByIndex { static constexpr ::std::uintptr_t rva = 0xDB4B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionIDByIndex"; using Fn = Fn_GetSectionIDByIndex; };
    ::System::UInt32 GetSectionIDByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSECTIONIDBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSECTIONIDBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSectionTitle = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionTitle { static constexpr ::std::uintptr_t rva = 0xDB4B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionTitle"; using Fn = Fn_GetSectionTitle; };
    ::RPG::Client::TextID GetSectionTitle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSECTIONTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSECTIONTITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySwitchToSection = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySwitchToSection { static constexpr ::std::uintptr_t rva = 0xDB4BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchToSection"; using Fn = Fn_TrySwitchToSection; };
    ::System::Boolean TrySwitchToSection(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_TRYSWITCHTOSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_TRYSWITCHTOSECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPreSectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreSectionID { static constexpr ::std::uintptr_t rva = 0xDB4BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreSectionID"; using Fn = Fn_GetPreSectionID; };
    ::System::UInt32 GetPreSectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETPRESECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETPRESECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextSectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextSectionID { static constexpr ::std::uintptr_t rva = 0xDB4BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextSectionID"; using Fn = Fn_GetNextSectionID; };
    ::System::UInt32 GetNextSectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETNEXTSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETNEXTSECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSectionConfig = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSectionConfig { static constexpr ::std::uintptr_t rva = 0xDB4BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectionConfig"; using Fn = Fn_GetSectionConfig; };
    ::RPG::GameCore::Booklet::SectionConfig* GetSectionConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSECTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSECTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstSectionID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFirstSectionID { static constexpr ::std::uintptr_t rva = 0xDB4BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstSectionID"; using Fn = Fn_GetFirstSectionID; };
    ::System::UInt32 GetFirstSectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETFIRSTSECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETFIRSTSECTIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterIDByIndex = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChapterIDByIndex { static constexpr ::std::uintptr_t rva = 0xDB4C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterIDByIndex"; using Fn = Fn_GetChapterIDByIndex; };
    ::System::UInt32 GetChapterIDByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETCHAPTERIDBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETCHAPTERIDBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterConfig = ::RPG::GameCore::Booklet::ChapterConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChapterConfig { static constexpr ::std::uintptr_t rva = 0xDB4B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterConfig"; using Fn = Fn_GetChapterConfig; };
    ::RPG::GameCore::Booklet::ChapterConfig* GetChapterConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETCHAPTERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::ChapterConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETCHAPTERCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChapterIndex { static constexpr ::std::uintptr_t rva = 0xDB4C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterIndex"; using Fn = Fn_GetChapterIndex; };
    ::System::Int32 GetChapterIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETCHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETCHAPTERINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterTitle = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChapterTitle { static constexpr ::std::uintptr_t rva = 0xDB4C250u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetChapterTitle"; using Fn = Fn_GetChapterTitle; };
    ::RPG::Client::TextID GetChapterTitle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETCHAPTERTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETCHAPTERTITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetChapterTitle(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_TrySwitchToPreSpread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySwitchToPreSpread { static constexpr ::std::uintptr_t rva = 0xDB4C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchToPreSpread"; using Fn = Fn_TrySwitchToPreSpread; };
    ::System::Boolean TrySwitchToPreSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_TRYSWITCHTOPRESPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_TRYSWITCHTOPRESPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySwitchToNextSpread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TrySwitchToNextSpread { static constexpr ::std::uintptr_t rva = 0xDB4C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySwitchToNextSpread"; using Fn = Fn_TrySwitchToNextSpread; };
    ::System::Boolean TrySwitchToNextSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_TRYSWITCHTONEXTSPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_TRYSWITCHTONEXTSPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpreadConfigByIndex = ::RPG::GameCore::Booklet::SpreadConfig* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpreadConfigByIndex { static constexpr ::std::uintptr_t rva = 0xDB4AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpreadConfigByIndex"; using Fn = Fn_GetSpreadConfigByIndex; };
    ::RPG::GameCore::Booklet::SpreadConfig* GetSpreadConfigByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSPREADCONFIGBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SpreadConfig* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSPREADCONFIGBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrefabPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xDB4C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPath"; using Fn = Fn_GetPrefabPath; };
    ::System::String* GetPrefabPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkSpreadHasRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSpreadHasRead { static constexpr ::std::uintptr_t rva = 0xDB4C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSpreadHasRead"; using Fn = Fn_MarkSpreadHasRead; };
    ::System::Void MarkSpreadHasRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_MARKSPREADHASREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_MARKSPREADHASREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkSectionHasRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSectionHasRead { static constexpr ::std::uintptr_t rva = 0xDB4C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSectionHasRead"; using Fn = Fn_MarkSectionHasRead; };
    ::System::Void MarkSectionHasRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_MARKSECTIONHASREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_MARKSECTIONHASREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSentence = ::AOBIKHHFNEA (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSentence { static constexpr ::std::uintptr_t rva = 0xDB4C770u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetSentence"; using Fn = Fn_GetSentence; };
    ::AOBIKHHFNEA GetSentence(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSENTENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOBIKHHFNEA (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSENTENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::AOBIKHHFNEA CallVirtual_GetSentence(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::AOBIKHHFNEA>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnSpreadHasRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSpreadHasRead { static constexpr ::std::uintptr_t rva = 0xDB4C810u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnSpreadHasRead"; using Fn = Fn_OnSpreadHasRead; };
    ::System::Void OnSpreadHasRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_ONSPREADHASREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_ONSPREADHASREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpreadHasRead() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnSectionHasRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSectionHasRead { static constexpr ::std::uintptr_t rva = 0xDB4C850u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnSectionHasRead"; using Fn = Fn_OnSectionHasRead; };
    ::System::Void OnSectionHasRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_ONSECTIONHASREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_ONSECTIONHASREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSectionHasRead() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_CheckSpreadIndexIsValid = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckSpreadIndexIsValid { static constexpr ::std::uintptr_t rva = 0xDB4AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSpreadIndexIsValid"; using Fn = Fn_m_CheckSpreadIndexIsValid; };
    ::System::Boolean m_CheckSpreadIndexIsValid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_CHECKSPREADINDEXISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_CHECKSPREADINDEXISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstSectionConfig = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFirstSectionConfig { static constexpr ::std::uintptr_t rva = 0xDB4C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstSectionConfig"; using Fn = Fn_m_GetFirstSectionConfig; };
    ::RPG::GameCore::Booklet::SectionConfig* m_GetFirstSectionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETFIRSTSECTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETFIRSTSECTIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPreSectionConfig = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPreSectionConfig { static constexpr ::std::uintptr_t rva = 0xDB4B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPreSectionConfig"; using Fn = Fn_m_GetPreSectionConfig; };
    ::RPG::GameCore::Booklet::SectionConfig* m_GetPreSectionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETPRESECTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETPRESECTIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNextSectionConfig = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNextSectionConfig { static constexpr ::std::uintptr_t rva = 0xDB4B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextSectionConfig"; using Fn = Fn_m_GetNextSectionConfig; };
    ::RPG::GameCore::Booklet::SectionConfig* m_GetNextSectionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETNEXTSECTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETNEXTSECTIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSectionConfigIn = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSectionConfigIn { static constexpr ::std::uintptr_t rva = 0xDB4B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSectionConfigIn"; using Fn = Fn_m_GetSectionConfigIn; };
    ::RPG::GameCore::Booklet::SectionConfig* m_GetSectionConfigIn(::RPG::GameCore::Booklet::ChapterConfig* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSECTIONCONFIGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSECTIONCONFIGIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSectionConfigByIndex = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSectionConfigByIndex { static constexpr ::std::uintptr_t rva = 0xDB4C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSectionConfigByIndex"; using Fn = Fn_m_GetSectionConfigByIndex; };
    ::RPG::GameCore::Booklet::SectionConfig* m_GetSectionConfigByIndex(::RPG::GameCore::Booklet::ChapterConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSECTIONCONFIGBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSECTIONCONFIGBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSectionSynopsisByIndex = ::RPG::GameCore::Booklet::SectionSynopsis* (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSectionSynopsisByIndex { static constexpr ::std::uintptr_t rva = 0xDB4B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSectionSynopsisByIndex"; using Fn = Fn_m_GetSectionSynopsisByIndex; };
    ::RPG::GameCore::Booklet::SectionSynopsis* m_GetSectionSynopsisByIndex(::RPG::GameCore::Booklet::ChapterConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETSECTIONSYNOPSISBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionSynopsis* (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETSECTIONSYNOPSISBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadSectionConfigBy = ::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::RPG::GameCore::Booklet::SectionSynopsis*, const ::MethodInfo*);
    struct Hook_m_LoadSectionConfigBy { static constexpr ::std::uintptr_t rva = 0xDB4C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadSectionConfigBy"; using Fn = Fn_m_LoadSectionConfigBy; };
    ::RPG::GameCore::Booklet::SectionConfig* m_LoadSectionConfigBy(::RPG::GameCore::Booklet::SectionSynopsis* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_LOADSECTIONCONFIGBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::SectionConfig* (*)(void*, ::RPG::GameCore::Booklet::SectionSynopsis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_LOADSECTIONCONFIGBY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindSectionIndexIn = ::System::Int32 (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindSectionIndexIn { static constexpr ::std::uintptr_t rva = 0xDB4BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSectionIndexIn"; using Fn = Fn_m_FindSectionIndexIn; };
    ::System::Int32 m_FindSectionIndexIn(::RPG::GameCore::Booklet::ChapterConfig* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_FINDSECTIONINDEXIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::Booklet::ChapterConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_FINDSECTIONINDEXIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetChapterConfigByIndex = ::RPG::GameCore::Booklet::ChapterConfig* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetChapterConfigByIndex { static constexpr ::std::uintptr_t rva = 0xDB4C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChapterConfigByIndex"; using Fn = Fn_m_GetChapterConfigByIndex; };
    ::RPG::GameCore::Booklet::ChapterConfig* m_GetChapterConfigByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKLET_GETCHAPTERCONFIGBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Booklet::ChapterConfig* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKLET_GETCHAPTERCONFIGBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Booklet) == 0x30, "Booklet size mismatch");
static_assert(offsetof(Booklet, m_Config) == 0x10, "Booklet.m_Config offset mismatch");
static_assert(offsetof(Booklet, m_CurrentSection_k_u_BackingField) == 0x18, "Booklet.m_CurrentSection_k_u_BackingField offset mismatch");
static_assert(offsetof(Booklet, m_CurrentChapter_k_u_BackingField) == 0x20, "Booklet.m_CurrentChapter_k_u_BackingField offset mismatch");
static_assert(offsetof(Booklet, m_IsCanReplay_k_u_BackingField) == 0x28, "Booklet.m_IsCanReplay_k_u_BackingField offset mismatch");
static_assert(offsetof(Booklet, m_IsCanForceSkip_k_u_BackingField) == 0x29, "Booklet.m_IsCanForceSkip_k_u_BackingField offset mismatch");
static_assert(offsetof(Booklet, m_IsAutoPlay_k_u_BackingField) == 0x2A, "Booklet.m_IsAutoPlay_k_u_BackingField offset mismatch");
static_assert(offsetof(Booklet, m_IsCanAutoPlay_k_u_BackingField) == 0x2B, "Booklet.m_IsCanAutoPlay_k_u_BackingField offset mismatch");
static_assert(offsetof(Booklet, m_CurrentSpreadIndex_k_u_BackingField) == 0x2C, "Booklet.m_CurrentSpreadIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
