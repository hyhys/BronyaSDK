#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10BA0)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1EC092D0)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_GET_DISCARD_OFFSET UNITYSDK_OFFSET(0x1EC10B80)
#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_SET_DISCARD_OFFSET UNITYSDK_OFFSET(0x1EC10B90)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__DLSSSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39263u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClipColor = 0x10u;
    static constexpr ::std::size_t kField_ClipColorByTAA = 0x11u;
    static constexpr ::std::size_t kField_Sharpness = 0x14u;
    static constexpr ::std::size_t kField_Quality = 0x18u;
    static constexpr ::std::size_t kField_UseMipMapBias = 0x1Cu;
    static constexpr ::std::size_t kField_MipMapBiasOffset = 0x20u;
    static constexpr ::std::size_t kField_RenderScale = 0x24u;
    static constexpr ::std::size_t kField_m_Discard_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10BA0u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x1EC092D0u;
    static constexpr ::std::uintptr_t kRva_get_Discard = 0x1EC10B80u;
    static constexpr ::std::uintptr_t kRva_set_Discard = 0x1EC10B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__DLSSSettings_TypeDefinitionIndex = 39263u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__DLSSSettings : public ::Il2CppObject {
public:
    ::System::Boolean ClipColor; // 0x10
    ::System::Boolean ClipColorByTAA; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single Sharpness; // 0x14
    ::RPG::CustomRP::Quality Quality; // 0x18
    ::System::Boolean UseMipMapBias; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single MipMapBiasOffset; // 0x20
    ::System::Single RenderScale; // 0x24
    ::System::Boolean m_Discard_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x1EC092D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Discard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Discard { static constexpr ::std::uintptr_t rva = 0x1EC10B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Discard"; using Fn = Fn_get_Discard; };
    ::System::Boolean get_Discard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_GET_DISCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_GET_DISCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Discard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Discard { static constexpr ::std::uintptr_t rva = 0x1EC10B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Discard"; using Fn = Fn_set_Discard; };
    ::System::Void set_Discard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_SET_DISCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_DLSSSETTINGS_SET_DISCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__DLSSSettings) == 0x30, "CRPGraphicsSettingsData__DLSSSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, ClipColor) == 0x10, "CRPGraphicsSettingsData__DLSSSettings.ClipColor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, ClipColorByTAA) == 0x11, "CRPGraphicsSettingsData__DLSSSettings.ClipColorByTAA offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, Sharpness) == 0x14, "CRPGraphicsSettingsData__DLSSSettings.Sharpness offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, Quality) == 0x18, "CRPGraphicsSettingsData__DLSSSettings.Quality offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, UseMipMapBias) == 0x1C, "CRPGraphicsSettingsData__DLSSSettings.UseMipMapBias offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, MipMapBiasOffset) == 0x20, "CRPGraphicsSettingsData__DLSSSettings.MipMapBiasOffset offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, RenderScale) == 0x24, "CRPGraphicsSettingsData__DLSSSettings.RenderScale offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__DLSSSettings, m_Discard_k_u_BackingField) == 0x28, "CRPGraphicsSettingsData__DLSSSettings.m_Discard_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
