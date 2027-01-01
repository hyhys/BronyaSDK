#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE82EF70)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE82F3D0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_FLYTOSUMMONQUEUEFINISH_OFFSET UNITYSDK_OFFSET(0xE82F4C0)
#define RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_TICK_OFFSET UNITYSDK_OFFSET(0xE82F530)

namespace RPG::Client::LittleGame::ChimeraDuel {
namespace offsets {
struct ChimeraDuelSyncSummonQueueCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81982u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Caster = 0x10u;
    static constexpr ::std::size_t kField_EnemySummonQueue = 0x18u;
    static constexpr ::std::size_t kField_m_OnComplete = 0x20u;
    static constexpr ::std::size_t kField_AllySummonQueue = 0x28u;
    static constexpr ::std::size_t kField_m_IsComplete = 0x30u;
    static constexpr ::std::size_t kField_m_CasterID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE82EF70u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE82F3D0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FlyToSummonQueueFinish = 0xE82F4C0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE82F530u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelSyncSummonQueueCommand_TypeDefinitionIndex = 81982u;
#pragma pack(push, 1)
class ChimeraDuelSyncSummonQueueCommand : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::DuelChimeraProxy* Caster; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelSummonChimeraDisplayData*>* EnemySummonQueue; // 0x18
    ::System::Action* m_OnComplete; // 0x20
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelSummonChimeraDisplayData*>* AllySummonQueue; // 0x28
    ::System::Boolean m_IsComplete; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 m_CasterID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BFMHFBHIAAL*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE82EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BFMHFBHIAAL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFMHFBHIAAL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE82F3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FlyToSummonQueueFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlyToSummonQueueFinish { static constexpr ::std::uintptr_t rva = 0xE82F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlyToSummonQueueFinish"; using Fn = Fn_FlyToSummonQueueFinish; };
    ::System::Void FlyToSummonQueueFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_FLYTOSUMMONQUEUEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_FLYTOSUMMONQUEUEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE82F530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERADUEL_CHIMERADUELSYNCSUMMONQUEUECOMMAND_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelSyncSummonQueueCommand) == 0x38, "ChimeraDuelSyncSummonQueueCommand size mismatch");
static_assert(offsetof(ChimeraDuelSyncSummonQueueCommand, Caster) == 0x10, "ChimeraDuelSyncSummonQueueCommand.Caster offset mismatch");
static_assert(offsetof(ChimeraDuelSyncSummonQueueCommand, EnemySummonQueue) == 0x18, "ChimeraDuelSyncSummonQueueCommand.EnemySummonQueue offset mismatch");
static_assert(offsetof(ChimeraDuelSyncSummonQueueCommand, m_OnComplete) == 0x20, "ChimeraDuelSyncSummonQueueCommand.m_OnComplete offset mismatch");
static_assert(offsetof(ChimeraDuelSyncSummonQueueCommand, AllySummonQueue) == 0x28, "ChimeraDuelSyncSummonQueueCommand.AllySummonQueue offset mismatch");
static_assert(offsetof(ChimeraDuelSyncSummonQueueCommand, m_IsComplete) == 0x30, "ChimeraDuelSyncSummonQueueCommand.m_IsComplete offset mismatch");
static_assert(offsetof(ChimeraDuelSyncSummonQueueCommand, m_CasterID) == 0x34, "ChimeraDuelSyncSummonQueueCommand.m_CasterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChimeraDuel
