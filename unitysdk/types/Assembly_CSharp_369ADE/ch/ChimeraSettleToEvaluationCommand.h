#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraSettleCommandBase.h"

#define RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF6870)
#define RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xDDFA750)
#define RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_EXECUTEBYPROMISEIMPL_OFFSET UNITYSDK_OFFSET(0xDDFA7C0)

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleToEvaluationCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66085u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF6870u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteImpl = 0xDDFA750u;
    static constexpr int kSlot_m_ExecuteImpl = 7;
    static constexpr ::std::uintptr_t kRva_m_ExecuteByPromiseImpl = 0xDDFA7C0u;
    static constexpr int kSlot_m_ExecuteByPromiseImpl = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSettleToEvaluationCommand_TypeDefinitionIndex = 66085u;
#pragma pack(push, 1)
class ChimeraSettleToEvaluationCommand : public ::RPG::Client::ChimeraSettleCommandBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteImpl { static constexpr ::std::uintptr_t rva = 0xDDFA750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_ExecuteImpl"; using Fn = Fn_m_ExecuteImpl; };
    ::System::Void m_ExecuteImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_EXECUTEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_EXECUTEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ExecuteImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_ExecuteByPromiseImpl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteByPromiseImpl { static constexpr ::std::uintptr_t rva = 0xDDFA7C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_ExecuteByPromiseImpl"; using Fn = Fn_m_ExecuteByPromiseImpl; };
    ::RPG::Client::Promises::IPromise* m_ExecuteByPromiseImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_EXECUTEBYPROMISEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLETOEVALUATIONCOMMAND_EXECUTEBYPROMISEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_m_ExecuteByPromiseImpl() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSettleToEvaluationCommand) == 0x10, "ChimeraSettleToEvaluationCommand size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
