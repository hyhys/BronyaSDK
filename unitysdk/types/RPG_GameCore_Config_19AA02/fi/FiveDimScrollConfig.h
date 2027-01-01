#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMSCROLLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F776D90)
#define RPG_GAMECORE_FIVEDIMSCROLLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7602A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimScrollConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17451u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoftScrollLeft = 0x10u;
    static constexpr ::std::size_t kField_SoftScrollRight = 0x18u;
    static constexpr ::std::size_t kField_SoftScrollUp = 0x20u;
    static constexpr ::std::size_t kField_SoftScrollDown = 0x28u;
    static constexpr ::std::size_t kField_EdgeDampingLeft = 0x30u;
    static constexpr ::std::size_t kField_EdgeDampingRight = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F776D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7602A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimScrollConfig_TypeDefinitionIndex = 17451u;
#pragma pack(push, 1)
class FiveDimScrollConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FloatCurveWithYMultiplier* SoftScrollLeft; // 0x10
    ::RPG::GameCore::FloatCurveWithYMultiplier* SoftScrollRight; // 0x18
    ::RPG::GameCore::FloatCurveWithYMultiplier* SoftScrollUp; // 0x20
    ::RPG::GameCore::FloatCurveWithYMultiplier* SoftScrollDown; // 0x28
    ::RPG::GameCore::FloatCurveWithMultiplier* EdgeDampingLeft; // 0x30
    ::RPG::GameCore::FloatCurveWithMultiplier* EdgeDampingRight; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F776D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSCROLLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSCROLLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimScrollConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7602A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimScrollConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSCROLLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimScrollConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSCROLLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimScrollConfig) == 0x40, "FiveDimScrollConfig size mismatch");
static_assert(offsetof(FiveDimScrollConfig, SoftScrollLeft) == 0x10, "FiveDimScrollConfig.SoftScrollLeft offset mismatch");
static_assert(offsetof(FiveDimScrollConfig, SoftScrollRight) == 0x18, "FiveDimScrollConfig.SoftScrollRight offset mismatch");
static_assert(offsetof(FiveDimScrollConfig, SoftScrollUp) == 0x20, "FiveDimScrollConfig.SoftScrollUp offset mismatch");
static_assert(offsetof(FiveDimScrollConfig, SoftScrollDown) == 0x28, "FiveDimScrollConfig.SoftScrollDown offset mismatch");
static_assert(offsetof(FiveDimScrollConfig, EdgeDampingLeft) == 0x30, "FiveDimScrollConfig.EdgeDampingLeft offset mismatch");
static_assert(offsetof(FiveDimScrollConfig, EdgeDampingRight) == 0x38, "FiveDimScrollConfig.EdgeDampingRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
