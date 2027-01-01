#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"

#define MIHOYO_SDK_LANGUAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE53070)
#define MIHOYO_SDK_LANGUAGEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE53080)
#define MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DE50740)
#define MIHOYO_SDK_LANGUAGEMANAGER_GETSTORAGELANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DE515A0)
#define MIHOYO_SDK_LANGUAGEMANAGER_LOADLOCALLANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DE51B70)
#define MIHOYO_SDK_LANGUAGEMANAGER_UPDATELANGUAGEMODEL_OFFSET UNITYSDK_OFFSET(0x1DE51810)
#define MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGEMODEL_OFFSET UNITYSDK_OFFSET(0x1DE51DE0)
#define MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGEVERSION_OFFSET UNITYSDK_OFFSET(0x1DE521E0)
#define MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGEVERSION_OFFSET UNITYSDK_OFFSET(0x1DE52410)
#define MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGESTRING_OFFSET UNITYSDK_OFFSET(0x1DE51F90)
#define MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGESTRING_OFFSET UNITYSDK_OFFSET(0x1DE52690)
#define MIHOYO_SDK_LANGUAGEMANAGER_ONGETVERSION_OFFSET UNITYSDK_OFFSET(0x1DE52900)
#define MIHOYO_SDK_LANGUAGEMANAGER_ONGETVERSIONTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DE52D50)
#define MIHOYO_SDK_LANGUAGEMANAGER_ISVALIDREQUEST_OFFSET UNITYSDK_OFFSET(0x1DE52CF0)
#define MIHOYO_SDK_LANGUAGEMANAGER_ONGETLANGUAGERESPONSE_OFFSET UNITYSDK_OFFSET(0x1DE52D60)
#define MIHOYO_SDK_LANGUAGEMANAGER_ONGETLANGUAGETIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DE53040)
#define MIHOYO_SDK_LANGUAGEMANAGER_REQUESTVERSION_OFFSET UNITYSDK_OFFSET(0x1DE51F50)
#define MIHOYO_SDK_LANGUAGEMANAGER_REQUESTLANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DE52D10)

