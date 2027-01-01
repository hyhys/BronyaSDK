#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTRESHASCENESELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC78510)
#define RPG_GAMECORE_STARTRESHASCENESELECTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC784E0)
#define RPG_GAMECORE_STARTRESHASCENESELECTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC78520)

namespace RPG::GameCore {
namespace offsets {
struct StartReShaSceneSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23080u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraAnchor = 0x18u;
    static constexpr ::std::size_t kField_OnConfirm = 0x20u;
    static constexpr ::std::size_t kField_OnReturn = 0x28u;
    static constexpr ::std::size_t kField_PlanetDisplayID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC78510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC784E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC78520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartReShaSceneSelection_TypeDefinitionIndex = 23080u;
#pragma pack(push, 1)
class StartReShaSceneSelection : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* CameraAnchor; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnConfirm; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReturn; // 0x28
    ::RPG::GameCore::DynamicString* PlanetDisplayID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC78510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTRESHASCENESELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTRESHASCENESELECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartReShaSceneSelection**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC784E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartReShaSceneSelection** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTRESHASCENESELECTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartReShaSceneSelection**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTRESHASCENESELECTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartReShaSceneSelection*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC78520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartReShaSceneSelection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTRESHASCENESELECTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartReShaSceneSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTRESHASCENESELECTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartReShaSceneSelection) == 0x38, "StartReShaSceneSelection size mismatch");
static_assert(offsetof(StartReShaSceneSelection, CameraAnchor) == 0x18, "StartReShaSceneSelection.CameraAnchor offset mismatch");
static_assert(offsetof(StartReShaSceneSelection, OnConfirm) == 0x20, "StartReShaSceneSelection.OnConfirm offset mismatch");
static_assert(offsetof(StartReShaSceneSelection, OnReturn) == 0x28, "StartReShaSceneSelection.OnReturn offset mismatch");
static_assert(offsetof(StartReShaSceneSelection, PlanetDisplayID) == 0x30, "StartReShaSceneSelection.PlanetDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
