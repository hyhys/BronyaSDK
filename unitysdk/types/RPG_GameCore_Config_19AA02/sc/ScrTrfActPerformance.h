#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferBaseAction.h"

#define RPG_GAMECORE_SCRTRFACTPERFORMANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB43F50)
#define RPG_GAMECORE_SCRTRFACTPERFORMANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB43F20)
#define RPG_GAMECORE_SCRTRFACTPERFORMANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB43F60)

namespace RPG::GameCore {
namespace offsets {
struct ScrTrfActPerformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22989u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CreateNpc = 0x10u;
    static constexpr ::std::size_t kField_DestroyNpc = 0x18u;
    static constexpr ::std::size_t kField_CreateProp = 0x20u;
    static constexpr ::std::size_t kField_DestroyProp = 0x28u;
    static constexpr ::std::size_t kField_CaptureNpc = 0x30u;
    static constexpr ::std::size_t kField_SwitchCharacterAnchor = 0x38u;
    static constexpr ::std::size_t kField_ActiveVirtualCamera = 0x40u;
    static constexpr ::std::size_t kField_ActiveTemplateVirtualCamera = 0x48u;
    static constexpr ::std::size_t kField_AdvNpcFaceToPlayer = 0x50u;
    static constexpr ::std::size_t kField_WaitStreamingFinish = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB43F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB43F20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB43F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScrTrfActPerformance_TypeDefinitionIndex = 22989u;
#pragma pack(push, 1)
class ScrTrfActPerformance : public ::RPG::GameCore::ScreenTransferBaseAction {
public:
    ::RPG::GameCore::CreateNPC* CreateNpc; // 0x10
    ::RPG::GameCore::DestroyNPC* DestroyNpc; // 0x18
    ::RPG::GameCore::CreateProp* CreateProp; // 0x20
    ::RPG::GameCore::DestroyProp* DestroyProp; // 0x28
    ::Il2CppArray<::RPG::GameCore::CaptureNPCToCharacter*>* CaptureNpc; // 0x30
    ::RPG::GameCore::SwitchCharacterAnchor* SwitchCharacterAnchor; // 0x38
    ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* ActiveVirtualCamera; // 0x40
    ::RPG::GameCore::ActiveTemplateVirtualCamera* ActiveTemplateVirtualCamera; // 0x48
    ::RPG::GameCore::AdvNpcFaceToPlayer* AdvNpcFaceToPlayer; // 0x50
    ::System::Boolean WaitStreamingFinish; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB43F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRTRFACTPERFORMANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRTRFACTPERFORMANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB43F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScrTrfActPerformance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRTRFACTPERFORMANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRTRFACTPERFORMANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB43F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScrTrfActPerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRTRFACTPERFORMANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScrTrfActPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRTRFACTPERFORMANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScrTrfActPerformance) == 0x60, "ScrTrfActPerformance size mismatch");
static_assert(offsetof(ScrTrfActPerformance, CreateNpc) == 0x10, "ScrTrfActPerformance.CreateNpc offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, DestroyNpc) == 0x18, "ScrTrfActPerformance.DestroyNpc offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, CreateProp) == 0x20, "ScrTrfActPerformance.CreateProp offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, DestroyProp) == 0x28, "ScrTrfActPerformance.DestroyProp offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, CaptureNpc) == 0x30, "ScrTrfActPerformance.CaptureNpc offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, SwitchCharacterAnchor) == 0x38, "ScrTrfActPerformance.SwitchCharacterAnchor offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, ActiveVirtualCamera) == 0x40, "ScrTrfActPerformance.ActiveVirtualCamera offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, ActiveTemplateVirtualCamera) == 0x48, "ScrTrfActPerformance.ActiveTemplateVirtualCamera offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, AdvNpcFaceToPlayer) == 0x50, "ScrTrfActPerformance.AdvNpcFaceToPlayer offset mismatch");
static_assert(offsetof(ScrTrfActPerformance, WaitStreamingFinish) == 0x58, "ScrTrfActPerformance.WaitStreamingFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
