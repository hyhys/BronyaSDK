#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERASETTLECOMMANDFACTORY_CREATECOMMAND_OFFSET UNITYSDK_OFFSET(0xDDF6710)

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleCommandFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateCommand = 0xDDF6710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSettleCommandFactory_TypeDefinitionIndex = 66079u;
#pragma pack(push, 1)
class ChimeraSettleCommandFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateCommand = ::RPG::Client::IChimeraSettleCommand* (*)(::RPG::Client::ChimeraSettleCommandType, const ::MethodInfo*);
    struct Hook_CreateCommand { static constexpr ::std::uintptr_t rva = 0xDDF6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCommand"; using Fn = Fn_CreateCommand; };
    static ::RPG::Client::IChimeraSettleCommand* CreateCommand(::RPG::Client::ChimeraSettleCommandType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASETTLECOMMANDFACTORY_CREATECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraSettleCommand* (*)(::RPG::Client::ChimeraSettleCommandType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASETTLECOMMANDFACTORY_CREATECOMMAND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSettleCommandFactory) == 0x10, "ChimeraSettleCommandFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
