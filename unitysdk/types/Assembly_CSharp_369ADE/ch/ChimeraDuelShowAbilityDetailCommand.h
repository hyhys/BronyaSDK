#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE82EBE0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE82EC40)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_FINISH_OFFSET UNITYSDK_OFFSET(0xE82EE30)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_TICK_OFFSET UNITYSDK_OFFSET(0xE82EE90)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_GET_CASTER_OFFSET UNITYSDK_OFFSET(0xE82EF40)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE82EF50)

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelShowAbilityDetailCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81976u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnComplete = 0x10u;
    static constexpr ::std::size_t kField_m_Caster = 0x18u;
    static constexpr ::std::size_t kField_m_CastedCount = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentTime = 0x24u;
    static constexpr ::std::size_t kField_m_MaxSafeTime = 0x28u;
    static constexpr ::std::size_t kField_m_SkillID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE82EBE0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE82EC40u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Finish = 0xE82EE30u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE82EE90u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0xE82EF40u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE82EF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShowAbilityDetailCommand_TypeDefinitionIndex = 81976u;
#pragma pack(push, 1)
class ChimeraDuelShowAbilityDetailCommand : public ::Il2CppObject {
public:
    ::System::Action* m_OnComplete; // 0x10
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* m_Caster; // 0x18
    ::System::Int32 m_CastedCount; // 0x20
    ::System::Single m_CurrentTime; // 0x24
    ::System::Single m_MaxSafeTime; // 0x28
    ::System::UInt32 m_SkillID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE82EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::BFMHFBHIAAL* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE82EC40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xE82EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE82EE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Caster = ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0xE82EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_GET_CASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE82EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSHOWABILITYDETAILCOMMAND_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShowAbilityDetailCommand) == 0x30, "ChimeraDuelShowAbilityDetailCommand size mismatch");
static_assert(offsetof(ChimeraDuelShowAbilityDetailCommand, m_OnComplete) == 0x10, "ChimeraDuelShowAbilityDetailCommand.m_OnComplete offset mismatch");
static_assert(offsetof(ChimeraDuelShowAbilityDetailCommand, m_Caster) == 0x18, "ChimeraDuelShowAbilityDetailCommand.m_Caster offset mismatch");
static_assert(offsetof(ChimeraDuelShowAbilityDetailCommand, m_CastedCount) == 0x20, "ChimeraDuelShowAbilityDetailCommand.m_CastedCount offset mismatch");
static_assert(offsetof(ChimeraDuelShowAbilityDetailCommand, m_CurrentTime) == 0x24, "ChimeraDuelShowAbilityDetailCommand.m_CurrentTime offset mismatch");
static_assert(offsetof(ChimeraDuelShowAbilityDetailCommand, m_MaxSafeTime) == 0x28, "ChimeraDuelShowAbilityDetailCommand.m_MaxSafeTime offset mismatch");
static_assert(offsetof(ChimeraDuelShowAbilityDetailCommand, m_SkillID) == 0x2C, "ChimeraDuelShowAbilityDetailCommand.m_SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChimeraDuel
