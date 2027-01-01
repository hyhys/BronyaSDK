#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMDROPENTITYACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75AF90)
#define RPG_GAMECORE_FIVEDIMDROPENTITYACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75AF50)
#define RPG_GAMECORE_FIVEDIMDROPENTITYACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75AFA0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDropEntityAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19495u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitDropVelocity = 0x10u;
    static constexpr ::std::size_t kField_DropGravity = 0x1Cu;
    static constexpr ::std::size_t kField_StunTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75AF90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75AF50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75AFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDropEntityAction_TypeDefinitionIndex = 19495u;
#pragma pack(push, 1)
class FiveDimDropEntityAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::MVector3 InitDropVelocity; // 0x10
    ::System::Single DropGravity; // 0x1C
    ::System::Single StunTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDROPENTITYACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDROPENTITYACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDropEntityAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDropEntityAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDROPENTITYACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDropEntityAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDROPENTITYACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDropEntityAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDropEntityAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDROPENTITYACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDropEntityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDROPENTITYACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDropEntityAction) == 0x28, "FiveDimDropEntityAction size mismatch");
static_assert(offsetof(FiveDimDropEntityAction, InitDropVelocity) == 0x10, "FiveDimDropEntityAction.InitDropVelocity offset mismatch");
static_assert(offsetof(FiveDimDropEntityAction, DropGravity) == 0x1C, "FiveDimDropEntityAction.DropGravity offset mismatch");
static_assert(offsetof(FiveDimDropEntityAction, StunTime) == 0x20, "FiveDimDropEntityAction.StunTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
