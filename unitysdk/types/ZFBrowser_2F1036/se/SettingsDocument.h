#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x217DDF80)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GET_BROADCASTURL_OFFSET UNITYSDK_OFFSET(0x217DD840)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_SET_BROADCASTURL_OFFSET UNITYSDK_OFFSET(0x217DD860)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GET_SERIALIZEDFROMFILE_OFFSET UNITYSDK_OFFSET(0x217DD870)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_STRINGCONTAINSANY_OFFSET UNITYSDK_OFFSET(0x217DD880)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x217DD9B0)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GETSDKFOLDER_OFFSET UNITYSDK_OFFSET(0x217DDCB0)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_ISBROADCASTURL_OFFSET UNITYSDK_OFFSET(0x217DDD30)
#define MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GETFEATURE_OFFSET UNITYSDK_OFFSET(0x217DDD70)

namespace MiHoYo::SDK::Tools {
namespace offsets {
struct SettingsDocument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40476u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiHoYoBroadcastHosts = 0x10u;
    static constexpr ::std::size_t kField_MiHoYoBroadcastUrlKeywords = 0x18u;
    static constexpr ::std::size_t kField_GamePath = 0x20u;
    static constexpr ::std::size_t kField_Features = 0x28u;
    static constexpr ::std::size_t kField__broadCastURL = 0x30u;
    static constexpr ::std::size_t kField_UseOSR = 0x38u;
    static constexpr ::std::size_t kField_OpenBroadCastInternal = 0x3Cu;
    static constexpr ::std::size_t kField_ShowPerfHUD = 0x40u;
    static constexpr ::std::size_t kField_OpenZFLog = 0x44u;
    static constexpr ::std::size_t kField_CapHostFPS = 0x48u;
    static constexpr ::std::size_t kField_UseLocal = 0x4Cu;
    static constexpr ::std::size_t kField__serializedFromFile = 0x50u;
    static constexpr ::std::size_t kField__hasValidFile = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217DDF80u;
    static constexpr ::std::uintptr_t kRva_get_BroadCastURL = 0x217DD840u;
    static constexpr ::std::uintptr_t kRva_set_BroadCastURL = 0x217DD860u;
    static constexpr ::std::uintptr_t kRva_get_SerializedFromFile = 0x217DD870u;
    static constexpr ::std::uintptr_t kRva_StringContainsAny = 0x217DD880u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x217DD9B0u;
    static constexpr ::std::uintptr_t kRva_GetSdkFolder = 0x217DDCB0u;
    static constexpr ::std::uintptr_t kRva_IsBroadcastUrl = 0x217DDD30u;
    static constexpr ::std::uintptr_t kRva_GetFeature = 0x217DDD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettingsDocument_TypeDefinitionIndex = 40476u;
#pragma pack(push, 1)
class SettingsDocument : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* MiHoYoBroadcastHosts; // 0x10
    ::Il2CppArray<::System::String*>* MiHoYoBroadcastUrlKeywords; // 0x18
    ::System::String* GamePath; // 0x20
    ::System::String* Features; // 0x28
    ::System::String* _broadCastURL; // 0x30
    ::System::Int32 UseOSR; // 0x38
    ::System::Int32 OpenBroadCastInternal; // 0x3C
    ::System::Int32 ShowPerfHUD; // 0x40
    ::System::Int32 OpenZFLog; // 0x44
    ::System::Int32 CapHostFPS; // 0x48
    ::System::Int32 UseLocal; // 0x4C
    ::System::Boolean _serializedFromFile; // 0x50
    ::System::Boolean _hasValidFile; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217DDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BroadCastURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BroadCastURL { static constexpr ::std::uintptr_t rva = 0x217DD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BroadCastURL"; using Fn = Fn_get_BroadCastURL; };
    ::System::String* get_BroadCastURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GET_BROADCASTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GET_BROADCASTURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BroadCastURL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BroadCastURL { static constexpr ::std::uintptr_t rva = 0x217DD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BroadCastURL"; using Fn = Fn_set_BroadCastURL; };
    ::System::Void set_BroadCastURL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_SET_BROADCASTURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_SET_BROADCASTURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SerializedFromFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerializedFromFile { static constexpr ::std::uintptr_t rva = 0x217DD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerializedFromFile"; using Fn = Fn_get_SerializedFromFile; };
    ::System::Boolean get_SerializedFromFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GET_SERIALIZEDFROMFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GET_SERIALIZEDFROMFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StringContainsAny = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StringContainsAny { static constexpr ::std::uintptr_t rva = 0x217DD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringContainsAny"; using Fn = Fn_StringContainsAny; };
    ::System::Boolean StringContainsAny(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_STRINGCONTAINSANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_STRINGCONTAINSANY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Serialize = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x217DD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Boolean Serialize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_SERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_SERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSdkFolder = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSdkFolder { static constexpr ::std::uintptr_t rva = 0x217DDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSdkFolder"; using Fn = Fn_GetSdkFolder; };
    ::System::String* GetSdkFolder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GETSDKFOLDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GETSDKFOLDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBroadcastUrl = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsBroadcastUrl { static constexpr ::std::uintptr_t rva = 0x217DDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBroadcastUrl"; using Fn = Fn_IsBroadcastUrl; };
    ::System::Boolean IsBroadcastUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_ISBROADCASTURL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_ISBROADCASTURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFeature = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFeature { static constexpr ::std::uintptr_t rva = 0x217DDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFeature"; using Fn = Fn_GetFeature; };
    ::System::String* GetFeature(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GETFEATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOOLS_SETTINGSDOCUMENT_GETFEATURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettingsDocument) == 0x58, "SettingsDocument size mismatch");
static_assert(offsetof(SettingsDocument, MiHoYoBroadcastHosts) == 0x10, "SettingsDocument.MiHoYoBroadcastHosts offset mismatch");
static_assert(offsetof(SettingsDocument, MiHoYoBroadcastUrlKeywords) == 0x18, "SettingsDocument.MiHoYoBroadcastUrlKeywords offset mismatch");
static_assert(offsetof(SettingsDocument, GamePath) == 0x20, "SettingsDocument.GamePath offset mismatch");
static_assert(offsetof(SettingsDocument, Features) == 0x28, "SettingsDocument.Features offset mismatch");
static_assert(offsetof(SettingsDocument, _broadCastURL) == 0x30, "SettingsDocument._broadCastURL offset mismatch");
static_assert(offsetof(SettingsDocument, UseOSR) == 0x38, "SettingsDocument.UseOSR offset mismatch");
static_assert(offsetof(SettingsDocument, OpenBroadCastInternal) == 0x3C, "SettingsDocument.OpenBroadCastInternal offset mismatch");
static_assert(offsetof(SettingsDocument, ShowPerfHUD) == 0x40, "SettingsDocument.ShowPerfHUD offset mismatch");
static_assert(offsetof(SettingsDocument, OpenZFLog) == 0x44, "SettingsDocument.OpenZFLog offset mismatch");
static_assert(offsetof(SettingsDocument, CapHostFPS) == 0x48, "SettingsDocument.CapHostFPS offset mismatch");
static_assert(offsetof(SettingsDocument, UseLocal) == 0x4C, "SettingsDocument.UseLocal offset mismatch");
static_assert(offsetof(SettingsDocument, _serializedFromFile) == 0x50, "SettingsDocument._serializedFromFile offset mismatch");
static_assert(offsetof(SettingsDocument, _hasValidFile) == 0x51, "SettingsDocument._hasValidFile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Tools
