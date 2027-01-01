#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRSettings.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x2181D650)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSETTINGSERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181D750)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SYNC_OFFSET UNITYSDK_OFFSET(0x2181D7A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETBOOL_OFFSET UNITYSDK_OFFSET(0x2181D7D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETINT32_OFFSET UNITYSDK_OFFSET(0x2181D810)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x2181D850)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETSTRING_OFFSET UNITYSDK_OFFSET(0x2181D890)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETBOOL_OFFSET UNITYSDK_OFFSET(0x2181D8D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETINT32_OFFSET UNITYSDK_OFFSET(0x2181D900)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x2181D930)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSTRING_OFFSET UNITYSDK_OFFSET(0x2181D960)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVESECTION_OFFSET UNITYSDK_OFFSET(0x2181D9A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVEKEYINSECTION_OFFSET UNITYSDK_OFFSET(0x2181D9D0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40797u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181D650u;
    static constexpr ::std::uintptr_t kRva_GetSettingsErrorNameFromEnum = 0x2181D750u;
    static constexpr ::std::uintptr_t kRva_Sync = 0x2181D7A0u;
    static constexpr ::std::uintptr_t kRva_SetBool = 0x2181D7D0u;
    static constexpr ::std::uintptr_t kRva_SetInt32 = 0x2181D810u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x2181D850u;
    static constexpr ::std::uintptr_t kRva_SetString = 0x2181D890u;
    static constexpr ::std::uintptr_t kRva_GetBool = 0x2181D8D0u;
    static constexpr ::std::uintptr_t kRva_GetInt32 = 0x2181D900u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x2181D930u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x2181D960u;
    static constexpr ::std::uintptr_t kRva_RemoveSection = 0x2181D9A0u;
    static constexpr ::std::uintptr_t kRva_RemoveKeyInSection = 0x2181D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRSettings_TypeDefinitionIndex = 40797u;
#pragma pack(push, 1)
class CVRSettings : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRSettings FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSettingsErrorNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError, const ::MethodInfo*);
    struct Hook_GetSettingsErrorNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSettingsErrorNameFromEnum"; using Fn = Fn_GetSettingsErrorNameFromEnum; };
    ::System::String* GetSettingsErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSETTINGSERRORNAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSETTINGSERRORNAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Boolean (*)(void*, ::System::Boolean, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0x2181D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Boolean Sync(::System::Boolean a1, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBool = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_SetBool { static constexpr ::std::uintptr_t rva = 0x2181D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBool"; using Fn = Fn_SetBool; };
    ::System::Void SetBool(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETBOOL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetInt32 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_SetInt32 { static constexpr ::std::uintptr_t rva = 0x2181D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt32"; using Fn = Fn_SetInt32; };
    ::System::Void SetInt32(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETINT32_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x2181D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::String* a1, ::System::String* a2, ::System::Single a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetString = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_SetString { static constexpr ::std::uintptr_t rva = 0x2181D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetString"; using Fn = Fn_SetString; };
    ::System::Void SetString(::System::String* a1, ::System::String* a2, ::System::String* a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_SETSTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBool = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_GetBool { static constexpr ::std::uintptr_t rva = 0x2181D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBool"; using Fn = Fn_GetBool; };
    ::System::Boolean GetBool(::System::String* a1, ::System::String* a2, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETBOOL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInt32 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_GetInt32 { static constexpr ::std::uintptr_t rva = 0x2181D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt32"; using Fn = Fn_GetInt32; };
    ::System::Int32 GetInt32(::System::String* a1, ::System::String* a2, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETINT32_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x2181D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Single GetFloat(::System::String* a1, ::System::String* a2, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetString = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x2181D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::Void GetString(::System::String* a1, ::System::String* a2, ::System::Text::StringBuilder* a3, ::System::UInt32 a4, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_GETSTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RemoveSection = ::System::Void (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_RemoveSection { static constexpr ::std::uintptr_t rva = 0x2181D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSection"; using Fn = Fn_RemoveSection; };
    ::System::Void RemoveSection(::System::String* a1, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVESECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVESECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveKeyInSection = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*);
    struct Hook_RemoveKeyInSection { static constexpr ::std::uintptr_t rva = 0x2181D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKeyInSection"; using Fn = Fn_RemoveKeyInSection; };
    ::System::Void RemoveKeyInSection(::System::String* a1, ::System::String* a2, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVEKEYINSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::EVRSettingsError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRSETTINGS_REMOVEKEYINSECTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRSettings) == 0x70, "CVRSettings size mismatch");
static_assert(offsetof(CVRSettings, FnTable) == 0x10, "CVRSettings.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
