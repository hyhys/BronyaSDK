#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraSettleCommandBase.h"

#define RPG_CLIENT_CHIMERASETTLETOENDLESSHINTCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF6850)
#define RPG_CLIENT_CHIMERASETTLETOENDLESSHINTCOMMAND_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xDDFA670)

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleToEndlessHintCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF6850u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteImpl = 0xDDFA670u;
    static constexpr int kSlot_m_ExecuteImpl = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSettleToEndlessHintCommand_TypeDefinitionIndex = 66083u;
#pragma pack(push, 1)
class ChimeraSettleToEndlessHintCommand : public ::RPG::Client::ChimeraSettleCommandBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLETOENDLESSHINTCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLETOENDLESSHINTCOMMAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteImpl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExecuteImpl { static constexpr ::std::uintptr_t rva = 0xDDFA670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_ExecuteImpl"; using Fn = Fn_m_ExecuteImpl; };
    ::System::Void m_ExecuteImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLETOENDLESSHINTCOMMAND_EXECUTEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLETOENDLESSHINTCOMMAND_EXECUTEIMPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ExecuteImpl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSettleToEndlessHintCommand) == 0x10, "ChimeraSettleToEndlessHintCommand size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
