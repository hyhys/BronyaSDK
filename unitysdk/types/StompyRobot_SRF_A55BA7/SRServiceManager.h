#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRF_SERVICE_SRSERVICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F24AE0)
#define SRF_SERVICE_SRSERVICEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F24B10)
#define SRF_SERVICE_SRSERVICEMANAGER_GET_ISLOADING_OFFSET UNITYSDK_OFFSET(0x20F22360)
#define SRF_SERVICE_SRSERVICEMANAGER_GETSERVICE_OFFSET_2 UNITYSDK_OFFSET(0x20F21FE0)
#define SRF_SERVICE_SRSERVICEMANAGER_GETSERVICEINTERNAL_OFFSET UNITYSDK_OFFSET(0x20F22390)
#define SRF_SERVICE_SRSERVICEMANAGER_HASSERVICE_OFFSET_2 UNITYSDK_OFFSET(0x20F22940)
#define SRF_SERVICE_SRSERVICEMANAGER_REGISTERSERVICE_OFFSET_2 UNITYSDK_OFFSET(0x20F22AF0)
#define SRF_SERVICE_SRSERVICEMANAGER_UNREGISTERSERVICE_OFFSET_2 UNITYSDK_OFFSET(0x20F22590)
#define SRF_SERVICE_SRSERVICEMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F22E30)
#define SRF_SERVICE_SRSERVICEMANAGER_UPDATESTUBS_OFFSET UNITYSDK_OFFSET(0x20F22EF0)
#define SRF_SERVICE_SRSERVICEMANAGER_AUTOCREATESERVICE_OFFSET UNITYSDK_OFFSET(0x20F227B0)
#define SRF_SERVICE_SRSERVICEMANAGER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x20F23660)
#define SRF_SERVICE_SRSERVICEMANAGER_DEFAULTSERVICECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x20F233F0)
#define SRF_SERVICE_SRSERVICEMANAGER_SCANTYPE_OFFSET UNITYSDK_OFFSET(0x20F232F0)
#define SRF_SERVICE_SRSERVICEMANAGER_SCANTYPEFORSELECTORS_OFFSET UNITYSDK_OFFSET(0x20F240B0)
#define SRF_SERVICE_SRSERVICEMANAGER_SCANTYPEFORCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x20F23700)
#define SRF_SERVICE_SRSERVICEMANAGER_GETSTATICMETHODS_OFFSET UNITYSDK_OFFSET(0x20F24A30)

