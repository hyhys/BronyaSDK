#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIFSPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E54E30)
#define CRIWARE_CRIFSPLUGIN_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E54210)
#define CRIWARE_CRIFSPLUGIN_SETCONFIGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E54240)
#define CRIWARE_CRIFSPLUGIN_SETREADDEVICEENABLED_OFFSET UNITYSDK_OFFSET(0x17E543F0)
#define CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET UNITYSDK_OFFSET(0x17E54690)
#define CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET UNITYSDK_OFFSET(0x17E546A0)
#define CRIWARE_CRIFSPLUGIN_SETMEMORYFILESYSTEMTHREADPRIORITYEXPERIMENTALANDROID_OFFSET UNITYSDK_OFFSET(0x17E546B0)
#define CRIWARE_CRIFSPLUGIN_SETDATADECOMPRESSIONTHREADPRIORITYEXPERIMENTALANDROID_OFFSET UNITYSDK_OFFSET(0x17E546C0)
#define CRIWARE_CRIFSPLUGIN_INITIALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x17E546D0)
#define CRIWARE_CRIFSPLUGIN_ISLIBRARYINITIALIZED_OFFSET UNITYSDK_OFFSET(0x17E530C0)
#define CRIWARE_CRIFSPLUGIN_FINALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x17E54940)
#define CRIWARE_CRIFSPLUGIN_CRIWARE18BD86D2_OFFSET UNITYSDK_OFFSET(0x17E54330)
#define CRIWARE_CRIFSPLUGIN_CRIWARE906DFDC6_OFFSET UNITYSDK_OFFSET(0x17E54B80)
#define CRIWARE_CRIFSPLUGIN_CRIWARE32132B9B_OFFSET UNITYSDK_OFFSET(0x17E54C00)
#define CRIWARE_CRIFSPLUGIN_CRIWAREF425CEF9_OFFSET UNITYSDK_OFFSET(0x17E54CB0)
#define CRIWARE_CRIFSPLUGIN_CRIWARE005A4DB9_OFFSET UNITYSDK_OFFSET(0x17E54D30)
#define CRIWARE_CRIFSPLUGIN_CRIFSLOADER_GETRETRYCOUNT_OFFSET UNITYSDK_OFFSET(0x17E54DB0)
#define CRIWARE_CRIFSPLUGIN_CRIFS_SETREADDEVICEENABLED_OFFSET UNITYSDK_OFFSET(0x17E54600)

