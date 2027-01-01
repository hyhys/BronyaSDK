#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC4930)
#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xECC4BC0)
#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xECC4BD0)
#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_SKILLLIST_OFFSET UNITYSDK_OFFSET(0xECC4BE0)
#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_SKILLLIST_OFFSET UNITYSDK_OFFSET(0xECC4BF0)
#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xECC4C00)
#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xECC4C10)
#define RPG_CLIENT_MONSTERGUIDEPHASEDATA_INITSKILLDATA_OFFSET UNITYSDK_OFFSET(0xECC4C20)

namespace RPG::Client {
namespace offsets {
struct MonsterGuidePhaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65767u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC4930u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xECC4BC0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xECC4BD0u;
    static constexpr ::std::uintptr_t kRva_get_SkillList = 0xECC4BE0u;
    static constexpr ::std::uintptr_t kRva_set_SkillList = 0xECC4BF0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xECC4C00u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xECC4C10u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillData = 0xECC4C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuidePhaseData_TypeDefinitionIndex = 65767u;
#pragma pack(push, 1)
class MonsterGuidePhaseData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonsterGuidePhaseConfigRow* m_Row_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::MonsterGuideSkillData*>* m_SkillList_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xECC4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xECC4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillList = ::Il2CppList<::RPG::Client::MonsterGuideSkillData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillList { static constexpr ::std::uintptr_t rva = 0xECC4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillList"; using Fn = Fn_get_SkillList; };
    ::Il2CppList<::RPG::Client::MonsterGuideSkillData*>* get_SkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_SKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterGuideSkillData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_SKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterGuideSkillData*>*, const ::MethodInfo*);
    struct Hook_set_SkillList { static constexpr ::std::uintptr_t rva = 0xECC4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillList"; using Fn = Fn_set_SkillList; };
    ::System::Void set_SkillList(::Il2CppList<::RPG::Client::MonsterGuideSkillData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_SKILLLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterGuideSkillData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_SKILLLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MonsterGuidePhaseConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xECC4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MonsterGuidePhaseConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterGuidePhaseConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MonsterGuidePhaseConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xECC4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MonsterGuidePhaseConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterGuidePhaseConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSkillData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillData { static constexpr ::std::uintptr_t rva = 0xECC4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillData"; using Fn = Fn_m_InitSkillData; };
    ::System::Void m_InitSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERGUIDEPHASEDATA_INITSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERGUIDEPHASEDATA_INITSKILLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuidePhaseData) == 0x28, "MonsterGuidePhaseData size mismatch");
static_assert(offsetof(MonsterGuidePhaseData, m_Row_k_u_BackingField) == 0x10, "MonsterGuidePhaseData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterGuidePhaseData, m_SkillList_k_u_BackingField) == 0x18, "MonsterGuidePhaseData.m_SkillList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterGuidePhaseData, m_ID_k_u_BackingField) == 0x20, "MonsterGuidePhaseData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
