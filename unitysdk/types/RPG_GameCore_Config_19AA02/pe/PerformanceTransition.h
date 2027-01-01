#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PERFORMANCETRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CAD60)
#define RPG_GAMECORE_PERFORMANCETRANSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CAD10)
#define RPG_GAMECORE_PERFORMANCETRANSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9CAD80)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22897u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchInTime = 0x18u;
    static constexpr ::std::size_t kField_SwitchKeepTime = 0x1Cu;
    static constexpr ::std::size_t kField_SwitchOutTime = 0x20u;
    static constexpr ::std::size_t kField_TextEnabled = 0x24u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x28u;
    static constexpr ::std::size_t kField_NotAuto = 0x2Cu;
    static constexpr ::std::size_t kField_CreateNpcList = 0x30u;
    static constexpr ::std::size_t kField_CaptureNpcList = 0x38u;
    static constexpr ::std::size_t kField_DestroyNpcList = 0x40u;
    static constexpr ::std::size_t kField_CreateProp = 0x48u;
    static constexpr ::std::size_t kField_DestroyProp = 0x50u;
    static constexpr ::std::size_t kField_AdvCreateGroupEntity = 0x58u;
    static constexpr ::std::size_t kField_AdvDestroyGroupEntity = 0x60u;
    static constexpr ::std::size_t kField_DisactiveVCamOnGraphEnd = 0x68u;
    static constexpr ::std::size_t kField_ActiveVirtualCamera = 0x70u;
    static constexpr ::std::size_t kField_ActiveTemplateVirtualCamera = 0x78u;
    static constexpr ::std::size_t kField_SwitchCharacterAnchor = 0x80u;
    static constexpr ::std::size_t kField_AdvNpcFaceToPlayer = 0x88u;
    static constexpr ::std::size_t kField_WaitStreamingFinish = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CAD60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CAD10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9CAD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceTransition_TypeDefinitionIndex = 22897u;
#pragma pack(push, 1)
class PerformanceTransition : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single SwitchInTime; // 0x18
    ::System::Single SwitchKeepTime; // 0x1C
    ::System::Single SwitchOutTime; // 0x20
    ::System::Boolean TextEnabled; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 TalkSentenceID; // 0x28
    ::System::Boolean NotAuto; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::Il2CppArray<::RPG::GameCore::CreateNPC*>* CreateNpcList; // 0x30
    ::Il2CppArray<::RPG::GameCore::CaptureNPCToCharacter*>* CaptureNpcList; // 0x38
    ::Il2CppArray<::RPG::GameCore::DestroyNPC*>* DestroyNpcList; // 0x40
    ::RPG::GameCore::CreateProp* CreateProp; // 0x48
    ::RPG::GameCore::DestroyProp* DestroyProp; // 0x50
    ::RPG::GameCore::AdvCreateGroupEntity* AdvCreateGroupEntity; // 0x58
    ::RPG::GameCore::AdvDestroyGroupEntity* AdvDestroyGroupEntity; // 0x60
    ::System::Boolean DisactiveVCamOnGraphEnd; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::RPG::GameCore::ActiveVirtualCamera_PerformanceTransition* ActiveVirtualCamera; // 0x70
    ::RPG::GameCore::ActiveTemplateVirtualCamera* ActiveTemplateVirtualCamera; // 0x78
    ::RPG::GameCore::SwitchCharacterAnchor* SwitchCharacterAnchor; // 0x80
    ::RPG::GameCore::AdvNpcFaceToPlayer* AdvNpcFaceToPlayer; // 0x88
    ::System::Boolean WaitStreamingFinish; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCETRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCETRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceTransition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceTransition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCETRANSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceTransition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCETRANSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceTransition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9CAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceTransition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCETRANSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCETRANSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceTransition) == 0x98, "PerformanceTransition size mismatch");
static_assert(offsetof(PerformanceTransition, SwitchInTime) == 0x18, "PerformanceTransition.SwitchInTime offset mismatch");
static_assert(offsetof(PerformanceTransition, SwitchKeepTime) == 0x1C, "PerformanceTransition.SwitchKeepTime offset mismatch");
static_assert(offsetof(PerformanceTransition, SwitchOutTime) == 0x20, "PerformanceTransition.SwitchOutTime offset mismatch");
static_assert(offsetof(PerformanceTransition, TextEnabled) == 0x24, "PerformanceTransition.TextEnabled offset mismatch");
static_assert(offsetof(PerformanceTransition, TalkSentenceID) == 0x28, "PerformanceTransition.TalkSentenceID offset mismatch");
static_assert(offsetof(PerformanceTransition, NotAuto) == 0x2C, "PerformanceTransition.NotAuto offset mismatch");
static_assert(offsetof(PerformanceTransition, CreateNpcList) == 0x30, "PerformanceTransition.CreateNpcList offset mismatch");
static_assert(offsetof(PerformanceTransition, CaptureNpcList) == 0x38, "PerformanceTransition.CaptureNpcList offset mismatch");
static_assert(offsetof(PerformanceTransition, DestroyNpcList) == 0x40, "PerformanceTransition.DestroyNpcList offset mismatch");
static_assert(offsetof(PerformanceTransition, CreateProp) == 0x48, "PerformanceTransition.CreateProp offset mismatch");
static_assert(offsetof(PerformanceTransition, DestroyProp) == 0x50, "PerformanceTransition.DestroyProp offset mismatch");
static_assert(offsetof(PerformanceTransition, AdvCreateGroupEntity) == 0x58, "PerformanceTransition.AdvCreateGroupEntity offset mismatch");
static_assert(offsetof(PerformanceTransition, AdvDestroyGroupEntity) == 0x60, "PerformanceTransition.AdvDestroyGroupEntity offset mismatch");
static_assert(offsetof(PerformanceTransition, DisactiveVCamOnGraphEnd) == 0x68, "PerformanceTransition.DisactiveVCamOnGraphEnd offset mismatch");
static_assert(offsetof(PerformanceTransition, ActiveVirtualCamera) == 0x70, "PerformanceTransition.ActiveVirtualCamera offset mismatch");
static_assert(offsetof(PerformanceTransition, ActiveTemplateVirtualCamera) == 0x78, "PerformanceTransition.ActiveTemplateVirtualCamera offset mismatch");
static_assert(offsetof(PerformanceTransition, SwitchCharacterAnchor) == 0x80, "PerformanceTransition.SwitchCharacterAnchor offset mismatch");
static_assert(offsetof(PerformanceTransition, AdvNpcFaceToPlayer) == 0x88, "PerformanceTransition.AdvNpcFaceToPlayer offset mismatch");
static_assert(offsetof(PerformanceTransition, WaitStreamingFinish) == 0x90, "PerformanceTransition.WaitStreamingFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
