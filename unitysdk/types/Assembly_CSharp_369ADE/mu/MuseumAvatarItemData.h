#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MuseumCollectionItemStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSEUMAVATARITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECF9D00)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECF9D10)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_UPDATEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xECF9D70)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MISSIONID_OFFSET UNITYSDK_OFFSET(0xECF9DF0)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_MISSIONID_OFFSET UNITYSDK_OFFSET(0xECF9E00)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MISSIONSTARTSTRING_OFFSET UNITYSDK_OFFSET(0xECF9E10)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_MISSIONSTARTSTRING_OFFSET UNITYSDK_OFFSET(0xECF9E20)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_STORYDESC_OFFSET UNITYSDK_OFFSET(0xECF9E30)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_EVIDENCEINFOTEXTID_OFFSET UNITYSDK_OFFSET(0xECF9F80)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_DISPLAYORDER_OFFSET UNITYSDK_OFFSET(0xECF9FF0)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xECFA050)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MUSEUMSTUFFROW_OFFSET UNITYSDK_OFFSET(0xECF9EA0)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xECFA1A0)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xECFA1B0)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xECFA1C0)
#define RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xECFA1D0)

namespace RPG::Client {
namespace offsets {
struct MuseumAvatarItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69456u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionStartString_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ItemData = 0x18u;
    static constexpr ::std::size_t kField_m_MuseumStuffRow = 0x20u;
    static constexpr ::std::size_t kField_m_MissionID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_TakenCollectReward = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECF9D00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECF9D10u;
    static constexpr ::std::uintptr_t kRva_UpdateEventData = 0xECF9D70u;
    static constexpr ::std::uintptr_t kRva_get_MissionID = 0xECF9DF0u;
    static constexpr ::std::uintptr_t kRva_set_MissionID = 0xECF9E00u;
    static constexpr ::std::uintptr_t kRva_get_MissionStartString = 0xECF9E10u;
    static constexpr ::std::uintptr_t kRva_set_MissionStartString = 0xECF9E20u;
    static constexpr ::std::uintptr_t kRva_get_StoryDesc = 0xECF9E30u;
    static constexpr ::std::uintptr_t kRva_get_EvidenceInfoTextID = 0xECF9F80u;
    static constexpr ::std::uintptr_t kRva_get_DisplayOrder = 0xECF9FF0u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xECFA050u;
    static constexpr ::std::uintptr_t kRva_get_MuseumStuffRow = 0xECF9EA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xECFA1A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xECFA1B0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xECFA1C0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xECFA1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumAvatarItemData_TypeDefinitionIndex = 69456u;
#pragma pack(push, 1)
class MuseumAvatarItemData : public ::Il2CppObject {
public:
    ::System::String* m_MissionStartString_k_u_BackingField; // 0x10
    ::RPG::Client::ItemData* m_ItemData; // 0x18
    ::RPG::GameCore::MuseumStuffRow* m_MuseumStuffRow; // 0x20
    ::System::UInt32 m_MissionID_k_u_BackingField; // 0x28
    ::RPG::Client::MuseumCollectionItemStatus m_Status_k_u_BackingField; // 0x2C
    ::System::Boolean TakenCollectReward; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECF9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MuseumAvatarItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECF9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MuseumAvatarItemData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumAvatarItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateEventData = ::System::Void (*)(void*, ::RPG::GameCore::EventStuffConfigRow*, const ::MethodInfo*);
    struct Hook_UpdateEventData { static constexpr ::std::uintptr_t rva = 0xECF9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEventData"; using Fn = Fn_UpdateEventData; };
    ::System::Void UpdateEventData(::RPG::GameCore::EventStuffConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_UPDATEEVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventStuffConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_UPDATEEVENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionID { static constexpr ::std::uintptr_t rva = 0xECF9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionID"; using Fn = Fn_get_MissionID; };
    ::System::UInt32 get_MissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MissionID { static constexpr ::std::uintptr_t rva = 0xECF9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionID"; using Fn = Fn_set_MissionID; };
    ::System::Void set_MissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_MISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_MISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MissionStartString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionStartString { static constexpr ::std::uintptr_t rva = 0xECF9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionStartString"; using Fn = Fn_get_MissionStartString; };
    ::System::String* get_MissionStartString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MISSIONSTARTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MISSIONSTARTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionStartString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MissionStartString { static constexpr ::std::uintptr_t rva = 0xECF9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionStartString"; using Fn = Fn_set_MissionStartString; };
    ::System::Void set_MissionStartString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_MISSIONSTARTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_MISSIONSTARTSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryDesc { static constexpr ::std::uintptr_t rva = 0xECF9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryDesc"; using Fn = Fn_get_StoryDesc; };
    ::RPG::Client::TextID get_StoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_STORYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_STORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EvidenceInfoTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EvidenceInfoTextID { static constexpr ::std::uintptr_t rva = 0xECF9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EvidenceInfoTextID"; using Fn = Fn_get_EvidenceInfoTextID; };
    ::RPG::Client::TextID get_EvidenceInfoTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_EVIDENCEINFOTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_EVIDENCEINFOTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayOrder { static constexpr ::std::uintptr_t rva = 0xECF9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayOrder"; using Fn = Fn_get_DisplayOrder; };
    ::System::UInt32 get_DisplayOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_DISPLAYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_DISPLAYORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xECFA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuseumStuffRow = ::RPG::GameCore::MuseumStuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuseumStuffRow { static constexpr ::std::uintptr_t rva = 0xECF9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuseumStuffRow"; using Fn = Fn_get_MuseumStuffRow; };
    ::RPG::GameCore::MuseumStuffRow* get_MuseumStuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MUSEUMSTUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumStuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_MUSEUMSTUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xECFA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xECFA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::MuseumCollectionItemStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xECFA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::MuseumCollectionItemStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumCollectionItemStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::MuseumCollectionItemStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xECFA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::MuseumCollectionItemStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumCollectionItemStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMAVATARITEMDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumAvatarItemData) == 0x38, "MuseumAvatarItemData size mismatch");
static_assert(offsetof(MuseumAvatarItemData, m_MissionStartString_k_u_BackingField) == 0x10, "MuseumAvatarItemData.m_MissionStartString_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAvatarItemData, m_ItemData) == 0x18, "MuseumAvatarItemData.m_ItemData offset mismatch");
static_assert(offsetof(MuseumAvatarItemData, m_MuseumStuffRow) == 0x20, "MuseumAvatarItemData.m_MuseumStuffRow offset mismatch");
static_assert(offsetof(MuseumAvatarItemData, m_MissionID_k_u_BackingField) == 0x28, "MuseumAvatarItemData.m_MissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAvatarItemData, m_Status_k_u_BackingField) == 0x2C, "MuseumAvatarItemData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumAvatarItemData, TakenCollectReward) == 0x30, "MuseumAvatarItemData.TakenCollectReward offset mismatch");
static_assert(offsetof(MuseumAvatarItemData, m_ID_k_u_BackingField) == 0x34, "MuseumAvatarItemData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
