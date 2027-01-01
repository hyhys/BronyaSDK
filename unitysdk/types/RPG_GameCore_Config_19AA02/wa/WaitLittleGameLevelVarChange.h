#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD57C00)
#define RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD57BC0)
#define RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD57C10)

namespace RPG::GameCore {
namespace offsets {
struct WaitLittleGameLevelVarChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22416u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_OnChange = 0x28u;
    static constexpr ::std::size_t kField_Condition = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD57C00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD57BC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD57C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitLittleGameLevelVarChange_TypeDefinitionIndex = 22416u;
#pragma pack(push, 1)
class WaitLittleGameLevelVarChange : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::DynamicString* Name; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x28
    ::RPG::GameCore::PredicateConfig* Condition; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD57C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameLevelVarChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD57BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitLittleGameLevelVarChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameLevelVarChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameLevelVarChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD57C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitLittleGameLevelVarChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitLittleGameLevelVarChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITLITTLEGAMELEVELVARCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitLittleGameLevelVarChange) == 0x38, "WaitLittleGameLevelVarChange size mismatch");
static_assert(offsetof(WaitLittleGameLevelVarChange, Name) == 0x20, "WaitLittleGameLevelVarChange.Name offset mismatch");
static_assert(offsetof(WaitLittleGameLevelVarChange, OnChange) == 0x28, "WaitLittleGameLevelVarChange.OnChange offset mismatch");
static_assert(offsetof(WaitLittleGameLevelVarChange, Condition) == 0x30, "WaitLittleGameLevelVarChange.Condition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
