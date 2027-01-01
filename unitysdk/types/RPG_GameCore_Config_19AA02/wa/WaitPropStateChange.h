#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_WAITPROPSTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5BB50)
#define RPG_GAMECORE_WAITPROPSTATECHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5BB10)
#define RPG_GAMECORE_WAITPROPSTATECHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5BB60)

namespace RPG::GameCore {
namespace offsets {
struct WaitPropStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21728u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceID = 0x20u;
    static constexpr ::std::size_t kField_FromState = 0x24u;
    static constexpr ::std::size_t kField_FromAnyState = 0x28u;
    static constexpr ::std::size_t kField_ToState = 0x2Cu;
    static constexpr ::std::size_t kField_ToAnyState = 0x30u;
    static constexpr ::std::size_t kField_OnChange = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5BB50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5BB10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitPropStateChange_TypeDefinitionIndex = 21728u;
#pragma pack(push, 1)
class WaitPropStateChange : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::System::UInt32 InstanceID; // 0x20
    ::RPG::GameCore::PropState FromState; // 0x24
    ::System::Boolean FromAnyState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::PropState ToState; // 0x2C
    ::System::Boolean ToAnyState; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPSTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPSTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPropStateChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPSTATECHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPSTATECHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPropStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPSTATECHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPSTATECHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitPropStateChange) == 0x40, "WaitPropStateChange size mismatch");
static_assert(offsetof(WaitPropStateChange, InstanceID) == 0x20, "WaitPropStateChange.InstanceID offset mismatch");
static_assert(offsetof(WaitPropStateChange, FromState) == 0x24, "WaitPropStateChange.FromState offset mismatch");
static_assert(offsetof(WaitPropStateChange, FromAnyState) == 0x28, "WaitPropStateChange.FromAnyState offset mismatch");
static_assert(offsetof(WaitPropStateChange, ToState) == 0x2C, "WaitPropStateChange.ToState offset mismatch");
static_assert(offsetof(WaitPropStateChange, ToAnyState) == 0x30, "WaitPropStateChange.ToAnyState offset mismatch");
static_assert(offsetof(WaitPropStateChange, OnChange) == 0x38, "WaitPropStateChange.OnChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
