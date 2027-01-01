#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define SYSTEM_APPDOMAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0644F0)
#define SYSTEM_APPDOMAIN_GETFRIENDLYNAME_OFFSET UNITYSDK_OFFSET(0x1E064500)
#define SYSTEM_APPDOMAIN_GETCURDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E064530)
#define SYSTEM_APPDOMAIN_GET_CURRENTDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E064590)
#define SYSTEM_APPDOMAIN_GETASSEMBLIES_OFFSET UNITYSDK_OFFSET(0x1E0645F0)
#define SYSTEM_APPDOMAIN_GETASSEMBLIES_OFFSET_2 UNITYSDK_OFFSET(0x1E0646A0)
#define SYSTEM_APPDOMAIN_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E064750)
#define SYSTEM_APPDOMAIN_INITIALIZELIFETIMESERVICE_OFFSET UNITYSDK_OFFSET(0x1E064760)
#define SYSTEM_APPDOMAIN_LOADASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E064770)
#define SYSTEM_APPDOMAIN_LOAD_OFFSET UNITYSDK_OFFSET(0x1E064780)
#define SYSTEM_APPDOMAIN_LOADSATELLITE_OFFSET UNITYSDK_OFFSET(0x1E064EE0)
#define SYSTEM_APPDOMAIN_LOAD_OFFSET_2 UNITYSDK_OFFSET(0x1E064790)
#define SYSTEM_APPDOMAIN_LOAD_OFFSET_3 UNITYSDK_OFFSET(0x1E064FA0)
#define SYSTEM_APPDOMAIN_LOAD_OFFSET_4 UNITYSDK_OFFSET(0x1E064FB0)
#define SYSTEM_APPDOMAIN_INTERNALSETDOMAINBYID_OFFSET UNITYSDK_OFFSET(0x1E0650A0)
#define SYSTEM_APPDOMAIN_INTERNALSETDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E0650B0)
#define SYSTEM_APPDOMAIN_INTERNALPUSHDOMAINREFBYID_OFFSET UNITYSDK_OFFSET(0x1E0650C0)
#define SYSTEM_APPDOMAIN_INTERNALPOPDOMAINREF_OFFSET UNITYSDK_OFFSET(0x1E0650D0)
#define SYSTEM_APPDOMAIN_INTERNALSETCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E0650E0)
#define SYSTEM_APPDOMAIN_INTERNALGETCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E0650F0)
#define SYSTEM_APPDOMAIN_INTERNALGETDEFAULTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E065120)
#define SYSTEM_APPDOMAIN_INTERNALGETPROCESSGUID_OFFSET UNITYSDK_OFFSET(0x1E065150)
#define SYSTEM_APPDOMAIN_INVOKEINDOMAINBYID_OFFSET UNITYSDK_OFFSET(0x1E065160)
#define SYSTEM_APPDOMAIN_GETPROCESSGUID_OFFSET UNITYSDK_OFFSET(0x1E065220)
#define SYSTEM_APPDOMAIN_INTERNALISFINALIZINGFORUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E065260)
#define SYSTEM_APPDOMAIN_ISFINALIZINGFORUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E065270)
#define SYSTEM_APPDOMAIN_GETDOMAINID_OFFSET UNITYSDK_OFFSET(0x1E0652B0)
#define SYSTEM_APPDOMAIN_GETCURRENTTHREADID_OFFSET UNITYSDK_OFFSET(0x1E0652F0)
#define SYSTEM_APPDOMAIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E065300)
#define SYSTEM_APPDOMAIN_DOASSEMBLYLOAD_OFFSET UNITYSDK_OFFSET(0x1E065330)
#define SYSTEM_APPDOMAIN_DOASSEMBLYRESOLVE_OFFSET UNITYSDK_OFFSET(0x1E0653C0)
#define SYSTEM_APPDOMAIN_DOTYPERESOLVE_OFFSET UNITYSDK_OFFSET(0x1E0657B0)
#define SYSTEM_APPDOMAIN_DORESOURCERESOLVE_OFFSET UNITYSDK_OFFSET(0x1E065AF0)
#define SYSTEM_APPDOMAIN_DODOMAINUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E065C20)
#define SYSTEM_APPDOMAIN_GETMARSHALLEDDOMAINOBJREF_OFFSET UNITYSDK_OFFSET(0x1E065C40)
#define SYSTEM_APPDOMAIN_PROCESSMESSAGEINDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E065D20)
#define SYSTEM_APPDOMAIN_ADD_DOMAINUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E065EE0)
#define SYSTEM_APPDOMAIN_REMOVE_DOMAINUNLOAD_OFFSET UNITYSDK_OFFSET(0x1E065F40)
#define SYSTEM_APPDOMAIN_ADD_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1E065FA0)
#define SYSTEM_APPDOMAIN_REMOVE_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1E066000)
#define SYSTEM_APPDOMAIN_ADD_UNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E066060)
#define SYSTEM_APPDOMAIN_REMOVE_UNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E0660C0)

