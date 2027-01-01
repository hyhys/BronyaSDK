#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHHANDCOINFLYTO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9B270)
#define RPG_GAMECORE_SWITCHHANDCOINFLYTO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9B230)
#define RPG_GAMECORE_SWITCHHANDCOINFLYTO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9B280)

namespace RPG::GameCore {
namespace offsets {
struct SwitchHandCoinFlyTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21955u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetPoint = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_KeepAttach = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9B270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9B230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9B280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandCoinFlyTo_TypeDefinitionIndex = 21955u;
#pragma pack(push, 1)
class SwitchHandCoinFlyTo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* TargetPoint; // 0x20
    ::System::Single Duration; // 0x28
    ::System::Single MoveSpeed; // 0x2C
    ::System::Boolean KeepAttach; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDCOINFLYTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDCOINFLYTO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandCoinFlyTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchHandCoinFlyTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDCOINFLYTO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandCoinFlyTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDCOINFLYTO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandCoinFlyTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchHandCoinFlyTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDCOINFLYTO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandCoinFlyTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDCOINFLYTO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandCoinFlyTo) == 0x38, "SwitchHandCoinFlyTo size mismatch");
static_assert(offsetof(SwitchHandCoinFlyTo, TargetType) == 0x18, "SwitchHandCoinFlyTo.TargetType offset mismatch");
static_assert(offsetof(SwitchHandCoinFlyTo, TargetPoint) == 0x20, "SwitchHandCoinFlyTo.TargetPoint offset mismatch");
static_assert(offsetof(SwitchHandCoinFlyTo, Duration) == 0x28, "SwitchHandCoinFlyTo.Duration offset mismatch");
static_assert(offsetof(SwitchHandCoinFlyTo, MoveSpeed) == 0x2C, "SwitchHandCoinFlyTo.MoveSpeed offset mismatch");
static_assert(offsetof(SwitchHandCoinFlyTo, KeepAttach) == 0x30, "SwitchHandCoinFlyTo.KeepAttach offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
