#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HELIOBUSSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6F2280)
#define RPG_CLIENT_HELIOBUSSKILLDATA_SETSKILLUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6F25F0)
#define RPG_CLIENT_HELIOBUSSKILLDATA_GET_SKILLDATA_OFFSET UNITYSDK_OFFSET(0xE6FA860)
#define RPG_CLIENT_HELIOBUSSKILLDATA_SET_SKILLDATA_OFFSET UNITYSDK_OFFSET(0xE6FA870)
#define RPG_CLIENT_HELIOBUSSKILLDATA_GET_BATTLEACTIONDATA_OFFSET UNITYSDK_OFFSET(0xE6FA880)
#define RPG_CLIENT_HELIOBUSSKILLDATA_SET_BATTLEACTIONDATA_OFFSET UNITYSDK_OFFSET(0xE6FA890)
#define RPG_CLIENT_HELIOBUSSKILLDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6FA8A0)
#define RPG_CLIENT_HELIOBUSSKILLDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6FA8B0)

namespace RPG::Client {
namespace offsets {
struct HeliobusSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68787u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleActionData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6F2280u;
    static constexpr ::std::uintptr_t kRva_SetSkillUnlock = 0xE6F25F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillData = 0xE6FA860u;
    static constexpr ::std::uintptr_t kRva_set_SkillData = 0xE6FA870u;
    static constexpr ::std::uintptr_t kRva_get_BattleActionData = 0xE6FA880u;
    static constexpr ::std::uintptr_t kRva_set_BattleActionData = 0xE6FA890u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE6FA8A0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xE6FA8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSkillData_TypeDefinitionIndex = 68787u;
#pragma pack(push, 1)
class HeliobusSkillData : public ::Il2CppObject {
public:
    ::RPG::GameCore::HeliobusSkillRow* m_SkillData_k_u_BackingField; // 0x10
    ::RPG::GameCore::BattleActionEventRow* m_BattleActionData_k_u_BackingField; // 0x18
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6F2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSkillUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSkillUnlock { static constexpr ::std::uintptr_t rva = 0xE6F25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkillUnlock"; using Fn = Fn_SetSkillUnlock; };
    ::System::Void SetSkillUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_SETSKILLUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_SETSKILLUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillData = ::RPG::GameCore::HeliobusSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillData { static constexpr ::std::uintptr_t rva = 0xE6FA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillData"; using Fn = Fn_get_SkillData; };
    ::RPG::GameCore::HeliobusSkillRow* get_SkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_GET_SKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeliobusSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_GET_SKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillData = ::System::Void (*)(void*, ::RPG::GameCore::HeliobusSkillRow*, const ::MethodInfo*);
    struct Hook_set_SkillData { static constexpr ::std::uintptr_t rva = 0xE6FA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillData"; using Fn = Fn_set_SkillData; };
    ::System::Void set_SkillData(::RPG::GameCore::HeliobusSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_SET_SKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeliobusSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_SET_SKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleActionData = ::RPG::GameCore::BattleActionEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleActionData { static constexpr ::std::uintptr_t rva = 0xE6FA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleActionData"; using Fn = Fn_get_BattleActionData; };
    ::RPG::GameCore::BattleActionEventRow* get_BattleActionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_GET_BATTLEACTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleActionEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_GET_BATTLEACTIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleActionData = ::System::Void (*)(void*, ::RPG::GameCore::BattleActionEventRow*, const ::MethodInfo*);
    struct Hook_set_BattleActionData { static constexpr ::std::uintptr_t rva = 0xE6FA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleActionData"; using Fn = Fn_set_BattleActionData; };
    ::System::Void set_BattleActionData(::RPG::GameCore::BattleActionEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_SET_BATTLEACTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleActionEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_SET_BATTLEACTIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE6FA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE6FA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HELIOBUSSKILLDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HELIOBUSSKILLDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSkillData) == 0x28, "HeliobusSkillData size mismatch");
static_assert(offsetof(HeliobusSkillData, m_SkillData_k_u_BackingField) == 0x10, "HeliobusSkillData.m_SkillData_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSkillData, m_BattleActionData_k_u_BackingField) == 0x18, "HeliobusSkillData.m_BattleActionData_k_u_BackingField offset mismatch");
static_assert(offsetof(HeliobusSkillData, m_IsUnlocked_k_u_BackingField) == 0x20, "HeliobusSkillData.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
