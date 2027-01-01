#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FLOATCURVEWITHYMULTIPLIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7848B0)
#define RPG_GAMECORE_FLOATCURVEWITHYMULTIPLIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7847D0)

namespace RPG::GameCore {
namespace offsets {
struct FloatCurveWithYMultiplier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x10u;
    static constexpr ::std::size_t kField_CurveMultiplier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7848B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7847D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatCurveWithYMultiplier_TypeDefinitionIndex = 17430u;
#pragma pack(push, 1)
class FloatCurveWithYMultiplier : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FloatCurve* Curve; // 0x10
    ::System::Single CurveMultiplier; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7848B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEWITHYMULTIPLIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEWITHYMULTIPLIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurveWithYMultiplier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7847D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloatCurveWithYMultiplier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEWITHYMULTIPLIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurveWithYMultiplier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEWITHYMULTIPLIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatCurveWithYMultiplier) == 0x20, "FloatCurveWithYMultiplier size mismatch");
static_assert(offsetof(FloatCurveWithYMultiplier, Curve) == 0x10, "FloatCurveWithYMultiplier.Curve offset mismatch");
static_assert(offsetof(FloatCurveWithYMultiplier, CurveMultiplier) == 0x18, "FloatCurveWithYMultiplier.CurveMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
