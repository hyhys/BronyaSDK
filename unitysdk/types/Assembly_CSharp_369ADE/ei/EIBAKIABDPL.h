#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jg/JGMPIKFHIPE.h"

#define EIBAKIABDPL_CTOR_OFFSET UNITYSDK_OFFSET(0x16EADF30)
#define EIBAKIABDPL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EADF40)
#define EIBAKIABDPL_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x16EAE470)
#define EIBAKIABDPL_MIPBNHGJNPG_OFFSET UNITYSDK_OFFSET(0x16EAE510)
#define EIBAKIABDPL_GFFAGIJJBNH_OFFSET UNITYSDK_OFFSET(0x16EAE030)
#define EIBAKIABDPL_GET_ID_OFFSET UNITYSDK_OFFSET(0x16EAE8D0)
#define EIBAKIABDPL_SET_ID_OFFSET UNITYSDK_OFFSET(0x16EAE8E0)
#define EIBAKIABDPL_GET_PRENODEID_OFFSET UNITYSDK_OFFSET(0x16EAE8F0)
#define EIBAKIABDPL_SET_PRENODEID_OFFSET UNITYSDK_OFFSET(0x16EAE900)
#define EIBAKIABDPL_GET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x16EAE910)
#define EIBAKIABDPL_SET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x16EAE920)
#define EIBAKIABDPL_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0x16EAE930)
#define EIBAKIABDPL_SET_MONSTERID_OFFSET UNITYSDK_OFFSET(0x16EAE940)
#define EIBAKIABDPL_GET_FIXEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0x16EAE950)
#define EIBAKIABDPL_SET_FIXEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0x16EAE960)
#define EIBAKIABDPL_GET_FIXEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0x16EAE970)
#define EIBAKIABDPL_SET_FIXEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0x16EAE980)
#define EIBAKIABDPL_GET_CUSTOMDICENUMBERPERROUND_OFFSET UNITYSDK_OFFSET(0x16EAE990)
#define EIBAKIABDPL_SET_CUSTOMDICENUMBERPERROUND_OFFSET UNITYSDK_OFFSET(0x16EAE9A0)

