#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_WAITPROPSTATECHANGEV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5C040)
#define RPG_GAMECORE_WAITPROPSTATECHANGEV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5C000)
#define RPG_GAMECORE_WAITPROPSTATECHANGEV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5C050)

namespace RPG::GameCore {
namespace offsets {
struct WaitPropStateChangeV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21729u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceID = 0x20u;
    static constexpr ::std::size_t kField_FromState = 0x24u;
    static constexpr ::std::size_t kField_FromAnyState = 0x28u;
    static constexpr ::std::size_t kField_ToState = 0x2Cu;
    static constexpr ::std::size_t kField_ToAnyState = 0x30u;
    static constexpr ::std::size_t kField_OnChange = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5C040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5C000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5C050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitPropStateChangeV2_TypeDefinitionIndex = 21729u;
#pragma pack(push, 1)
class WaitPropStateChangeV2 : public ::RPG::GameCore::AdvWaitingEventBase {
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
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPSTATECHANGEV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPSTATECHANGEV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChangeV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPropStateChangeV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPSTATECHANGEV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChangeV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPSTATECHANGEV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChangeV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPropStateChangeV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPSTATECHANGEV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropStateChangeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPSTATECHANGEV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitPropStateChangeV2) == 0x40, "WaitPropStateChangeV2 size mismatch");
static_assert(offsetof(WaitPropStateChangeV2, InstanceID) == 0x20, "WaitPropStateChangeV2.InstanceID offset mismatch");
static_assert(offsetof(WaitPropStateChangeV2, FromState) == 0x24, "WaitPropStateChangeV2.FromState offset mismatch");
static_assert(offsetof(WaitPropStateChangeV2, FromAnyState) == 0x28, "WaitPropStateChangeV2.FromAnyState offset mismatch");
static_assert(offsetof(WaitPropStateChangeV2, ToState) == 0x2C, "WaitPropStateChangeV2.ToState offset mismatch");
static_assert(offsetof(WaitPropStateChangeV2, ToAnyState) == 0x30, "WaitPropStateChangeV2.ToAnyState offset mismatch");
static_assert(offsetof(WaitPropStateChangeV2, OnChange) == 0x38, "WaitPropStateChangeV2.OnChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
