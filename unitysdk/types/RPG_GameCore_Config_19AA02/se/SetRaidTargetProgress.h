#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETRAIDTARGETPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB797D0)
#define RPG_GAMECORE_SETRAIDTARGETPROGRESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB79790)
#define RPG_GAMECORE_SETRAIDTARGETPROGRESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB797E0)

namespace RPG::GameCore {
namespace offsets {
struct SetRaidTargetProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24763u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidTargetID = 0x18u;
    static constexpr ::std::size_t kField_ModifyValue = 0x20u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB797D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB79790u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB797E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetRaidTargetProgress_TypeDefinitionIndex = 24763u;
#pragma pack(push, 1)
class SetRaidTargetProgress : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* RaidTargetID; // 0x18
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x20
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB797D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETRAIDTARGETPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETRAIDTARGETPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetRaidTargetProgress**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB79790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetRaidTargetProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETRAIDTARGETPROGRESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetRaidTargetProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETRAIDTARGETPROGRESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetRaidTargetProgress*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB797E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetRaidTargetProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETRAIDTARGETPROGRESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetRaidTargetProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETRAIDTARGETPROGRESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetRaidTargetProgress) == 0x30, "SetRaidTargetProgress size mismatch");
static_assert(offsetof(SetRaidTargetProgress, RaidTargetID) == 0x18, "SetRaidTargetProgress.RaidTargetID offset mismatch");
static_assert(offsetof(SetRaidTargetProgress, ModifyValue) == 0x20, "SetRaidTargetProgress.ModifyValue offset mismatch");
static_assert(offsetof(SetRaidTargetProgress, ModifyFunction) == 0x28, "SetRaidTargetProgress.ModifyFunction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
