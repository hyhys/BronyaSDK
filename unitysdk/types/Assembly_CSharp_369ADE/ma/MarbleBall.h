#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MARBLEBALL_CTOR_OFFSET UNITYSDK_OFFSET(0xE97B250)
#define RPG_CLIENT_MARBLEBALL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE97B260)
#define RPG_CLIENT_MARBLEBALL_GET_ISPETMARBLE_OFFSET UNITYSDK_OFFSET(0xE97B410)
#define RPG_CLIENT_MARBLEBALL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE97B460)
#define RPG_CLIENT_MARBLEBALL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE97B500)
#define RPG_CLIENT_MARBLEBALL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE97B590)
#define RPG_CLIENT_MARBLEBALL_GET_ENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE97B630)
#define RPG_CLIENT_MARBLEBALL_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE97B6D0)
#define RPG_CLIENT_MARBLEBALL_GET_SMALLENEMYICONPATH_OFFSET UNITYSDK_OFFSET(0xE97B770)
#define RPG_CLIENT_MARBLEBALL_GET_HEALTH_OFFSET UNITYSDK_OFFSET(0xE97B810)
#define RPG_CLIENT_MARBLEBALL_GET_ATTACK_OFFSET UNITYSDK_OFFSET(0xE97B8B0)
#define RPG_CLIENT_MARBLEBALL_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xE97B950)
#define RPG_CLIENT_MARBLEBALL_GETSKILLS_OFFSET UNITYSDK_OFFSET(0xE97B9F0)
#define RPG_CLIENT_MARBLEBALL_GETPETMARBLESKILLS_OFFSET UNITYSDK_OFFSET(0xE97BE60)

namespace RPG::Client {
namespace offsets {
struct MarbleBall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68924u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetRow = 0x10u;
    static constexpr ::std::size_t kField_m_PetViewRow = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_PetPropertyRow = 0x28u;
    static constexpr ::std::size_t kField_m_PetSkillRow = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE97B250u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE97B260u;
    static constexpr ::std::uintptr_t kRva_get_IsPetMarble = 0xE97B410u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE97B460u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE97B500u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE97B590u;
    static constexpr ::std::uintptr_t kRva_get_EnemyIconPath = 0xE97B630u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xE97B6D0u;
    static constexpr ::std::uintptr_t kRva_get_SmallEnemyIconPath = 0xE97B770u;
    static constexpr ::std::uintptr_t kRva_get_Health = 0xE97B810u;
    static constexpr ::std::uintptr_t kRva_get_Attack = 0xE97B8B0u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xE97B950u;
    static constexpr ::std::uintptr_t kRva_GetSkills = 0xE97B9F0u;
    static constexpr ::std::uintptr_t kRva_GetPetMarbleSkills = 0xE97BE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBall_TypeDefinitionIndex = 68924u;
#pragma pack(push, 1)
class MarbleBall : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MarbleBall__u_u_c;
    ::AGLKOAMDEFB* m_PetRow; // 0x10
    ::EMGLNOILCAJ* m_PetViewRow; // 0x18
    ::RPG::GameCore::MarbleSealRow* m_Row; // 0x20
    ::NLLIHHODIMJ* m_PetPropertyRow; // 0x28
    ::DOBOKPCPHCF* m_PetSkillRow; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE97B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleSealRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleSealRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AGLKOAMDEFB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE97B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AGLKOAMDEFB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGLKOAMDEFB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsPetMarble = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPetMarble { static constexpr ::std::uintptr_t rva = 0xE97B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPetMarble"; using Fn = Fn_get_IsPetMarble; };
    ::System::Boolean get_IsPetMarble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_ISPETMARBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_ISPETMARBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE97B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE97B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE97B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE97B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyIconPath"; using Fn = Fn_get_EnemyIconPath; };
    ::System::String* get_EnemyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_ENEMYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_ENEMYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xE97B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallEnemyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallEnemyIconPath { static constexpr ::std::uintptr_t rva = 0xE97B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallEnemyIconPath"; using Fn = Fn_get_SmallEnemyIconPath; };
    ::System::String* get_SmallEnemyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_SMALLENEMYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_SMALLENEMYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Health = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Health { static constexpr ::std::uintptr_t rva = 0xE97B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Health"; using Fn = Fn_get_Health; };
    ::System::Int32 get_Health(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_HEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_HEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attack { static constexpr ::std::uintptr_t rva = 0xE97B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attack"; using Fn = Fn_get_Attack; };
    ::System::Int32 get_Attack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_ATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_ATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xE97B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkills = ::Il2CppList<::RPG::Client::MarbleSkill*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSkills { static constexpr ::std::uintptr_t rva = 0xE97B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkills"; using Fn = Fn_GetSkills; };
    ::Il2CppList<::RPG::Client::MarbleSkill*>* GetSkills(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GETSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MarbleSkill*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GETSKILLS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetMarbleSkills = ::Il2CppList<::RPG::Client::PetMarbleSkill*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetMarbleSkills { static constexpr ::std::uintptr_t rva = 0xE97BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetMarbleSkills"; using Fn = Fn_GetPetMarbleSkills; };
    ::Il2CppList<::RPG::Client::PetMarbleSkill*>* GetPetMarbleSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBALL_GETPETMARBLESKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetMarbleSkill*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBALL_GETPETMARBLESKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBall) == 0x38, "MarbleBall size mismatch");
static_assert(offsetof(MarbleBall, m_PetRow) == 0x10, "MarbleBall.m_PetRow offset mismatch");
static_assert(offsetof(MarbleBall, m_PetViewRow) == 0x18, "MarbleBall.m_PetViewRow offset mismatch");
static_assert(offsetof(MarbleBall, m_Row) == 0x20, "MarbleBall.m_Row offset mismatch");
static_assert(offsetof(MarbleBall, m_PetPropertyRow) == 0x28, "MarbleBall.m_PetPropertyRow offset mismatch");
static_assert(offsetof(MarbleBall, m_PetSkillRow) == 0x30, "MarbleBall.m_PetSkillRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
