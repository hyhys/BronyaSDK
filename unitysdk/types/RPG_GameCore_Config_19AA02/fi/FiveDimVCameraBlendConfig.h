#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimVCameraBlendHint.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraBlendType.h"

#define RPG_GAMECORE_FIVEDIMVCAMERABLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F781E90)
#define RPG_GAMECORE_FIVEDIMVCAMERABLENDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77FB80)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimVCameraBlendConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19397u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendType = 0x10u;
    static constexpr ::std::size_t kField_BlendTime = 0x14u;
    static constexpr ::std::size_t kField_BlendHint = 0x18u;
    static constexpr ::std::size_t kField_CustomCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F781E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimVCameraBlendConfig_TypeDefinitionIndex = 19397u;
#pragma pack(push, 1)
class FiveDimVCameraBlendConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::VCameraBlendType BlendType; // 0x10
    ::System::Single BlendTime; // 0x14
    ::RPG::GameCore::FiveDimVCameraBlendHint BlendHint; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FloatCurve* CustomCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F781E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMVCAMERABLENDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMVCAMERABLENDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimVCameraBlendConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimVCameraBlendConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMVCAMERABLENDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimVCameraBlendConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMVCAMERABLENDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimVCameraBlendConfig) == 0x28, "FiveDimVCameraBlendConfig size mismatch");
static_assert(offsetof(FiveDimVCameraBlendConfig, BlendType) == 0x10, "FiveDimVCameraBlendConfig.BlendType offset mismatch");
static_assert(offsetof(FiveDimVCameraBlendConfig, BlendTime) == 0x14, "FiveDimVCameraBlendConfig.BlendTime offset mismatch");
static_assert(offsetof(FiveDimVCameraBlendConfig, BlendHint) == 0x18, "FiveDimVCameraBlendConfig.BlendHint offset mismatch");
static_assert(offsetof(FiveDimVCameraBlendConfig, CustomCurve) == 0x20, "FiveDimVCameraBlendConfig.CustomCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