namespace SRF::Service {
namespace offsets {
struct SRServiceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37102u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__services = 0x48u;
    static constexpr ::std::size_t kField__serviceStubs = 0x50u;
    static constexpr ::std::uint32_t kStatic__assemblies = 0x38AD0u;
    static constexpr ::std::uint32_t kStatic__hasQuit = 0xD3B0u;
    static constexpr ::std::uint32_t kStatic_LoadingCount = 0xD3B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F24AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F24B10u;
    static constexpr ::std::uintptr_t kRva_get_IsLoading = 0x20F22360u;
    static constexpr ::std::uintptr_t kRva_GetService_2 = 0x20F21FE0u;
    static constexpr ::std::uintptr_t kRva_GetServiceInternal = 0x20F22390u;
    static constexpr ::std::uintptr_t kRva_HasService_2 = 0x20F22940u;
    static constexpr ::std::uintptr_t kRva_RegisterService_2 = 0x20F22AF0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterService_2 = 0x20F22590u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F22E30u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_UpdateStubs = 0x20F22EF0u;
    static constexpr ::std::uintptr_t kRva_AutoCreateService = 0x20F227B0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x20F23660u;
    static constexpr ::std::uintptr_t kRva_DefaultServiceConstructor = 0x20F233F0u;
    static constexpr ::std::uintptr_t kRva_ScanType = 0x20F232F0u;
    static constexpr ::std::uintptr_t kRva_ScanTypeForSelectors = 0x20F240B0u;
    static constexpr ::std::uintptr_t kRva_ScanTypeForConstructors = 0x20F23700u;
    static constexpr ::std::uintptr_t kRva_GetStaticMethods = 0x20F24A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRServiceManager_TypeDefinitionIndex = 37102u;
#pragma pack(push, 1)
class SRServiceManager : public ::Il2CppObject {
public:
    using Service = ::SRF::Service::SRServiceManager__Service;
    using ServiceStub = ::SRF::Service::SRServiceManager__ServiceStub;
    using u_u_c = ::SRF::Service::SRServiceManager__u_u_c;
    using u_u_c_u_DisplayClass26_0 = ::SRF::Service::SRServiceManager__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::SRF::Service::SRServiceManager__u_u_c_u_DisplayClass27_0;
    ::std::uint8_t _pad_0x10[0x38];
    ::Il2CppObject* _services; // 0x48
    ::Il2CppList<::SRF::Service::SRServiceManager__ServiceStub*>* _serviceStubs; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Reflection::Assembly*>** StaticGet__assemblies() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Reflection::Assembly*>**>(::Il2CppClass::GetStaticFieldFromIndex(SRServiceManager_TypeDefinitionIndex, 0x38AD0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__hasQuit() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SRServiceManager_TypeDefinitionIndex, 0xD3B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LoadingCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SRServiceManager_TypeDefinitionIndex, 0xD3B4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F24AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F24B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsLoading = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsLoading { static constexpr ::std::uintptr_t rva = 0x20F22360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoading"; using Fn = Fn_get_IsLoading; };
    static ::System::Boolean get_IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_GET_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_GET_ISLOADING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetService_2 = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetService_2 { static constexpr ::std::uintptr_t rva = 0x20F21FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetService"; using Fn = Fn_GetService_2; };
    static ::Il2CppObject* GetService_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_GETSERVICE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_GETSERVICE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetServiceInternal = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetServiceInternal { static constexpr ::std::uintptr_t rva = 0x20F22390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServiceInternal"; using Fn = Fn_GetServiceInternal; };
    static ::Il2CppObject* GetServiceInternal(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_GETSERVICEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_GETSERVICEINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasService_2 = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_HasService_2 { static constexpr ::std::uintptr_t rva = 0x20F22940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasService"; using Fn = Fn_HasService_2; };
    static ::System::Boolean HasService_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_HASSERVICE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_HASSERVICE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterService_2 = ::System::Void (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterService_2 { static constexpr ::std::uintptr_t rva = 0x20F22AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterService"; using Fn = Fn_RegisterService_2; };
    static ::System::Void RegisterService_2(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_REGISTERSERVICE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_REGISTERSERVICE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterService_2 = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_UnRegisterService_2 { static constexpr ::std::uintptr_t rva = 0x20F22590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterService"; using Fn = Fn_UnRegisterService_2; };
    static ::System::Void UnRegisterService_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_UNREGISTERSERVICE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_UNREGISTERSERVICE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F22E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateStubs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStubs { static constexpr ::std::uintptr_t rva = 0x20F22EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStubs"; using Fn = Fn_UpdateStubs; };
    ::System::Void UpdateStubs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_UPDATESTUBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_UPDATESTUBS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AutoCreateService = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AutoCreateService { static constexpr ::std::uintptr_t rva = 0x20F227B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoCreateService"; using Fn = Fn_AutoCreateService; };
    ::Il2CppObject* AutoCreateService(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_AUTOCREATESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_AUTOCREATESERVICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x20F23660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DefaultServiceConstructor = ::Il2CppObject* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_DefaultServiceConstructor { static constexpr ::std::uintptr_t rva = 0x20F233F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultServiceConstructor"; using Fn = Fn_DefaultServiceConstructor; };
    static ::Il2CppObject* DefaultServiceConstructor(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_DEFAULTSERVICECONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_DEFAULTSERVICECONSTRUCTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ScanType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ScanType { static constexpr ::std::uintptr_t rva = 0x20F232F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanType"; using Fn = Fn_ScanType; };
    ::System::Void ScanType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_SCANTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_SCANTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScanTypeForSelectors = ::System::Void (*)(::System::Type*, ::Il2CppList<::SRF::Service::SRServiceManager__ServiceStub*>*, const ::MethodInfo*);
    struct Hook_ScanTypeForSelectors { static constexpr ::std::uintptr_t rva = 0x20F240B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanTypeForSelectors"; using Fn = Fn_ScanTypeForSelectors; };
    static ::System::Void ScanTypeForSelectors(::System::Type* a1, ::Il2CppList<::SRF::Service::SRServiceManager__ServiceStub*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_SCANTYPEFORSELECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppList<::SRF::Service::SRServiceManager__ServiceStub*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_SCANTYPEFORSELECTORS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ScanTypeForConstructors = ::System::Void (*)(::System::Type*, ::Il2CppList<::SRF::Service::SRServiceManager__ServiceStub*>*, const ::MethodInfo*);
    struct Hook_ScanTypeForConstructors { static constexpr ::std::uintptr_t rva = 0x20F23700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanTypeForConstructors"; using Fn = Fn_ScanTypeForConstructors; };
    static ::System::Void ScanTypeForConstructors(::System::Type* a1, ::Il2CppList<::SRF::Service::SRServiceManager__ServiceStub*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_SCANTYPEFORCONSTRUCTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppList<::SRF::Service::SRServiceManager__ServiceStub*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_SCANTYPEFORCONSTRUCTORS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticMethods = ::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetStaticMethods { static constexpr ::std::uintptr_t rva = 0x20F24A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticMethods"; using Fn = Fn_GetStaticMethods; };
    static ::Il2CppArray<::System::Reflection::MethodInfo_*>* GetStaticMethods(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SERVICE_SRSERVICEMANAGER_GETSTATICMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SERVICE_SRSERVICEMANAGER_GETSTATICMETHODS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRServiceManager) == 0x58, "SRServiceManager size mismatch");
static_assert(offsetof(SRServiceManager, _services) == 0x48, "SRServiceManager._services offset mismatch");
static_assert(offsetof(SRServiceManager, _serviceStubs) == 0x50, "SRServiceManager._serviceStubs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::Service
