#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF93240)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF93270)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETREGIONNAME_OFFSET UNITYSDK_OFFSET(0x1DF91350)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_UPDATETRANSLATION_OFFSET UNITYSDK_OFFSET(0x1DF91890)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_LOADLOCALTRANSLATION_OFFSET UNITYSDK_OFFSET(0x1DF91930)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONVERSIONFROMSTORAGE_OFFSET UNITYSDK_OFFSET(0x1DF92180)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_SAVETRANSLATIONVERSIONTOSTORAGE_OFFSET UNITYSDK_OFFSET(0x1DF92400)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONSTRINGFROMSTORAGE_OFFSET UNITYSDK_OFFSET(0x1DF91D00)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_SAVETRANSLATIONSTRINGTOSTORAGE_OFFSET UNITYSDK_OFFSET(0x1DF926D0)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONSTRINGFROMASSET_OFFSET UNITYSDK_OFFSET(0x1DF91F50)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_LOADREMOTETRANSLATION_OFFSET UNITYSDK_OFFSET(0x1DF91A70)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTEVERSION_OFFSET UNITYSDK_OFFSET(0x1DF92A10)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTEVERSIONTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DF92FE0)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTETRANSLATIONRESPONSE_OFFSET UNITYSDK_OFFSET(0x1DF92FF0)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTETRANSLATIONTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DF93210)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_REQUESTREMOTEVERSION_OFFSET UNITYSDK_OFFSET(0x1DF929D0)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_REQUESTREMOTETRANSLATION_OFFSET UNITYSDK_OFFSET(0x1DF92F90)
#define MIHOYO_SDK_REGIONTRANSLATIONMANAGER_PARSETRANSLATION_OFFSET UNITYSDK_OFFSET(0x1DF91FA0)

