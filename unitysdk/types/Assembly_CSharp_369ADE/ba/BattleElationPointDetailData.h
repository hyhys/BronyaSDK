#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ni/NihiluxElationUIType.h"

#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA1CB20)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA1C5D0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETELATIONTIMESKILLDATA_OFFSET UNITYSDK_OFFSET(0xDA1CB30)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILITEMSDATA_OFFSET UNITYSDK_OFFSET(0xDA1CD70)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDEFAULTSKILLDATA_OFFSET UNITYSDK_OFFSET(0xDA1D0D0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILSKILLDATA_OFFSET UNITYSDK_OFFSET(0xDA1CF50)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILAVATARDATA_OFFSET UNITYSDK_OFFSET(0xDA1D230)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILBATTLEEVENTDATA_OFFSET UNITYSDK_OFFSET(0xDA1D2D0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_NIHILUXCUSTOMUIDATA_OFFSET UNITYSDK_OFFSET(0xDA1D890)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_NIHILUXCUSTOMUIDATA_OFFSET UNITYSDK_OFFSET(0xDA1D8A0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_POINTNUM_OFFSET UNITYSDK_OFFSET(0xDA1D8B0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ISGRIDFIGHT_OFFSET UNITYSDK_OFFSET(0xDA1D930)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ISGRIDFIGHT_OFFSET UNITYSDK_OFFSET(0xDA1D940)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ELATIONUITYPE_OFFSET UNITYSDK_OFFSET(0xDA1D950)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ELATIONUITYPE_OFFSET UNITYSDK_OFFSET(0xDA1D960)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ISNIHILUX_OFFSET UNITYSDK_OFFSET(0xDA1D970)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ICONINDEX_OFFSET UNITYSDK_OFFSET(0xDA1D9F0)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ICONINDEX_OFFSET UNITYSDK_OFFSET(0xDA1DA00)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_NUMINDEX_OFFSET UNITYSDK_OFFSET(0xDA1DA10)
#define RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_NUMINDEX_OFFSET UNITYSDK_OFFSET(0xDA1DA20)

