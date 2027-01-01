#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERTUTORIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1BB10)
#define RPG_GAMECORE_TRIGGERTUTORIAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1BAD0)
#define RPG_GAMECORE_TRIGGERTUTORIAL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1BB20)

namespace RPG::GameCore {
namespace offsets {
struct TriggerTutorial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25484u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TutorialKey = 0x18u;
    static constexpr ::std::size_t kField_TriggerOnMainPage = 0x20u;
    static constexpr ::std::size_t kField_LockOperation = 0x21u;
    static constexpr ::std::size_t kField_PauseGame = 0x22u;
    static constexpr ::std::size_t kField_PauseSound = 0x23u;
    static constexpr ::std::size_t kField_OnTutorialSucc = 0x28u;
    static constexpr ::std::size_t kField_OnTutorialFail = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1BB10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1BAD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD1BB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerTutorial_TypeDefinitionIndex = 25484u;
#pragma pack(push, 1)
class TriggerTutorial : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TutorialKey; // 0x18
    ::System::Boolean TriggerOnMainPage; // 0x20
    ::System::Boolean LockOperation; // 0x21
    ::System::Boolean PauseGame; // 0x22
    ::System::Boolean PauseSound; // 0x23
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTutorialSucc; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTutorialFail; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERTUTORIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERTUTORIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerTutorial**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerTutorial** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERTUTORIAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerTutorial**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERTUTORIAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerTutorial*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD1BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerTutorial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERTUTORIAL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerTutorial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERTUTORIAL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerTutorial) == 0x38, "TriggerTutorial size mismatch");
static_assert(offsetof(TriggerTutorial, TutorialKey) == 0x18, "TriggerTutorial.TutorialKey offset mismatch");
static_assert(offsetof(TriggerTutorial, TriggerOnMainPage) == 0x20, "TriggerTutorial.TriggerOnMainPage offset mismatch");
static_assert(offsetof(TriggerTutorial, LockOperation) == 0x21, "TriggerTutorial.LockOperation offset mismatch");
static_assert(offsetof(TriggerTutorial, PauseGame) == 0x22, "TriggerTutorial.PauseGame offset mismatch");
static_assert(offsetof(TriggerTutorial, PauseSound) == 0x23, "TriggerTutorial.PauseSound offset mismatch");
static_assert(offsetof(TriggerTutorial, OnTutorialSucc) == 0x28, "TriggerTutorial.OnTutorialSucc offset mismatch");
static_assert(offsetof(TriggerTutorial, OnTutorialFail) == 0x30, "TriggerTutorial.OnTutorialFail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