namespace MiHoYo::SDK {
namespace offsets {
struct LanguageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8124u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentLanguage = 0x10u;
    static constexpr ::std::size_t kField_isRequest = 0x18u;
    static constexpr ::std::size_t kField_newVersion = 0x1Cu;
    static constexpr ::std::size_t kField_currentEnv = 0x20u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x9A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE53070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE53080u;
    static constexpr ::std::uintptr_t kRva_SetLanguage = 0x1DE50740u;
    static constexpr ::std::uintptr_t kRva_GetStorageLanguage = 0x1DE515A0u;
    static constexpr ::std::uintptr_t kRva_LoadLocalLanguage = 0x1DE51B70u;
    static constexpr ::std::uintptr_t kRva_UpdateLanguageModel = 0x1DE51810u;
    static constexpr ::std::uintptr_t kRva_GetLanguageModel = 0x1DE51DE0u;
    static constexpr ::std::uintptr_t kRva_GetLanguageVersion = 0x1DE521E0u;
    static constexpr ::std::uintptr_t kRva_SetLanguageVersion = 0x1DE52410u;
    static constexpr ::std::uintptr_t kRva_GetLanguageString = 0x1DE51F90u;
    static constexpr ::std::uintptr_t kRva_SetLanguageString = 0x1DE52690u;
    static constexpr ::std::uintptr_t kRva_OnGetVersion = 0x1DE52900u;
    static constexpr ::std::uintptr_t kRva_OnGetVersionTimeOut = 0x1DE52D50u;
    static constexpr ::std::uintptr_t kRva_IsValidRequest = 0x1DE52CF0u;
    static constexpr ::std::uintptr_t kRva_OnGetLanguageResponse = 0x1DE52D60u;
    static constexpr ::std::uintptr_t kRva_OnGetLanguageTimeOut = 0x1DE53040u;
    static constexpr ::std::uintptr_t kRva_RequestVersion = 0x1DE51F50u;
    static constexpr ::std::uintptr_t kRva_RequestLanguage = 0x1DE52D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LanguageManager_TypeDefinitionIndex = 8124u;
#pragma pack(push, 1)
class LanguageManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::LanguageManager__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::LanguageManager__u_u_c_u_DisplayClass18_0;
    using m_RequestVersion_d_u_23 = ::MiHoYo::SDK::LanguageManager__m_RequestVersion_d_u_23;
    using m_RequestLanguage_d_u_24 = ::MiHoYo::SDK::LanguageManager__m_RequestLanguage_d_u_24;
    ::System::String* currentLanguage; // 0x10
    ::System::Boolean isRequest; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 newVersion; // 0x1C
    ::MiHoYo::SDK::EnvType currentEnv; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::LanguageManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::LanguageManager**>(::Il2CppClass::GetStaticFieldFromIndex(LanguageManager_TypeDefinitionIndex, 0x9A70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE53070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE53080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetLanguage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLanguage { static constexpr ::std::uintptr_t rva = 0x1DE50740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLanguage"; using Fn = Fn_SetLanguage; };
    ::System::Void SetLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStorageLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStorageLanguage { static constexpr ::std::uintptr_t rva = 0x1DE515A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStorageLanguage"; using Fn = Fn_GetStorageLanguage; };
    ::System::String* GetStorageLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_GETSTORAGELANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_GETSTORAGELANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadLocalLanguage = ::MiHoYo::SDK::LanguageModel* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadLocalLanguage { static constexpr ::std::uintptr_t rva = 0x1DE51B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLocalLanguage"; using Fn = Fn_LoadLocalLanguage; };
    ::MiHoYo::SDK::LanguageModel* LoadLocalLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_LOADLOCALLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::LanguageModel* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_LOADLOCALLANGUAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLanguageModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLanguageModel { static constexpr ::std::uintptr_t rva = 0x1DE51810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLanguageModel"; using Fn = Fn_UpdateLanguageModel; };
    ::System::Void UpdateLanguageModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_UPDATELANGUAGEMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_UPDATELANGUAGEMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLanguageModel = ::MiHoYo::SDK::LanguageModel* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLanguageModel { static constexpr ::std::uintptr_t rva = 0x1DE51DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLanguageModel"; using Fn = Fn_GetLanguageModel; };
    ::MiHoYo::SDK::LanguageModel* GetLanguageModel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::LanguageModel* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGEMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLanguageVersion = ::System::Int32 (*)(void*, ::System::String*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*);
    struct Hook_GetLanguageVersion { static constexpr ::std::uintptr_t rva = 0x1DE521E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLanguageVersion"; using Fn = Fn_GetLanguageVersion; };
    ::System::Int32 GetLanguageVersion(::System::String* a1, ::MiHoYo::SDK::EnvType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGEVERSION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLanguageVersion = ::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::EnvType, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLanguageVersion { static constexpr ::std::uintptr_t rva = 0x1DE52410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLanguageVersion"; using Fn = Fn_SetLanguageVersion; };
    ::System::Void SetLanguageVersion(::System::Int32 a1, ::MiHoYo::SDK::EnvType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MiHoYo::SDK::EnvType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGEVERSION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLanguageString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLanguageString { static constexpr ::std::uintptr_t rva = 0x1DE51F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLanguageString"; using Fn = Fn_GetLanguageString; };
    ::System::String* GetLanguageString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_GETLANGUAGESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLanguageString = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*);
    struct Hook_SetLanguageString { static constexpr ::std::uintptr_t rva = 0x1DE52690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLanguageString"; using Fn = Fn_SetLanguageString; };
    ::System::Void SetLanguageString(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::EnvType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::EnvType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_SETLANGUAGESTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGetVersion = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetVersion { static constexpr ::std::uintptr_t rva = 0x1DE52900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetVersion"; using Fn = Fn_OnGetVersion; };
    ::System::Void OnGetVersion(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_ONGETVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_ONGETVERSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetVersionTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetVersionTimeOut { static constexpr ::std::uintptr_t rva = 0x1DE52D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetVersionTimeOut"; using Fn = Fn_OnGetVersionTimeOut; };
    ::System::Void OnGetVersionTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_ONGETVERSIONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_ONGETVERSIONTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValidRequest = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsValidRequest { static constexpr ::std::uintptr_t rva = 0x1DE52CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidRequest"; using Fn = Fn_IsValidRequest; };
    ::System::Boolean IsValidRequest(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_ISVALIDREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_ISVALIDREQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetLanguageResponse = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetLanguageResponse { static constexpr ::std::uintptr_t rva = 0x1DE52D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLanguageResponse"; using Fn = Fn_OnGetLanguageResponse; };
    ::System::Void OnGetLanguageResponse(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_ONGETLANGUAGERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_ONGETLANGUAGERESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetLanguageTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetLanguageTimeOut { static constexpr ::std::uintptr_t rva = 0x1DE53040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLanguageTimeOut"; using Fn = Fn_OnGetLanguageTimeOut; };
    ::System::Void OnGetLanguageTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_ONGETLANGUAGETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_ONGETLANGUAGETIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVersion = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestVersion { static constexpr ::std::uintptr_t rva = 0x1DE51F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVersion"; using Fn = Fn_RequestVersion; };
    ::System::Collections::IEnumerator* RequestVersion(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_REQUESTVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_REQUESTVERSION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestLanguage = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestLanguage { static constexpr ::std::uintptr_t rva = 0x1DE52D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLanguage"; using Fn = Fn_RequestLanguage; };
    ::System::Collections::IEnumerator* RequestLanguage(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMANAGER_REQUESTLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMANAGER_REQUESTLANGUAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LanguageManager) == 0x28, "LanguageManager size mismatch");
static_assert(offsetof(LanguageManager, currentLanguage) == 0x10, "LanguageManager.currentLanguage offset mismatch");
static_assert(offsetof(LanguageManager, isRequest) == 0x18, "LanguageManager.isRequest offset mismatch");
static_assert(offsetof(LanguageManager, newVersion) == 0x1C, "LanguageManager.newVersion offset mismatch");
static_assert(offsetof(LanguageManager, currentEnv) == 0x20, "LanguageManager.currentEnv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