namespace MiHoYo::SDK {
namespace offsets {
struct RegionTranslationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_regionNameTable = 0x10u;
    static constexpr ::std::size_t kField_remoteRequestPending = 0x18u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x98E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF93240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF93270u;
    static constexpr ::std::uintptr_t kRva_GetRegionName = 0x1DF91350u;
    static constexpr ::std::uintptr_t kRva_UpdateTranslation = 0x1DF91890u;
    static constexpr ::std::uintptr_t kRva_LoadLocalTranslation = 0x1DF91930u;
    static constexpr ::std::uintptr_t kRva_GetTranslationVersionFromStorage = 0x1DF92180u;
    static constexpr ::std::uintptr_t kRva_SaveTranslationVersionToStorage = 0x1DF92400u;
    static constexpr ::std::uintptr_t kRva_GetTranslationStringFromStorage = 0x1DF91D00u;
    static constexpr ::std::uintptr_t kRva_SaveTranslationStringToStorage = 0x1DF926D0u;
    static constexpr ::std::uintptr_t kRva_GetTranslationStringFromAsset = 0x1DF91F50u;
    static constexpr ::std::uintptr_t kRva_LoadRemoteTranslation = 0x1DF91A70u;
    static constexpr ::std::uintptr_t kRva_OnGetRemoteVersion = 0x1DF92A10u;
    static constexpr ::std::uintptr_t kRva_OnGetRemoteVersionTimeOut = 0x1DF92FE0u;
    static constexpr ::std::uintptr_t kRva_OnGetRemoteTranslationResponse = 0x1DF92FF0u;
    static constexpr ::std::uintptr_t kRva_OnGetRemoteTranslationTimeOut = 0x1DF93210u;
    static constexpr ::std::uintptr_t kRva_RequestRemoteVersion = 0x1DF929D0u;
    static constexpr ::std::uintptr_t kRva_RequestRemoteTranslation = 0x1DF92F90u;
    static constexpr ::std::uintptr_t kRva_ParseTranslation = 0x1DF91FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionTranslationManager_TypeDefinitionIndex = 8008u;
#pragma pack(push, 1)
class RegionTranslationManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::RegionTranslationManager__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::RegionTranslationManager__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass14_1 = ::MiHoYo::SDK::RegionTranslationManager__u_u_c_u_DisplayClass14_1;
    using m_RequestRemoteVersion_d_u_18 = ::MiHoYo::SDK::RegionTranslationManager__m_RequestRemoteVersion_d_u_18;
    using m_RequestRemoteTranslation_d_u_19 = ::MiHoYo::SDK::RegionTranslationManager__m_RequestRemoteTranslation_d_u_19;
    ::MiHoYo::SDK::JSONObject* regionNameTable; // 0x10
    ::System::Boolean remoteRequestPending; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::RegionTranslationManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::RegionTranslationManager**>(::Il2CppClass::GetStaticFieldFromIndex(RegionTranslationManager_TypeDefinitionIndex, 0x98E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF93240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF93270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetRegionName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegionName { static constexpr ::std::uintptr_t rva = 0x1DF91350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegionName"; using Fn = Fn_GetRegionName; };
    ::System::String* GetRegionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETREGIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETREGIONNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTranslation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateTranslation { static constexpr ::std::uintptr_t rva = 0x1DF91890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTranslation"; using Fn = Fn_UpdateTranslation; };
    ::System::Void UpdateTranslation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_UPDATETRANSLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_UPDATETRANSLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadLocalTranslation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadLocalTranslation { static constexpr ::std::uintptr_t rva = 0x1DF91930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLocalTranslation"; using Fn = Fn_LoadLocalTranslation; };
    ::System::Void LoadLocalTranslation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_LOADLOCALTRANSLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_LOADLOCALTRANSLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTranslationVersionFromStorage = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTranslationVersionFromStorage { static constexpr ::std::uintptr_t rva = 0x1DF92180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTranslationVersionFromStorage"; using Fn = Fn_GetTranslationVersionFromStorage; };
    ::System::Int32 GetTranslationVersionFromStorage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONVERSIONFROMSTORAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONVERSIONFROMSTORAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveTranslationVersionToStorage = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveTranslationVersionToStorage { static constexpr ::std::uintptr_t rva = 0x1DF92400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTranslationVersionToStorage"; using Fn = Fn_SaveTranslationVersionToStorage; };
    ::System::Void SaveTranslationVersionToStorage(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_SAVETRANSLATIONVERSIONTOSTORAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_SAVETRANSLATIONVERSIONTOSTORAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTranslationStringFromStorage = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTranslationStringFromStorage { static constexpr ::std::uintptr_t rva = 0x1DF91D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTranslationStringFromStorage"; using Fn = Fn_GetTranslationStringFromStorage; };
    ::System::String* GetTranslationStringFromStorage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONSTRINGFROMSTORAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONSTRINGFROMSTORAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveTranslationStringToStorage = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveTranslationStringToStorage { static constexpr ::std::uintptr_t rva = 0x1DF926D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTranslationStringToStorage"; using Fn = Fn_SaveTranslationStringToStorage; };
    ::System::Void SaveTranslationStringToStorage(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_SAVETRANSLATIONSTRINGTOSTORAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_SAVETRANSLATIONSTRINGTOSTORAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTranslationStringFromAsset = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTranslationStringFromAsset { static constexpr ::std::uintptr_t rva = 0x1DF91F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTranslationStringFromAsset"; using Fn = Fn_GetTranslationStringFromAsset; };
    ::System::String* GetTranslationStringFromAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONSTRINGFROMASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_GETTRANSLATIONSTRINGFROMASSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadRemoteTranslation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadRemoteTranslation { static constexpr ::std::uintptr_t rva = 0x1DF91A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRemoteTranslation"; using Fn = Fn_LoadRemoteTranslation; };
    ::System::Void LoadRemoteTranslation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_LOADREMOTETRANSLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_LOADREMOTETRANSLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetRemoteVersion = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetRemoteVersion { static constexpr ::std::uintptr_t rva = 0x1DF92A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetRemoteVersion"; using Fn = Fn_OnGetRemoteVersion; };
    ::System::Void OnGetRemoteVersion(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTEVERSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetRemoteVersionTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetRemoteVersionTimeOut { static constexpr ::std::uintptr_t rva = 0x1DF92FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetRemoteVersionTimeOut"; using Fn = Fn_OnGetRemoteVersionTimeOut; };
    ::System::Void OnGetRemoteVersionTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTEVERSIONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTEVERSIONTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetRemoteTranslationResponse = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnGetRemoteTranslationResponse { static constexpr ::std::uintptr_t rva = 0x1DF92FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetRemoteTranslationResponse"; using Fn = Fn_OnGetRemoteTranslationResponse; };
    ::System::Void OnGetRemoteTranslationResponse(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTETRANSLATIONRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTETRANSLATIONRESPONSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGetRemoteTranslationTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGetRemoteTranslationTimeOut { static constexpr ::std::uintptr_t rva = 0x1DF93210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetRemoteTranslationTimeOut"; using Fn = Fn_OnGetRemoteTranslationTimeOut; };
    ::System::Void OnGetRemoteTranslationTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTETRANSLATIONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_ONGETREMOTETRANSLATIONTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestRemoteVersion = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestRemoteVersion { static constexpr ::std::uintptr_t rva = 0x1DF929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRemoteVersion"; using Fn = Fn_RequestRemoteVersion; };
    ::System::Collections::IEnumerator* RequestRemoteVersion(::Il2CppObject* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_REQUESTREMOTEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_REQUESTREMOTEVERSION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestRemoteTranslation = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestRemoteTranslation { static constexpr ::std::uintptr_t rva = 0x1DF92F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRemoteTranslation"; using Fn = Fn_RequestRemoteTranslation; };
    ::System::Collections::IEnumerator* RequestRemoteTranslation(::System::String* a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_REQUESTREMOTETRANSLATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_REQUESTREMOTETRANSLATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseTranslation = ::MiHoYo::SDK::JSONObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseTranslation { static constexpr ::std::uintptr_t rva = 0x1DF91FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTranslation"; using Fn = Fn_ParseTranslation; };
    ::MiHoYo::SDK::JSONObject* ParseTranslation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REGIONTRANSLATIONMANAGER_PARSETRANSLATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REGIONTRANSLATIONMANAGER_PARSETRANSLATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionTranslationManager) == 0x20, "RegionTranslationManager size mismatch");
static_assert(offsetof(RegionTranslationManager, regionNameTable) == 0x10, "RegionTranslationManager.regionNameTable offset mismatch");
static_assert(offsetof(RegionTranslationManager, remoteRequestPending) == 0x18, "RegionTranslationManager.remoteRequestPending offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
