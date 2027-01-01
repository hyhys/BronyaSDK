#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75B5F0)
#define RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75B520)
#define RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75B600)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEnableGrenadierAttackAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19571u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75B5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75B520u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEnableGrenadierAttackAction_TypeDefinitionIndex = 19571u;
#pragma pack(push, 1)
class FiveDimEnableGrenadierAttackAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnableGrenadierAttackAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEnableGrenadierAttackAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnableGrenadierAttackAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnableGrenadierAttackAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEnableGrenadierAttackAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEnableGrenadierAttackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMENABLEGRENADIERATTACKACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEnableGrenadierAttackAction) == 0x18, "FiveDimEnableGrenadierAttackAction size mismatch");
static_assert(offsetof(FiveDimEnableGrenadierAttackAction, Enable) == 0x10, "FiveDimEnableGrenadierAttackAction.Enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
