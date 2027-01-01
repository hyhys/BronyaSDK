#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MuseumCollectionItemStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECFBCF0)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECFBD30)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_UPDATEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xECFBF50)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MISSIONID_OFFSET UNITYSDK_OFFSET(0xECFBFD0)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_MISSIONID_OFFSET UNITYSDK_OFFSET(0xECFBFE0)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MISSIONSTARTSTRING_OFFSET UNITYSDK_OFFSET(0xECFBFF0)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_MISSIONSTARTSTRING_OFFSET UNITYSDK_OFFSET(0xECFC000)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xECFC010)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MUSEUMITEMROW_OFFSET UNITYSDK_OFFSET(0xECF9750)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xECFC160)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_DISPLAYORDER_OFFSET UNITYSDK_OFFSET(0xECFC1C0)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xECFC220)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xECFC230)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_EVIDENCEINFOTEXTID_OFFSET UNITYSDK_OFFSET(0xECFC240)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_STORYDESC_OFFSET UNITYSDK_OFFSET(0xECFC2B0)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xECFC320)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xECFC330)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xECFC340)
#define RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_SKILLS_OFFSET UNITYSDK_OFFSET(0xECFC350)

namespace RPG::Client {
namespace offsets {
struct MuseumExhibitItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69460u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionStartString_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MuseumItemRow = 0x18u;
    static constexpr ::std::size_t kField_m_Skills_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ItemData = 0x28u;
    static constexpr ::std::size_t kField_m_MissionID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_TakenCollectReward = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECFBCF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECFBD30u;
    static constexpr ::std::uintptr_t kRva_UpdateEventData = 0xECFBF50u;
    static constexpr ::std::uintptr_t kRva_get_MissionID = 0xECFBFD0u;
    static constexpr ::std::uintptr_t kRva_set_MissionID = 0xECFBFE0u;
    static constexpr ::std::uintptr_t kRva_get_MissionStartString = 0xECFBFF0u;
    static constexpr ::std::uintptr_t kRva_set_MissionStartString = 0xECFC000u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xECFC010u;
    static constexpr ::std::uintptr_t kRva_get_MuseumItemRow = 0xECF9750u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xECFC160u;
    static constexpr ::std::uintptr_t kRva_get_DisplayOrder = 0xECFC1C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xECFC220u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xECFC230u;
    static constexpr ::std::uintptr_t kRva_get_EvidenceInfoTextID = 0xECFC240u;
    static constexpr ::std::uintptr_t kRva_get_StoryDesc = 0xECFC2B0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xECFC320u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xECFC330u;
    static constexpr ::std::uintptr_t kRva_get_Skills = 0xECFC340u;
    static constexpr ::std::uintptr_t kRva_set_Skills = 0xECFC350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumExhibitItemData_TypeDefinitionIndex = 69460u;
#pragma pack(push, 1)
class MuseumExhibitItemData : public ::Il2CppObject {
public:
    ::System::String* m_MissionStartString_k_u_BackingField; // 0x10
    ::RPG::GameCore::MuseumItemRow* m_MuseumItemRow; // 0x18
    ::Il2CppList<::RPG::Client::MuseumSkillData*>* m_Skills_k_u_BackingField; // 0x20
    ::RPG::Client::ItemData* m_ItemData; // 0x28
    ::System::UInt32 m_MissionID_k_u_BackingField; // 0x30
    ::RPG::Client::MuseumCollectionItemStatus m_Status_k_u_BackingField; // 0x34
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::System::Boolean TakenCollectReward; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECFBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MuseumExhibitItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECFBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MuseumExhibitItemData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumExhibitItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateEventData = ::System::Void (*)(void*, ::RPG::GameCore::EventMuseumItemConfigRow*, const ::MethodInfo*);
    struct Hook_UpdateEventData { static constexpr ::std::uintptr_t rva = 0xECFBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEventData"; using Fn = Fn_UpdateEventData; };
    ::System::Void UpdateEventData(::RPG::GameCore::EventMuseumItemConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_UPDATEEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventMuseumItemConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_UPDATEEVENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionID { static constexpr ::std::uintptr_t rva = 0xECFBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionID"; using Fn = Fn_get_MissionID; };
    ::System::UInt32 get_MissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MissionID { static constexpr ::std::uintptr_t rva = 0xECFBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionID"; using Fn = Fn_set_MissionID; };
    ::System::Void set_MissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_MISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_MISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionStartString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionStartString { static constexpr ::std::uintptr_t rva = 0xECFBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionStartString"; using Fn = Fn_get_MissionStartString; };
    ::System::String* get_MissionStartString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MISSIONSTARTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MISSIONSTARTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionStartString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MissionStartString { static constexpr ::std::uintptr_t rva = 0xECFC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionStartString"; using Fn = Fn_set_MissionStartString; };
    ::System::Void set_MissionStartString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_MISSIONSTARTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_MISSIONSTARTSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xECFC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumItemRow = ::RPG::GameCore::MuseumItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumItemRow { static constexpr ::std::uintptr_t rva = 0xECF9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumItemRow"; using Fn = Fn_get_MuseumItemRow; };
    ::RPG::GameCore::MuseumItemRow* get_MuseumItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MUSEUMITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_MUSEUMITEMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xECFC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayOrder { static constexpr ::std::uintptr_t rva = 0xECFC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayOrder"; using Fn = Fn_get_DisplayOrder; };
    ::System::UInt32 get_DisplayOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_DISPLAYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_DISPLAYORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xECFC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xECFC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EvidenceInfoTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EvidenceInfoTextID { static constexpr ::std::uintptr_t rva = 0xECFC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EvidenceInfoTextID"; using Fn = Fn_get_EvidenceInfoTextID; };
    ::RPG::Client::TextID get_EvidenceInfoTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_EVIDENCEINFOTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_EVIDENCEINFOTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryDesc { static constexpr ::std::uintptr_t rva = 0xECFC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryDesc"; using Fn = Fn_get_StoryDesc; };
    ::RPG::Client::TextID get_StoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_STORYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_STORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::MuseumCollectionItemStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xECFC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::MuseumCollectionItemStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumCollectionItemStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::MuseumCollectionItemStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xECFC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::MuseumCollectionItemStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumCollectionItemStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Skills = ::Il2CppList<::RPG::Client::MuseumSkillData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skills { static constexpr ::std::uintptr_t rva = 0xECFC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skills"; using Fn = Fn_get_Skills; };
    ::Il2CppList<::RPG::Client::MuseumSkillData*>* get_Skills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_SKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MuseumSkillData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_GET_SKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Skills = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MuseumSkillData*>*, const ::MethodInfo*);
    struct Hook_set_Skills { static constexpr ::std::uintptr_t rva = 0xECFC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skills"; using Fn = Fn_set_Skills; };
    ::System::Void set_Skills(::Il2CppList<::RPG::Client::MuseumSkillData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_SKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MuseumSkillData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMEXHIBITITEMDATA_SET_SKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumExhibitItemData) == 0x40, "MuseumExhibitItemData size mismatch");
static_assert(offsetof(MuseumExhibitItemData, m_MissionStartString_k_u_BackingField) == 0x10, "MuseumExhibitItemData.m_MissionStartString_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumExhibitItemData, m_MuseumItemRow) == 0x18, "MuseumExhibitItemData.m_MuseumItemRow offset mismatch");
static_assert(offsetof(MuseumExhibitItemData, m_Skills_k_u_BackingField) == 0x20, "MuseumExhibitItemData.m_Skills_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumExhibitItemData, m_ItemData) == 0x28, "MuseumExhibitItemData.m_ItemData offset mismatch");
static_assert(offsetof(MuseumExhibitItemData, m_MissionID_k_u_BackingField) == 0x30, "MuseumExhibitItemData.m_MissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumExhibitItemData, m_Status_k_u_BackingField) == 0x34, "MuseumExhibitItemData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumExhibitItemData, m_ID_k_u_BackingField) == 0x38, "MuseumExhibitItemData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumExhibitItemData, TakenCollectReward) == 0x3C, "MuseumExhibitItemData.TakenCollectReward offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
