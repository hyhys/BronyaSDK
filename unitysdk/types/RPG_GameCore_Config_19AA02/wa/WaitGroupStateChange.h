#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITGROUPSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD56720)
#define RPG_GAMECORE_WAITGROUPSTATECHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD566E0)
#define RPG_GAMECORE_WAITGROUPSTATECHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD56740)

namespace RPG::GameCore {
namespace offsets {
struct WaitGroupStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21709u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnChange = 0x20u;
    static constexpr ::std::size_t kField_Condition = 0x28u;
    static constexpr ::std::size_t kField_FromStates = 0x30u;
    static constexpr ::std::size_t kField_FromAnyState = 0x38u;
    static constexpr ::std::size_t kField_ToStates = 0x40u;
    static constexpr ::std::size_t kField_ToAnyState = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD56720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD566E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD56740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitGroupStateChange_TypeDefinitionIndex = 21709u;
#pragma pack(push, 1)
class WaitGroupStateChange : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x20
    ::RPG::GameCore::PredicateConfig* Condition; // 0x28
    ::Il2CppArray<::System::UInt32>* FromStates; // 0x30
    ::System::Boolean FromAnyState; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::System::UInt32>* ToStates; // 0x40
    ::System::Boolean ToAnyState; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD56720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITGROUPSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITGROUPSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitGroupStateChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitGroupStateChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITGROUPSTATECHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitGroupStateChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITGROUPSTATECHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitGroupStateChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD56740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitGroupStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITGROUPSTATECHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitGroupStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITGROUPSTATECHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitGroupStateChange) == 0x50, "WaitGroupStateChange size mismatch");
static_assert(offsetof(WaitGroupStateChange, OnChange) == 0x20, "WaitGroupStateChange.OnChange offset mismatch");
static_assert(offsetof(WaitGroupStateChange, Condition) == 0x28, "WaitGroupStateChange.Condition offset mismatch");
static_assert(offsetof(WaitGroupStateChange, FromStates) == 0x30, "WaitGroupStateChange.FromStates offset mismatch");
static_assert(offsetof(WaitGroupStateChange, FromAnyState) == 0x38, "WaitGroupStateChange.FromAnyState offset mismatch");
static_assert(offsetof(WaitGroupStateChange, ToStates) == 0x40, "WaitGroupStateChange.ToStates offset mismatch");
static_assert(offsetof(WaitGroupStateChange, ToAnyState) == 0x48, "WaitGroupStateChange.ToAnyState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
