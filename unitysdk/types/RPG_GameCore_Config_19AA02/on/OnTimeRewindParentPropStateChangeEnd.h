#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A3C10)
#define RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A3BD0)
#define RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A3C20)

namespace RPG::GameCore {
namespace offsets {
struct OnTimeRewindParentPropStateChangeEnd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21637u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_TaskList = 0x20u;
    static constexpr ::std::size_t kField_IsLoop = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A3C10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A3BD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A3C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnTimeRewindParentPropStateChangeEnd_TypeDefinitionIndex = 21637u;
#pragma pack(push, 1)
class OnTimeRewindParentPropStateChangeEnd : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x20
    ::System::Boolean IsLoop; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnTimeRewindParentPropStateChangeEnd*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONTIMEREWINDPARENTPROPSTATECHANGEEND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnTimeRewindParentPropStateChangeEnd) == 0x30, "OnTimeRewindParentPropStateChangeEnd size mismatch");
static_assert(offsetof(OnTimeRewindParentPropStateChangeEnd, Target) == 0x18, "OnTimeRewindParentPropStateChangeEnd.Target offset mismatch");
static_assert(offsetof(OnTimeRewindParentPropStateChangeEnd, TaskList) == 0x20, "OnTimeRewindParentPropStateChangeEnd.TaskList offset mismatch");
static_assert(offsetof(OnTimeRewindParentPropStateChangeEnd, IsLoop) == 0x28, "OnTimeRewindParentPropStateChangeEnd.IsLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
