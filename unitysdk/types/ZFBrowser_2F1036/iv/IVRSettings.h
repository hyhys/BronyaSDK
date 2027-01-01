#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40750u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetSettingsErrorNameFromEnum = 0x0u;
    static constexpr ::std::size_t kField_Sync = 0x8u;
    static constexpr ::std::size_t kField_SetBool = 0x10u;
    static constexpr ::std::size_t kField_SetInt32 = 0x18u;
    static constexpr ::std::size_t kField_SetFloat = 0x20u;
    static constexpr ::std::size_t kField_SetString = 0x28u;
    static constexpr ::std::size_t kField_GetBool = 0x30u;
    static constexpr ::std::size_t kField_GetInt32 = 0x38u;
    static constexpr ::std::size_t kField_GetFloat = 0x40u;
    static constexpr ::std::size_t kField_GetString = 0x48u;
    static constexpr ::std::size_t kField_RemoveSection = 0x50u;
    static constexpr ::std::size_t kField_RemoveKeyInSection = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRSettings_TypeDefinitionIndex = 40750u;
#pragma pack(push, 1)
struct IVRSettings {
    using m_GetSettingsErrorNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetSettingsErrorNameFromEnum;
    using m_Sync = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_Sync;
    using m_SetBool = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetBool;
    using m_SetInt32 = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetInt32;
    using m_SetFloat = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetFloat;
    using m_SetString = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetString;
    using m_GetBool = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetBool;
    using m_GetInt32 = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetInt32;
    using m_GetFloat = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetFloat;
    using m_GetString = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetString;
    using m_RemoveSection = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_RemoveSection;
    using m_RemoveKeyInSection = ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_RemoveKeyInSection;
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetSettingsErrorNameFromEnum* GetSettingsErrorNameFromEnum; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_Sync* Sync; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetBool* SetBool; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetInt32* SetInt32; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetFloat* SetFloat; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_SetString* SetString; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetBool* GetBool; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetInt32* GetInt32; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetFloat* GetFloat; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_GetString* GetString; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_RemoveSection* RemoveSection; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings__m_RemoveKeyInSection* RemoveKeyInSection; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRSettings) == 0x60, "IVRSettings size mismatch");
static_assert(offsetof(IVRSettings, GetSettingsErrorNameFromEnum) == 0x0, "IVRSettings.GetSettingsErrorNameFromEnum offset mismatch");
static_assert(offsetof(IVRSettings, Sync) == 0x8, "IVRSettings.Sync offset mismatch");
static_assert(offsetof(IVRSettings, SetBool) == 0x10, "IVRSettings.SetBool offset mismatch");
static_assert(offsetof(IVRSettings, SetInt32) == 0x18, "IVRSettings.SetInt32 offset mismatch");
static_assert(offsetof(IVRSettings, SetFloat) == 0x20, "IVRSettings.SetFloat offset mismatch");
static_assert(offsetof(IVRSettings, SetString) == 0x28, "IVRSettings.SetString offset mismatch");
static_assert(offsetof(IVRSettings, GetBool) == 0x30, "IVRSettings.GetBool offset mismatch");
static_assert(offsetof(IVRSettings, GetInt32) == 0x38, "IVRSettings.GetInt32 offset mismatch");
static_assert(offsetof(IVRSettings, GetFloat) == 0x40, "IVRSettings.GetFloat offset mismatch");
static_assert(offsetof(IVRSettings, GetString) == 0x48, "IVRSettings.GetString offset mismatch");
static_assert(offsetof(IVRSettings, RemoveSection) == 0x50, "IVRSettings.RemoveSection offset mismatch");
static_assert(offsetof(IVRSettings, RemoveKeyInSection) == 0x58, "IVRSettings.RemoveKeyInSection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
