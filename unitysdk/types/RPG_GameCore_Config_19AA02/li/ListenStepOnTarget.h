#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LISTENSTEPONTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C18D0)
#define RPG_GAMECORE_LISTENSTEPONTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C1890)
#define RPG_GAMECORE_LISTENSTEPONTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C18E0)

namespace RPG::GameCore {
namespace offsets {
struct ListenStepOnTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21629u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_FilterFollowUnit = 0x20u;
    static constexpr ::std::size_t kField_OnTargetStepOn = 0x28u;
    static constexpr ::std::size_t kField_OnNoTargetStepOn = 0x30u;
    static constexpr ::std::size_t kField_OnEnterTarget = 0x38u;
    static constexpr ::std::size_t kField_OnLeaveTarget = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C18D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C1890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C18E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListenStepOnTarget_TypeDefinitionIndex = 21629u;
#pragma pack(push, 1)
class ListenStepOnTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::System::Boolean FilterFollowUnit; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTargetStepOn; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNoTargetStepOn; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterTarget; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLeaveTarget; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LISTENSTEPONTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LISTENSTEPONTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenStepOnTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ListenStepOnTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LISTENSTEPONTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenStepOnTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LISTENSTEPONTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenStepOnTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ListenStepOnTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LISTENSTEPONTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ListenStepOnTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LISTENSTEPONTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListenStepOnTarget) == 0x48, "ListenStepOnTarget size mismatch");
static_assert(offsetof(ListenStepOnTarget, Target) == 0x18, "ListenStepOnTarget.Target offset mismatch");
static_assert(offsetof(ListenStepOnTarget, FilterFollowUnit) == 0x20, "ListenStepOnTarget.FilterFollowUnit offset mismatch");
static_assert(offsetof(ListenStepOnTarget, OnTargetStepOn) == 0x28, "ListenStepOnTarget.OnTargetStepOn offset mismatch");
static_assert(offsetof(ListenStepOnTarget, OnNoTargetStepOn) == 0x30, "ListenStepOnTarget.OnNoTargetStepOn offset mismatch");
static_assert(offsetof(ListenStepOnTarget, OnEnterTarget) == 0x38, "ListenStepOnTarget.OnEnterTarget offset mismatch");
static_assert(offsetof(ListenStepOnTarget, OnLeaveTarget) == 0x40, "ListenStepOnTarget.OnLeaveTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
