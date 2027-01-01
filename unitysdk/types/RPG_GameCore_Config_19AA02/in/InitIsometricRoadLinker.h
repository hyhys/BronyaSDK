#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INITISOMETRICROADLINKER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F875530)
#define RPG_GAMECORE_INITISOMETRICROADLINKER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8754E0)
#define RPG_GAMECORE_INITISOMETRICROADLINKER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F875560)

namespace RPG::GameCore {
namespace offsets {
struct InitIsometricRoadLinker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23256u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_DiffHeight = 0x20u;
    static constexpr ::std::size_t kField_ToSidePitch = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_LevelAreaCameraKey = 0x38u;
    static constexpr ::std::size_t kField_ExceptOffsetKey = 0x40u;
    static constexpr ::std::size_t kField_ExceptScaleKey = 0x48u;
    static constexpr ::std::size_t kField_IsSide1ToTrigger = 0x50u;
    static constexpr ::std::size_t kField_IsSide2ToTrigger = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F875530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8754E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F875560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitIsometricRoadLinker_TypeDefinitionIndex = 23256u;
#pragma pack(push, 1)
class InitIsometricRoadLinker : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* DiffHeight; // 0x20
    ::RPG::GameCore::DynamicFloat* ToSidePitch; // 0x28
    ::RPG::GameCore::DynamicFloat* Priority; // 0x30
    ::RPG::GameCore::DynamicString* LevelAreaCameraKey; // 0x38
    ::RPG::GameCore::DynamicString* ExceptOffsetKey; // 0x40
    ::RPG::GameCore::DynamicString* ExceptScaleKey; // 0x48
    ::RPG::GameCore::DynamicFloat* IsSide1ToTrigger; // 0x50
    ::RPG::GameCore::DynamicFloat* IsSide2ToTrigger; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F875530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITISOMETRICROADLINKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITISOMETRICROADLINKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitIsometricRoadLinker**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8754E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitIsometricRoadLinker** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITISOMETRICROADLINKER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitIsometricRoadLinker**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITISOMETRICROADLINKER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitIsometricRoadLinker*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F875560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitIsometricRoadLinker* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITISOMETRICROADLINKER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitIsometricRoadLinker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITISOMETRICROADLINKER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitIsometricRoadLinker) == 0x60, "InitIsometricRoadLinker size mismatch");
static_assert(offsetof(InitIsometricRoadLinker, TargetType) == 0x18, "InitIsometricRoadLinker.TargetType offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, DiffHeight) == 0x20, "InitIsometricRoadLinker.DiffHeight offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, ToSidePitch) == 0x28, "InitIsometricRoadLinker.ToSidePitch offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, Priority) == 0x30, "InitIsometricRoadLinker.Priority offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, LevelAreaCameraKey) == 0x38, "InitIsometricRoadLinker.LevelAreaCameraKey offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, ExceptOffsetKey) == 0x40, "InitIsometricRoadLinker.ExceptOffsetKey offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, ExceptScaleKey) == 0x48, "InitIsometricRoadLinker.ExceptScaleKey offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, IsSide1ToTrigger) == 0x50, "InitIsometricRoadLinker.IsSide1ToTrigger offset mismatch");
static_assert(offsetof(InitIsometricRoadLinker, IsSide2ToTrigger) == 0x58, "InitIsometricRoadLinker.IsSide2ToTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
