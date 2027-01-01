#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITTRIGGERTUTORIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD60560)
#define RPG_GAMECORE_WAITTRIGGERTUTORIAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD60530)
#define RPG_GAMECORE_WAITTRIGGERTUTORIAL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD60570)

namespace RPG::GameCore {
namespace offsets {
struct WaitTriggerTutorial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25485u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TutorialKey = 0x18u;
    static constexpr ::std::size_t kField_IsLoop = 0x20u;
    static constexpr ::std::size_t kField_OnTrigger = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD60560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD60530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD60570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitTriggerTutorial_TypeDefinitionIndex = 25485u;
#pragma pack(push, 1)
class WaitTriggerTutorial : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TutorialKey; // 0x18
    ::System::Boolean IsLoop; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTrigger; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD60560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTRIGGERTUTORIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTRIGGERTUTORIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTriggerTutorial**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD60530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTriggerTutorial** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTRIGGERTUTORIAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTriggerTutorial**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTRIGGERTUTORIAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTriggerTutorial*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD60570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTriggerTutorial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTRIGGERTUTORIAL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTriggerTutorial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTRIGGERTUTORIAL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitTriggerTutorial) == 0x30, "WaitTriggerTutorial size mismatch");
static_assert(offsetof(WaitTriggerTutorial, TutorialKey) == 0x18, "WaitTriggerTutorial.TutorialKey offset mismatch");
static_assert(offsetof(WaitTriggerTutorial, IsLoop) == 0x20, "WaitTriggerTutorial.IsLoop offset mismatch");
static_assert(offsetof(WaitTriggerTutorial, OnTrigger) == 0x28, "WaitTriggerTutorial.OnTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
