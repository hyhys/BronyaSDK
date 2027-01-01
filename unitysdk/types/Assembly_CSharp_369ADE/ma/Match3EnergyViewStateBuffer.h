#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0xE89D6E0)
#define RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_EXECUTESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE89D5E0)
#define RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_ONSEQUENCEFINISH_OFFSET UNITYSDK_OFFSET(0xE89D690)

namespace RPG::Client::LittleGame {
namespace offsets {
struct Match3EnergyViewStateBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80146u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IncreaseCommand = 0x10u;
    static constexpr ::std::size_t kField_OnFinishIncrease = 0x18u;
    static constexpr ::std::size_t kField_GenIncreaseCommand = 0x20u;
    static constexpr ::std::size_t kField_CommandSequence = 0x28u;
    static constexpr ::std::size_t kField_WaitIncrease = 0x30u;
    static constexpr ::std::size_t kField_CanDecrease = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89D6E0u;
    static constexpr ::std::uintptr_t kRva_ExecuteSequence = 0xE89D5E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSequenceFinish = 0xE89D690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3EnergyViewStateBuffer_TypeDefinitionIndex = 80146u;
#pragma pack(push, 1)
class Match3EnergyViewStateBuffer : public ::Il2CppObject {
public:
    ::IFEABBJBIGK* IncreaseCommand; // 0x10
    ::System::Action* OnFinishIncrease; // 0x18
    ::Il2CppObject* GenIncreaseCommand; // 0x20
    ::IFEABBJBIGK* CommandSequence; // 0x28
    ::System::Boolean WaitIncrease; // 0x30
    ::System::Boolean CanDecrease; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteSequence = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_ExecuteSequence { static constexpr ::std::uintptr_t rva = 0xE89D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteSequence"; using Fn = Fn_ExecuteSequence; };
    ::System::Void ExecuteSequence(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_EXECUTESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_EXECUTESEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSequenceFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnSequenceFinish { static constexpr ::std::uintptr_t rva = 0xE89D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSequenceFinish"; using Fn = Fn_m_OnSequenceFinish; };
    ::System::Void m_OnSequenceFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_ONSEQUENCEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCH3ENERGYVIEWSTATEBUFFER_ONSEQUENCEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3EnergyViewStateBuffer) == 0x38, "Match3EnergyViewStateBuffer size mismatch");
static_assert(offsetof(Match3EnergyViewStateBuffer, IncreaseCommand) == 0x10, "Match3EnergyViewStateBuffer.IncreaseCommand offset mismatch");
static_assert(offsetof(Match3EnergyViewStateBuffer, OnFinishIncrease) == 0x18, "Match3EnergyViewStateBuffer.OnFinishIncrease offset mismatch");
static_assert(offsetof(Match3EnergyViewStateBuffer, GenIncreaseCommand) == 0x20, "Match3EnergyViewStateBuffer.GenIncreaseCommand offset mismatch");
static_assert(offsetof(Match3EnergyViewStateBuffer, CommandSequence) == 0x28, "Match3EnergyViewStateBuffer.CommandSequence offset mismatch");
static_assert(offsetof(Match3EnergyViewStateBuffer, WaitIncrease) == 0x30, "Match3EnergyViewStateBuffer.WaitIncrease offset mismatch");
static_assert(offsetof(Match3EnergyViewStateBuffer, CanDecrease) == 0x31, "Match3EnergyViewStateBuffer.CanDecrease offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