namespace System {
namespace offsets {
struct AppDomain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 368u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mono_app_domain = 0x18u;
    static constexpr ::std::size_t kField__evidence = 0x20u;
    static constexpr ::std::size_t kField__granted = 0x28u;
    static constexpr ::std::size_t kField__principalPolicy = 0x30u;
    static constexpr ::std::size_t kField_AssemblyLoad = 0x38u;
    static constexpr ::std::size_t kField_AssemblyResolve = 0x40u;
    static constexpr ::std::size_t kField_DomainUnload = 0x48u;
    static constexpr ::std::size_t kField_ProcessExit = 0x50u;
    static constexpr ::std::size_t kField_ResourceResolve = 0x58u;
    static constexpr ::std::size_t kField_TypeResolve = 0x60u;
    static constexpr ::std::size_t kField_UnhandledException = 0x68u;
    static constexpr ::std::size_t kField_FirstChanceException = 0x70u;
    static constexpr ::std::size_t kField__domain_manager = 0x78u;
    static constexpr ::std::size_t kField_ReflectionOnlyAssemblyResolve = 0x80u;
    static constexpr ::std::size_t kField__activation = 0x88u;
    static constexpr ::std::size_t kField__applicationIdentity = 0x90u;
    static constexpr ::std::size_t kField_compatibility_switch = 0x98u;
    static constexpr ::std::uint32_t kStatic_default_domain = 0x64D0u;
    static constexpr ::std::uint32_t kStatic__process_guid = 0x64D8u;
    static constexpr ::std::uint32_t kStatic_assembly_resolve_in_progress_refonly = 0x0u;
    static constexpr ::std::uint32_t kStatic_assembly_resolve_in_progress = 0x8u;
    static constexpr ::std::uint32_t kStatic__principal = 0x10u;
    static constexpr ::std::uint32_t kStatic_type_resolve_in_progress = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0644F0u;
    static constexpr ::std::uintptr_t kRva_getFriendlyName = 0x1E064500u;
    static constexpr ::std::uintptr_t kRva_getCurDomain = 0x1E064530u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDomain = 0x1E064590u;
    static constexpr ::std::uintptr_t kRva_GetAssemblies = 0x1E0645F0u;
    static constexpr ::std::uintptr_t kRva_GetAssemblies_2 = 0x1E0646A0u;
    static constexpr int kSlot_GetAssemblies_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E064750u;
    static constexpr int kSlot_GetData = 7;
    static constexpr ::std::uintptr_t kRva_InitializeLifetimeService = 0x1E064760u;
    static constexpr int kSlot_InitializeLifetimeService = 5;
    static constexpr ::std::uintptr_t kRva_LoadAssembly = 0x1E064770u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1E064780u;
    static constexpr int kSlot_Load = 8;
    static constexpr ::std::uintptr_t kRva_LoadSatellite = 0x1E064EE0u;
    static constexpr ::std::uintptr_t kRva_Load_2 = 0x1E064790u;
    static constexpr int kSlot_Load_2 = 9;
    static constexpr ::std::uintptr_t kRva_Load_3 = 0x1E064FA0u;
    static constexpr int kSlot_Load_3 = 10;
    static constexpr ::std::uintptr_t kRva_Load_4 = 0x1E064FB0u;
    static constexpr ::std::uintptr_t kRva_InternalSetDomainByID = 0x1E0650A0u;
    static constexpr ::std::uintptr_t kRva_InternalSetDomain = 0x1E0650B0u;
    static constexpr ::std::uintptr_t kRva_InternalPushDomainRefByID = 0x1E0650C0u;
    static constexpr ::std::uintptr_t kRva_InternalPopDomainRef = 0x1E0650D0u;
    static constexpr ::std::uintptr_t kRva_InternalSetContext = 0x1E0650E0u;
    static constexpr ::std::uintptr_t kRva_InternalGetContext = 0x1E0650F0u;
    static constexpr ::std::uintptr_t kRva_InternalGetDefaultContext = 0x1E065120u;
    static constexpr ::std::uintptr_t kRva_InternalGetProcessGuid = 0x1E065150u;
    static constexpr ::std::uintptr_t kRva_InvokeInDomainByID = 0x1E065160u;
    static constexpr ::std::uintptr_t kRva_GetProcessGuid = 0x1E065220u;
    static constexpr ::std::uintptr_t kRva_InternalIsFinalizingForUnload = 0x1E065260u;
    static constexpr ::std::uintptr_t kRva_IsFinalizingForUnload = 0x1E065270u;
    static constexpr ::std::uintptr_t kRva_getDomainID = 0x1E0652B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentThreadId_ = 0x1E0652F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E065300u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_DoAssemblyLoad = 0x1E065330u;
    static constexpr ::std::uintptr_t kRva_DoAssemblyResolve = 0x1E0653C0u;
    static constexpr ::std::uintptr_t kRva_DoTypeResolve = 0x1E0657B0u;
    static constexpr ::std::uintptr_t kRva_DoResourceResolve = 0x1E065AF0u;
    static constexpr ::std::uintptr_t kRva_DoDomainUnload = 0x1E065C20u;
    static constexpr ::std::uintptr_t kRva_GetMarshalledDomainObjRef = 0x1E065C40u;
    static constexpr ::std::uintptr_t kRva_ProcessMessageInDomain = 0x1E065D20u;
    static constexpr ::std::uintptr_t kRva_add_DomainUnload = 0x1E065EE0u;
    static constexpr int kSlot_add_DomainUnload = 11;
    static constexpr ::std::uintptr_t kRva_remove_DomainUnload = 0x1E065F40u;
    static constexpr int kSlot_remove_DomainUnload = 12;
    static constexpr ::std::uintptr_t kRva_add_ProcessExit = 0x1E065FA0u;
    static constexpr int kSlot_add_ProcessExit = 13;
    static constexpr ::std::uintptr_t kRva_remove_ProcessExit = 0x1E066000u;
    static constexpr int kSlot_remove_ProcessExit = 14;
    static constexpr ::std::uintptr_t kRva_add_UnhandledException = 0x1E066060u;
    static constexpr int kSlot_add_UnhandledException = 15;
    static constexpr ::std::uintptr_t kRva_remove_UnhandledException = 0x1E0660C0u;
    static constexpr int kSlot_remove_UnhandledException = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppDomain_TypeDefinitionIndex = 368u;
#pragma pack(push, 1)
class AppDomain : public ::System::MarshalByRefObject {
public:
    ::System::IntPtr _mono_app_domain; // 0x18
    ::Il2CppObject* _evidence; // 0x20
    ::Il2CppObject* _granted; // 0x28
    ::System::Int32 _principalPolicy; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::AssemblyLoadEventHandler* AssemblyLoad; // 0x38
    ::System::ResolveEventHandler* AssemblyResolve; // 0x40
    ::System::EventHandler* DomainUnload; // 0x48
    ::System::EventHandler* ProcessExit; // 0x50
    ::System::ResolveEventHandler* ResourceResolve; // 0x58
    ::System::ResolveEventHandler* TypeResolve; // 0x60
    ::System::UnhandledExceptionEventHandler* UnhandledException; // 0x68
    ::Il2CppObject* FirstChanceException; // 0x70
    ::Il2CppObject* _domain_manager; // 0x78
    ::System::ResolveEventHandler* ReflectionOnlyAssemblyResolve; // 0x80
    ::Il2CppObject* _activation; // 0x88
    ::Il2CppObject* _applicationIdentity; // 0x90
    ::Il2CppList<::System::String*>* compatibility_switch; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::AppDomain** StaticGet_default_domain() noexcept {
        return reinterpret_cast<::System::AppDomain**>(::Il2CppClass::GetStaticFieldFromIndex(AppDomain_TypeDefinitionIndex, 0x64D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet__process_guid() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AppDomain_TypeDefinitionIndex, 0x64D8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_assembly_resolve_in_progress_refonly() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AppDomain_TypeDefinitionIndex, 0x0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_assembly_resolve_in_progress() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AppDomain_TypeDefinitionIndex, 0x8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__principal() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AppDomain_TypeDefinitionIndex, 0x10u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_type_resolve_in_progress() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AppDomain_TypeDefinitionIndex, 0x18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0644F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getFriendlyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_getFriendlyName { static constexpr ::std::uintptr_t rva = 0x1E064500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getFriendlyName"; using Fn = Fn_getFriendlyName; };
    ::System::String* getFriendlyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETFRIENDLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETFRIENDLYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getCurDomain = ::System::AppDomain* (*)(const ::MethodInfo*);
    struct Hook_getCurDomain { static constexpr ::std::uintptr_t rva = 0x1E064530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCurDomain"; using Fn = Fn_getCurDomain; };
    static ::System::AppDomain* getCurDomain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETCURDOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AppDomain* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETCURDOMAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentDomain = ::System::AppDomain* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentDomain { static constexpr ::std::uintptr_t rva = 0x1E064590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDomain"; using Fn = Fn_get_CurrentDomain; };
    static ::System::AppDomain* get_CurrentDomain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GET_CURRENTDOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AppDomain* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GET_CURRENTDOMAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssemblies = ::Il2CppArray<::System::Reflection::Assembly*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAssemblies { static constexpr ::std::uintptr_t rva = 0x1E0645F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblies"; using Fn = Fn_GetAssemblies; };
    ::Il2CppArray<::System::Reflection::Assembly*>* GetAssemblies(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETASSEMBLIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::Assembly*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETASSEMBLIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssemblies_2 = ::Il2CppArray<::System::Reflection::Assembly*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAssemblies_2 { static constexpr ::std::uintptr_t rva = 0x1E0646A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAssemblies"; using Fn = Fn_GetAssemblies_2; };
    ::Il2CppArray<::System::Reflection::Assembly*>* GetAssemblies_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETASSEMBLIES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::Assembly*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETASSEMBLIES_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::Assembly*>* CallVirtual_GetAssemblies_2() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::Assembly*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetData = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E064750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::Il2CppObject* GetData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetData(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_InitializeLifetimeService = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeLifetimeService { static constexpr ::std::uintptr_t rva = 0x1E064760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitializeLifetimeService"; using Fn = Fn_InitializeLifetimeService; };
    ::Il2CppObject* InitializeLifetimeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INITIALIZELIFETIMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INITIALIZELIFETIMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InitializeLifetimeService() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LoadAssembly = ::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Security::Policy::Evidence*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadAssembly { static constexpr ::std::uintptr_t rva = 0x1E064770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssembly"; using Fn = Fn_LoadAssembly; };
    ::System::Reflection::Assembly* LoadAssembly(::System::String* a1, ::System::Security::Policy::Evidence* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_LOADASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Security::Policy::Evidence*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_LOADASSEMBLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Load = ::System::Reflection::Assembly* (*)(void*, ::System::Reflection::AssemblyName*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1E064780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Reflection::Assembly* Load(::System::Reflection::AssemblyName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::Reflection::AssemblyName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_LOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::Assembly* CallVirtual_Load(::System::Reflection::AssemblyName* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::Assembly*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LoadSatellite = ::System::Reflection::Assembly* (*)(void*, ::System::Reflection::AssemblyName*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadSatellite { static constexpr ::std::uintptr_t rva = 0x1E064EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSatellite"; using Fn = Fn_LoadSatellite; };
    ::System::Reflection::Assembly* LoadSatellite(::System::Reflection::AssemblyName* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_LOADSATELLITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::Reflection::AssemblyName*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_LOADSATELLITE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Load_2 = ::System::Reflection::Assembly* (*)(void*, ::System::Reflection::AssemblyName*, ::System::Security::Policy::Evidence*, const ::MethodInfo*);
    struct Hook_Load_2 { static constexpr ::std::uintptr_t rva = 0x1E064790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load_2; };
    ::System::Reflection::Assembly* Load_2(::System::Reflection::AssemblyName* a1, ::System::Security::Policy::Evidence* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_LOAD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::Reflection::AssemblyName*, ::System::Security::Policy::Evidence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_LOAD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::Assembly* CallVirtual_Load_2(::System::Reflection::AssemblyName* a1, ::System::Security::Policy::Evidence* a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::Assembly*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Load_3 = ::System::Reflection::Assembly* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load_3 { static constexpr ::std::uintptr_t rva = 0x1E064FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load_3; };
    ::System::Reflection::Assembly* Load_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_LOAD_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_LOAD_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::Assembly* CallVirtual_Load_3(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::Assembly*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Load_4 = ::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Security::Policy::Evidence*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Load_4 { static constexpr ::std::uintptr_t rva = 0x1E064FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load_4; };
    ::System::Reflection::Assembly* Load_4(::System::String* a1, ::System::Security::Policy::Evidence* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_LOAD_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Security::Policy::Evidence*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_LOAD_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalSetDomainByID = ::System::AppDomain* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSetDomainByID { static constexpr ::std::uintptr_t rva = 0x1E0650A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetDomainByID"; using Fn = Fn_InternalSetDomainByID; };
    static ::System::AppDomain* InternalSetDomainByID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALSETDOMAINBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AppDomain* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALSETDOMAINBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalSetDomain = ::System::AppDomain* (*)(::System::AppDomain*, const ::MethodInfo*);
    struct Hook_InternalSetDomain { static constexpr ::std::uintptr_t rva = 0x1E0650B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetDomain"; using Fn = Fn_InternalSetDomain; };
    static ::System::AppDomain* InternalSetDomain(::System::AppDomain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALSETDOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AppDomain* (*)(::System::AppDomain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALSETDOMAIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalPushDomainRefByID = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalPushDomainRefByID { static constexpr ::std::uintptr_t rva = 0x1E0650C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalPushDomainRefByID"; using Fn = Fn_InternalPushDomainRefByID; };
    static ::System::Void InternalPushDomainRefByID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALPUSHDOMAINREFBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALPUSHDOMAINREFBYID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalPopDomainRef = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InternalPopDomainRef { static constexpr ::std::uintptr_t rva = 0x1E0650D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalPopDomainRef"; using Fn = Fn_InternalPopDomainRef; };
    static ::System::Void InternalPopDomainRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALPOPDOMAINREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALPOPDOMAINREF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InternalSetContext = ::System::Runtime::Remoting::Contexts::Context* (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_InternalSetContext { static constexpr ::std::uintptr_t rva = 0x1E0650E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetContext"; using Fn = Fn_InternalSetContext; };
    static ::System::Runtime::Remoting::Contexts::Context* InternalSetContext(::System::Runtime::Remoting::Contexts::Context* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALSETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALSETCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalGetContext = ::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*);
    struct Hook_InternalGetContext { static constexpr ::std::uintptr_t rva = 0x1E0650F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetContext"; using Fn = Fn_InternalGetContext; };
    static ::System::Runtime::Remoting::Contexts::Context* InternalGetContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALGETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALGETCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalGetDefaultContext = ::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*);
    struct Hook_InternalGetDefaultContext { static constexpr ::std::uintptr_t rva = 0x1E065120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetDefaultContext"; using Fn = Fn_InternalGetDefaultContext; };
    static ::System::Runtime::Remoting::Contexts::Context* InternalGetDefaultContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALGETDEFAULTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALGETDEFAULTCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalGetProcessGuid = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_InternalGetProcessGuid { static constexpr ::std::uintptr_t rva = 0x1E065150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetProcessGuid"; using Fn = Fn_InternalGetProcessGuid; };
    static ::System::String* InternalGetProcessGuid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALGETPROCESSGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALGETPROCESSGUID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeInDomainByID = ::Il2CppObject* (*)(::System::Int32, ::System::Reflection::MethodInfo_*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InvokeInDomainByID { static constexpr ::std::uintptr_t rva = 0x1E065160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeInDomainByID"; using Fn = Fn_InvokeInDomainByID; };
    static ::Il2CppObject* InvokeInDomainByID(::System::Int32 a1, ::System::Reflection::MethodInfo_* a2, ::Il2CppObject* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INVOKEINDOMAINBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, ::System::Reflection::MethodInfo_*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INVOKEINDOMAINBYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetProcessGuid = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetProcessGuid { static constexpr ::std::uintptr_t rva = 0x1E065220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessGuid"; using Fn = Fn_GetProcessGuid; };
    static ::System::String* GetProcessGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETPROCESSGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETPROCESSGUID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalIsFinalizingForUnload = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalIsFinalizingForUnload { static constexpr ::std::uintptr_t rva = 0x1E065260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalIsFinalizingForUnload"; using Fn = Fn_InternalIsFinalizingForUnload; };
    static ::System::Boolean InternalIsFinalizingForUnload(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_INTERNALISFINALIZINGFORUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_INTERNALISFINALIZINGFORUNLOAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFinalizingForUnload = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinalizingForUnload { static constexpr ::std::uintptr_t rva = 0x1E065270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalizingForUnload"; using Fn = Fn_IsFinalizingForUnload; };
    ::System::Boolean IsFinalizingForUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_ISFINALIZINGFORUNLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_ISFINALIZINGFORUNLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getDomainID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getDomainID { static constexpr ::std::uintptr_t rva = 0x1E0652B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getDomainID"; using Fn = Fn_getDomainID; };
    ::System::Int32 getDomainID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETDOMAINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETDOMAINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentThreadId_ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentThreadId_ { static constexpr ::std::uintptr_t rva = 0x1E0652F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentThreadId"; using Fn = Fn_GetCurrentThreadId_; };
    static ::System::Int32 GetCurrentThreadId_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETCURRENTTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETCURRENTTHREADID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E065300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_DoAssemblyLoad = ::System::Void (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_DoAssemblyLoad { static constexpr ::std::uintptr_t rva = 0x1E065330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAssemblyLoad"; using Fn = Fn_DoAssemblyLoad; };
    ::System::Void DoAssemblyLoad(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_DOASSEMBLYLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_DOASSEMBLYLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoAssemblyResolve = ::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Reflection::Assembly*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoAssemblyResolve { static constexpr ::std::uintptr_t rva = 0x1E0653C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoAssemblyResolve"; using Fn = Fn_DoAssemblyResolve; };
    ::System::Reflection::Assembly* DoAssemblyResolve(::System::String* a1, ::System::Reflection::Assembly* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_DOASSEMBLYRESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Reflection::Assembly*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_DOASSEMBLYRESOLVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoTypeResolve = ::System::Reflection::Assembly* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoTypeResolve { static constexpr ::std::uintptr_t rva = 0x1E0657B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTypeResolve"; using Fn = Fn_DoTypeResolve; };
    ::System::Reflection::Assembly* DoTypeResolve(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_DOTYPERESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_DOTYPERESOLVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoResourceResolve = ::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_DoResourceResolve { static constexpr ::std::uintptr_t rva = 0x1E065AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoResourceResolve"; using Fn = Fn_DoResourceResolve; };
    ::System::Reflection::Assembly* DoResourceResolve(::System::String* a1, ::System::Reflection::Assembly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_DORESOURCERESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_DORESOURCERESOLVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoDomainUnload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoDomainUnload { static constexpr ::std::uintptr_t rva = 0x1E065C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDomainUnload"; using Fn = Fn_DoDomainUnload; };
    ::System::Void DoDomainUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_DODOMAINUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_DODOMAINUNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMarshalledDomainObjRef = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMarshalledDomainObjRef { static constexpr ::std::uintptr_t rva = 0x1E065C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarshalledDomainObjRef"; using Fn = Fn_GetMarshalledDomainObjRef; };
    ::Il2CppArray<::System::Byte>* GetMarshalledDomainObjRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_GETMARSHALLEDDOMAINOBJREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_GETMARSHALLEDDOMAINOBJREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessMessageInDomain = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage*, ::Il2CppArray<::System::Byte>**, ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage**, const ::MethodInfo*);
    struct Hook_ProcessMessageInDomain { static constexpr ::std::uintptr_t rva = 0x1E065D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMessageInDomain"; using Fn = Fn_ProcessMessageInDomain; };
    ::System::Void ProcessMessageInDomain(::Il2CppArray<::System::Byte>* a1, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage* a2, ::Il2CppArray<::System::Byte>** a3, ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_PROCESSMESSAGEINDOMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Runtime::Remoting::Messaging::CADMethodCallMessage*, ::Il2CppArray<::System::Byte>**, ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_PROCESSMESSAGEINDOMAIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_add_DomainUnload = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_DomainUnload { static constexpr ::std::uintptr_t rva = 0x1E065EE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_DomainUnload"; using Fn = Fn_add_DomainUnload; };
    ::System::Void add_DomainUnload(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_ADD_DOMAINUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_ADD_DOMAINUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_DomainUnload(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_DomainUnload = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_DomainUnload { static constexpr ::std::uintptr_t rva = 0x1E065F40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_DomainUnload"; using Fn = Fn_remove_DomainUnload; };
    ::System::Void remove_DomainUnload(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_REMOVE_DOMAINUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_REMOVE_DOMAINUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_DomainUnload(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_add_ProcessExit = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ProcessExit { static constexpr ::std::uintptr_t rva = 0x1E065FA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_ProcessExit"; using Fn = Fn_add_ProcessExit; };
    ::System::Void add_ProcessExit(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_ADD_PROCESSEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_ADD_PROCESSEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ProcessExit(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_ProcessExit = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ProcessExit { static constexpr ::std::uintptr_t rva = 0x1E066000u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_ProcessExit"; using Fn = Fn_remove_ProcessExit; };
    ::System::Void remove_ProcessExit(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_REMOVE_PROCESSEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_REMOVE_PROCESSEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ProcessExit(::System::EventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_add_UnhandledException = ::System::Void (*)(void*, ::System::UnhandledExceptionEventHandler*, const ::MethodInfo*);
    struct Hook_add_UnhandledException { static constexpr ::std::uintptr_t rva = 0x1E066060u; static constexpr int slot = 15; static constexpr ::std::string_view name = "add_UnhandledException"; using Fn = Fn_add_UnhandledException; };
    ::System::Void add_UnhandledException(::System::UnhandledExceptionEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_ADD_UNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UnhandledExceptionEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_ADD_UNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_UnhandledException(::System::UnhandledExceptionEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_remove_UnhandledException = ::System::Void (*)(void*, ::System::UnhandledExceptionEventHandler*, const ::MethodInfo*);
    struct Hook_remove_UnhandledException { static constexpr ::std::uintptr_t rva = 0x1E0660C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "remove_UnhandledException"; using Fn = Fn_remove_UnhandledException; };
    ::System::Void remove_UnhandledException(::System::UnhandledExceptionEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPDOMAIN_REMOVE_UNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UnhandledExceptionEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPDOMAIN_REMOVE_UNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_UnhandledException(::System::UnhandledExceptionEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppDomain) == 0xA0, "AppDomain size mismatch");
static_assert(offsetof(AppDomain, _mono_app_domain) == 0x18, "AppDomain._mono_app_domain offset mismatch");
static_assert(offsetof(AppDomain, _evidence) == 0x20, "AppDomain._evidence offset mismatch");
static_assert(offsetof(AppDomain, _granted) == 0x28, "AppDomain._granted offset mismatch");
static_assert(offsetof(AppDomain, _principalPolicy) == 0x30, "AppDomain._principalPolicy offset mismatch");
static_assert(offsetof(AppDomain, AssemblyLoad) == 0x38, "AppDomain.AssemblyLoad offset mismatch");
static_assert(offsetof(AppDomain, AssemblyResolve) == 0x40, "AppDomain.AssemblyResolve offset mismatch");
static_assert(offsetof(AppDomain, DomainUnload) == 0x48, "AppDomain.DomainUnload offset mismatch");
static_assert(offsetof(AppDomain, ProcessExit) == 0x50, "AppDomain.ProcessExit offset mismatch");
static_assert(offsetof(AppDomain, ResourceResolve) == 0x58, "AppDomain.ResourceResolve offset mismatch");
static_assert(offsetof(AppDomain, TypeResolve) == 0x60, "AppDomain.TypeResolve offset mismatch");
static_assert(offsetof(AppDomain, UnhandledException) == 0x68, "AppDomain.UnhandledException offset mismatch");
static_assert(offsetof(AppDomain, FirstChanceException) == 0x70, "AppDomain.FirstChanceException offset mismatch");
static_assert(offsetof(AppDomain, _domain_manager) == 0x78, "AppDomain._domain_manager offset mismatch");
static_assert(offsetof(AppDomain, ReflectionOnlyAssemblyResolve) == 0x80, "AppDomain.ReflectionOnlyAssemblyResolve offset mismatch");
static_assert(offsetof(AppDomain, _activation) == 0x88, "AppDomain._activation offset mismatch");
static_assert(offsetof(AppDomain, _applicationIdentity) == 0x90, "AppDomain._applicationIdentity offset mismatch");
static_assert(offsetof(AppDomain, compatibility_switch) == 0x98, "AppDomain.compatibility_switch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