namespace CriWare {
namespace offsets {
struct CriFsPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_isConfigured = 0x8A00u;
    static constexpr ::std::uint32_t kStatic_defaultInstallBufferSize = 0x8A04u;
    static constexpr ::std::uint32_t kStatic_installBufferSize = 0x8A08u;
    static constexpr ::std::uint32_t kStatic_initializationCount = 0x8A0Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E54E30u;
    static constexpr ::std::uintptr_t kRva_get_isInitialized = 0x17E54210u;
    static constexpr ::std::uintptr_t kRva_SetConfigParameters = 0x17E54240u;
    static constexpr ::std::uintptr_t kRva_SetReadDeviceEnabled = 0x17E543F0u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_EDITOR = 0x17E54690u;
    static constexpr ::std::uintptr_t kRva_SetConfigAdditionalParameters_ANDROID = 0x17E546A0u;
    static constexpr ::std::uintptr_t kRva_SetMemoryFileSystemThreadPriorityExperimentalAndroid = 0x17E546B0u;
    static constexpr ::std::uintptr_t kRva_SetDataDecompressionThreadPriorityExperimentalAndroid = 0x17E546C0u;
    static constexpr ::std::uintptr_t kRva_InitializeLibrary = 0x17E546D0u;
    static constexpr ::std::uintptr_t kRva_IsLibraryInitialized = 0x17E530C0u;
    static constexpr ::std::uintptr_t kRva_FinalizeLibrary = 0x17E54940u;
    static constexpr ::std::uintptr_t kRva_CRIWARE18BD86D2 = 0x17E54330u;
    static constexpr ::std::uintptr_t kRva_CRIWARE906DFDC6 = 0x17E54B80u;
    static constexpr ::std::uintptr_t kRva_CRIWARE32132B9B = 0x17E54C00u;
    static constexpr ::std::uintptr_t kRva_CRIWAREF425CEF9 = 0x17E54CB0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE005A4DB9 = 0x17E54D30u;
    static constexpr ::std::uintptr_t kRva_criFsLoader_GetRetryCount = 0x17E54DB0u;
    static constexpr ::std::uintptr_t kRva_criFs_SetReadDeviceEnabled = 0x17E54600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsPlugin_TypeDefinitionIndex = 41750u;
#pragma pack(push, 1)
class CriFsPlugin : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_isConfigured() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CriFsPlugin_TypeDefinitionIndex, 0x8A00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_defaultInstallBufferSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriFsPlugin_TypeDefinitionIndex, 0x8A04u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_installBufferSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriFsPlugin_TypeDefinitionIndex, 0x8A08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_initializationCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CriFsPlugin_TypeDefinitionIndex, 0x8A0Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E54E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_isInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_isInitialized { static constexpr ::std::uintptr_t rva = 0x17E54210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isInitialized"; using Fn = Fn_get_isInitialized; };
    static ::System::Boolean get_isInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetConfigParameters = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfigParameters { static constexpr ::std::uintptr_t rva = 0x17E54240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigParameters"; using Fn = Fn_SetConfigParameters; };
    static ::System::Void SetConfigParameters(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_SETCONFIGPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_SETCONFIGPARAMETERS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetReadDeviceEnabled = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetReadDeviceEnabled { static constexpr ::std::uintptr_t rva = 0x17E543F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReadDeviceEnabled"; using Fn = Fn_SetReadDeviceEnabled; };
    static ::System::Void SetReadDeviceEnabled(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_SETREADDEVICEENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_SETREADDEVICEENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_EDITOR = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_EDITOR { static constexpr ::std::uintptr_t rva = 0x17E54690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_EDITOR"; using Fn = Fn_SetConfigAdditionalParameters_EDITOR; };
    static ::System::Void SetConfigAdditionalParameters_EDITOR(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_EDITOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetConfigAdditionalParameters_ANDROID = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetConfigAdditionalParameters_ANDROID { static constexpr ::std::uintptr_t rva = 0x17E546A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigAdditionalParameters_ANDROID"; using Fn = Fn_SetConfigAdditionalParameters_ANDROID; };
    static ::System::Void SetConfigAdditionalParameters_ANDROID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_SETCONFIGADDITIONALPARAMETERS_ANDROID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMemoryFileSystemThreadPriorityExperimentalAndroid = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetMemoryFileSystemThreadPriorityExperimentalAndroid { static constexpr ::std::uintptr_t rva = 0x17E546B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMemoryFileSystemThreadPriorityExperimentalAndroid"; using Fn = Fn_SetMemoryFileSystemThreadPriorityExperimentalAndroid; };
    static ::System::Void SetMemoryFileSystemThreadPriorityExperimentalAndroid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_SETMEMORYFILESYSTEMTHREADPRIORITYEXPERIMENTALANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_SETMEMORYFILESYSTEMTHREADPRIORITYEXPERIMENTALANDROID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDataDecompressionThreadPriorityExperimentalAndroid = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetDataDecompressionThreadPriorityExperimentalAndroid { static constexpr ::std::uintptr_t rva = 0x17E546C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDataDecompressionThreadPriorityExperimentalAndroid"; using Fn = Fn_SetDataDecompressionThreadPriorityExperimentalAndroid; };
    static ::System::Void SetDataDecompressionThreadPriorityExperimentalAndroid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_SETDATADECOMPRESSIONTHREADPRIORITYEXPERIMENTALANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_SETDATADECOMPRESSIONTHREADPRIORITYEXPERIMENTALANDROID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeLibrary = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeLibrary { static constexpr ::std::uintptr_t rva = 0x17E546D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeLibrary"; using Fn = Fn_InitializeLibrary; };
    static ::System::Void InitializeLibrary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_INITIALIZELIBRARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_INITIALIZELIBRARY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsLibraryInitialized = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLibraryInitialized { static constexpr ::std::uintptr_t rva = 0x17E530C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLibraryInitialized"; using Fn = Fn_IsLibraryInitialized; };
    static ::System::Boolean IsLibraryInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_ISLIBRARYINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_ISLIBRARYINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FinalizeLibrary = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FinalizeLibrary { static constexpr ::std::uintptr_t rva = 0x17E54940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeLibrary"; using Fn = Fn_FinalizeLibrary; };
    static ::System::Void FinalizeLibrary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_FINALIZELIBRARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_FINALIZELIBRARY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE18BD86D2 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CRIWARE18BD86D2 { static constexpr ::std::uintptr_t rva = 0x17E54330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE18BD86D2"; using Fn = Fn_CRIWARE18BD86D2; };
    static ::System::Void CRIWARE18BD86D2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CRIWARE18BD86D2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CRIWARE18BD86D2_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CRIWARE906DFDC6 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWARE906DFDC6 { static constexpr ::std::uintptr_t rva = 0x17E54B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE906DFDC6"; using Fn = Fn_CRIWARE906DFDC6; };
    static ::System::Void CRIWARE906DFDC6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CRIWARE906DFDC6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CRIWARE906DFDC6_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE32132B9B = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CRIWARE32132B9B { static constexpr ::std::uintptr_t rva = 0x17E54C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE32132B9B"; using Fn = Fn_CRIWARE32132B9B; };
    static ::System::Boolean CRIWARE32132B9B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CRIWARE32132B9B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CRIWARE32132B9B_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CRIWAREF425CEF9 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CRIWAREF425CEF9 { static constexpr ::std::uintptr_t rva = 0x17E54CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREF425CEF9"; using Fn = Fn_CRIWAREF425CEF9; };
    static ::System::Void CRIWAREF425CEF9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CRIWAREF425CEF9_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CRIWAREF425CEF9_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CRIWARE005A4DB9 = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_CRIWARE005A4DB9 { static constexpr ::std::uintptr_t rva = 0x17E54D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE005A4DB9"; using Fn = Fn_CRIWARE005A4DB9; };
    static ::System::UInt32 CRIWARE005A4DB9(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CRIWARE005A4DB9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CRIWARE005A4DB9_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criFsLoader_GetRetryCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_criFsLoader_GetRetryCount { static constexpr ::std::uintptr_t rva = 0x17E54DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsLoader_GetRetryCount"; using Fn = Fn_criFsLoader_GetRetryCount; };
    static ::System::UInt32 criFsLoader_GetRetryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CRIFSLOADER_GETRETRYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CRIFSLOADER_GETRETRYCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criFs_SetReadDeviceEnabled = ::System::Int32 (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criFs_SetReadDeviceEnabled { static constexpr ::std::uintptr_t rva = 0x17E54600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFs_SetReadDeviceEnabled"; using Fn = Fn_criFs_SetReadDeviceEnabled; };
    static ::System::Int32 criFs_SetReadDeviceEnabled(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSPLUGIN_CRIFS_SETREADDEVICEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSPLUGIN_CRIFS_SETREADDEVICEENABLED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsPlugin) == 0x10, "CriFsPlugin size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
