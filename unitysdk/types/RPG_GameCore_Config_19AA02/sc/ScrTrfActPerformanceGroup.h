#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferBaseAction.h"

#define RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB44300)
#define RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB442D0)
#define RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB44310)

namespace RPG::GameCore {
namespace offsets {
struct ScrTrfActPerformanceGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21844u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdvCreateGroupEntity = 0x10u;
    static constexpr ::std::size_t kField_AdvDestroyGroupEntity = 0x18u;
    static constexpr ::std::size_t kField_CaptureNpc = 0x20u;
    static constexpr ::std::size_t kField_SwitchCharacterAnchor = 0x28u;
    static constexpr ::std::size_t kField_ActiveVirtualCamera = 0x30u;
    static constexpr ::std::size_t kField_ActiveTemplateVirtualCamera = 0x38u;
    static constexpr ::std::size_t kField_AdvNpcFaceToPlayer = 0x40u;
    static constexpr ::std::size_t kField_WaitStreamingFinish = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB44300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB442D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB44310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScrTrfActPerformanceGroup_TypeDefinitionIndex = 21844u;
#pragma pack(push, 1)
class ScrTrfActPerformanceGroup : public ::RPG::GameCore::ScreenTransferBaseAction {
public:
    ::RPG::GameCore::AdvCreateGroupEntity* AdvCreateGroupEntity; // 0x10
    ::RPG::GameCore::AdvDestroyGroupEntity* AdvDestroyGroupEntity; // 0x18
    ::Il2CppArray<::RPG::GameCore::CaptureNPCToCharacter*>* CaptureNpc; // 0x20
    ::RPG::GameCore::SwitchCharacterAnchor* SwitchCharacterAnchor; // 0x28
    ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* ActiveVirtualCamera; // 0x30
    ::RPG::GameCore::ActiveTemplateVirtualCamera* ActiveTemplateVirtualCamera; // 0x38
    ::RPG::GameCore::AdvNpcFaceToPlayer* AdvNpcFaceToPlayer; // 0x40
    ::System::Boolean WaitStreamingFinish; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB44300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformanceGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB442D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScrTrfActPerformanceGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformanceGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformanceGroup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB44310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScrTrfActPerformanceGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformanceGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRTRFACTPERFORMANCEGROUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScrTrfActPerformanceGroup) == 0x50, "ScrTrfActPerformanceGroup size mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, AdvCreateGroupEntity) == 0x10, "ScrTrfActPerformanceGroup.AdvCreateGroupEntity offset mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, AdvDestroyGroupEntity) == 0x18, "ScrTrfActPerformanceGroup.AdvDestroyGroupEntity offset mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, CaptureNpc) == 0x20, "ScrTrfActPerformanceGroup.CaptureNpc offset mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, SwitchCharacterAnchor) == 0x28, "ScrTrfActPerformanceGroup.SwitchCharacterAnchor offset mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, ActiveVirtualCamera) == 0x30, "ScrTrfActPerformanceGroup.ActiveVirtualCamera offset mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, ActiveTemplateVirtualCamera) == 0x38, "ScrTrfActPerformanceGroup.ActiveTemplateVirtualCamera offset mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, AdvNpcFaceToPlayer) == 0x40, "ScrTrfActPerformanceGroup.AdvNpcFaceToPlayer offset mismatch");
static_assert(offsetof(ScrTrfActPerformanceGroup, WaitStreamingFinish) == 0x48, "ScrTrfActPerformanceGroup.WaitStreamingFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
