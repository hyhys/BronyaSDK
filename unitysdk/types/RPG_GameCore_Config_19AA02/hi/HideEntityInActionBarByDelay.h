#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F855960)
#define RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F855930)
#define RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F855970)

namespace RPG::GameCore {
namespace offsets {
struct HideEntityInActionBarByDelay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24025u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Delay = 0x20u;
    static constexpr ::std::size_t kField_IsCancelHide = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F855960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F855930u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F855970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideEntityInActionBarByDelay_TypeDefinitionIndex = 24025u;
#pragma pack(push, 1)
class HideEntityInActionBarByDelay : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::FixPoint Delay; // 0x20
    ::System::Boolean IsCancelHide; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F855960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityInActionBarByDelay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F855930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideEntityInActionBarByDelay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityInActionBarByDelay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityInActionBarByDelay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F855970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideEntityInActionBarByDelay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideEntityInActionBarByDelay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEENTITYINACTIONBARBYDELAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideEntityInActionBarByDelay) == 0x30, "HideEntityInActionBarByDelay size mismatch");
static_assert(offsetof(HideEntityInActionBarByDelay, TargetType) == 0x18, "HideEntityInActionBarByDelay.TargetType offset mismatch");
static_assert(offsetof(HideEntityInActionBarByDelay, Delay) == 0x20, "HideEntityInActionBarByDelay.Delay offset mismatch");
static_assert(offsetof(HideEntityInActionBarByDelay, IsCancelHide) == 0x28, "HideEntityInActionBarByDelay.IsCancelHide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
