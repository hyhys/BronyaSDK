#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPSETUPSCENESELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA45E50)
#define RPG_GAMECORE_PROPSETUPSCENESELECTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA45E00)
#define RPG_GAMECORE_PROPSETUPSCENESELECTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA45E80)

namespace RPG::GameCore {
namespace offsets {
struct PropSetupSceneSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23075u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_DisableSelect = 0x20u;
    static constexpr ::std::size_t kField_OnSelect = 0x28u;
    static constexpr ::std::size_t kField_OnUnselect = 0x30u;
    static constexpr ::std::size_t kField_OnClick = 0x38u;
    static constexpr ::std::size_t kField_OnDisableClick = 0x40u;
    static constexpr ::std::size_t kField_OnEnterHover = 0x48u;
    static constexpr ::std::size_t kField_OnExitHover = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA45E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA45E00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA45E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetupSceneSelection_TypeDefinitionIndex = 23075u;
#pragma pack(push, 1)
class PropSetupSceneSelection : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean DisableSelect; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSelect; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUnselect; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnClick; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDisableClick; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterHover; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExitHover; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA45E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPSCENESELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPSCENESELECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupSceneSelection**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA45E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupSceneSelection** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPSCENESELECTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupSceneSelection**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPSCENESELECTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupSceneSelection*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA45E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupSceneSelection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPSCENESELECTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupSceneSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPSCENESELECTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetupSceneSelection) == 0x58, "PropSetupSceneSelection size mismatch");
static_assert(offsetof(PropSetupSceneSelection, TargetType) == 0x18, "PropSetupSceneSelection.TargetType offset mismatch");
static_assert(offsetof(PropSetupSceneSelection, DisableSelect) == 0x20, "PropSetupSceneSelection.DisableSelect offset mismatch");
static_assert(offsetof(PropSetupSceneSelection, OnSelect) == 0x28, "PropSetupSceneSelection.OnSelect offset mismatch");
static_assert(offsetof(PropSetupSceneSelection, OnUnselect) == 0x30, "PropSetupSceneSelection.OnUnselect offset mismatch");
static_assert(offsetof(PropSetupSceneSelection, OnClick) == 0x38, "PropSetupSceneSelection.OnClick offset mismatch");
static_assert(offsetof(PropSetupSceneSelection, OnDisableClick) == 0x40, "PropSetupSceneSelection.OnDisableClick offset mismatch");
static_assert(offsetof(PropSetupSceneSelection, OnEnterHover) == 0x48, "PropSetupSceneSelection.OnEnterHover offset mismatch");
static_assert(offsetof(PropSetupSceneSelection, OnExitHover) == 0x50, "PropSetupSceneSelection.OnExitHover offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
