#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FLOATCURVEWITHMULTIPLIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7847C0)
#define RPG_GAMECORE_FLOATCURVEWITHMULTIPLIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7846E0)

namespace RPG::GameCore {
namespace offsets {
struct FloatCurveWithMultiplier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17431u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x10u;
    static constexpr ::std::size_t kField_CurveMultiplier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7847C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7846E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatCurveWithMultiplier_TypeDefinitionIndex = 17431u;
#pragma pack(push, 1)
class FloatCurveWithMultiplier : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FloatCurve* Curve; // 0x10
    ::RPG::MVector2 CurveMultiplier; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7847C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEWITHMULTIPLIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEWITHMULTIPLIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurveWithMultiplier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7846E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FloatCurveWithMultiplier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLOATCURVEWITHMULTIPLIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FloatCurveWithMultiplier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLOATCURVEWITHMULTIPLIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatCurveWithMultiplier) == 0x20, "FloatCurveWithMultiplier size mismatch");
static_assert(offsetof(FloatCurveWithMultiplier, Curve) == 0x10, "FloatCurveWithMultiplier.Curve offset mismatch");
static_assert(offsetof(FloatCurveWithMultiplier, CurveMultiplier) == 0x18, "FloatCurveWithMultiplier.CurveMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