namespace RPG::Client {
namespace offsets {
struct BattleElationPointDetailData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75391u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NihiluxCustomUIData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ElationPreviewCharacterData = 0x18u;
    static constexpr ::std::size_t kField_m_ElationPointManager = 0x20u;
    static constexpr ::std::size_t kField_m_ElationUIType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IconIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsGridFight_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NumIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA1CB20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA1C5D0u;
    static constexpr ::std::uintptr_t kRva_GetElationTimeSkillData = 0xDA1CB30u;
    static constexpr ::std::uintptr_t kRva_GetDetailItemsData = 0xDA1CD70u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSkillData = 0xDA1D0D0u;
    static constexpr ::std::uintptr_t kRva_m_GetDetailSkillData = 0xDA1CF50u;
    static constexpr ::std::uintptr_t kRva_m_GetDetailAvatarData = 0xDA1D230u;
    static constexpr ::std::uintptr_t kRva_m_GetDetailBattleEventData = 0xDA1D2D0u;
    static constexpr ::std::uintptr_t kRva_get_NihiluxCustomUIData = 0xDA1D890u;
    static constexpr ::std::uintptr_t kRva_set_NihiluxCustomUIData = 0xDA1D8A0u;
    static constexpr ::std::uintptr_t kRva_get_PointNum = 0xDA1D8B0u;
    static constexpr ::std::uintptr_t kRva_get_IsGridFight = 0xDA1D930u;
    static constexpr ::std::uintptr_t kRva_set_IsGridFight = 0xDA1D940u;
    static constexpr ::std::uintptr_t kRva_get_ElationUIType = 0xDA1D950u;
    static constexpr ::std::uintptr_t kRva_set_ElationUIType = 0xDA1D960u;
    static constexpr ::std::uintptr_t kRva_get_IsNihilux = 0xDA1D970u;
    static constexpr ::std::uintptr_t kRva_get_IconIndex = 0xDA1D9F0u;
    static constexpr ::std::uintptr_t kRva_set_IconIndex = 0xDA1DA00u;
    static constexpr ::std::uintptr_t kRva_get_NumIndex = 0xDA1DA10u;
    static constexpr ::std::uintptr_t kRva_set_NumIndex = 0xDA1DA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleElationPointDetailData_TypeDefinitionIndex = 75391u;
#pragma pack(push, 1)
class BattleElationPointDetailData : public ::Il2CppObject {
public:
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* m_NihiluxCustomUIData_k_u_BackingField; // 0x10
    ::ODCOIGDOFGH* m_ElationPreviewCharacterData; // 0x18
    ::LCJPDOOLBEC* m_ElationPointManager; // 0x20
    ::RPG::GameCore::NihiluxElationUIType m_ElationUIType_k_u_BackingField; // 0x28
    ::System::Int32 m_IconIndex_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsGridFight_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 m_NumIndex_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA1CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleElationPointDetailData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA1C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleElationPointDetailData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetElationTimeSkillData = ::RPG::Client::BattleElationPointDetailItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetElationTimeSkillData { static constexpr ::std::uintptr_t rva = 0xDA1CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElationTimeSkillData"; using Fn = Fn_GetElationTimeSkillData; };
    ::RPG::Client::BattleElationPointDetailItemData* GetElationTimeSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETELATIONTIMESKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETELATIONTIMESKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDetailItemsData = ::Il2CppList<::RPG::Client::BattleElationPointDetailItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDetailItemsData { static constexpr ::std::uintptr_t rva = 0xDA1CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDetailItemsData"; using Fn = Fn_GetDetailItemsData; };
    ::Il2CppList<::RPG::Client::BattleElationPointDetailItemData*>* GetDetailItemsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILITEMSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleElationPointDetailItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILITEMSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDefaultSkillData = ::RPG::Client::BattleElationPointDetailItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultSkillData { static constexpr ::std::uintptr_t rva = 0xDA1D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultSkillData"; using Fn = Fn_GetDefaultSkillData; };
    ::RPG::Client::BattleElationPointDetailItemData* GetDefaultSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDEFAULTSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDEFAULTSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDetailSkillData = ::Il2CppList<::RPG::Client::BattleElationPointDetailItemData*>* (*)(void*, ::KOBGLFENCOL*, const ::MethodInfo*);
    struct Hook_m_GetDetailSkillData { static constexpr ::std::uintptr_t rva = 0xDA1CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDetailSkillData"; using Fn = Fn_m_GetDetailSkillData; };
    ::Il2CppList<::RPG::Client::BattleElationPointDetailItemData*>* m_GetDetailSkillData(::KOBGLFENCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleElationPointDetailItemData*>* (*)(void*, ::KOBGLFENCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILSKILLDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDetailAvatarData = ::RPG::Client::BattleElationPointDetailItemData* (*)(void*, ::KOBGLFENCOL*, const ::MethodInfo*);
    struct Hook_m_GetDetailAvatarData { static constexpr ::std::uintptr_t rva = 0xDA1D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDetailAvatarData"; using Fn = Fn_m_GetDetailAvatarData; };
    ::RPG::Client::BattleElationPointDetailItemData* m_GetDetailAvatarData(::KOBGLFENCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(void*, ::KOBGLFENCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILAVATARDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDetailBattleEventData = ::RPG::Client::BattleElationPointDetailItemData* (*)(void*, ::KOBGLFENCOL*, const ::MethodInfo*);
    struct Hook_m_GetDetailBattleEventData { static constexpr ::std::uintptr_t rva = 0xDA1D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDetailBattleEventData"; using Fn = Fn_m_GetDetailBattleEventData; };
    ::RPG::Client::BattleElationPointDetailItemData* m_GetDetailBattleEventData(::KOBGLFENCOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILBATTLEEVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationPointDetailItemData* (*)(void*, ::KOBGLFENCOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GETDETAILBATTLEEVENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NihiluxCustomUIData = ::RPG::Client::BattleAvatarNihiluxCustomUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NihiluxCustomUIData { static constexpr ::std::uintptr_t rva = 0xDA1D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NihiluxCustomUIData"; using Fn = Fn_get_NihiluxCustomUIData; };
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* get_NihiluxCustomUIData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_NIHILUXCUSTOMUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleAvatarNihiluxCustomUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_NIHILUXCUSTOMUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NihiluxCustomUIData = ::System::Void (*)(void*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*);
    struct Hook_set_NihiluxCustomUIData { static constexpr ::std::uintptr_t rva = 0xDA1D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NihiluxCustomUIData"; using Fn = Fn_set_NihiluxCustomUIData; };
    ::System::Void set_NihiluxCustomUIData(::RPG::Client::BattleAvatarNihiluxCustomUIData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_NIHILUXCUSTOMUIDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_NIHILUXCUSTOMUIDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PointNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointNum { static constexpr ::std::uintptr_t rva = 0xDA1D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointNum"; using Fn = Fn_get_PointNum; };
    ::System::Int32 get_PointNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_POINTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_POINTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGridFight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGridFight { static constexpr ::std::uintptr_t rva = 0xDA1D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGridFight"; using Fn = Fn_get_IsGridFight; };
    ::System::Boolean get_IsGridFight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ISGRIDFIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ISGRIDFIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGridFight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGridFight { static constexpr ::std::uintptr_t rva = 0xDA1D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGridFight"; using Fn = Fn_set_IsGridFight; };
    ::System::Void set_IsGridFight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ISGRIDFIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ISGRIDFIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationUIType = ::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationUIType { static constexpr ::std::uintptr_t rva = 0xDA1D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationUIType"; using Fn = Fn_get_ElationUIType; };
    ::RPG::GameCore::NihiluxElationUIType get_ElationUIType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ELATIONUITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ELATIONUITYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationUIType = ::System::Void (*)(void*, ::RPG::GameCore::NihiluxElationUIType, const ::MethodInfo*);
    struct Hook_set_ElationUIType { static constexpr ::std::uintptr_t rva = 0xDA1D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationUIType"; using Fn = Fn_set_ElationUIType; };
    ::System::Void set_ElationUIType(::RPG::GameCore::NihiluxElationUIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ELATIONUITYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NihiluxElationUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ELATIONUITYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNihilux = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNihilux { static constexpr ::std::uintptr_t rva = 0xDA1D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNihilux"; using Fn = Fn_get_IsNihilux; };
    ::System::Boolean get_IsNihilux(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ISNIHILUX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ISNIHILUX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconIndex { static constexpr ::std::uintptr_t rva = 0xDA1D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconIndex"; using Fn = Fn_get_IconIndex; };
    ::System::Int32 get_IconIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ICONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_ICONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IconIndex { static constexpr ::std::uintptr_t rva = 0xDA1DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconIndex"; using Fn = Fn_set_IconIndex; };
    ::System::Void set_IconIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ICONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_ICONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NumIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumIndex { static constexpr ::std::uintptr_t rva = 0xDA1DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumIndex"; using Fn = Fn_get_NumIndex; };
    ::System::Int32 get_NumIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_NUMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_GET_NUMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NumIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NumIndex { static constexpr ::std::uintptr_t rva = 0xDA1DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NumIndex"; using Fn = Fn_set_NumIndex; };
    ::System::Void set_NumIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_NUMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONPOINTDETAILDATA_SET_NUMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleElationPointDetailData) == 0x38, "BattleElationPointDetailData size mismatch");
static_assert(offsetof(BattleElationPointDetailData, m_NihiluxCustomUIData_k_u_BackingField) == 0x10, "BattleElationPointDetailData.m_NihiluxCustomUIData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailData, m_ElationPreviewCharacterData) == 0x18, "BattleElationPointDetailData.m_ElationPreviewCharacterData offset mismatch");
static_assert(offsetof(BattleElationPointDetailData, m_ElationPointManager) == 0x20, "BattleElationPointDetailData.m_ElationPointManager offset mismatch");
static_assert(offsetof(BattleElationPointDetailData, m_ElationUIType_k_u_BackingField) == 0x28, "BattleElationPointDetailData.m_ElationUIType_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailData, m_IconIndex_k_u_BackingField) == 0x2C, "BattleElationPointDetailData.m_IconIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailData, m_IsGridFight_k_u_BackingField) == 0x30, "BattleElationPointDetailData.m_IsGridFight_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleElationPointDetailData, m_NumIndex_k_u_BackingField) == 0x34, "BattleElationPointDetailData.m_NumIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
