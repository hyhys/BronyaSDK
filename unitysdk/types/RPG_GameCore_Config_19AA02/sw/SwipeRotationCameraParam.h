#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SWIPEROTATIONCAMERAPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97EA0)
#define RPG_GAMECORE_SWIPEROTATIONCAMERAPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC97BD0)

namespace RPG::GameCore {
namespace offsets {
struct SwipeRotationCameraParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21814u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_XAngleLimit = 0x10u;
    static constexpr ::std::size_t kField_YAngleLimit = 0x18u;
    static constexpr ::std::size_t kField_RecoverDamp = 0x20u;
    static constexpr ::std::size_t kField_Factor = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC97BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwipeRotationCameraParam_TypeDefinitionIndex = 21814u;
#pragma pack(push, 1)
class SwipeRotationCameraParam : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* XAngleLimit; // 0x10
    ::RPG::GameCore::DynamicFloat* YAngleLimit; // 0x18
    ::RPG::GameCore::DynamicFloat* RecoverDamp; // 0x20
    ::RPG::GameCore::DynamicFloat* Factor; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWIPEROTATIONCAMERAPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWIPEROTATIONCAMERAPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwipeRotationCameraParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC97BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwipeRotationCameraParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWIPEROTATIONCAMERAPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwipeRotationCameraParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWIPEROTATIONCAMERAPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwipeRotationCameraParam) == 0x30, "SwipeRotationCameraParam size mismatch");
static_assert(offsetof(SwipeRotationCameraParam, XAngleLimit) == 0x10, "SwipeRotationCameraParam.XAngleLimit offset mismatch");
static_assert(offsetof(SwipeRotationCameraParam, YAngleLimit) == 0x18, "SwipeRotationCameraParam.YAngleLimit offset mismatch");
static_assert(offsetof(SwipeRotationCameraParam, RecoverDamp) == 0x20, "SwipeRotationCameraParam.RecoverDamp offset mismatch");
static_assert(offsetof(SwipeRotationCameraParam, Factor) == 0x28, "SwipeRotationCameraParam.Factor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
