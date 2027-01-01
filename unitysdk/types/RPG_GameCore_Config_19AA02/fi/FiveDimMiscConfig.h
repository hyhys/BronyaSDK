#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMMISCCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76A000)
#define RPG_GAMECORE_FIVEDIMMISCCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F760F20)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiscConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17455u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmptyViewPath = 0x10u;
    static constexpr ::std::size_t kField_DynamicSurfaceTemplatePath = 0x18u;
    static constexpr ::std::size_t kField_PhantomPlayerDefaultDither = 0x20u;
    static constexpr ::std::size_t kField_ForceExitDeathInterval = 0x24u;
    static constexpr ::std::size_t kField_ForceExitDeathCount = 0x28u;
    static constexpr ::std::size_t kField_AcceptInputWhenTimeStop = 0x2Cu;
    static constexpr ::std::size_t kField_TriggerBorderPlatEntity = 0x30u;
    static constexpr ::std::size_t kField_DashSweepExtraEntity = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76A000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F760F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiscConfig_TypeDefinitionIndex = 17455u;
#pragma pack(push, 1)
class FiveDimMiscConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EmptyViewPath; // 0x10
    ::System::String* DynamicSurfaceTemplatePath; // 0x18
    ::System::Single PhantomPlayerDefaultDither; // 0x20
    ::System::Single ForceExitDeathInterval; // 0x24
    ::System::Int32 ForceExitDeathCount; // 0x28
    ::System::Boolean AcceptInputWhenTimeStop; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::HoyoTagContainer* TriggerBorderPlatEntity; // 0x30
    ::RPG::GameCore::HoyoTagContainer* DashSweepExtraEntity; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISCCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISCCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiscConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F760F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMiscConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMISCCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMiscConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMISCCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiscConfig) == 0x40, "FiveDimMiscConfig size mismatch");
static_assert(offsetof(FiveDimMiscConfig, EmptyViewPath) == 0x10, "FiveDimMiscConfig.EmptyViewPath offset mismatch");
static_assert(offsetof(FiveDimMiscConfig, DynamicSurfaceTemplatePath) == 0x18, "FiveDimMiscConfig.DynamicSurfaceTemplatePath offset mismatch");
static_assert(offsetof(FiveDimMiscConfig, PhantomPlayerDefaultDither) == 0x20, "FiveDimMiscConfig.PhantomPlayerDefaultDither offset mismatch");
static_assert(offsetof(FiveDimMiscConfig, ForceExitDeathInterval) == 0x24, "FiveDimMiscConfig.ForceExitDeathInterval offset mismatch");
static_assert(offsetof(FiveDimMiscConfig, ForceExitDeathCount) == 0x28, "FiveDimMiscConfig.ForceExitDeathCount offset mismatch");
static_assert(offsetof(FiveDimMiscConfig, AcceptInputWhenTimeStop) == 0x2C, "FiveDimMiscConfig.AcceptInputWhenTimeStop offset mismatch");
static_assert(offsetof(FiveDimMiscConfig, TriggerBorderPlatEntity) == 0x30, "FiveDimMiscConfig.TriggerBorderPlatEntity offset mismatch");
static_assert(offsetof(FiveDimMiscConfig, DashSweepExtraEntity) == 0x38, "FiveDimMiscConfig.DashSweepExtraEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
