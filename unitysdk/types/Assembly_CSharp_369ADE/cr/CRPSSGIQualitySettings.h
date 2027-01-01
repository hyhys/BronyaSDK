#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CRPSSGIQUALITYSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB687D0)
#define RPG_CLIENT_CRPSSGIQUALITYSETTINGS_BGJJNEOJNCA_OFFSET UNITYSDK_OFFSET(0xDB68730)

namespace RPG::Client {
namespace offsets {
struct CRPSSGIQualitySettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71082u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_RenderScale = 0x14u;
    static constexpr ::std::size_t kField_RenderHeightClamp = 0x18u;
    static constexpr ::std::size_t kField_SpatialFilterIterCount = 0x1Cu;
    static constexpr ::std::size_t kField_Upscale = 0x20u;
    static constexpr ::std::size_t kField_UpscaleResolutionHeight = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB687D0u;
    static constexpr ::std::uintptr_t kRva_BGJJNEOJNCA = 0xDB68730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPSSGIQualitySettings_TypeDefinitionIndex = 71082u;
#pragma pack(push, 1)
class CRPSSGIQualitySettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single RenderScale; // 0x14
    ::System::Int32 RenderHeightClamp; // 0x18
    ::System::Int32 SpatialFilterIterCount; // 0x1C
    ::System::Boolean Upscale; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 UpscaleResolutionHeight; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB687D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPSSGIQUALITYSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPSSGIQUALITYSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGJJNEOJNCA = ::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*);
    struct Hook_BGJJNEOJNCA { static constexpr ::std::uintptr_t rva = 0xDB68730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGJJNEOJNCA"; using Fn = Fn_BGJJNEOJNCA; };
    ::System::Void BGJJNEOJNCA(::RPG::CustomRP::CRPGraphicsSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPSSGIQUALITYSETTINGS_BGJJNEOJNCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPGraphicsSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPSSGIQUALITYSETTINGS_BGJJNEOJNCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPSSGIQualitySettings) == 0x28, "CRPSSGIQualitySettings size mismatch");
static_assert(offsetof(CRPSSGIQualitySettings, Enable) == 0x10, "CRPSSGIQualitySettings.Enable offset mismatch");
static_assert(offsetof(CRPSSGIQualitySettings, RenderScale) == 0x14, "CRPSSGIQualitySettings.RenderScale offset mismatch");
static_assert(offsetof(CRPSSGIQualitySettings, RenderHeightClamp) == 0x18, "CRPSSGIQualitySettings.RenderHeightClamp offset mismatch");
static_assert(offsetof(CRPSSGIQualitySettings, SpatialFilterIterCount) == 0x1C, "CRPSSGIQualitySettings.SpatialFilterIterCount offset mismatch");
static_assert(offsetof(CRPSSGIQualitySettings, Upscale) == 0x20, "CRPSSGIQualitySettings.Upscale offset mismatch");
static_assert(offsetof(CRPSSGIQualitySettings, UpscaleResolutionHeight) == 0x24, "CRPSSGIQualitySettings.UpscaleResolutionHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
