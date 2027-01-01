#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF799080)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF797FF0)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xF799320)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETGUIDEGROUPDATABYID_OFFSET UNITYSDK_OFFSET(0xF799460)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATEGUIDEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF7994F0)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETGUIDECATEGORYINFO_OFFSET UNITYSDK_OFFSET(0xF799580)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETCATEGORYIDLISTBYGROUPTYPEID_OFFSET UNITYSDK_OFFSET(0xF799650)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETSPECIALGOTOINFO_OFFSET UNITYSDK_OFFSET(0xF799860)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATEGUIDEGROUPDATA_OFFSET_2 UNITYSDK_OFFSET(0xF799100)
#define RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GET_GUIDETYPE_OFFSET UNITYSDK_OFFSET(0xF7998B0)

namespace RPG::Client::Tutorial {
namespace offsets {
struct TutorialSubGuideCollectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83682u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuideDataMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF799080u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF797FF0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xF799320u;
    static constexpr int kSlot_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_GetGuideGroupDataByID = 0xF799460u;
    static constexpr int kSlot_GetGuideGroupDataByID = 6;
    static constexpr ::std::uintptr_t kRva_CreateGuideGroupData = 0xF7994F0u;
    static constexpr int kSlot_CreateGuideGroupData = 10;
    static constexpr ::std::uintptr_t kRva_GetGuideCategoryInfo = 0xF799580u;
    static constexpr int kSlot_GetGuideCategoryInfo = 7;
    static constexpr ::std::uintptr_t kRva_GetCategoryIDListByGroupTypeID = 0xF799650u;
    static constexpr int kSlot_GetCategoryIDListByGroupTypeID = 8;
    static constexpr ::std::uintptr_t kRva_GetSpecialGotoInfo = 0xF799860u;
    static constexpr int kSlot_GetSpecialGotoInfo = 9;
    static constexpr ::std::uintptr_t kRva_m_CreateGuideGroupData = 0xF799100u;
    static constexpr ::std::uintptr_t kRva_get_GuideType = 0xF7998B0u;
    static constexpr int kSlot_get_GuideType = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialSubGuideCollectionData_TypeDefinitionIndex = 83682u;
#pragma pack(push, 1)
class TutorialSubGuideCollectionData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Tutorial::TutorialGuideGroupData*>* m_GuideDataMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF799080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Tutorial::TutorialSubGuideCollectionData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF797FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Tutorial::TutorialSubGuideCollectionData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialSubGuideCollectionData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xF799320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetGuideGroupDataByID = ::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideGroupDataByID { static constexpr ::std::uintptr_t rva = 0xF799460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetGuideGroupDataByID"; using Fn = Fn_GetGuideGroupDataByID; };
    ::RPG::Client::Tutorial::TutorialGuideGroupData* GetGuideGroupDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETGUIDEGROUPDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETGUIDEGROUPDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Tutorial::TutorialGuideGroupData* CallVirtual_GetGuideGroupDataByID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Tutorial::TutorialGuideGroupData*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateGuideGroupData = ::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateGuideGroupData { static constexpr ::std::uintptr_t rva = 0xF7994F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateGuideGroupData"; using Fn = Fn_CreateGuideGroupData; };
    ::RPG::Client::Tutorial::TutorialGuideGroupData* CreateGuideGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATEGUIDEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATEGUIDEGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Tutorial::TutorialGuideGroupData* CallVirtual_CreateGuideGroupData(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Tutorial::TutorialGuideGroupData*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetGuideCategoryInfo = ::RPG::Client::Tutorial::TutorialGuideCategoryInfo* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGuideCategoryInfo { static constexpr ::std::uintptr_t rva = 0xF799580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGuideCategoryInfo"; using Fn = Fn_GetGuideCategoryInfo; };
    ::RPG::Client::Tutorial::TutorialGuideCategoryInfo* GetGuideCategoryInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETGUIDECATEGORYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideCategoryInfo* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETGUIDECATEGORYINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Tutorial::TutorialGuideCategoryInfo* CallVirtual_GetGuideCategoryInfo(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Tutorial::TutorialGuideCategoryInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetCategoryIDListByGroupTypeID = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCategoryIDListByGroupTypeID { static constexpr ::std::uintptr_t rva = 0xF799650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetCategoryIDListByGroupTypeID"; using Fn = Fn_GetCategoryIDListByGroupTypeID; };
    ::Il2CppList<::System::UInt32>* GetCategoryIDListByGroupTypeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETCATEGORYIDLISTBYGROUPTYPEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETCATEGORYIDLISTBYGROUPTYPEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetCategoryIDListByGroupTypeID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetSpecialGotoInfo = ::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSpecialGotoInfo { static constexpr ::std::uintptr_t rva = 0xF799860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetSpecialGotoInfo"; using Fn = Fn_GetSpecialGotoInfo; };
    ::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo* GetSpecialGotoInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETSPECIALGOTOINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GETSPECIALGOTOINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo* CallVirtual_GetSpecialGotoInfo(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Tutorial::TutorialGuideSpecialGotoInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_CreateGuideGroupData = ::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(::AFBDIFAHNIL*, ::RPG::Client::Tutorial::TutorialSubGuideCollectionData*, const ::MethodInfo*);
    struct Hook_m_CreateGuideGroupData { static constexpr ::std::uintptr_t rva = 0xF799100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGuideGroupData"; using Fn = Fn_m_CreateGuideGroupData; };
    static ::RPG::Client::Tutorial::TutorialGuideGroupData* m_CreateGuideGroupData(::AFBDIFAHNIL* a1, ::RPG::Client::Tutorial::TutorialSubGuideCollectionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATEGUIDEGROUPDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Tutorial::TutorialGuideGroupData* (*)(::AFBDIFAHNIL*, ::RPG::Client::Tutorial::TutorialSubGuideCollectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_CREATEGUIDEGROUPDATA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_GuideType = ::AOCCEBGNPJA (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideType { static constexpr ::std::uintptr_t rva = 0xF7998B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GuideType"; using Fn = Fn_get_GuideType; };
    ::AOCCEBGNPJA get_GuideType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GET_GUIDETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOCCEBGNPJA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIAL_TUTORIALSUBGUIDECOLLECTIONDATA_GET_GUIDETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AOCCEBGNPJA CallVirtual_get_GuideType() {
        return ::unitysdk::invoke_virtual<::AOCCEBGNPJA>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialSubGuideCollectionData) == 0x18, "TutorialSubGuideCollectionData size mismatch");
static_assert(offsetof(TutorialSubGuideCollectionData, m_GuideDataMap) == 0x10, "TutorialSubGuideCollectionData.m_GuideDataMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tutorial
