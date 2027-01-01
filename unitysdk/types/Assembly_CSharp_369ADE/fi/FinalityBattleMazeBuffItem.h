#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD617D60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xD617B20)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xD617B30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD617B40)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD617B50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD617B60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD617B70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xD617B80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xD617B90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD617BA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_DESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD617BB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD617BC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_CREATEBYMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xD617C70)

namespace RPG::Client::ActivityFinalityBattle::Level {
namespace offsets {
struct FinalityBattleMazeBuffItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87636u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DescParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DescTextID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD617D60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD617B20u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD617B30u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD617B40u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD617B50u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD617B60u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD617B70u;
    static constexpr ::std::uintptr_t kRva_get_DescTextID = 0xD617B80u;
    static constexpr ::std::uintptr_t kRva_set_DescTextID = 0xD617B90u;
    static constexpr ::std::uintptr_t kRva_get_DescParamList = 0xD617BA0u;
    static constexpr ::std::uintptr_t kRva_set_DescParamList = 0xD617BB0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD617BC0u;
    static constexpr ::std::uintptr_t kRva_CreateByMazeBuffID = 0xD617C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleMazeBuffItem_TypeDefinitionIndex = 87636u;
#pragma pack(push, 1)
class FinalityBattleMazeBuffItem : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParamList_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_DescTextID_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD617D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD617B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD617B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD617B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD617B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD617B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD617B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescTextID { static constexpr ::std::uintptr_t rva = 0xD617B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescTextID"; using Fn = Fn_get_DescTextID; };
    ::RPG::Client::TextID get_DescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescTextID { static constexpr ::std::uintptr_t rva = 0xD617B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescTextID"; using Fn = Fn_set_DescTextID; };
    ::System::Void set_DescTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_DESCTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_DESCTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParamList { static constexpr ::std::uintptr_t rva = 0xD617BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParamList"; using Fn = Fn_get_DescParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_DescParamList { static constexpr ::std::uintptr_t rva = 0xD617BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescParamList"; using Fn = Fn_set_DescParamList; };
    ::System::Void set_DescParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_DESCPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_SET_DESCPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD617BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByMazeBuffID = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByMazeBuffID { static constexpr ::std::uintptr_t rva = 0xD617C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByMazeBuffID"; using Fn = Fn_CreateByMazeBuffID; };
    static ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* CreateByMazeBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_CREATEBYMAZEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLEMAZEBUFFITEM_CREATEBYMAZEBUFFID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleMazeBuffItem) == 0x48, "FinalityBattleMazeBuffItem size mismatch");
static_assert(offsetof(FinalityBattleMazeBuffItem, m_IconPath_k_u_BackingField) == 0x10, "FinalityBattleMazeBuffItem.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleMazeBuffItem, m_DescParamList_k_u_BackingField) == 0x18, "FinalityBattleMazeBuffItem.m_DescParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleMazeBuffItem, m_Name_k_u_BackingField) == 0x20, "FinalityBattleMazeBuffItem.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleMazeBuffItem, m_DescTextID_k_u_BackingField) == 0x30, "FinalityBattleMazeBuffItem.m_DescTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleMazeBuffItem, m_ID_k_u_BackingField) == 0x40, "FinalityBattleMazeBuffItem.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Level
