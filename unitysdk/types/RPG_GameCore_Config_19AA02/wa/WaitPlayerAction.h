#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialPlayerActionType.h"

#define RPG_GAMECORE_WAITPLAYERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5A320)
#define RPG_GAMECORE_WAITPLAYERACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5A2E0)
#define RPG_GAMECORE_WAITPLAYERACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5A330)

namespace RPG::GameCore {
namespace offsets {
struct WaitPlayerAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25441u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionType = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_ProtectTime = 0x28u;
    static constexpr ::std::size_t kField_ForceSetNavigation = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5A320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5A2E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5A330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitPlayerAction_TypeDefinitionIndex = 25441u;
#pragma pack(push, 1)
class WaitPlayerAction : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TutorialPlayerActionType ActionType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Param; // 0x20
    ::System::Single ProtectTime; // 0x28
    ::System::Boolean ForceSetNavigation; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPLAYERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPLAYERACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPlayerAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPlayerAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPLAYERACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPlayerAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPLAYERACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPlayerAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPlayerAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPLAYERACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPLAYERACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitPlayerAction) == 0x30, "WaitPlayerAction size mismatch");
static_assert(offsetof(WaitPlayerAction, ActionType) == 0x18, "WaitPlayerAction.ActionType offset mismatch");
static_assert(offsetof(WaitPlayerAction, Param) == 0x20, "WaitPlayerAction.Param offset mismatch");
static_assert(offsetof(WaitPlayerAction, ProtectTime) == 0x28, "WaitPlayerAction.ProtectTime offset mismatch");
static_assert(offsetof(WaitPlayerAction, ForceSetNavigation) == 0x2C, "WaitPlayerAction.ForceSetNavigation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
