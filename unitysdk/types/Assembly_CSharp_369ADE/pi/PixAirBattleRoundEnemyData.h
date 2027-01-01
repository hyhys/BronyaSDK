#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF43A40)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF439B0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEF43A50)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_COINLOOT_OFFSET UNITYSDK_OFFSET(0xEF43B40)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_COINLOOT_OFFSET UNITYSDK_OFFSET(0xEF43B50)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xEF43B60)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xEF43B70)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0xEF43B80)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYNAME_OFFSET UNITYSDK_OFFSET(0xEF43B90)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYDESC_OFFSET UNITYSDK_OFFSET(0xEF43BA0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYDESC_OFFSET UNITYSDK_OFFSET(0xEF43BB0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xEF43BC0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xEF43BD0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYTALKCONTENT_OFFSET UNITYSDK_OFFSET(0xEF43BE0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYTALKCONTENT_OFFSET UNITYSDK_OFFSET(0xEF43BF0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBattleRoundEnemyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84005u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyHeadIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CoinLoot_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_EnemyName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EnemyTalkContent_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnemyDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF43A40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF439B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF43A50u;
    static constexpr ::std::uintptr_t kRva_get_CoinLoot = 0xEF43B40u;
    static constexpr ::std::uintptr_t kRva_set_CoinLoot = 0xEF43B50u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0xEF43B60u;
    static constexpr ::std::uintptr_t kRva_set_EnemyID = 0xEF43B70u;
    static constexpr ::std::uintptr_t kRva_get_EnemyName = 0xEF43B80u;
    static constexpr ::std::uintptr_t kRva_set_EnemyName = 0xEF43B90u;
    static constexpr ::std::uintptr_t kRva_get_EnemyDesc = 0xEF43BA0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyDesc = 0xEF43BB0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyHeadIconPath = 0xEF43BC0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyHeadIconPath = 0xEF43BD0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTalkContent = 0xEF43BE0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyTalkContent = 0xEF43BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleRoundEnemyData_TypeDefinitionIndex = 84005u;
#pragma pack(push, 1)
class PixAirBattleRoundEnemyData : public ::Il2CppObject {
public:
    ::System::String* m_EnemyHeadIconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_CoinLoot_k_u_BackingField; // 0x18
    ::System::UInt32 m_EnemyID_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_EnemyName_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_EnemyTalkContent_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_EnemyDesc_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF43A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirBattleRoundEnemyData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF439B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirBattleRoundEnemyData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBattleRoundEnemyData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF43A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinLoot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinLoot { static constexpr ::std::uintptr_t rva = 0xEF43B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinLoot"; using Fn = Fn_get_CoinLoot; };
    ::System::UInt32 get_CoinLoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_COINLOOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_COINLOOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoinLoot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoinLoot { static constexpr ::std::uintptr_t rva = 0xEF43B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoinLoot"; using Fn = Fn_set_CoinLoot; };
    ::System::Void set_CoinLoot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_COINLOOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_COINLOOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0xEF43B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::System::UInt32 get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnemyID { static constexpr ::std::uintptr_t rva = 0xEF43B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyID"; using Fn = Fn_set_EnemyID; };
    ::System::Void set_EnemyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyName { static constexpr ::std::uintptr_t rva = 0xEF43B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyName"; using Fn = Fn_get_EnemyName; };
    ::RPG::Client::TextID get_EnemyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EnemyName { static constexpr ::std::uintptr_t rva = 0xEF43B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyName"; using Fn = Fn_set_EnemyName; };
    ::System::Void set_EnemyName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyDesc { static constexpr ::std::uintptr_t rva = 0xEF43BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyDesc"; using Fn = Fn_get_EnemyDesc; };
    ::RPG::Client::TextID get_EnemyDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EnemyDesc { static constexpr ::std::uintptr_t rva = 0xEF43BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyDesc"; using Fn = Fn_set_EnemyDesc; };
    ::System::Void set_EnemyDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyHeadIconPath { static constexpr ::std::uintptr_t rva = 0xEF43BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyHeadIconPath"; using Fn = Fn_get_EnemyHeadIconPath; };
    ::System::String* get_EnemyHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyHeadIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EnemyHeadIconPath { static constexpr ::std::uintptr_t rva = 0xEF43BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyHeadIconPath"; using Fn = Fn_set_EnemyHeadIconPath; };
    ::System::Void set_EnemyHeadIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYHEADICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYHEADICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyTalkContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTalkContent { static constexpr ::std::uintptr_t rva = 0xEF43BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTalkContent"; using Fn = Fn_get_EnemyTalkContent; };
    ::RPG::Client::TextID get_EnemyTalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYTALKCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_GET_ENEMYTALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyTalkContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EnemyTalkContent { static constexpr ::std::uintptr_t rva = 0xEF43BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyTalkContent"; using Fn = Fn_set_EnemyTalkContent; };
    ::System::Void set_EnemyTalkContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYTALKCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEROUNDENEMYDATA_SET_ENEMYTALKCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleRoundEnemyData) == 0x50, "PixAirBattleRoundEnemyData size mismatch");
static_assert(offsetof(PixAirBattleRoundEnemyData, m_EnemyHeadIconPath_k_u_BackingField) == 0x10, "PixAirBattleRoundEnemyData.m_EnemyHeadIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleRoundEnemyData, m_CoinLoot_k_u_BackingField) == 0x18, "PixAirBattleRoundEnemyData.m_CoinLoot_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleRoundEnemyData, m_EnemyID_k_u_BackingField) == 0x1C, "PixAirBattleRoundEnemyData.m_EnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleRoundEnemyData, m_EnemyName_k_u_BackingField) == 0x20, "PixAirBattleRoundEnemyData.m_EnemyName_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleRoundEnemyData, m_EnemyTalkContent_k_u_BackingField) == 0x30, "PixAirBattleRoundEnemyData.m_EnemyTalkContent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleRoundEnemyData, m_EnemyDesc_k_u_BackingField) == 0x40, "PixAirBattleRoundEnemyData.m_EnemyDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