namespace offsets {
struct EIBAKIABDPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86001u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_CustomDiceNumberPerRound_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FixedSkillIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FixedMiracleIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MonsterID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PreNodeID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_MonsterType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EADF30u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16EADF40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x16EAE470u;
    static constexpr ::std::uintptr_t kRva_MIPBNHGJNPG = 0x16EAE510u;
    static constexpr ::std::uintptr_t kRva_GFFAGIJJBNH = 0x16EAE030u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x16EAE8D0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x16EAE8E0u;
    static constexpr ::std::uintptr_t kRva_get_PreNodeID = 0x16EAE8F0u;
    static constexpr ::std::uintptr_t kRva_set_PreNodeID = 0x16EAE900u;
    static constexpr ::std::uintptr_t kRva_get_MonsterType = 0x16EAE910u;
    static constexpr ::std::uintptr_t kRva_set_MonsterType = 0x16EAE920u;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0x16EAE930u;
    static constexpr ::std::uintptr_t kRva_set_MonsterID = 0x16EAE940u;
    static constexpr ::std::uintptr_t kRva_get_FixedSkillIDs = 0x16EAE950u;
    static constexpr ::std::uintptr_t kRva_set_FixedSkillIDs = 0x16EAE960u;
    static constexpr ::std::uintptr_t kRva_get_FixedMiracleIDs = 0x16EAE970u;
    static constexpr ::std::uintptr_t kRva_set_FixedMiracleIDs = 0x16EAE980u;
    static constexpr ::std::uintptr_t kRva_get_u_CustomDiceNumberPerRound = 0x16EAE990u;
    static constexpr ::std::uintptr_t kRva_set_u_CustomDiceNumberPerRound = 0x16EAE9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIBAKIABDPL_TypeDefinitionIndex = 86001u;
#pragma pack(push, 1)
class EIBAKIABDPL : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_CustomDiceNumberPerRound_k_u_BackingField; // 0x10
    ::Il2CppObject* m_FixedSkillIDs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_FixedMiracleIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_MonsterID_k_u_BackingField; // 0x28
    ::System::UInt32 m_PreNodeID_k_u_BackingField; // 0x2C
    ::JGMPIKFHIPE m_MonsterType_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EADF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EIBAKIABDPL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16EADF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EIBAKIABDPL* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIBAKIABDPL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::EIBAKIABDPL* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x16EAE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::EIBAKIABDPL* BPLPBPMEODA_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIBAKIABDPL* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MIPBNHGJNPG = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_MIPBNHGJNPG { static constexpr ::std::uintptr_t rva = 0x16EAE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIPBNHGJNPG"; using Fn = Fn_MIPBNHGJNPG; };
    ::System::Boolean MIPBNHGJNPG(::System::Int32 a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_MIPBNHGJNPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_MIPBNHGJNPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFFAGIJJBNH = ::Il2CppObject* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFFAGIJJBNH { static constexpr ::std::uintptr_t rva = 0x16EAE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFFAGIJJBNH"; using Fn = Fn_GFFAGIJJBNH; };
    static ::Il2CppObject* GFFAGIJJBNH(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GFFAGIJJBNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GFFAGIJJBNH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x16EAE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x16EAE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreNodeID { static constexpr ::std::uintptr_t rva = 0x16EAE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreNodeID"; using Fn = Fn_get_PreNodeID; };
    ::System::UInt32 get_PreNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GET_PRENODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GET_PRENODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreNodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreNodeID { static constexpr ::std::uintptr_t rva = 0x16EAE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreNodeID"; using Fn = Fn_set_PreNodeID; };
    ::System::Void set_PreNodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_SET_PRENODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_SET_PRENODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterType = ::JGMPIKFHIPE (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterType { static constexpr ::std::uintptr_t rva = 0x16EAE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterType"; using Fn = Fn_get_MonsterType; };
    ::JGMPIKFHIPE get_MonsterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GET_MONSTERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JGMPIKFHIPE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GET_MONSTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterType = ::System::Void (*)(void*, ::JGMPIKFHIPE, const ::MethodInfo*);
    struct Hook_set_MonsterType { static constexpr ::std::uintptr_t rva = 0x16EAE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterType"; using Fn = Fn_set_MonsterType; };
    ::System::Void set_MonsterType(::JGMPIKFHIPE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_SET_MONSTERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGMPIKFHIPE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_SET_MONSTERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0x16EAE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MonsterID { static constexpr ::std::uintptr_t rva = 0x16EAE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterID"; using Fn = Fn_set_MonsterID; };
    ::System::Void set_MonsterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_SET_MONSTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_SET_MONSTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FixedSkillIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixedSkillIDs { static constexpr ::std::uintptr_t rva = 0x16EAE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedSkillIDs"; using Fn = Fn_get_FixedSkillIDs; };
    ::Il2CppObject* get_FixedSkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GET_FIXEDSKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GET_FIXEDSKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FixedSkillIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FixedSkillIDs { static constexpr ::std::uintptr_t rva = 0x16EAE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FixedSkillIDs"; using Fn = Fn_set_FixedSkillIDs; };
    ::System::Void set_FixedSkillIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_SET_FIXEDSKILLIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_SET_FIXEDSKILLIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FixedMiracleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixedMiracleIDs { static constexpr ::std::uintptr_t rva = 0x16EAE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixedMiracleIDs"; using Fn = Fn_get_FixedMiracleIDs; };
    ::Il2CppObject* get_FixedMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GET_FIXEDMIRACLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GET_FIXEDMIRACLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FixedMiracleIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FixedMiracleIDs { static constexpr ::std::uintptr_t rva = 0x16EAE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FixedMiracleIDs"; using Fn = Fn_set_FixedMiracleIDs; };
    ::System::Void set_FixedMiracleIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_SET_FIXEDMIRACLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_SET_FIXEDMIRACLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CustomDiceNumberPerRound = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CustomDiceNumberPerRound { static constexpr ::std::uintptr_t rva = 0x16EAE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CustomDiceNumberPerRound"; using Fn = Fn_get_u_CustomDiceNumberPerRound; };
    ::Il2CppObject* get_u_CustomDiceNumberPerRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_GET_CUSTOMDICENUMBERPERROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_GET_CUSTOMDICENUMBERPERROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_CustomDiceNumberPerRound = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_u_CustomDiceNumberPerRound { static constexpr ::std::uintptr_t rva = 0x16EAE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__CustomDiceNumberPerRound"; using Fn = Fn_set_u_CustomDiceNumberPerRound; };
    ::System::Void set_u_CustomDiceNumberPerRound(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIBAKIABDPL_SET_CUSTOMDICENUMBERPERROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIBAKIABDPL_SET_CUSTOMDICENUMBERPERROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIBAKIABDPL) == 0x38, "EIBAKIABDPL size mismatch");
static_assert(offsetof(EIBAKIABDPL, u_u_CustomDiceNumberPerRound_k_u_BackingField) == 0x10, "EIBAKIABDPL.u_u_CustomDiceNumberPerRound_k_u_BackingField offset mismatch");
static_assert(offsetof(EIBAKIABDPL, m_FixedSkillIDs_k_u_BackingField) == 0x18, "EIBAKIABDPL.m_FixedSkillIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EIBAKIABDPL, m_FixedMiracleIDs_k_u_BackingField) == 0x20, "EIBAKIABDPL.m_FixedMiracleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EIBAKIABDPL, m_MonsterID_k_u_BackingField) == 0x28, "EIBAKIABDPL.m_MonsterID_k_u_BackingField offset mismatch");
static_assert(offsetof(EIBAKIABDPL, m_PreNodeID_k_u_BackingField) == 0x2C, "EIBAKIABDPL.m_PreNodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(EIBAKIABDPL, m_MonsterType_k_u_BackingField) == 0x30, "EIBAKIABDPL.m_MonsterType_k_u_BackingField offset mismatch");
static_assert(offsetof(EIBAKIABDPL, m_ID_k_u_BackingField) == 0x34, "EIBAKIABDPL.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
