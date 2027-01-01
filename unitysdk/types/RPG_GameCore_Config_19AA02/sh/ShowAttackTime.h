#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShowAttackTimeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWATTACKTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8FF30)
#define RPG_GAMECORE_SHOWATTACKTIME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB8FF00)
#define RPG_GAMECORE_SHOWATTACKTIME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB8FF40)

namespace RPG::GameCore {
namespace offsets {
struct ShowAttackTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24004u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IconType = 0x20u;
    static constexpr ::std::size_t kField_ShowInActionMode = 0x24u;
    static constexpr ::std::size_t kField_BaseAttackTime = 0x28u;
    static constexpr ::std::size_t kField_EnhancedAttackTime = 0x30u;
    static constexpr ::std::size_t kField_IsShow = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8FF30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB8FF00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB8FF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowAttackTime_TypeDefinitionIndex = 24004u;
#pragma pack(push, 1)
class ShowAttackTime : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::ShowAttackTimeType IconType; // 0x20
    ::System::Boolean ShowInActionMode; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::DynamicFloat* BaseAttackTime; // 0x28
    ::RPG::GameCore::DynamicFloat* EnhancedAttackTime; // 0x30
    ::System::Boolean IsShow; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWATTACKTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWATTACKTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAttackTime**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB8FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowAttackTime** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWATTACKTIME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAttackTime**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWATTACKTIME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAttackTime*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB8FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowAttackTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWATTACKTIME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowAttackTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWATTACKTIME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowAttackTime) == 0x40, "ShowAttackTime size mismatch");
static_assert(offsetof(ShowAttackTime, TargetType) == 0x18, "ShowAttackTime.TargetType offset mismatch");
static_assert(offsetof(ShowAttackTime, IconType) == 0x20, "ShowAttackTime.IconType offset mismatch");
static_assert(offsetof(ShowAttackTime, ShowInActionMode) == 0x24, "ShowAttackTime.ShowInActionMode offset mismatch");
static_assert(offsetof(ShowAttackTime, BaseAttackTime) == 0x28, "ShowAttackTime.BaseAttackTime offset mismatch");
static_assert(offsetof(ShowAttackTime, EnhancedAttackTime) == 0x30, "ShowAttackTime.EnhancedAttackTime offset mismatch");
static_assert(offsetof(ShowAttackTime, IsShow) == 0x38, "ShowAttackTime.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
