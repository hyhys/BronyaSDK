#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F430890)
#define RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F430860)
#define RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4308A0)

namespace RPG::GameCore {
namespace offsets {
struct AddChallengeBossInfoPanelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24298u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WarningText = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F430890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F430860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4308A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddChallengeBossInfoPanelState_TypeDefinitionIndex = 24298u;
#pragma pack(push, 1)
class AddChallengeBossInfoPanelState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::Client::TextID WarningText; // 0x18
    ::System::Int32 Priority; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F430890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddChallengeBossInfoPanelState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F430860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddChallengeBossInfoPanelState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddChallengeBossInfoPanelState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddChallengeBossInfoPanelState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4308A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddChallengeBossInfoPanelState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddChallengeBossInfoPanelState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDCHALLENGEBOSSINFOPANELSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddChallengeBossInfoPanelState) == 0x30, "AddChallengeBossInfoPanelState size mismatch");
static_assert(offsetof(AddChallengeBossInfoPanelState, WarningText) == 0x18, "AddChallengeBossInfoPanelState.WarningText offset mismatch");
static_assert(offsetof(AddChallengeBossInfoPanelState, Priority) == 0x28, "AddChallengeBossInfoPanelState.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
