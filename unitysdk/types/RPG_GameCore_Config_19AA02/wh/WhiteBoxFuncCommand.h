#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wh/WhiteBoxCommandTaskType.h"

#define RPG_GAMECORE_WHITEBOXFUNCCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD63C30)
#define RPG_GAMECORE_WHITEBOXFUNCCOMMAND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD63BD0)
#define RPG_GAMECORE_WHITEBOXFUNCCOMMAND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD63C70)

namespace RPG::GameCore {
namespace offsets {
struct WhiteBoxFuncCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23885u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::size_t kField_Command = 0x24u;
    static constexpr ::std::size_t kField_ParamStr = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD63C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD63BD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD63C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxFuncCommand_TypeDefinitionIndex = 23885u;
#pragma pack(push, 1)
class WhiteBoxFuncCommand : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Enable; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::WhiteBoxCommandTaskType Command; // 0x24
    ::System::String* ParamStr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD63C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WHITEBOXFUNCCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WHITEBOXFUNCCOMMAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WhiteBoxFuncCommand**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD63BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WhiteBoxFuncCommand** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WHITEBOXFUNCCOMMAND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WhiteBoxFuncCommand**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WHITEBOXFUNCCOMMAND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WhiteBoxFuncCommand*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD63C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WhiteBoxFuncCommand* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WHITEBOXFUNCCOMMAND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WhiteBoxFuncCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WHITEBOXFUNCCOMMAND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxFuncCommand) == 0x30, "WhiteBoxFuncCommand size mismatch");
static_assert(offsetof(WhiteBoxFuncCommand, TargetType) == 0x18, "WhiteBoxFuncCommand.TargetType offset mismatch");
static_assert(offsetof(WhiteBoxFuncCommand, Enable) == 0x20, "WhiteBoxFuncCommand.Enable offset mismatch");
static_assert(offsetof(WhiteBoxFuncCommand, Command) == 0x24, "WhiteBoxFuncCommand.Command offset mismatch");
static_assert(offsetof(WhiteBoxFuncCommand, ParamStr) == 0x28, "WhiteBoxFuncCommand.ParamStr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
