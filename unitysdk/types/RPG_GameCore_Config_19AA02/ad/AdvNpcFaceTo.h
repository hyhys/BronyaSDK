#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ew/EWaitFaceToTaskFinishMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVNPCFACETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F460F60)
#define RPG_GAMECORE_ADVNPCFACETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F460F20)
#define RPG_GAMECORE_ADVNPCFACETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F460F70)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcFaceTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21320u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x1Cu;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_AreaNameDS = 0x30u;
    static constexpr ::std::size_t kField_AnchorNameDS = 0x38u;
    static constexpr ::std::size_t kField_TargetPosition = 0x40u;
    static constexpr ::std::size_t kField_Duration = 0x4Cu;
    static constexpr ::std::size_t kField_SteerImmediately = 0x50u;
    static constexpr ::std::size_t kField_FinishImmadiate = 0x51u;
    static constexpr ::std::size_t kField_WaitFinishMode = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F460F60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F460F20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F460F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcFaceTo_TypeDefinitionIndex = 21320u;
#pragma pack(push, 1)
class AdvNpcFaceTo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 GroupNpcID; // 0x1C
    ::System::String* AreaName; // 0x20
    ::System::String* AnchorName; // 0x28
    ::RPG::GameCore::DynamicString* AreaNameDS; // 0x30
    ::RPG::GameCore::DynamicString* AnchorNameDS; // 0x38
    ::RPG::MVector3 TargetPosition; // 0x40
    ::System::Single Duration; // 0x4C
    ::System::Boolean SteerImmediately; // 0x50
    ::System::Boolean FinishImmadiate; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::RPG::GameCore::EWaitFaceToTaskFinishMode WaitFinishMode; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F460F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFACETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFACETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F460F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFaceTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFACETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFACETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F460F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFaceTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFACETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFaceTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFACETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcFaceTo) == 0x58, "AdvNpcFaceTo size mismatch");
static_assert(offsetof(AdvNpcFaceTo, GroupID) == 0x18, "AdvNpcFaceTo.GroupID offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, GroupNpcID) == 0x1C, "AdvNpcFaceTo.GroupNpcID offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, AreaName) == 0x20, "AdvNpcFaceTo.AreaName offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, AnchorName) == 0x28, "AdvNpcFaceTo.AnchorName offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, AreaNameDS) == 0x30, "AdvNpcFaceTo.AreaNameDS offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, AnchorNameDS) == 0x38, "AdvNpcFaceTo.AnchorNameDS offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, TargetPosition) == 0x40, "AdvNpcFaceTo.TargetPosition offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, Duration) == 0x4C, "AdvNpcFaceTo.Duration offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, SteerImmediately) == 0x50, "AdvNpcFaceTo.SteerImmediately offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, FinishImmadiate) == 0x51, "AdvNpcFaceTo.FinishImmadiate offset mismatch");
static_assert(offsetof(AdvNpcFaceTo, WaitFinishMode) == 0x54, "AdvNpcFaceTo.WaitFinishMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
