#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETSUMMONUNITATTACH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7C9D0)
#define RPG_GAMECORE_SETSUMMONUNITATTACH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7C990)
#define RPG_GAMECORE_SETSUMMONUNITATTACH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7C9F0)

namespace RPG::GameCore {
namespace offsets {
struct SetSummonUnitAttach_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21143u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SummonUnit = 0x18u;
    static constexpr ::std::size_t kField_AttachTarget = 0x20u;
    static constexpr ::std::size_t kField_OverrideAttachConfig = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_LocalPosition = 0x38u;
    static constexpr ::std::size_t kField_LocalRotation = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7C9D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7C990u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7C9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSummonUnitAttach_TypeDefinitionIndex = 21143u;
#pragma pack(push, 1)
class SetSummonUnitAttach : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SummonUnit; // 0x18
    ::RPG::GameCore::TargetEvaluator* AttachTarget; // 0x20
    ::System::Boolean OverrideAttachConfig; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* AttachPoint; // 0x30
    ::RPG::MVector3 LocalPosition; // 0x38
    ::RPG::MVector3 LocalRotation; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSUMMONUNITATTACH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSUMMONUNITATTACH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonUnitAttach**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSummonUnitAttach** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSUMMONUNITATTACH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonUnitAttach**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSUMMONUNITATTACH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonUnitAttach*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSummonUnitAttach* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSUMMONUNITATTACH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSummonUnitAttach*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSUMMONUNITATTACH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSummonUnitAttach) == 0x50, "SetSummonUnitAttach size mismatch");
static_assert(offsetof(SetSummonUnitAttach, SummonUnit) == 0x18, "SetSummonUnitAttach.SummonUnit offset mismatch");
static_assert(offsetof(SetSummonUnitAttach, AttachTarget) == 0x20, "SetSummonUnitAttach.AttachTarget offset mismatch");
static_assert(offsetof(SetSummonUnitAttach, OverrideAttachConfig) == 0x28, "SetSummonUnitAttach.OverrideAttachConfig offset mismatch");
static_assert(offsetof(SetSummonUnitAttach, AttachPoint) == 0x30, "SetSummonUnitAttach.AttachPoint offset mismatch");
static_assert(offsetof(SetSummonUnitAttach, LocalPosition) == 0x38, "SetSummonUnitAttach.LocalPosition offset mismatch");
static_assert(offsetof(SetSummonUnitAttach, LocalRotation) == 0x44, "SetSummonUnitAttach.LocalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
