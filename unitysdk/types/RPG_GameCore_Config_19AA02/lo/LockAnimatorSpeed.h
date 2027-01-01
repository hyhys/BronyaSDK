#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKANIMATORSPEED_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DCEF0)
#define RPG_GAMECORE_LOCKANIMATORSPEED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DCEC0)
#define RPG_GAMECORE_LOCKANIMATORSPEED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DCF00)

namespace RPG::GameCore {
namespace offsets {
struct LockAnimatorSpeed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24325u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsReset = 0x18u;
    static constexpr ::std::size_t kField_LockSpeed = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DCEF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DCEC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DCF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockAnimatorSpeed_TypeDefinitionIndex = 24325u;
#pragma pack(push, 1)
class LockAnimatorSpeed : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsReset; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* LockSpeed; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKANIMATORSPEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKANIMATORSPEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockAnimatorSpeed**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockAnimatorSpeed** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKANIMATORSPEED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockAnimatorSpeed**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKANIMATORSPEED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockAnimatorSpeed*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockAnimatorSpeed* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKANIMATORSPEED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockAnimatorSpeed*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKANIMATORSPEED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockAnimatorSpeed) == 0x30, "LockAnimatorSpeed size mismatch");
static_assert(offsetof(LockAnimatorSpeed, IsReset) == 0x18, "LockAnimatorSpeed.IsReset offset mismatch");
static_assert(offsetof(LockAnimatorSpeed, LockSpeed) == 0x20, "LockAnimatorSpeed.LockSpeed offset mismatch");
static_assert(offsetof(LockAnimatorSpeed, TargetType) == 0x28, "LockAnimatorSpeed.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
