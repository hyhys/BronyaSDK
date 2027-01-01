#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x2158FC50)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2158FC60)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READFROMPATH_OFFSET UNITYSDK_OFFSET(0x21584950)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x21588C20)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_ISCOMPONENT_OFFSET UNITYSDK_OFFSET(0x215897F0)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_USEFORCURRENTDEVICE_OFFSET UNITYSDK_OFFSET(0x21589AB0)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_TRYCOLLECTSECTION_OFFSET UNITYSDK_OFFSET(0x2158B8E0)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_COLLECTOPTIONS_OFFSET UNITYSDK_OFFSET(0x2158C480)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_TRYAPPLYOPTIONS_OFFSET UNITYSDK_OFFSET(0x2158D7D0)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_DODUMPOPTIONS_OFFSET UNITYSDK_OFFSET(0x2158DF50)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_DUMPOPTIONS_OFFSET UNITYSDK_OFFSET(0x2158F520)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILESETTINGS_OFFSET UNITYSDK_OFFSET(0x215892A0)

namespace UnityEngine {
namespace offsets {
struct DefaultConsoleConfigReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DefaultSettingFileName = 0x2190u;
    static constexpr ::std::uint32_t kStatic_DeviceProfileFileName = 0x2198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2158FC50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2158FC60u;
    static constexpr ::std::uintptr_t kRva_ReadFromPath = 0x21584950u;
    static constexpr int kSlot_ReadFromPath = 4;
    static constexpr ::std::uintptr_t kRva_ReadDefaultSettings = 0x21588C20u;
    static constexpr ::std::uintptr_t kRva_IsComponent = 0x215897F0u;
    static constexpr ::std::uintptr_t kRva_UseForCurrentDevice = 0x21589AB0u;
    static constexpr ::std::uintptr_t kRva_TryCollectSection = 0x2158B8E0u;
    static constexpr ::std::uintptr_t kRva_CollectOptions = 0x2158C480u;
    static constexpr ::std::uintptr_t kRva_TryApplyOptions = 0x2158D7D0u;
    static constexpr ::std::uintptr_t kRva_DoDumpOptions = 0x2158DF50u;
    static constexpr ::std::uintptr_t kRva_DumpOptions = 0x2158F520u;
    static constexpr ::std::uintptr_t kRva_ReadDeviceProfileSettings = 0x215892A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultConsoleConfigReader_TypeDefinitionIndex = 4063u;
#pragma pack(push, 1)
class DefaultConsoleConfigReader : public ::Il2CppObject {
public:
    using InternalSectionName = ::UnityEngine::DefaultConsoleConfigReader__InternalSectionName;
    using SectionCache = ::UnityEngine::DefaultConsoleConfigReader__SectionCache;
    using ReadDeviceProfileContext = ::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext;
    using ConditionDetail = ::UnityEngine::DefaultConsoleConfigReader__ConditionDetail;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DefaultSettingFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader_TypeDefinitionIndex, 0x2190u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DeviceProfileFileName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader_TypeDefinitionIndex, 0x2198u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2158FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2158FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReadFromPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadFromPath { static constexpr ::std::uintptr_t rva = 0x21584950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReadFromPath"; using Fn = Fn_ReadFromPath; };
    ::System::Void ReadFromPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READFROMPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READFROMPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReadFromPath(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ReadDefaultSettings = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadDefaultSettings { static constexpr ::std::uintptr_t rva = 0x21588C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDefaultSettings"; using Fn = Fn_ReadDefaultSettings; };
    static ::System::Void ReadDefaultSettings(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEFAULTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEFAULTSETTINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsComponent = ::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsComponent { static constexpr ::std::uintptr_t rva = 0x215897F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsComponent"; using Fn = Fn_IsComponent; };
    static ::System::Boolean IsComponent(::IniParserEx::IniFile__Section* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_ISCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_ISCOMPONENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UseForCurrentDevice = ::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*);
    struct Hook_UseForCurrentDevice { static constexpr ::std::uintptr_t rva = 0x21589AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseForCurrentDevice"; using Fn = Fn_UseForCurrentDevice; };
    static ::System::Boolean UseForCurrentDevice(::IniParserEx::IniFile__Section* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_USEFORCURRENTDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_USEFORCURRENTDEVICE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryCollectSection = ::System::Boolean (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, ::IniParserEx::IniFile__Section*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryCollectSection { static constexpr ::std::uintptr_t rva = 0x2158B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCollectSection"; using Fn = Fn_TryCollectSection; };
    static ::System::Boolean TryCollectSection(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext* a1, ::IniParserEx::IniFile__Section* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_TRYCOLLECTSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, ::IniParserEx::IniFile__Section*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_TRYCOLLECTSECTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CollectOptions = ::System::Void (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, ::IniParserEx::IniFile__Section*, ::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_CollectOptions { static constexpr ::std::uintptr_t rva = 0x2158C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectOptions"; using Fn = Fn_CollectOptions; };
    static ::System::Void CollectOptions(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext* a1, ::IniParserEx::IniFile__Section* a2, ::Il2CppDictionary<::System::String*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_COLLECTOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, ::IniParserEx::IniFile__Section*, ::Il2CppDictionary<::System::String*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_COLLECTOPTIONS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryApplyOptions = ::System::Void (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, const ::MethodInfo*);
    struct Hook_TryApplyOptions { static constexpr ::std::uintptr_t rva = 0x2158D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryApplyOptions"; using Fn = Fn_TryApplyOptions; };
    static ::System::Void TryApplyOptions(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_TRYAPPLYOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_TRYAPPLYOPTIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DoDumpOptions = ::System::String* (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, ::IniParserEx::IniFile__Section*, ::Il2CppDictionary<::System::String*, ::System::String*>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoDumpOptions { static constexpr ::std::uintptr_t rva = 0x2158DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDumpOptions"; using Fn = Fn_DoDumpOptions; };
    static ::System::String* DoDumpOptions(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext* a1, ::IniParserEx::IniFile__Section* a2, ::Il2CppDictionary<::System::String*, ::System::String*>** a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_DODUMPOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, ::IniParserEx::IniFile__Section*, ::Il2CppDictionary<::System::String*, ::System::String*>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_DODUMPOPTIONS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DumpOptions = ::System::Void (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, const ::MethodInfo*);
    struct Hook_DumpOptions { static constexpr ::std::uintptr_t rva = 0x2158F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpOptions"; using Fn = Fn_DumpOptions; };
    static ::System::Void DumpOptions(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_DUMPOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::DefaultConsoleConfigReader__ReadDeviceProfileContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_DUMPOPTIONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadDeviceProfileSettings = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadDeviceProfileSettings { static constexpr ::std::uintptr_t rva = 0x215892A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadDeviceProfileSettings"; using Fn = Fn_ReadDeviceProfileSettings; };
    static ::System::Void ReadDeviceProfileSettings(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_READDEVICEPROFILESETTINGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultConsoleConfigReader) == 0x10, "DefaultConsoleConfigReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
