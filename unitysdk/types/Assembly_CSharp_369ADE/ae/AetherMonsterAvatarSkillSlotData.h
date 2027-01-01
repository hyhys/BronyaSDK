#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD879430)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD87C200)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETPROPERTYMODIFIER_OFFSET UNITYSDK_OFFSET(0xD87C4D0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_ISANYCOREEQUIPPED_OFFSET UNITYSDK_OFFSET(0xD87BC00)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETAETHERSKILLCORESLOTINDEX_OFFSET UNITYSDK_OFFSET(0xD87BCD0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETUNLOCKPROMOTION_OFFSET UNITYSDK_OFFSET(0xD87EAD0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GET_AETHERMONSTERAVATARSKILLSINGLESLOTDICT_OFFSET UNITYSDK_OFFSET(0xD87EBE0)
#define RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_SET_AETHERMONSTERAVATARSKILLSINGLESLOTDICT_OFFSET UNITYSDK_OFFSET(0xD87EBF0)

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarSkillSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AetherMonsterAvatarSkillSingleSlotDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AetherMonsterAvatarData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD879430u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD87C200u;
    static constexpr ::std::uintptr_t kRva_GetPropertyModifier = 0xD87C4D0u;
    static constexpr ::std::uintptr_t kRva_IsAnyCoreEquipped = 0xD87BC00u;
    static constexpr ::std::uintptr_t kRva_GetAetherSkillCoreSlotIndex = 0xD87BCD0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockPromotion = 0xD87EAD0u;
    static constexpr ::std::uintptr_t kRva_get_AetherMonsterAvatarSkillSingleSlotDict = 0xD87EBE0u;
    static constexpr ::std::uintptr_t kRva_set_AetherMonsterAvatarSkillSingleSlotDict = 0xD87EBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherMonsterAvatarSkillSlotData_TypeDefinitionIndex = 64822u;
#pragma pack(push, 1)
class AetherMonsterAvatarSkillSlotData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData*>* m_AetherMonsterAvatarSkillSingleSlotDict_k_u_BackingField; // 0x10
    ::RPG::Client::AetherMonsterAvatarData* m_AetherMonsterAvatarData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD879430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AetherMonsterAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD87C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyModifier = ::KLBOFEDGNLL* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertyModifier { static constexpr ::std::uintptr_t rva = 0xD87C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyModifier"; using Fn = Fn_GetPropertyModifier; };
    ::KLBOFEDGNLL* GetPropertyModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETPROPERTYMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLBOFEDGNLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETPROPERTYMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyCoreEquipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyCoreEquipped { static constexpr ::std::uintptr_t rva = 0xD87BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyCoreEquipped"; using Fn = Fn_IsAnyCoreEquipped; };
    ::System::Boolean IsAnyCoreEquipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_ISANYCOREEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_ISANYCOREEQUIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAetherSkillCoreSlotIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAetherSkillCoreSlotIndex { static constexpr ::std::uintptr_t rva = 0xD87BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherSkillCoreSlotIndex"; using Fn = Fn_GetAetherSkillCoreSlotIndex; };
    ::System::UInt32 GetAetherSkillCoreSlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETAETHERSKILLCORESLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETAETHERSKILLCORESLOTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUnlockPromotion = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetUnlockPromotion { static constexpr ::std::uintptr_t rva = 0xD87EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUnlockPromotion"; using Fn = Fn_m_GetUnlockPromotion; };
    ::System::UInt32 m_GetUnlockPromotion(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETUNLOCKPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GETUNLOCKPROMOTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AetherMonsterAvatarSkillSingleSlotDict = ::Il2CppDictionary<::System::Int32, ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherMonsterAvatarSkillSingleSlotDict { static constexpr ::std::uintptr_t rva = 0xD87EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherMonsterAvatarSkillSingleSlotDict"; using Fn = Fn_get_AetherMonsterAvatarSkillSingleSlotDict; };
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData*>* get_AetherMonsterAvatarSkillSingleSlotDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GET_AETHERMONSTERAVATARSKILLSINGLESLOTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_GET_AETHERMONSTERAVATARSKILLSINGLESLOTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AetherMonsterAvatarSkillSingleSlotDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData*>*, const ::MethodInfo*);
    struct Hook_set_AetherMonsterAvatarSkillSingleSlotDict { static constexpr ::std::uintptr_t rva = 0xD87EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AetherMonsterAvatarSkillSingleSlotDict"; using Fn = Fn_set_AetherMonsterAvatarSkillSingleSlotDict; };
    ::System::Void set_AetherMonsterAvatarSkillSingleSlotDict(::Il2CppDictionary<::System::Int32, ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_SET_AETHERMONSTERAVATARSKILLSINGLESLOTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::AetherMonsterAvatarSkillSingleSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARSKILLSLOTDATA_SET_AETHERMONSTERAVATARSKILLSINGLESLOTDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherMonsterAvatarSkillSlotData) == 0x20, "AetherMonsterAvatarSkillSlotData size mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSlotData, m_AetherMonsterAvatarSkillSingleSlotDict_k_u_BackingField) == 0x10, "AetherMonsterAvatarSkillSlotData.m_AetherMonsterAvatarSkillSingleSlotDict_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarSkillSlotData, m_AetherMonsterAvatarData) == 0x18, "AetherMonsterAvatarSkillSlotData.m_AetherMonsterAvatarData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
