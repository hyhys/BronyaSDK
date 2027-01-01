#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ASTROLABEINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F3C40)
#define MIHOYO_SDK_ASTROLABEINTERFACE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8F3C50)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_INITCONFIG_OFFSET UNITYSDK_OFFSET(0xB8EF1E0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xB8F04E0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_START_OFFSET UNITYSDK_OFFSET(0xB8F0620)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xB8F1CC0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_GAMELOGREPORT_OFFSET UNITYSDK_OFFSET(0xB8F1EA0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORTDELETEUNSENT_OFFSET UNITYSDK_OFFSET(0xB8F25D0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORTSETCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xB8F27A0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORT_OFFSET UNITYSDK_OFFSET(0xB8F29B0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_BLOCKREPORT_OFFSET UNITYSDK_OFFSET(0xB8F2E90)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETLRSAG_OFFSET UNITYSDK_OFFSET(0xB8F38A0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETFTCSWITCH_OFFSET UNITYSDK_OFFSET(0xB8F3A70)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INIT_OFFSET UNITYSDK_OFFSET(0xB8F0390)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xB8F0440)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_START_OFFSET UNITYSDK_OFFSET(0xB8F1C40)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xB8F1E00)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLGAMELOG_OFFSET UNITYSDK_OFFSET(0xB8F1950)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_GAMELOGREPORT_OFFSET UNITYSDK_OFFSET(0xB8F24C0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLCRASHREPORT_OFFSET UNITYSDK_OFFSET(0xB8F1A60)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORTDELETEUNSENT_OFFSET UNITYSDK_OFFSET(0xB8F2720)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORTSETCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xB8F2910)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORT_OFFSET UNITYSDK_OFFSET(0xB8F2DF0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLHANG_OFFSET UNITYSDK_OFFSET(0xB8F1B00)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_ONHANG_OFFSET UNITYSDK_OFFSET(0xB8F3790)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLLOGPLUGIN_OFFSET UNITYSDK_OFFSET(0xB8F1BA0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLREPLAY_OFFSET UNITYSDK_OFFSET(0xB8F19E0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETLRSAG_OFFSET UNITYSDK_OFFSET(0xB8F39F0)
#define MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETFTCSWITCH_OFFSET UNITYSDK_OFFSET(0xB8F3BC0)

