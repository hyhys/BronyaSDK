#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BNNGDLLACML_CTOR_OFFSET UNITYSDK_OFFSET(0xD1320A0)
#define BNNGDLLACML_GET_ID_OFFSET UNITYSDK_OFFSET(0xD131F80)
#define BNNGDLLACML_SET_ID_OFFSET UNITYSDK_OFFSET(0xD131F90)
#define BNNGDLLACML_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD131FA0)
#define BNNGDLLACML_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD131FB0)
#define BNNGDLLACML_GET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xD131FC0)
#define BNNGDLLACML_SET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xD131FD0)
#define BNNGDLLACML_GET_DISPLAYMONSTERID_OFFSET UNITYSDK_OFFSET(0xD131FE0)
#define BNNGDLLACML_SET_DISPLAYMONSTERID_OFFSET UNITYSDK_OFFSET(0xD131FF0)
#define BNNGDLLACML_GET_MONSTERDECOIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD132000)
#define BNNGDLLACML_SET_MONSTERDECOIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD132010)
#define BNNGDLLACML_GET_BUFFS_OFFSET UNITYSDK_OFFSET(0xD132020)
#define BNNGDLLACML_SET_BUFFS_OFFSET UNITYSDK_OFFSET(0xD132030)
#define BNNGDLLACML_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD132040)
#define BNNGDLLACML_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD132050)
#define BNNGDLLACML_GET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xD132060)
#define BNNGDLLACML_SET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xD132070)
#define BNNGDLLACML_GET_BESTROUND_OFFSET UNITYSDK_OFFSET(0xD132080)
#define BNNGDLLACML_SET_BESTROUND_OFFSET UNITYSDK_OFFSET(0xD132090)

namespace offsets {
struct BNNGDLLACML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85726u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buffs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterDecoImagePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BestRound_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PassedLevel_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_BattleAreaID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DisplayMonsterID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1320A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD131F80u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD131F90u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD131FA0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xD131FB0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaID = 0xD131FC0u;
    static constexpr ::std::uintptr_t kRva_set_BattleAreaID = 0xD131FD0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayMonsterID = 0xD131FE0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayMonsterID = 0xD131FF0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDecoImagePath = 0xD132000u;
    static constexpr ::std::uintptr_t kRva_set_MonsterDecoImagePath = 0xD132010u;
    static constexpr ::std::uintptr_t kRva_get_Buffs = 0xD132020u;
    static constexpr ::std::uintptr_t kRva_set_Buffs = 0xD132030u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD132040u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD132050u;
    static constexpr ::std::uintptr_t kRva_get_PassedLevel = 0xD132060u;
    static constexpr ::std::uintptr_t kRva_set_PassedLevel = 0xD132070u;
    static constexpr ::std::uintptr_t kRva_get_BestRound = 0xD132080u;
    static constexpr ::std::uintptr_t kRva_set_BestRound = 0xD132090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNGDLLACML_TypeDefinitionIndex = 85726u;
#pragma pack(push, 1)
class BNNGDLLACML : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Buffs_k_u_BackingField; // 0x10
    ::System::String* m_MonsterDecoImagePath_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_BestRound_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x38
    ::System::UInt32 m_PassedLevel_k_u_BackingField; // 0x3C
    ::System::UInt32 m_BattleAreaID_k_u_BackingField; // 0x40
    ::System::UInt32 m_DisplayMonsterID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD131F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD131F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD131FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xD131FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaID { static constexpr ::std::uintptr_t rva = 0xD131FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaID"; using Fn = Fn_get_BattleAreaID; };
    ::System::UInt32 get_BattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_BATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_BATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleAreaID { static constexpr ::std::uintptr_t rva = 0xD131FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAreaID"; using Fn = Fn_set_BattleAreaID; };
    ::System::Void set_BattleAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_BATTLEAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_BATTLEAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayMonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayMonsterID { static constexpr ::std::uintptr_t rva = 0xD131FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayMonsterID"; using Fn = Fn_get_DisplayMonsterID; };
    ::System::UInt32 get_DisplayMonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_DISPLAYMONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_DISPLAYMONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayMonsterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DisplayMonsterID { static constexpr ::std::uintptr_t rva = 0xD131FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayMonsterID"; using Fn = Fn_set_DisplayMonsterID; };
    ::System::Void set_DisplayMonsterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_DISPLAYMONSTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_DISPLAYMONSTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterDecoImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDecoImagePath { static constexpr ::std::uintptr_t rva = 0xD132000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDecoImagePath"; using Fn = Fn_get_MonsterDecoImagePath; };
    ::System::String* get_MonsterDecoImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_MONSTERDECOIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_MONSTERDECOIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterDecoImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MonsterDecoImagePath { static constexpr ::std::uintptr_t rva = 0xD132010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterDecoImagePath"; using Fn = Fn_set_MonsterDecoImagePath; };
    ::System::Void set_MonsterDecoImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_MONSTERDECOIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_MONSTERDECOIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Buffs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buffs { static constexpr ::std::uintptr_t rva = 0xD132020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buffs"; using Fn = Fn_get_Buffs; };
    ::Il2CppObject* get_Buffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_BUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_BUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Buffs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Buffs { static constexpr ::std::uintptr_t rva = 0xD132030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Buffs"; using Fn = Fn_set_Buffs; };
    ::System::Void set_Buffs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_BUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_BUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD132040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD132050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLevel { static constexpr ::std::uintptr_t rva = 0xD132060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLevel"; using Fn = Fn_get_PassedLevel; };
    ::System::UInt32 get_PassedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_PASSEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_PASSEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassedLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassedLevel { static constexpr ::std::uintptr_t rva = 0xD132070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedLevel"; using Fn = Fn_set_PassedLevel; };
    ::System::Void set_PassedLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_PASSEDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_PASSEDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BestRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestRound { static constexpr ::std::uintptr_t rva = 0xD132080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestRound"; using Fn = Fn_get_BestRound; };
    ::System::UInt32 get_BestRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_GET_BESTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_GET_BESTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BestRound { static constexpr ::std::uintptr_t rva = 0xD132090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestRound"; using Fn = Fn_set_BestRound; };
    ::System::Void set_BestRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNGDLLACML_SET_BESTROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNGDLLACML_SET_BESTROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNGDLLACML) == 0x48, "BNNGDLLACML size mismatch");
static_assert(offsetof(BNNGDLLACML, m_Buffs_k_u_BackingField) == 0x10, "BNNGDLLACML.m_Buffs_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_MonsterDecoImagePath_k_u_BackingField) == 0x18, "BNNGDLLACML.m_MonsterDecoImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_ID_k_u_BackingField) == 0x20, "BNNGDLLACML.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_BestRound_k_u_BackingField) == 0x24, "BNNGDLLACML.m_BestRound_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_Name_k_u_BackingField) == 0x28, "BNNGDLLACML.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_StageID_k_u_BackingField) == 0x38, "BNNGDLLACML.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_PassedLevel_k_u_BackingField) == 0x3C, "BNNGDLLACML.m_PassedLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_BattleAreaID_k_u_BackingField) == 0x40, "BNNGDLLACML.m_BattleAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(BNNGDLLACML, m_DisplayMonsterID_k_u_BackingField) == 0x44, "BNNGDLLACML.m_DisplayMonsterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
