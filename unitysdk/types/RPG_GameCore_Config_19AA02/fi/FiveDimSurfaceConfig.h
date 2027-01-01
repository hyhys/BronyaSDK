#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMSURFACECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77FD40)
#define RPG_GAMECORE_FIVEDIMSURFACECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77FD10)
#define RPG_GAMECORE_FIVEDIMSURFACECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77FD50)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSurfaceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19316u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseDynamicSurface = 0x10u;
    static constexpr ::std::size_t kField_DynamicSize = 0x14u;
    static constexpr ::std::size_t kField_DynamicCenter = 0x20u;
    static constexpr ::std::size_t kField_IsCylinderSurface = 0x2Cu;
    static constexpr ::std::size_t kField_KeepUnloadNavConnectivity = 0x2Du;
    static constexpr ::std::size_t kField_ExpandRenderingItemCullingBounds = 0x2Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77FD40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77FD10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77FD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSurfaceConfig_TypeDefinitionIndex = 19316u;
#pragma pack(push, 1)
class FiveDimSurfaceConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean UseDynamicSurface; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 DynamicSize; // 0x14
    ::RPG::MVector3 DynamicCenter; // 0x20
    ::System::Boolean IsCylinderSurface; // 0x2C
    ::System::Boolean KeepUnloadNavConnectivity; // 0x2D
    ::System::Boolean ExpandRenderingItemCullingBounds; // 0x2E
    ::std::uint8_t _tail_pad_0x2F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSURFACECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSURFACECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSurfaceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSurfaceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSURFACECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSurfaceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSURFACECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSurfaceConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSurfaceConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSURFACECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSurfaceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSURFACECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSurfaceConfig) == 0x30, "FiveDimSurfaceConfig size mismatch");
static_assert(offsetof(FiveDimSurfaceConfig, UseDynamicSurface) == 0x10, "FiveDimSurfaceConfig.UseDynamicSurface offset mismatch");
static_assert(offsetof(FiveDimSurfaceConfig, DynamicSize) == 0x14, "FiveDimSurfaceConfig.DynamicSize offset mismatch");
static_assert(offsetof(FiveDimSurfaceConfig, DynamicCenter) == 0x20, "FiveDimSurfaceConfig.DynamicCenter offset mismatch");
static_assert(offsetof(FiveDimSurfaceConfig, IsCylinderSurface) == 0x2C, "FiveDimSurfaceConfig.IsCylinderSurface offset mismatch");
static_assert(offsetof(FiveDimSurfaceConfig, KeepUnloadNavConnectivity) == 0x2D, "FiveDimSurfaceConfig.KeepUnloadNavConnectivity offset mismatch");
static_assert(offsetof(FiveDimSurfaceConfig, ExpandRenderingItemCullingBounds) == 0x2E, "FiveDimSurfaceConfig.ExpandRenderingItemCullingBounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
