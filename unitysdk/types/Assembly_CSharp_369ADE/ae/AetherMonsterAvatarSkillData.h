#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8793F0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_SYNCSKILLDATA_OFFSET UNITYSDK_OFFSET(0xD87C960)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_GETPROPERTYMODIFIER_OFFSET UNITYSDK_OFFSET(0xD87CDB0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_GET_SKILLDATALIST_OFFSET UNITYSDK_OFFSET(0xD87DC60)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_SET_SKILLDATALIST_OFFSET UNITYSDK_OFFSET(0xD87DC70)

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64818u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AetherMonsterAvatarData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8793F0u;
    static constexpr ::std::uintptr_t kRva_SyncSkillData = 0xD87C960u;
    static constexpr ::std::uintptr_t kRva_GetPropertyModifier = 0xD87CDB0u;
    static constexpr ::std::uintptr_t kRva_get_SkillDataList = 0xD87DC60u;
    static constexpr ::std::uintptr_t kRva_set_SkillDataList = 0xD87DC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherMonsterAvatarSkillData_TypeDefinitionIndex = 64818u;
#pragma pack(push, 1)
class AetherMonsterAvatarSkillData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AetherMonsterAvatarSkillSingleData*>* m_SkillDataList_k_u_BackingField; // 0x10
    ::RPG::Client::AetherMonsterAvatarData* m_AetherMonsterAvatarData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8793F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AetherMonsterAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSkillData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncSkillData { static constexpr ::std::uintptr_t rva = 0xD87C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSkillData"; using Fn = Fn_SyncSkillData; };
    ::System::Void SyncSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_SYNCSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_SYNCSKILLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyModifier = ::KLBOFEDGNLL* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertyModifier { static constexpr ::std::uintptr_t rva = 0xD87CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyModifier"; using Fn = Fn_GetPropertyModifier; };
    ::KLBOFEDGNLL* GetPropertyModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_GETPROPERTYMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLBOFEDGNLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_GETPROPERTYMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDataList = ::Il2CppList<::RPG::Client::AetherMonsterAvatarSkillSingleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDataList { static constexpr ::std::uintptr_t rva = 0xD87DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDataList"; using Fn = Fn_get_SkillDataList; };
    ::Il2CppList<::RPG::Client::AetherMonsterAvatarSkillSingleData*>* get_SkillDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_GET_SKILLDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AetherMonsterAvatarSkillSingleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_GET_SKILLDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AetherMonsterAvatarSkillSingleData*>*, const ::MethodInfo*);
    struct Hook_set_SkillDataList { static constexpr ::std::uintptr_t rva = 0xD87DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDataList"; using Fn = Fn_set_SkillDataList; };
    ::System::Void set_SkillDataList(::Il2CppList<::RPG::Client::AetherMonsterAvatarSkillSingleData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_SET_SKILLDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AetherMonsterAvatarSkillSingleData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLDATA_SET_SKILLDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherMonsterAvatarSkillData) == 0x20, "AetherMonsterAvatarSkillData size mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillData, m_SkillDataList_k_u_BackingField) == 0x10, "AetherMonsterAvatarSkillData.m_SkillDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillData, m_AetherMonsterAvatarData) == 0x18, "AetherMonsterAvatarSkillData.m_AetherMonsterAvatarData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