namespace MiHoYo::SDK {
namespace offsets {
struct AstrolabeInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_crashDumpPath = 0x67F20u;
    static constexpr ::std::uint32_t kStatic_crashCustomData = 0x67F28u;
    static constexpr ::std::uint32_t kStatic_sensitiveKeys = 0x67F30u;
    static constexpr ::std::uint32_t kStatic_isSensitiveEnabled = 0x14EE0u;
    static constexpr ::std::uint32_t kStatic_maxStackDepth = 0x14EE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8F3C40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8F3C50u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_InitConfig = 0xB8EF1E0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_SetConfig = 0xB8F04E0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Start = 0xB8F0620u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_SetCustomData = 0xB8F1CC0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_GameLogReport = 0xB8F1EA0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_CrashReportDeleteUnSent = 0xB8F25D0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_CrashReportSetCustomData = 0xB8F27A0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_CrashReport = 0xB8F29B0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_BlockReport = 0xB8F2E90u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_SetLrsag = 0xB8F38A0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_SetFtcSwitch = 0xB8F3A70u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_Init = 0xB8F0390u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_SetConfig = 0xB8F0440u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_Start = 0xB8F1C40u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_SetCustomData = 0xB8F1E00u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_InstallGameLog = 0xB8F1950u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_GameLogReport = 0xB8F24C0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_InstallCrashReport = 0xB8F1A60u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_CrashReportDeleteUnSent = 0xB8F2720u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_CrashReportSetCustomData = 0xB8F2910u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_CrashReport = 0xB8F2DF0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_InstallHang = 0xB8F1B00u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_OnHang = 0xB8F3790u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_InstallLogPlugin = 0xB8F1BA0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_InstallReplay = 0xB8F19E0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_SetLrsag = 0xB8F39F0u;
    static constexpr ::std::uintptr_t kRva_Astrolabe_Native_SetFtcSwitch = 0xB8F3BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstrolabeInterface_TypeDefinitionIndex = 48367u;
#pragma pack(push, 1)
class AstrolabeInterface : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_crashDumpPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AstrolabeInterface_TypeDefinitionIndex, 0x67F20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_crashCustomData() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AstrolabeInterface_TypeDefinitionIndex, 0x67F28u));
    }
    [[nodiscard]] static ::System::String** StaticGet_sensitiveKeys() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AstrolabeInterface_TypeDefinitionIndex, 0x67F30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isSensitiveEnabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AstrolabeInterface_TypeDefinitionIndex, 0x14EE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_maxStackDepth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AstrolabeInterface_TypeDefinitionIndex, 0x14EE4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8F3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8F3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Astrolabe_InitConfig = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_InitConfig { static constexpr ::std::uintptr_t rva = 0xB8EF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_InitConfig"; using Fn = Fn_Astrolabe_InitConfig; };
    static ::System::Void Astrolabe_InitConfig(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_INITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_INITCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Astrolabe_SetConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_SetConfig { static constexpr ::std::uintptr_t rva = 0xB8F04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_SetConfig"; using Fn = Fn_Astrolabe_SetConfig; };
    static ::System::Void Astrolabe_SetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Start = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Start { static constexpr ::std::uintptr_t rva = 0xB8F0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Start"; using Fn = Fn_Astrolabe_Start; };
    static ::System::Void Astrolabe_Start(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_START_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_SetCustomData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_SetCustomData { static constexpr ::std::uintptr_t rva = 0xB8F1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_SetCustomData"; using Fn = Fn_Astrolabe_SetCustomData; };
    static ::System::Void Astrolabe_SetCustomData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETCUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETCUSTOMDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_GameLogReport = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_GameLogReport { static constexpr ::std::uintptr_t rva = 0xB8F1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_GameLogReport"; using Fn = Fn_Astrolabe_GameLogReport; };
    static ::System::Void Astrolabe_GameLogReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_GAMELOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_GAMELOGREPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_CrashReportDeleteUnSent = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Astrolabe_CrashReportDeleteUnSent { static constexpr ::std::uintptr_t rva = 0xB8F25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_CrashReportDeleteUnSent"; using Fn = Fn_Astrolabe_CrashReportDeleteUnSent; };
    static ::System::Void Astrolabe_CrashReportDeleteUnSent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORTDELETEUNSENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORTDELETEUNSENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Astrolabe_CrashReportSetCustomData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_CrashReportSetCustomData { static constexpr ::std::uintptr_t rva = 0xB8F27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_CrashReportSetCustomData"; using Fn = Fn_Astrolabe_CrashReportSetCustomData; };
    static ::System::Void Astrolabe_CrashReportSetCustomData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORTSETCUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORTSETCUSTOMDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_CrashReport = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_CrashReport { static constexpr ::std::uintptr_t rva = 0xB8F29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_CrashReport"; using Fn = Fn_Astrolabe_CrashReport; };
    static ::System::Void Astrolabe_CrashReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_CRASHREPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_BlockReport = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_BlockReport { static constexpr ::std::uintptr_t rva = 0xB8F2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_BlockReport"; using Fn = Fn_Astrolabe_BlockReport; };
    static ::System::Void Astrolabe_BlockReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_BLOCKREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_BLOCKREPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_SetLrsag = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Astrolabe_SetLrsag { static constexpr ::std::uintptr_t rva = 0xB8F38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_SetLrsag"; using Fn = Fn_Astrolabe_SetLrsag; };
    static ::System::Void Astrolabe_SetLrsag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETLRSAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETLRSAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_SetFtcSwitch = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Astrolabe_SetFtcSwitch { static constexpr ::std::uintptr_t rva = 0xB8F3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_SetFtcSwitch"; using Fn = Fn_Astrolabe_SetFtcSwitch; };
    static ::System::Void Astrolabe_SetFtcSwitch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETFTCSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_SETFTCSWITCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_Init = ::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_Init { static constexpr ::std::uintptr_t rva = 0xB8F0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_Init"; using Fn = Fn_Astrolabe_Native_Init; };
    static ::System::Void Astrolabe_Native_Init(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INIT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Astrolabe_Native_SetConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_SetConfig { static constexpr ::std::uintptr_t rva = 0xB8F0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_SetConfig"; using Fn = Fn_Astrolabe_Native_SetConfig; };
    static ::System::Void Astrolabe_Native_SetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_Start = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Astrolabe_Native_Start { static constexpr ::std::uintptr_t rva = 0xB8F1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_Start"; using Fn = Fn_Astrolabe_Native_Start; };
    static ::System::Void Astrolabe_Native_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_START_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Astrolabe_Native_SetCustomData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_SetCustomData { static constexpr ::std::uintptr_t rva = 0xB8F1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_SetCustomData"; using Fn = Fn_Astrolabe_Native_SetCustomData; };
    static ::System::Void Astrolabe_Native_SetCustomData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETCUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETCUSTOMDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_InstallGameLog = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_InstallGameLog { static constexpr ::std::uintptr_t rva = 0xB8F1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_InstallGameLog"; using Fn = Fn_Astrolabe_Native_InstallGameLog; };
    static ::System::Void Astrolabe_Native_InstallGameLog(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLGAMELOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLGAMELOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Astrolabe_Native_GameLogReport = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_GameLogReport { static constexpr ::std::uintptr_t rva = 0xB8F24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_GameLogReport"; using Fn = Fn_Astrolabe_Native_GameLogReport; };
    static ::System::Void Astrolabe_Native_GameLogReport(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_GAMELOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_GAMELOGREPORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Astrolabe_Native_InstallCrashReport = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_InstallCrashReport { static constexpr ::std::uintptr_t rva = 0xB8F1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_InstallCrashReport"; using Fn = Fn_Astrolabe_Native_InstallCrashReport; };
    static ::System::Void Astrolabe_Native_InstallCrashReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLCRASHREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLCRASHREPORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_CrashReportDeleteUnSent = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Astrolabe_Native_CrashReportDeleteUnSent { static constexpr ::std::uintptr_t rva = 0xB8F2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_CrashReportDeleteUnSent"; using Fn = Fn_Astrolabe_Native_CrashReportDeleteUnSent; };
    static ::System::Void Astrolabe_Native_CrashReportDeleteUnSent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORTDELETEUNSENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORTDELETEUNSENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Astrolabe_Native_CrashReportSetCustomData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_CrashReportSetCustomData { static constexpr ::std::uintptr_t rva = 0xB8F2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_CrashReportSetCustomData"; using Fn = Fn_Astrolabe_Native_CrashReportSetCustomData; };
    static ::System::Void Astrolabe_Native_CrashReportSetCustomData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORTSETCUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORTSETCUSTOMDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_CrashReport = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_CrashReport { static constexpr ::std::uintptr_t rva = 0xB8F2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_CrashReport"; using Fn = Fn_Astrolabe_Native_CrashReport; };
    static ::System::Void Astrolabe_Native_CrashReport(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_CRASHREPORT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Astrolabe_Native_InstallHang = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_InstallHang { static constexpr ::std::uintptr_t rva = 0xB8F1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_InstallHang"; using Fn = Fn_Astrolabe_Native_InstallHang; };
    static ::System::Void Astrolabe_Native_InstallHang(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLHANG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLHANG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_OnHang = ::System::Void (*)(::System::UInt64, ::System::UInt64, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_OnHang { static constexpr ::std::uintptr_t rva = 0xB8F3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_OnHang"; using Fn = Fn_Astrolabe_Native_OnHang; };
    static ::System::Void Astrolabe_Native_OnHang(::System::UInt64 a1, ::System::UInt64 a2, ::System::UInt32 a3, ::System::String* a4, ::System::UInt32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_ONHANG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, ::System::UInt64, ::System::UInt32, ::System::String*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_ONHANG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Astrolabe_Native_InstallLogPlugin = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_InstallLogPlugin { static constexpr ::std::uintptr_t rva = 0xB8F1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_InstallLogPlugin"; using Fn = Fn_Astrolabe_Native_InstallLogPlugin; };
    static ::System::Void Astrolabe_Native_InstallLogPlugin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLLOGPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLLOGPLUGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_InstallReplay = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Astrolabe_Native_InstallReplay { static constexpr ::std::uintptr_t rva = 0xB8F19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_InstallReplay"; using Fn = Fn_Astrolabe_Native_InstallReplay; };
    static ::System::Void Astrolabe_Native_InstallReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_INSTALLREPLAY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Astrolabe_Native_SetLrsag = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_SetLrsag { static constexpr ::std::uintptr_t rva = 0xB8F39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_SetLrsag"; using Fn = Fn_Astrolabe_Native_SetLrsag; };
    static ::System::Void Astrolabe_Native_SetLrsag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETLRSAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETLRSAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Astrolabe_Native_SetFtcSwitch = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Astrolabe_Native_SetFtcSwitch { static constexpr ::std::uintptr_t rva = 0xB8F3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Astrolabe_Native_SetFtcSwitch"; using Fn = Fn_Astrolabe_Native_SetFtcSwitch; };
    static ::System::Void Astrolabe_Native_SetFtcSwitch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETFTCSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASTROLABEINTERFACE_ASTROLABE_NATIVE_SETFTCSWITCH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstrolabeInterface) == 0x10, "AstrolabeInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
