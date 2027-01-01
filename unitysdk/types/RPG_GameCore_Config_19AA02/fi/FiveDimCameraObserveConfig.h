#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMCAMERAOBSERVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F754450)
#define RPG_GAMECORE_FIVEDIMCAMERAOBSERVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F754270)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCameraObserveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableObserve = 0x10u;
    static constexpr ::std::size_t kField_IsMinimalOvserve = 0x11u;
    static constexpr ::std::size_t kField_MaxObserveOffset = 0x14u;
    static constexpr ::std::size_t kField_ObserveRecoverTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F754450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F754270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCameraObserveConfig_TypeDefinitionIndex = 19402u;
#pragma pack(push, 1)
class FiveDimCameraObserveConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean EnableObserve; // 0x10
    ::System::Boolean IsMinimalOvserve; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::MVector2 MaxObserveOffset; // 0x14
    ::System::Single ObserveRecoverTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F754450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERAOBSERVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERAOBSERVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraObserveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F754270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCameraObserveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERAOBSERVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraObserveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERAOBSERVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCameraObserveConfig) == 0x20, "FiveDimCameraObserveConfig size mismatch");
static_assert(offsetof(FiveDimCameraObserveConfig, EnableObserve) == 0x10, "FiveDimCameraObserveConfig.EnableObserve offset mismatch");
static_assert(offsetof(FiveDimCameraObserveConfig, IsMinimalOvserve) == 0x11, "FiveDimCameraObserveConfig.IsMinimalOvserve offset mismatch");
static_assert(offsetof(FiveDimCameraObserveConfig, MaxObserveOffset) == 0x14, "FiveDimCameraObserveConfig.MaxObserveOffset offset mismatch");
static_assert(offsetof(FiveDimCameraObserveConfig, ObserveRecoverTime) == 0x1C, "FiveDimCameraObserveConfig.ObserveRecoverTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
