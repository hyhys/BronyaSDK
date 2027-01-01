#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3E520)
#define RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3E4C0)
#define RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3E560)

namespace RPG::GameCore {
namespace offsets {
struct PropFastDeliverSwitchTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23214u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsClockWise = 0x20u;
    static constexpr ::std::size_t kField_PitchMoveItemPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3E520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3E4C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3E560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropFastDeliverSwitchTarget_TypeDefinitionIndex = 23214u;
#pragma pack(push, 1)
class PropFastDeliverSwitchTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsClockWise; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* PitchMoveItemPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverSwitchTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropFastDeliverSwitchTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverSwitchTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverSwitchTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropFastDeliverSwitchTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropFastDeliverSwitchTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPFASTDELIVERSWITCHTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropFastDeliverSwitchTarget) == 0x30, "PropFastDeliverSwitchTarget size mismatch");
static_assert(offsetof(PropFastDeliverSwitchTarget, TargetType) == 0x18, "PropFastDeliverSwitchTarget.TargetType offset mismatch");
static_assert(offsetof(PropFastDeliverSwitchTarget, IsClockWise) == 0x20, "PropFastDeliverSwitchTarget.IsClockWise offset mismatch");
static_assert(offsetof(PropFastDeliverSwitchTarget, PitchMoveItemPath) == 0x28, "PropFastDeliverSwitchTarget.PitchMoveItemPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
