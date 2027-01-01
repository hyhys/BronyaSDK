#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPREQINTERACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA43460)
#define RPG_GAMECORE_PROPREQINTERACT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA43410)
#define RPG_GAMECORE_PROPREQINTERACT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA43490)

namespace RPG::GameCore {
namespace offsets {
struct PropReqInteract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23378u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetIsTalkTrigger = 0x20u;
    static constexpr ::std::size_t kField_InteractID = 0x28u;
    static constexpr ::std::size_t kField_OnUICancel = 0x30u;
    static constexpr ::std::size_t kField_OnCheckItemFail = 0x38u;
    static constexpr ::std::size_t kField_EnableAdvanceInteract = 0x40u;
    static constexpr ::std::size_t kField_ForceIgnoreCMDBlock = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA43460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA43410u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA43490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropReqInteract_TypeDefinitionIndex = 23378u;
#pragma pack(push, 1)
class PropReqInteract : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean TargetIsTalkTrigger; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicFloat* InteractID; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUICancel; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCheckItemFail; // 0x38
    ::System::Boolean EnableAdvanceInteract; // 0x40
    ::System::Boolean ForceIgnoreCMDBlock; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA43460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREQINTERACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREQINTERACT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReqInteract**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA43410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropReqInteract** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREQINTERACT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReqInteract**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREQINTERACT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReqInteract*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA43490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropReqInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREQINTERACT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropReqInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREQINTERACT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropReqInteract) == 0x48, "PropReqInteract size mismatch");
static_assert(offsetof(PropReqInteract, TargetType) == 0x18, "PropReqInteract.TargetType offset mismatch");
static_assert(offsetof(PropReqInteract, TargetIsTalkTrigger) == 0x20, "PropReqInteract.TargetIsTalkTrigger offset mismatch");
static_assert(offsetof(PropReqInteract, InteractID) == 0x28, "PropReqInteract.InteractID offset mismatch");
static_assert(offsetof(PropReqInteract, OnUICancel) == 0x30, "PropReqInteract.OnUICancel offset mismatch");
static_assert(offsetof(PropReqInteract, OnCheckItemFail) == 0x38, "PropReqInteract.OnCheckItemFail offset mismatch");
static_assert(offsetof(PropReqInteract, EnableAdvanceInteract) == 0x40, "PropReqInteract.EnableAdvanceInteract offset mismatch");
static_assert(offsetof(PropReqInteract, ForceIgnoreCMDBlock) == 0x41, "PropReqInteract.ForceIgnoreCMDBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
